## Pass 237 - apply the machine-model tier (BRIEF_MACHINE_TIER.md), verified before it was trusted

**Installed: 270 machine units, not the brief's 322** - the tree had moved and 48 entries are still called by
installed native units. Both facts are measured below, and the gate (`x64 21,505 ok / 0 fail`, `x86 21,505 ok / 0
fail`) is what decided the split.

**Board:** see README, written by tools/status.py at this commit. Headline numbers are printed there; what this pass
changed in them is `machine-model tier (guess): 318` and the x64 link line.

The user handed over `Pandora_XI_MachineTier_v1-645.zip`: 322 entries that were not native at commit 969b9e335,
written by `tools/pnx_mach_gen.py` from the vendor lifts (read only). Each unit keeps the vendor's semantics on a
LOCAL machine model, `PnxMach`, generated from the vendor `Guest` by renaming - same bytes, same layout. The brief is
explicit that **it is not typed C** and **a guess tier until the 32-bit judge says gold**, and the board must count
it on its own row. Applying it is this pass; the loop continues after.

### Every claim in the brief was measured, and two of them needed correcting

1. **`322` had become `318`.** The brief says the generator 'reads the work list from the tree, so a rerun is exact'
   and any difference means the tree moved. It had: regenerating from today's tree gives 225 entries with no unit +
   93 guest-shaped = **318**. Four entries the handoff included (`100dbeb0`, `100dbfe0`, `100dc1b0`, `102d9502`) now
   have installed units, so the tier does **not** overwrite them - a handoff must not replace a unit the tree has
   since produced. Recorded in `build/machine237_plan.json`.
2. **`pnx_mach.h` is byte-identical** to the handoff's, so the vendor tree had not moved - only our work list had.
3. **'all 322 compile at x86 and x64, 0 guest tells' re-verified** on the 318 before install: the guest-tell
   histogram over every unit is **empty** (so counting them inside `native` is honest, since `classify()` is the
   same authority the board uses), and the registry now covers the whole universe: **21,505 rows = 21,187 native +
   318 machine**.
4. **'five open externs' was incomplete in a way that mattered, and then not a problem at all.** My first scan
   counted 116 `pnxm_` names used with no definition - because I looked for definitions only in the header, while
   the generator emits the per-entry bridges (`pnxm_br_*`) as `static inline` **inside each unit's own prelude**
   (`tools/pnx_mach_gen.py:203-211`). Correcting the scan gave **0 undefined externs**, and the link-time question
   (declared but never defined, which the compiler forgives and the linker does not) came out to exactly **2**:
   `pnxm_rt_call_indirect`, `pnxm_rt_cpuid` - both defined by `runtime/pnx_mach_judge.c`. `build/machine_gaps237.py`
   and `build/machine_link237.py` are the two instruments, and the second asks the question the first cannot.
5. **All 636 files 'differed' from the handoff and 3 of them really did.** `filecmp` vetoed the install on every
   file; `build/machine_diff237.py` showed zero diff hunks - the generator on this box writes **CRLF** and the
   handoff shipped LF. Content-equal after normalisation, so I install **LF** deliberately: `verdict_fingerprint_220`
   and `callee_fingerprint_235` hash raw bytes, so installing CRLF and later regenerating LF would have marked every
   machine row stale for an editor setting. Three units then differed in substance: `102d320f`, `102d4efb`,
   `1031ea9e` were cut before they had names (`fn_<entry>`) and today's tree names them
   (`D3DX_DecodeImageToSurface`, `D3DX_LoadSurfaceCore`, `_fltin_parse_core`). I accept exactly that class, by
   blanking `pnxm_u<entry>_<symbol>` and both stems out of both texts and requiring real equality afterwards - and
   my first attempt at that blanking used a derived prefix and missed the handoff's `cow_fn` form, so it refused the
   install instead of auditing it (fixed to a regex over the symbol).

### Judge integration (the brief's step 3), and the two bugs the probe caught

The prover's table (`tools/cow/ghidra/lift_proof.py:325,379`) links `cow_adapter_<entry>(Guest*)` for side B, so the
shim is the trivial forward the brief promises. Patched into `tools/judge_native.py` through
`build/patch_machinejudge237.py` (+ two fixes), switch **`PNX_MACHINE237`** (default on; off restores today's
behaviour word for word, where machine rows are simply invisible to the judge):

- `assemble()` used to `continue` when a row had no shim - which is precisely what made the whole tier invisible,
  because a machine row never went through the station.
