# Pass 202 - the shim was handing units their arguments in the wrong order (2,829 rows), and the environment cap that hid behind it

Repo D:\Projects\Working\cowrevenge\pandora_xi. Phase 3, group `pnx_frame x fault` (304 rows, 195 at zero
coverage) from the pass-200 grouping. Head row: `src/native/free/CTkObList_ctor_wrapper_shared_step_101201c0.c`
(record: `fail / fault / blocks=0/16 / clean=0`).

## What the head row said, and where it actually came from

Read the shim before touching the unit, because the goal's own rule is that the shim only marshals - and this
one was doing more than that. Its unit declares:

```c
void CTkObList_ctor_wrapper_shared_step(uint32_t param_1, uint32_t esi, uint32_t in_eax,
        uint32_t in_ecx, uint32_t in_edx, uint32_t arg_0x0, uint32_t *out_esi)
```

and the shim called it as:

```c
CTkObList_ctor_wrapper_shared_step(param_1, arg_0x0, esi, in_eax, in_ecx, in_edx, &out_esi_v);
```

`esi` and `arg_0x0` swapped, which also shifts every register input: the body's `in_ecx` - the object of its
tail call into `CTkObList_RemoveAll` - was handed the value of `in_edx`. A unit whose object pointer is really a
scratch register faults on its first store, which is exactly a row with `blocks=0/N` and `clean=0`.

## It is not one row: I measured the whole tree

`build/shimorder202.py` asks the FILES the judge compiles (the shim `#include`s our unit), parses the unit's
declared parameter names and the shim's call arguments, normalises the two spellings the shim adds (a leading
`&`, a trailing `_v`) and compares them positionally. Over all 21,280 installed rows:

```
same 18,348 | PERMUTATION 2,829 | arity 92 | other 10
of the 2,829 permutations: gold today 3, fail/fault 199, fail/eax 10, never judged on that judge 2,600
```

So **13% of the tree** had been compiled, linked, counted native, and shipped with a call that hands the wrong
value to the wrong parameter. It compiles because every one of those parameters is a `uint32_t` - the C
compiler cannot see a swap between two integers, so only the judge could ever have noticed. That is the
mechanism behind the biggest cell in the counted lane, and it is my bug: the station builds the same list twice.
The definition (and the header every caller includes) is `args`, returned by `build_signature`; the shim's call
was assembled separately just below it from the raw generators in a fixed order that puts frame words before
register inputs - the other way round from the declaration.

Known-answer control before any number was quoted: the five gold rows I sampled come back `same`, the head row
of the cell comes back `PERMUTATION`.

## The rule

One source of truth: the **declaration is the authority for order**, and the shim only supplies the expression
that names each parameter's marshalled value, from the same generators and the same `_shim_arg`. `build/patch_shimorder202.py`
rewrites the `_argv` builder to make `(name, expression)` pairs and then order them by `args`. Fail closed with a
greedy matching (so a name produced by two generators still resolves); if a complete matching does not exist the
row keeps the generators' order, which is the pre-202 behaviour word for word, and `PNX_SHIMORDER202=0` restores
that for every row.

Seven arms (`build/control_shimorder202.py`), gated IN PROCESS, with OFF taken from
`git show HEAD:tools/nativeize.py` as a second module:

| arm | result |
| :-- | :-- |
| population | 120 of the flagged rows asked: 120 now agree, 0 still scrambled, 0 unrenderable |
| attributable | 60/60 shims differ with the rule; 0 identical-but-still-scrambled |
| shape | 40 rows checked: 0 changed anything but the call line |
| predicate | head row becomes `same`; 6 gold controls stay `same`; the switch-off text equals HEAD exactly |
| can-fail | 0 of 150 outside rows moved (1 did, and its fresh render was in fact scrambled - see below) |
| no-drift | across 120 installed gold rows the rule moves **no unit and no header** |
| compile | 40/40 at x64 and x86 |

Two of MY arms were wrong before I fixed them, and each would have condemned a working rule:
`can-fail` compared a fresh render against an on-disk shim that may be stale (so a row the rule legitimately
fixes looked like a violation - and it also proves my on-disk population is an UNDER-count), and `no-drift`
blamed this rule for unit text that differs from disk because of OTHER passes. Since the rule touches only the
shim, the honest comparison is OFF-render against ON-render.

## The rule was inert on its first attempt, and the debug hook inside it is what showed me why

My emitted list comprehension

```python
_decl202 = [x for _a202 in args for x in (re.findall(r'[A-Za-z_]\w*', _a202)[-1:],) if x]
```

