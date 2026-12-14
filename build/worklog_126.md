## Pass 126 - the judge's compile set was decided by the wrong authority

### The finding

Pass 125b made `link_closure()` admit a unit the chunk calls, but it looked for candidates **only among the files
`assemble()` had copied** into the tree - and a unit is copied only when `callee_closure()` reaches it through the
registry call graph, or when some file `#include`s its header. A unit that is *called* and never *included* was
therefore invisible to the very rule written to rescue it. That is the same mistake this session keeps meeting: a
station pre-narrowing a decision an authority further down already makes better. Here the authority is
`notes/native_registry.json` - it is what says a unit is installed - so candidates now come from it, and an
admitted unit is **also copied** into the tree (the prover compiles the chunk with the tree on the include path,
so pulling in a definition without its header would trade LNK2019 for C2065).

Evidence, not inference: the six names the sampled rows were missing - `MathVector_ReturnThis`,
`YmCameraManager_fn_1001e2f0`, `YmDB_SetCamera_P15YmCameraManager`, `CTkMenuCtrlData_ReqWindowClose`,
`CTkMenuMng_fn_10123ea0`, `MemBlock_CallEnabledEntries` - are **6 of 6** installed native units in the registry.

### Three bugs the controls caught before it shipped

1. **The reference scan read only the extras.** `referenced` was computed from `compiled + added`, but the
   entries' own units are deliberately *not* in `compiled` (the shim `#include`s them). So a name referenced only
   by the row's own unit - precisely the case the rule exists for - was never a reference. The predicate arm, on
   synthetic data, said `admitted [], expected exactly callee_e2.c`. The scan now reads the extras, the entries'
   own sources, and the shims; admission still refuses the entries' own `.c`, so nothing is compiled twice.
2. **The OFF switch was not an OFF switch.** `PNX_CANDIDATES=copied` changed only how `_cand` was *initialised*;
   the loop below refilled it from the registry either way. OFF equalled ON, and `attributable` would have
   compared the rule against itself and reported a pass regardless. Caught by arm (d) of the predicate, which
   asserts that copied-only mode admits nothing from an empty copy set - it admitted a unit.
3. **Widening the candidates made the harness crawl.** Building the candidate map called `native_files_for()` once
   per installed unit (20,908), and that function re-walks `src/native` on every call - deliberately, it is the
   staleness guard, not mine to weaken. A judge invocation spent **nine minutes before it even rendered the
   chunk**. Candidates now carry a tagged `('entry', e)` and resolve their path only at admission. And because a
   path and an entry are *both strings*, the tag has to be checked: the first version handed the compiler the bare
   text `10028bf0` as a file name, printed `+5 admitted`, and the row still failed to link.

A fourth, older trap had to be cleared to measure anything at all: the prover reuses a chunk by name, so the
experiments delete `lift_target_pnx*`, `lift_pnx*.exe/.rsp`, `compile_pnx*.log` and `obj_pnx*` per row - without
that, the verdict read is the one the *previous* chunk earned.

### Controls

Six arms measured, **CONTROL PASS**: population (6/6 missing symbols are installed; 106 rows still `error /
link_error`); predicate (adds nothing when nothing references the unit, admits exactly the one unit when it does,
never admits an entry's own source, and honours the copied-only switch); attributable (**8/8** rows booked
`error / link_error` by the pre-rule code became real verdicts `fail/fault`, and stayed `error` with the rule
off; **zero free ships**, so none of it is credited that did not need the rule); shape; can-fail; no-drift (**12
installed gold rows re-graded through the changed harness, 0 drift** in tier, blocks, clean and verified).

### What it is worth

`error / link_error` in the store fell 113 -> 106 from the eight sampled rows alone. The whole
`error`+`nocompile` queue (318 rows now) is being re-graded through the fixed harness, which is how condemned
rows become verdicts - and, as pass 125 showed, occasionally gold.

### Decision recorded

`judge_native.py` is our harness, not a vendor judge file, so changing it does not move any judge id - but it
*decides verdicts*, which is why every arm above ends with installed-gold no-drift before anything is believed.