- **Bug 1, found by judging one row:** the 93 replaced units still had the **station's** shim in `build/judge_src`,
  and my code only synthesised a shim when none existed. The stale shim called the deleted guest-shaped unit:
  `nocompile / compile:C4013: 'YmElem_IsNever' undefined`. For a machine row the synthesised shim is now written
  EVERY run - the same rule this file already applies to callee copies ('a stale copy of a file we generate is a
  wrong input, not a cache'). A native row's shim text is asserted unchanged, so no existing fingerprint moves.
- **Bug 2, found by the link log:** it then failed with exactly one unresolved symbol,
  `pnxm_u10052800_cow_adapter_10052800`. `link_closure()` excludes a chunk's own unit from the compile list on the
  invariant that **the shim `#include`s it** (that exclusion is what prevents LNK2005), and my shim only *declared*
  the adapter. The machine shim now `#include`s its unit, honouring the invariant instead of working around it. My
  probe's own 'unit is in the tree' check had been satisfied by `cow_<entry>.c` (it also ends `_<entry>.c`), so it
  proved nothing - another instrument that needed a known answer.

**Measured through the counted 32-bit harness** (`build/machine_probe237.py`, private tag/tree/JUDGE_SRC/store, one
row per call): `10052800` → **gold, blocks=8/8, clean=100**; `10044ac0` → a real `fail`. So the tier is judgeable,
not just buildable, and the gold it produces is gold the judge proved.

### x64 stays honest

The five `pnxm_` forwards are resolved only on the 32-bit judge (`runtime/pnx_mach_judge.c`, linked into the x86
chunk when a machine row is present). The x64 build gets **no stubs**: the board now prints
`NOT LINKED: 2 unresolved (pnxm_rt_call_indirect, pnxm_rt_cpuid) - machine-tier forwards, and runtime/pnx_mach_judge.c
is linked into the 32-bit judge only (the honest state; the x64 build is not stubbed to hide it)` instead of a bare
`not linked`, and `machine_tier: 318` on its own row - both computed live from the tree, nothing carried forward.

### Choice written down instead of asked

The 93 guest-shaped `.c/.h` pairs were **deleted** as the brief instructs (the machine unit replaces each, same
entry), so those entries are no longer counted among the 'still vendor lift, not native' rows through the guest-shaped
path - they are counted as native and separately as the machine tier. The 4 entries that gained units since the
handoff keep them. `notes/machine_tier.json`, `machine_tier_replaces.txt` and `machine_tier_manifest.json` record
what was installed, from which source, and what was removed.

### Instruments added (build/, committed)

`machine_apply237.py` (dry-run verification of the brief), `machine_plan237.py` (reconcile 322 vs 318),
`machine_gaps237.py` / `machine_link237.py` (compile-time vs link-time externs), `machine_install237.py`
(content-equal install, name-differences audited), `machine_diff237.py`, `machine_three237.py`,
`machine_registry237.py`, `machine_probe237.py` + `machine_probe_run237.py` (private-scratch judge probe),
`machine_why237.py`, and the patch scripts `patch_machinejudge237` / `patch_machineshim237` /
`patch_machineinclude237` / `patch_machineboard237`.

### The gate that nearly let a broken tree in: 93 x64 failures, and the honest partition

`tools/build.py --gate` (the full board build) came back **x64 21,412 ok / 93 fail** where the pass started at
21,280 / 0 - and the standing rule is *never push a tree with x64 or x86 errors*. The number 93 pointed straight at
the 93 deleted guest-shaped units, so I checked the mechanism instead of the count:

- `build/machine_dangling237.py` found installed callers with a dangling `#include` of a replaced header - and
  reported 28, which did NOT add up to 93. The reason was my scan: station file names carry a class prefix
  (`XiSkeletonActor_XiSkeletonActor_any_part_shown_100cf160.h`) while the replaces list records the plain name, so I
  was matching the wrong basename. `build/machine_fails237.py` then compiled the suspects and grouped the compiler's
  own messages: **every failure is `fatal error: '<deleted header>' file not found`, and 0 failures among the machine
  units themselves** - all 318 of them compile clean at x64.
- Re-rendering those callers is not the fix, because a machine unit's entry function takes `PnxMach*`: a native
  typed-C caller cannot call it as plain C without a crossing rule this project does not have, and inventing one to
  turn a build green is exactly what the rules forbid.

So `build/machine_partition237.py` splits the tier honestly: **48 of the 93 replaced entries are still referenced by
an installed caller**, so their original `.c/.h` and registry rows are restored from HEAD and their machine files
removed - they go back to being guest-shaped, counted as not native exactly as before this pass. The other **270**
entries have no caller, were not native before, and keep their machine unit. The deferred 48 are written to
`build/machine237_deferred.json` so the lane is named for a later pass rather than quietly dropped: **the tier is
270 units, not the brief's 322**, and the reason is a measured dependency, not an omission.

Gate after the partition: **x64 21,505 ok / 0 fail, x86 21,505 ok / 0 fail** - every unit in the universe, both
widths. The 28 previously failing callers were re-compiled individually first (`build/machine_recheck237.py`,
`still failing: 0`) so I did not spend 20 minutes on a full build to learn what a 30-second check could tell me.

### What the tier has actually earned so far (not what it might)

`build/blame237.py` reads the counted store's own booking times, because I was about to report a gold jump as
progress without checking who produced it. **Machine rows judged in the counted store: 9 of 270 - 6 fail, 2 error,
1 nocompile, gold 0.** The `10052800` gold came from `build/machine_probe237.py` in a PRIVATE scratch, which proves
the tier is judgeable but has not yet been proved by the counted store. The gold movement on the board this pass is
the drain on its existing pools (three orphan workers survived an earlier kill and kept booking, which
`build/draincheck233.py` now shows and `build/drainhard234.py` cleared). Stated plainly so the tier is not credited
with the drain's number.

### Next

Queue the 270 machine rows into the standing drain (`build/machine_queue237.py` -> `build/machine237.json`,
smallest-unit-first) and report judged/gold among them; then the named lane the partition created - a machine-callee
crossing rule for the 48 deferred entries - plus the machine-register / callee-output lane and the seam-stub reopen
from pass 236.