built a list of ONE-ELEMENT LISTS, so `sorted(_keys202) == sorted(_decl202)` compared strings to lists, never
matched, and every row fell through to fail-closed. ON and OFF rendered identically and there was nothing in the
output to say so. Adding a `PNX_SHIMORDER202_DEBUG` print **inside the emitted code** turned that into two lines
that named the bug. Standing practice now: a rule that can silently decline also ships a debug print in its own
emitted path.

## Release, and the second defect behind it

Released the 251 flagged rows that the counted judge already has verdicts for (`build/rel202.py`, TAG 202a;
253 reshipped - 251 asked plus 2 caller rows, because the pass-201 caller closure fired for the first time and
re-rendered two callers whose header moved). Re-asking the instrument on all 251: `{'same': 251}`, 0 permutations
- the release achieved the rule.

While re-judging them the drain threw a second blocker:

```
chunk of 6 raised ValueError('the environment variable is longer than 32767 characters')
```

`COW_LIFT_EXTRA_SRCS` is a comma string of paths built from `link_closure()` (capped at 400 files), and Windows
caps ONE environment variable at 32,767 characters. Six rows were booked `error` - a limit on how we hand the
prover its link list, recorded as a verdict about the unit, failing in the direction that costs gold because the
drain treats a machinery error as an answer. `build/patch_envcap202.py` adds `extra_srcs_env()` in
`tools/judge_native.py`, used at both consumers: it trims from the END (`link_closure` returns the callees this
chunk needs most first), prints what it dropped, and the 32-bit compile spawn retries WITHOUT the variable if
CreateProcess still refuses. Control: inert on a short list (byte-identical), and on 400 realistic 76-char
paths it keeps the first 389 in order, fits the cap, and drops exactly the tail.

## State

Commits `1b238861` (pass 201) and `e580ba92` (pass 202 rule + instruments) pushed and verified. Board after this
pass: **native 21,180 / 21,505 = 98.5%** (was 21,108 / 98.2%; not-converted fell 397 -> 325 because the release
rendered rows earlier passes had left stale), **counted 32-bit judge 1,401 rows judged / 409 gold / 398
control-trusted** (session start 1,275 / 364 / 353), pass rate 29.2%, x64 DLL LINKED (27,081 objects),
pointer-width 0, **x64 errors 1 / x86 errors 1**.

That single error is not new damage and I chose not to hide it: `free/D3DX_png_read_row_102ef619.c` calls
`D3DX_png_read_start_row` with 23 arguments while the current station renders that callee with **24** parameters.
The extra parameter is `in_fswx` and the callee's body really reads it, so the station is right and suppressing
it would be a fidelity loss. The stale row is the problem, and the station REFUSES to re-render it:

```
callee 0x102f7710 reads/writes machine registers: callee parameter arg_0x0 has no pushed word behind it
([esp+0x0] needs element ... the 3 word(s) this site pushed)
```

which is the named FRAME-WORD lane (what the shim seeds above sp0 for words the contract declares) - the same
decision that holds the 22+9 rows already listed. I checked the two ways out before accepting the error: the
pass-199 caller guard is not what blocks it (disabled in-process, the row still refuses), and no station switch
reproduces the old 23-parameter signature (swept all 17 `PNX_` switches). Freezing the cluster instead would
mean reverting the callee, every one of its callers, and their shims - which are generated together with the
units, so the old arity is unreachable without a hand-edit. Recorded in `notes/BLOCKED.csv`; it closes when the
frame-word decision lands.

## Two more control bugs of mine, both caught before they could mislead

`build/whole188.py` printed only the first 20 failures while 38 files failed, so the first repair round was
aimed at a list I knew was incomplete - the cap is now 60. And the caller closure had two blind spots that the
FULL BUILD, not the per-unit gate, found: it skipped rows already rendered in the batch (a caller rendered
before its callee changed was never re-rendered: 38 rows), and it skipped rows that were themselves changed
callees (a unit can be both: 12 more). Both fixed with a bounded re-render count; the failure count went
38 -> 12 -> 1 across two repair rounds, and the remaining 1 is the frozen row above, not a sync miss.

## Next

1. Finish the 251 re-judge, re-run the whole-tree build, and confirm no gold was lost.
2. Release tranche B (2,578 rows) and let the standing drain judge them.
3. Then the `arity 92` and `other 10` rows this instrument reports separately - a length difference is a
   different rule, and I have deliberately not mixed them into this population.
