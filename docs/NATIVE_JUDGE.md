# The native judge, and the one thing standing between us and `judged`

## What works now (measured 2026-12-09)

`tools/judge_native.py` assembles a scratch tree - our shim `cow_<e>.c` (Guest marshalling + the
vendor's **own** adapter block) plus our native unit, `classes.h`, `xi_native.h`, their `layout/` and
the generated `lifted_bridges.*` - and points the vendor's prover at it:

```
COW_LIFT_SRC=<scratch> COW_LIFT_TAG=pnx COW_LIFT_BUILD=build/lift_pnx \
python tools/cow/ghidra/lift_proof.py --entries <e> --out build/judge/proof.json --rerun
```

Side A is the instrumented original, so a PASS here is the same claim the disassembly makes about its
lifts - not a weaker one. Their ledger is never written from here (`--out` is our file). Verdicts land
in `build/judge/verdicts.json`, which is what the board reads for its third number.

Running: **2 native units, both `fail / why=fault / clean=0`** (`100a4b50`, `10160710`).

## Why they fault - it is not our C

The prover builds the harness for the **64-bit target**: `msvc_env("x64")`, `/DRT_GUEST_WINDOW`,
`/MACHINE:X64` (`lift_proof.py:446, 463, 495, 511, 625, 692`). Their own `runtime/guest.h` says what
that means:

> Guest memory is a 4 GB window at GUEST_BASE. **On the R2 target (32-bit Windows) GUEST_BASE is 0:
> guest addresses are host addresses**, and the game's own pointers work unchanged. … 64-bit hosts
> (R3): guest memory is a reserved 4 GB window somewhere in the host address space;
> `runtime/portable/gwin.c` sets its base.

So on the x64 target a guest address needs `+ rt_guest_base` before it may be dereferenced - which is
what `COW_IMG`/`RD` do. A **native** unit by definition has no `COW_IMG`: `self->field_0xb2` is a raw
dereference of `0x1047…`, and it faults on the first instruction. `clean=0`, `blocks=0/N` is exactly
that: side B never got anywhere.

This is PLAN.md's own open item, now with evidence instead of a hunch:

> Open item: the judge links side B into the guest. Native units need a harness where a guest address
> is a real pointer, which means a **32-bit build of the harness**. Design that before mass output.

## The fix, in the right order

The vendor is read only, so the arch choice has to come from our side:

1. Build the harness ourselves as **x86** (`cl /MACHINE:X86`, `msvc_env("x86")`, **no**
   `/DRT_GUEST_WINDOW`) from our tool, compiling their `cowdiff.c` + `runtime/` + `layout/` the way
   `lift_proof` does, and linking our shim. Then `GUEST_BASE == 0`, `RD == 0`, and a guest address *is*
   a host pointer - which is the only world in which native typed C can mean anything.
2. Keep the x64 build for what it is good at: `tools/build.py`'s compile gate, where pointer-width
   warnings are errors. Those are two different questions and get two different builds.
3. Before trusting any PASS, run the **control**: side B = side B. If the harness disagrees with
   itself, the harness is wrong (their `--self` is the same idea). A trace-run PASS is not a PASS.

Until (1) lands, `judged` stays 0 and the board says so. `compiled` is real: 2 of 2 native units
compile clean at x64 **and** x86 with the pointer-width family as errors.

## Verified: side B really is executed and compared (2026-12-09)

The first poison control reported "14 of 14 still gold after sabotage", which reads as a vacuous
judge. It was not the judge - it was the control. Two bugs in my own control:

1. it replaced `return r;`, which a **void** shim does not contain, so nothing was poisoned; and
2. it wrote into `build/judge_src` while the prover reads the **scratch tree**, which had been
   assembled before the sabotage.

Fixed both (poison = `wr32(0x10485699u, 0xDEADBEEFu)` inserted before the native call, and the tree
is re-assembled after poisoning), and proved the mechanism by hand first: one entry, one scribble,
verdict `gold -> fail`. Now the run reports:

```
TIERS  gold 14            LIFT PROOF  14/14 pass
poison control: 0 of 14 still gold after sabotage
judged gold: 14   TRUSTED (survived the poison control): 14
```

A PASS from here is published only if the sabotage run makes it fail; `tools/build.py` counts
`judged` from records carrying `verified: true`. **Rule recorded: never print a PASS that has not
been made to fail by something the judge can see** - and the control itself needs a control
(a sabotage that silently matches nothing is worse than no control, because it looks like a result).


## Status of the x86 attempt (implemented as `--x86`, not yet green)

`tools/judge_native.py --x86` imports their prover in our process and monkeypatches
`build.msvc_env` -> x86, `lift_proof.upstream_CFLAGS` -> `build.CFLAGS` (the 32-bit set, no
`RT_GUEST_WINDOW`), `_cl` (adds `/I runtime\win32`) and `_link` (`/MACHINE:X86`,
`/BASE:0x00400000`, `/DYNAMICBASE:NO`), and adds `runtime\win32\{loader,bridge}.c` to
`EXTRA_SRCS`. Measured: the **units and harness pass syntax (3/3, 0 bad)** and the failure moved to
the extra-source compile of `loader.c`.

The reason is precise and is the next thing to fix: `EXTRA_SRCS` is compiled by a **different**
helper than `_cl` (its objects land under `build/lift_pnx32/extra_obj/...`), so it still gets the
64-bit flags and env that `_cl` no longer uses. Patch that helper too (same flag swap) before
reading any x86 verdict. Do not conclude the 32-bit harness does not work from a failure in a path
that was never switched over.

