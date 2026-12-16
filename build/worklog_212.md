## Pass 212 - the float store value (Phase 3, `memory` group, second mechanism): rule + 617-unit release, gold from the diagnosed rows

**Selection.** Phase 3 step 1 from `notes/GROUPS.csv` (built by `build/groups210.py`): the largest group not in
`notes/WALL.md` remains **`memory` as the first mismatch, 61 failed rows**. Pass 211 fixed its float *image-global*
widths and reached 10 of the 61. This pass took the next mechanism from the same group.

**Step 2, the smallest unit and the first divergence.** `build/memrest211.py` split the remaining 51 rows into 42
coverage and 9 fidelity, and the smallest full-coverage row is `0x1001d000` (1,562 B, kind `pnx_frame|x87`,
**blocks 25/25 - complete coverage**, clean=79, why=memory). Complete coverage with a low clean count is the
signature of a value disagreement, not a reachability one, and reading the two texts gave it immediately:

    vendor   wrf32(arg2, (float)d4);
    ours     xi_stf32(XI_PTR(unsigned char *, arg2) + (0), (uint32_t)((float)d4));

`src/native/include/xi_native.h:191` is

    static inline void xi_stf32(unsigned char *p, float v) { memcpy(p, &v, sizeof v); }

so the second argument is a **float**. Passing `(uint32_t)((float)d4)` makes C convert the guest's float to an
integer and back before the memcpy: a 0.7f value is stored as `0x00000000` where the guest stored `0x3f333333`.
The compiler cannot see it - a `uint32_t` converts to `float` silently, which is exactly why the judge and not
the build is the check here. It is the same class as pass 211 one level deeper: 211 fixed the width of an image
read/write, this fixes the width of a value crossing into a storer.

**Cause, one line.** Inside `wr_sub`, `cast = {1:'uint8_t', 2:'uint16_t', 4:'uint32_t', 8:'uint64_t'}[width]` is
an **integer-only table keyed by byte width**, and the `if nd.startswith('PTR:')` branch returns
`xi_<op>(ptr, (cast)(val))` with it - so a `wrf32` (width 4) became `(uint32_t)`. The float-shape branch directly
below (`if op in FLOAT_WRITE_OPS:` with the comment 'a float store is an assignment to a float field, not a
4-byte integer store') was right all along but unreachable for a `PTR:` destination.

**Step 3, the generator rule.** `FLOAT_STORE_VALUE_TYPES212 = {'wrf32': 'float', 'wrf64': 'double',
'wrf80': 'double'}` next to `FLOAT_WRITE_OPS`, consulted by one guarded reassignment of `cast` so **both** `PTR:`
branches get it (`xi_stf32` takes a float; `xi_stf64` and `xi_st80` take a double - `xi_native.h:191-192, :362`).
`PNX_FLOATSTORE212=0` restores today's text word for word. `wr8/wr16/wr32/wr64` keep their integer cast, which is
correct for them, so the branch can still say no.

**Census before shipping** (`build/floatstore212.py`, read-only so the drain kept the CPU): **619 installed units**
pass an INTEGER value into `xi_stf32`/`xi_stf64`; on the counted 32-bit judge 0 of them are gold, 75 fail and 534
have never been judged; 0 gold in the x64 backlog store. The vendor has 1,357 lifts with a `wrf32`/`wrf64` store,
so this is a class, not one row's story.

**Seven-arm control** `build/control_floatstore212.py`, gated IN PROCESS (both arms call the station's own
`NZ.transpile`; OFF is the rule's own switch inside the shipping function), 250 population rows, VERDICT PASS:
246 rows changed and 239 no longer pass an integer into a float storer while doing pass a float; the KNOWN ANSWER
`1001d000` has the integer value OFF and a float value ON; 150 outside rows identical; 12 shape rows with
unchanged line count, only float-store lines differing, `classify` clean; predicate map exact and 35/60 rows still
integer-cast on an INTEGER storer; no-drift 140 judged-gold rows byte-identical and 0 gold inside the population;
compile 246 ok / 4 not ok at x64 **and** x86. The known answer is *also* inside the patch script's apply gate,
plus a switch-OFF check that the old text is reproduced - an inert rule is this repo's most expensive failure
mode (passes 146, 209, and the first pass-210 attempt).

**Step 4, regenerate + rejudge + count.** Release: 622 of 619 asked rows shipped (the caller closure added a few),
5 refused for reasons unrelated to this rule and they kept their previous text, fixed point reached with the
frozen guard active. `build/whole188.py` afterwards: **x64 ok 21,280 fail 0 unmeasured 0 pointer-width 0 and the
same at x86**, so the tree was pushable and was committed and pushed *before* the long re-judge.

**The result that validates the diagnosis.** `build/mkpool212.py` snapshotted the pool's verdicts first (0 gold
before, on either store - so this rule cannot turn a gold unit non-gold), then the standing 32-bit drain re-judged
`build/pool212.json`. The rows that went gold are **exactly the ones this pass was chosen from**:
`1001d000`, `1001d050`, `100235c0`, `10023620`, `10032fe0` - the smallest full-coverage `memory` rows in the
group. Store on the counted judge: gold 583 -> 588 (and still climbing while the drain works the remaining 531
never-judged rows of the pool), with the per-row sabotage control marking them `verified`.

**Choice recorded rather than asked.** The board was rendered with `tools/status.py --no-build` because
`build/whole188.py` had *just* compiled all 21,280 units at both widths on this exact tree, and re-running a full
build beside the judge batch produces timeouts that land as NO_ANSWER and can cost gold. The board's own
provenance line says so, and the fresh compile numbers are quoted in the commit message.

**Group status.** Two fixes on `memory` now (pass 211 float image global, pass 212 float store value), each adding
fewer than 20 gold so far - if the next measurement still leaves this group under 20 gold from the second fix, the
wall rule fires and `memory` goes into `notes/WALL.md` with its evidence. The remaining shape is measured: 42
coverage / 9 fidelity rows, 22 of the coverage rows have no callee at all, and 9 depend on callees that are not
gold yet (Phase 1 territory).
