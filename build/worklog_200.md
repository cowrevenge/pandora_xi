# Pass 200 - priced, not shipped: the biggest fault cell is the seam asymmetry for ORDINARY calls

## Group selection done the way Phase 3 asks
`build/kind200.py` groups every failure on the counted judge by kind x first mismatch, using the judge's
own authority for "makes calls" - a call to a registry name in the text **or** a registry `tail_seam`
(after pass 189 a seamed unit no longer names its callee, so a text-only scan calls it a leaf and the
group is wrong).

| kind | first mismatch | rows | zero coverage |
|---|---|---|---|
| makes_calls | fault | **354** | 213 |
| pnx_frame | fault | 304 | 195 |
| raw_or_frame | fault | 41 | 26 |
| makes_calls | eax | 29 | 17 |
| pnx_frame | eax | 29 | 22 |

My first instrument reported `leaf x fault` as the biggest cell (364 rows). That was an instrument that
mislabeled rows which call an installed unit by name - the same "an arm that cannot fire is an arm that did
not run" failure in grouping form. True `leaf x fault` is small (`leaf` rows fail mostly on out-of-region
write, 13, and eax, 10). The head of the list is **makes_calls x fault, 354 rows**.

## The smallest unit of the group, and where side B leaves side A
Seven-line unit `src/native/free/YmDB_SetProjection_10015290.c` - one call and a return:

```
(camera_manager_set_fov(XI_CAST(uint32_t *, in_ecx), in_eax), 0u);
```

Its vendor lift is a BRIDGE call:

```
cow_bridge_100152b0(g, COW_IMG(COW_ADDR_LIFT_100152A0), 1u, (const CowU32[]){ g->eax }, g->ecx, g->edx, param_1, 0u);
```

and the harness's own log says what is wrong, on the blamed state:

```
COWDIFF CALLS 10015290 state 48: A made 1, B made 0
COWDIFF CALLS    0  A 100152b0(0fbc3a9c 00000000 0fbc3a9c 0fbc3fdc)/1  B 00000000(...)/0
raw: first at state 48 (fault) fault 0/-1073741819 @00000000 ... esp=0fbc37d4/0fbc37d0 clean=60 states=2000 blocks=6/6
```

**Side A's call is logged by the harness and may be ANSWERED by its stub table; side B's is a plain host C
call - nothing logged it, and it always executes.** That is precisely the asymmetry pass 189 removed for
TAIL calls, and it is still open for ordinary calls: the three smallest rows of the cell
(10015290, 10003630, 100875c0) all show `A made 1, B made 0`, `fault ... @00000000`, and side B four bytes
below side A.

## What the next pass should do, and what it must not do
Route a call to an INSTALLED callee through the harness's own call seam (`cow_stub_call`, vendor
`tools/cow/cowdiff.c`) for non-tail calls as well, the way pass 189 does for tail calls - one mechanism,
already proven on this judge (+52 gold when it was introduced), just no longer restricted to `jmp`.
The shim keeps marshalling only: `real()` calls our native callee with the same values and applies the
target's own `ret` (passes 198 and 199 landed that piece already).

Must not: answer the call with a stub that invents a value, or special-case a unit. The harness's stub
table decides whether the call is answered, on both sides, which is the whole point.

## Also done this pass
**The overdue composition check** (due every 10 passes), `build/composition199.py` -> `notes/COMPOSITION.csv`:
of the 363 gold rows on the counted judge, **73 call another unit and every one of them had its callee unit
handed to the prover** (0 gaps), so the lane really is judging rows against their callees rather than
against stubs. The first version of the instrument reported `0 gold callers with callees` - vacuous, because
a seamed unit no longer names its callee. It now asks the judge's own authority (`tail_seam`) and carries a
known-answer control: all 73 seamed gold rows must show a callee; they do.

## Board
98.2% native (21,108 / 21,505). Counted judge: **364 gold of 1,275 judged**, pass rate 28.5%, 353
control-trusted. x64 errors 0, pointer-width 0, x86 errors 0, DLL LINKED. Drain running on
`build/pool195.json` (the standing backlog).

## Left to do before the rule is credible
Take the smallest row of the cell (10015290), confirm that seaming its bridge call closes the fault (the
`A made 1, B made 0` line is the test - it must read `1 / 1`), then write the rule with its seven arms:
population over the 354-row cell, attributable against the shipping emitter, shape only on the lines the
rule writes, a predicate that can still say NO for a callee the harness cannot answer, can-fail outside the
cell, no-drift over the installed gold rows that call by name, and the compile gate at both widths.
