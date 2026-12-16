## Pass 219 - Phase 1 unblocked: the reference stub now lives in the translation unit that gets compiled

**Group taken:** Phase 1 (judge every unit on its own body). **Rules shipped:** two hunks in
`tools/judge_native.py` (`build/patch_stubtu219.py` + `build/patch_stubdefault219.py`). **`PNX_REF_STUBS` now
defaults ON**, with `PNX_REF_STUBS=0` kept as the control arm. Judged gold **599 / 2,159** (586 control-trusted) and
the drain is running on the mechanism.

### The defect, measured before it was touched
Pass 215 left a named reopen condition: *the object carrying the pasted stub must be the object the prover compiles
for that row.* `build/stubwhy219.py` asked the shipping judge for one row and read the answer off the files:

* the tree shim for `10018ee0` **does** carry the stub block and binds `pnx_ref_guest`;
* `link_closure` returned **0 sources**, so the callee body was not compiled (correct - it is in `LAST_STUBBED`,
  that is what a stub replaces);
* `link_files_for` only swaps the shim in when the unit's own text names `pnx_tail_` or `pnx_call_`. This unit calls
  its callee **by its registry name**, so the prover compiled the *unit*, where the stub is not - and the link died
  with `unresolved external symbol _fn_10312031`.

That is why the earlier measurement said 'stubs cost nothing and buy nothing': the sample that should have gained
never got a verdict, and the 16-row run only linked because a previous OFF arm had populated the tree.

### The fix
Record which entries had a stub pasted (`STUBBED_CALLERS`, chunk-scoped like `LAST_STUBBED`) and let those entries
compile their **shim** exactly the way a seamed entry does. One hunk of substance, and the existing sibling-`.c`
discipline (pass 199) and the shim-includes-the-unit rule (pass 194) are untouched, so the unit is still compiled
once.

### What it bought, measured with the same care
`build/onerow219.py` (one row per `judge_x86` call - a 16-row chunk hits the `COW_LIFT_EXTRA_SRCS` environment cap and
loses a source, which is how the previous run booked `link_error` for every row and mistook it for a verdict) and
`build/stubconvert215.py`, re-run per row:

* **16 rows that were 100 % `link_error` with stubs on now produce verdicts**;
* the failure reasons became visible instead of collapsing into `fault`: `1000a070` moved `fault` -> `callee-saved
  register`, `100191d0` -> `call count`, and coverage rose where the callee body had been the wall - `100230d0`
  **0/84 -> 84/84**, `10018ee0` 0/49 -> 13/49, `100191d0` 0/21 -> 10/21, `1000a070` 0/18 -> 16/18;
* **the acceptance gate is green**: `build/stubgate219.py` judged the exposed rows **both ways, one row per call** -
  `gold OFF 4, gold ON 4 of 4; lost []` (`10132180` 26/26, `1015def0` 10/10, `10225680` 21/21, `10316dab` 3/3
  identical). They are gold with the real bodies too, which is the test that matters: a stub that turns a failing
  caller gold by hiding a broken callee would be weakening the check, and it is not.

`build/patch_stubdefault219.py` then flips the default, and its known answer proves it without touching the
environment at all: `REF_STUBS is True` and the sources compiled for `10018ee0` are `['cow_10018ee0.c', ...]` - the
stub-carrying shim.

### What did NOT get claimed
No `no-answer -> verdict` conversion was counted on the sampled rows and no new gold appeared **in the sample**, so
this pass does not claim gold from stubs - it claims the mechanism is finally **correct and free**, and the drain is
where the yield will show. The 8,587-unit `makes calls` lens (7.3% pass rate) is now judgeable per body, which is the
point of Phase 1.

### Instruments added (committed)
`build/patch_stubtu219.py`, `build/patch_stubdefault219.py`, `build/stubwhy219.py` (asks the shipping judge what the
prover will actually be given, and checks the compile log's mtime before believing it - the first version read a
stale log), `build/onerow219.py`, `build/stubgate219.py`, and `build/stubconvert215.py` fixed to judge one row per
call.

### Ops
Drain restarted on `pool195.json` with **`XCHUNK=1`** (the environment-cap lesson above) and left running. Board
rendered with `tools\status.py --no-build`: no unit file and no station file moved - only `tools/judge_native.py`.

### Next
(1) Let the drain run and watch the `makes calls` pass rate - that is the number Phase 1 exists to move. (2) With
stubs reliable, re-run the composition check properly (`build/composition194.py`): 200 gold callers whose callees are
all gold, rejudged with real callee bodies (`PNX_REF_STUBS=0`) versus stubs; disagreements go to
`notes/COMPOSITION.csv`. (3) Phase 4 step 2 (the object-carrier typing) still needs the single declaration site that
owns local declarations - named in pass 218.
