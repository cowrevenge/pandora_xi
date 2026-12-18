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
