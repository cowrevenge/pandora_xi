# Pass 193 - the seamed-callee shim: the rule was correct and unreachable for half the candidates

## Group

Still the tail-call family in **'clean callers whose callees are all gold'** (`notes/WALL.md`), closing the
one piece the wall entry names as its prerequisite: 50 of the 202 rows released in pass 192 were
`error / link_error` because a unit that is ITSELF seamed and is also pulled in as somebody else's callee is
compiled from its unit .c, where the tail call names `pnx_tail_<target>_<entry>` - a wrapper only its **shim**
defines, and the prover compiles shims only for rows under test.

## What was measured before any of it was believed

`build/why193.py` asks the shipping functions directly for the entry the compiler named (`10258cf0`):

```
   native_files_for: construct_static_rect_clear_stub_b_10258cf0.c exists=True names pnx_tail_=True
   shim path: build\judge_src\cow_10258cf0.c exists=True
   shim includes: ['cow.h', 'cow_call.h', 'cow_rise.h', 'construct_static_rect_clear_stub_b_10258cf0.c']
   shim defines pnx_tail_: True
   link_files_for -> ['cow_10258cf0.c', 'construct_static_rect_clear_stub_b_10258cf0.h']
   link_closure   -> 3 file(s): ... construct_static_rect_clear_stub_b_10258cf0.c     <- the UNIT
```

So `link_files_for()` (pass 190's accessor, plus its sibling-preserving follow-up) returned the right file and
`link_closure()` still handed the prover the wrong one. The reason is in the admission loop: candidates come
from **two** places - the registry, which arrives tagged `('entry', e)` and goes through the accessor, and the
copy set, which arrives as a **plain path** and took `p126 = cand` without ever asking whether that unit was
seamed. The rule was correct and unreachable for half the candidates.

## The change (tools/judge_native.py, build/patch_shimlink193.py, one hunk)

The path branch now goes through the same accessor, keyed by the entry its file name carries, so a seamed
candidate is compiled from its shim (which `#include`s the unit .c, so the unit is still compiled exactly
once) while the copy loop below still puts the unit's `.c` and `.h` in the tree that the shim's `#include`
needs. After the patch the same probe prints `link_closure -> 4 file(s): ... cow_10258cf0.c`.

No comparison changed and no check was weakened: this only decides which of two files of the SAME unit is
handed to the compiler. The vendor tree stayed read only.

## Result (build/shimlink193.py, one row per judge_x86 call)

```
family rows with no answer: 50 (of 202 released)
transitions:  link_error -> fault    50
gold: committed 62 | before 62 | now 62      GAINED []   LOST []
32-bit store now: 371 rows | 62 gold | 53 control-trusted | 7 rows still with no answer (4 link_error,
                                                             3 no_row_output), none of them in this family
```

Every one of the 50 now has a real verdict, so the tail-call family is fully answered: 6 gold, 193 fault,
2 eax, 1 memory. **The wall stands** - the relaxation plus its link fix moved 6 gold, under the 20 the rule
needs to keep the group open - but the wall's own prerequisite is now satisfied and this group will not be
reopened a third time for machinery reasons.

## What the family's failures actually look like (the next group, pre-measured)

144 of the 202 rows fail with **zero coverage** (`blocks=0/3` or `0/4`): side B faults before the first
instrumented site ticks. That is one mechanism, not 144, and it is the same shape as the store's dominant
cell - `fail x fault` is 274 of 371 judged rows. Per Phase 3 that becomes the next group to work: take its
smallest unit and find the first point where side B leaves side A, rather than authoring more states.

## Queue state written down (nothing is running detached that the next pass does not know about)

The x64 backlog queue (`build/judge_loop.py`) is STOPPED for this probe pass because it shares the vendor
prover scratch with `judge_x86`; the 32-bit drain (`build/queue32.py`) is restarted at the end of this pass
over a pool ordered by expected pass rate (leaf units first), because only 371 of 21,280 installed rows have
ever been judged on the judge whose number the goal counts.
