## Pass 220 - the composition check, run for the first time, plus the verdict store finally says which bytes it proved

**Group taken:** Phase 3's every-10-passes composition check (never actually run before) and the goal's headline
sentence, 'make judged gold the real number'. **Rules shipped:** three machinery patches
(`build/patch_fp220.py`, `build/patch_queue32_fp220.py`, `build/patch_status220.py`) and one that lets a probe run
without stopping the drain (`build/patch_tag220.py`). Judged gold **631 of 2,269** on the 32-bit judge, 618
control-trusted, and **81 of the 632 gold rows are now re-proved against the bytes on disk** (the drain is
working the remaining 551). Native 21,184 / 21,505 = 98.5%; x64 0 errors, x86 0 errors, pointer-width 0.

### The finding that matters: today's gold is NOT stub-dependent, and Phase 1 is not yet delivered

`build/comp_select220.py` took the sample. It first read **1** gold caller where the board says **73**, because I
matched call-shaped identifiers; the station's own authority is the callee `#include` line (pass 208's lesson), and
the selector now carries a KNOWN-ANSWER CONTROL against `tools/status.py`'s own counter and agrees exactly (73 =
73). Of those 73, **21** have every callee also gold on the counted judge - that is the whole population today, so
the sample is capped by the data and not by the 200 ceiling.

`build/composition220.py` then judged each of those 21 **twice**, one row per `judge_x86` call, with its own prover
scratch: stubs ON (the drain's default since pass 219) and stubs OFF (the real callee bodies linked).

* **20 of 21 are gold in both arms**, with identical coverage;
* **one is not**: `10002c00` is `fail / memory / blocks=13/13 / clean=139` in BOTH arms while the store still says
  `gold / clean=100` - see the staleness section below. It is now off the gold list (the drain took it from 632 to
  631 while this was running).
* **the stub arm replaced a callee in 0 of 21 rows.** That is the number this check exists to expose, and it is
  written per row in `notes/COMPOSITION.csv` as `stub arm did not fire`, not smoothed into an 'ok'.

So the honest reading is two sentences, and they point opposite ways. **Good:** no gold on the board depends on a
stub hiding a broken callee - the composition premise is safe, and this is the first time it has been tested rather
than assumed. **Bad:** Phase 1's promise (a unit is judged on its own body, so a failing callee cannot fail its
callers) is **still not delivered for the rows that need it most**, because the stub is being refused.

`build/stubwhy220.py` asked the authority - `tools/judge_stubs.stub_for()`, the same function the judge calls -
instead of trusting my own label, and every one of the 21 refusals is the SAME mechanism:

```
   11  original reads g->eax,ecx which the signature does not supply
    9  original reads g->eax which the signature does not supply
    1  original reads g->eax,ecx,edx which the signature does not supply
```

The callees are register-argument helpers (`MathVector_ReturnThis` 10027990, `MathVector_Nop` 100279a0,
`CXiTimer_ctor_alt` 10019270, `KzFQuat_fn_10032a70`). The vendor lift of those functions reads machine registers
that the NATIVE unit's signature does not carry, so pass 187's `original_needs` guard fails closed and the judge
links the real body. **That is the next pass, named:** reconcile `build_signature()` with `original_needs` - either
the native signature has to declare the register inputs the vendor reads (so a stub can marshal them), or the stub
must seed `g-><reg>` itself from the caller's register state before calling the vendor. It is the gate on the
`makes calls` lens (8,615 units, 6.5%) and on the `calls x fault` group (447 rows, the second biggest in Phase 3).

### The verdict store said nothing about which bytes it proved

`build/calib220.py` re-judged six stored-gold rows with the **drain's own** configuration (shared
`build/judge_tree`, shared `build/judge_src`, no tag override, one row per call) and five reproduced tier, why,
blocks AND clean exactly. One did not: `10002c00`. Nothing about the unit had been edited by hand - the cause is
that the counted store's only provenance field is `src`, and that is the CONSTANT string `'native-x86'`. A row
booked before pass 207 re-rendered 1,627 units under it (the narrow-global-width rule) keeps counting as gold
although no file that produced the verdict still exists. `build/queue32.py`'s own docstring had been promising
'rows whose unit bytes differ from the verdict's `src` sha' the whole time; there was never a sha to differ from.

