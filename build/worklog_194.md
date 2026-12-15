# Pass 194 - the drain found a real link defect (kept), and the register-argument theory was measured and taken out

## Group

**Tail-call family inside 'clean callers whose callees are all gold'** (`notes/WALL.md`). Pass 193 closed the
wall's last machinery piece; this pass did two separate things and only one of them is still in the tree.

## 1. Kept: a seamed callee was being compiled twice (found by DRAINING, not by probing)

With the standing 32-bit queue running, `10015120` came back:

```
YmDB_SetCamera_PA4_f_10015120.obj : error LNK2005: _YmDB_SetCamera_PA4_f already defined in cow_10015120.obj
lift_pnx32c000.exe : fatal error LNK1169: one or more multiply defined symbols found
```

That is pass 193's own consequence. We deliberately hand the prover the **shim** for a seamed unit (it is the
file that defines `pnx_tail_<target>_<entry>`), and the shim `#include`s the unit .c - so when the unit .c
also arrives by another route (the entries' own files, a sibling, a second path through the graph) the linker
sees the same function twice. `build/patch_double194.py` keeps the shim and drops the unit .c for that entry:
same code, expressed once, siblings (other entries) untouched. Measured: `10015120` now returns
`tier=fail why=fault blocks=0/34` - a verdict, not our link. The queue's own defence ('not blaming 6 rows for
one link; requeueing them singly') is what kept the failure visible instead of booking it as a verdict.

## 2. Measured and REVERTED: the tail call was passing 0u where the original passed the caller's registers

`build/smallest194.py` says the store's dominant cell is `fail x fault` with **zero coverage** (203 rows, and
**161 of them are in this family**), so I took its smallest unit, `100875c0` (15 lines). Reading the vendor's
own generated bridge - read-only `layout/lifted_bridges.c`, the authority on what the original hands a tail
callee - named the mechanism:

```
void cow_bridge_tail_101590a0(Guest* g, CowU32 ecx_in, CowU32 edx_in, CowU32 eax_in)
{   g->ecx = ecx_in; (void)edx_in; (void)eax_in; f_101590a0(g); }
```

A `jmp` leaves the registers alone, so the callee enters with the caller's live eax/edx. Our unit emitted

```
pnx_tail_101590a0_100875c0((uint32_t)(uintptr_t)(XI_GLOBAL(uint32_t, 0x1057876cu)),
                           (uint32_t)(uintptr_t)(0u), (uint32_t)(uintptr_t)(0u));
```

against a callee whose header is `void CTkInputCtrl_ClearTarget(uint32_t param_1, uint32_t in_eax, uint32_t
in_edx);` - two live registers replaced by constants. The station's `in_regs` map already holds those values
(it is how the shim seeds `const uint32_t in_eax = g->eax;`), so `build/patch_tailreg194.py` used them: tail
calls only, registered inputs only (unlike pass 57A's hook it registers nothing new), `PNX_TAILREG194=0` to
restore the `0u` word.

**Control** (`build/control_tailreg194.py`, OFF = `git show HEAD:tools/nativeize.py` as a second module, all
arms gated IN PROCESS): population 678 tail rows, **393 moved / 285 unchanged**; attributable 0 unexplained;
shape 0 violations; predicate PASS (the shipping `caller_holds_reg_194` answers known questions and says NO);
can-fail 0 of 150 installed non-tail rows moved; compile 30 ok / 0 bad at both widths. Four versions of my
`explain()` arm were wrong before one was right, and each wrong version would have shipped: it required an
argument string to END with the name (the station emits `(uint32_t)(uintptr_t)(in_eax)`), it treated
`(in_eax)` as a cast and deleted the value, its type pattern could not read `(unsigned char *)`, and a
token-alignment diff called 18 correct rows unexplained because the changed tokens share text with the
unchanged ones. The arm that finally ran is arithmetic: fold `0u` and `in_/machine_<reg>` to one placeholder,
require the two renderings to be IDENTICAL, and require the zeros that disappeared to equal the register
inputs that appeared.

**Release**: 393 rows re-rendered through the gate, 393 of 393, 0 listed; units on disk 21,280 == registry.

**Result on the number the goal counts** (`build/measure194.py`, judged into a SCRATCH store so the counted
store was never at risk; 90 rows = the 21 committed-gold rows the rule moved, plus 69 of the reward rows):

```
verdicts now: {'gold': 20, 'fail': 70}
GAINED gold: 0
LOST gold  : 1   (1011d970 - gold at 4/4 clean=100 before, fail/fault/clean=14 after)
```

Zero gain and one loss, so the rule came out (`--revert`) and the 393 rows were re-rendered back through the
gate (`build/rel194back.py`: 393 of 393, 0 listed; `git status src/native` clean afterwards). The store was
repaired against the committed mirror and re-certified per row: **63 gold, 55 control-trusted**, 8 gold rows
listed as gold-without-certification, 0 committed gold lost.

## What the negative result is worth

The zeroed register arguments are still a real infidelity - the vendor's bridge proves the original handed
live values - but they are **not what makes these rows fault**. Side B faults at `@00000000` with `esp` one
word below side A whether the callee receives the caller's registers or zeros, so the mechanism is elsewhere
(the callee's own body, or how the seam's pop and the callee's frame interact). Do not re-price this theory
against this family; the price, the control and the measurement are all in `build/` (`zeroprice194.py`,
`control_tailreg194.py`, `measure194.py`) and the answer is 0.

## Queue state

The standing 32-bit drain is the biggest lever left on the headline: **419 of 21,280 installed rows have ever
been judged on the judge the goal counts**, and the x64 store says leaf units pass ~87% of the time. It is
restarted at the end of this pass (`build/pool32.py` -> `build/pool32.json`, never-judged first), with
`build/queue32.py` re-asking each no-answer row singly (the chunking artefact measured in passes 191 and 193).