Three patches close that, all reversible and all with their known answer inside the apply gate:

* `verdict_fingerprint_220(entry)` in `tools/judge_native.py`: sha1 over the installed unit `.c`, the header it
  includes, the generated shim, and the stub arm. Its known answer is that it is stable across calls and **changes
  when the stub arm flips** - my first version passed `py_compile` and then died at runtime hashing a `str`, which
  is what the known-answer leg is for.
* the drain books `fp` and `ts` with every verdict and gained **`XPOOL=stale`**, which asks every gold row whose
  fingerprint is missing or moved. Running now: `stale: 632 of 632 gold rows have no current fingerprint - asking
  them first`. This is 'any unit whose bytes changed', turned from a promise into a queue.
* `tools/status.py` prints **`gold rows re-proved against the bytes on disk this run | N of M |`**, counted fresh,
  and prints `NOT MEASURED` while the store has no fingerprints at all - the board spec's own rule instead of an
  old value.

**Choice, taken not asked** (the rules say never ask and wait): re-asking OVERWRITES a verdict, so gold can move
DOWN when a stale claim is checked. Accepted on purpose - a gold that no longer reproduces is not gold of the tree
we have - and the board shows the re-proved count separately so nothing is hidden. `10002c00` is the first such
row and it went 632 -> 631 while this pass ran.

### The drain no longer has to stop for a measurement

The first version of `build/patch_tag220.py` overrode only the two `os.environ` lines for the prover and was
**INERT**: `judge_x86` sets `LP.BUILD_DIR` from a literal right after the import (its own comment says the
ATTRIBUTE must be set too, because lift_proof reads `COW_LIFT_BUILD` at import time) and `_image_objs_flat` builds
a second literal. The smoke test caught it - `my scratch prover dir exists: False` while the harness wrote
`lift_pnx32smoke220c000.exe` into the **drain's** directory. The shipped version routes every site that names the
32-bit scratch through one `x86_scratch_220()` helper, defaults to the words that were there, and the smoke test
now writes its own `build/lift_pnx32smoke220_x86` **while the drain's directory keeps moving** - the composition
check and the stale drain ran side by side for this whole pass.

### Phase 3 grouping, counted fresh this run

`build/groups220.py` (kind lenses from `tools/status.py`'s own compiled regexes, mismatch from the store) over
1,637 failed rows: `frame x fault` **453**, `calls x fault` **447**, `raw x fault` 197, `frame x eax` 70,
`calls x eax` 49, `frame x no_row_output` 37. The `fault` family is walled at pass 206 with three reopen
conditions; one of them (`PNX_REF_STUBS` on) is now genuinely active, and the stub-refusal mechanism above is what
stands between the wall and the `calls` half of that family.

### Instruments added (committed)

`build/comp_select220.py` (with the board-counter control), `build/composition220.py` (two arms, own scratch,
per-row `stubbed` evidence so an arm that cannot fire is visible), `build/stubwhy220.py` (+ its json),
`build/calib220.py`, `build/smoke220.py`, `build/groups220.py` (+ `build/groups220.json`), and the four patch
scripts. `notes/COMPOSITION.csv` is the check's output: 21 rows, `stub_arm_replaced=NONE` on all of them.

### Next, in order

1. **Un-refuse the stub** for register-argument callees (`original_needs` vs `build_signature`), then re-run
   `build/composition220.py` and expect `stub arm did not fire` to fall - that is Phase 1 actually landing, and it
   is the gate on `calls x fault` (447) and the 8,615-unit `makes calls` lens.
2. Keep the stale drain running to 632/632 so the board's re-proved number is the whole gold set; then extend
   `XPOOL=stale` to non-gold rows (a `fail` booked on bytes that no longer exist is also not a real number).
3. Phase 4: type the next of the seven fully-typable classes; the object-carrier VARIABLE rule still waits on the
   one site that owns local declarations (named in pass 218).
4. Phase 2: `0x10152ef0` (1,129 waiting sites), and the pass-205 reopen condition - a release closure that reaches
   a fixed point on header changes.
