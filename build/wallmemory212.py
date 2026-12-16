r"""PASS 212: wall the `memory` first-mismatch group (the wall rule fired).

Two consecutive fixes on this group, each adding fewer than 20 gold: pass 211 (float IMAGE-GLOBAL width, 1,171
units released) added 5 gold from its pool, and pass 212 (float STORE VALUE through a pointer, 617 units released)
added 6. Both rules stay shipped because each removed a proven infidelity and neither moved a gold render, but
under this goal a rule is not progress by itself, so the group goes to notes/WALL.md with its evidence and the
next group is taken.

Written as a script so the append is atomic and the text is reproducible.
"""
import io
import os

ROOT = os.path.dirname(os.path.dirname(os.path.abspath(__file__)))
WALL = os.path.join(ROOT, 'notes', 'WALL.md')

SECTION = """
---

## GROUP: `memory` as the first mismatch (all kinds) - WALLED at pass 212 (2026-12-16)

**Group.** Phase 3 step 1 (`build/groups210.py` -> `notes/GROUPS.csv`, which shares `tools/status.py`'s kind
definitions and `build.py:units()` instead of inventing its own): 61 failed rows whose first mismatch is `memory`.
By kind: `leaf` 17, `calls` 14, `pnx_frame|calls` 7, `pnx_frame|x87` 7, `x87` 5, `raw|pnx_frame` 5.
`build/mem211.py` recorded the shape that decides what can reach a row: 61/61 have a unit, 31 make no call at all
(so no callee can be blamed), 13 have `clean = 0` (side B never completes - a fidelity gap) and 42 complete but do
not go everywhere (a coverage gap).

**Fix 1 - pass 211, the narrow IMAGE global float width (shipped, kept).** `XI_GLOBAL(type, addr)` is
`*(volatile type *)(XI_BASE + addr)` (`src/native/include/xi_native.h`), so the type argument IS the access, and
`deref()`'s `COW_IMG` branch always said `uint32_t`. The vendor's own text is the evidence:

    vendor  wrf32(COW_IMG(0x10351704u), (float)d1);      ours  XI_GLOBAL(uint32_t, 0x10351704u) = (float)d1;

so the guest stored the four bits of a float and we stored C's conversion of that float to an integer - a 0.7f
volume became 0. Reads were equally wrong (`(double)(XI_GLOBAL(uint32_t, a))` reinterprets the bit pattern: 1.0f
becomes 1065353216). Census: `rdf32` 10,547 accesses in 1,142 rows, `wrf32` 357 in 63, `rdf64` 704 in 134. Rule
`FLOAT_GLOBAL_OPS211` = {rdf32/wrf32 -> float, rdf64/wrf64 -> double}; `rdf80/wrf80` deliberately left to the
existing 80-bit machinery (`_F80_LOAD` at :822, the loaders map at :5061). Seven arms PASS (294/300 rows changed,
all naming float/double, known answer `10036050` uint32_t OFF vs float ON, 150 outside and 140 gold rows unmoved,
compile 296 ok / 4 withdrawn at both widths). 1,171 units released. **Gold added from its pool: 5**
(`10002db0, 10002dd0, 10002df0, 10002e10, 1000add0`, each `verified=True`).

**Fix 2 - pass 212, the float STORE VALUE through a pointer (shipped, kept).** The row that showed it is
`0x1001d000` (1,562 B) with **blocks 25/25 - complete coverage** and clean=79, i.e. a pure value disagreement:

    vendor  wrf32(arg2, (float)d4);   ours  xi_stf32(XI_PTR(unsigned char *, arg2) + (0), (uint32_t)((float)d4));

but `xi_native.h:191` is `static inline void xi_stf32(unsigned char *p, float v) { memcpy(p, &v, sizeof v); }` -
the parameter is a float, so C truncated the guest's float to an integer and back before the memcpy. Invisible to
the compiler at both widths (a `uint32_t` converts to `float` silently), which is why the judge and not the build
is the check. Cause was one line: inside `wr_sub`, `cast = {1:'uint8_t',2:'uint16_t',4:'uint32_t',8:'uint64_t'}[width]`
is an **integer-only table keyed by byte width**, and the `PTR:` branch returns with it before the float-shape
branch can apply. Rule `FLOAT_STORE_VALUE_TYPES212` = {wrf32 -> float, wrf64/wrf80 -> double}; 619 installed units
were affected, 0 of them gold. Seven arms PASS (246/250 changed, 239 fixed their float store value, known answer
`1001d000`, 150 outside and 140 gold rows unmoved, compile 246 ok / 4 withdrawn). 617 units released.
**Gold added from its pool: 6** - and they are `1001d000, 1001d050, 100235c0, 10023620, 10032fe0`, the exact rows
this group was chosen from, which is the strongest signal the diagnosis was right.

**Why it is walled rather than continued.** Two consecutive fixes on one group, +5 and +6 gold, each under the 20
bar. The group still has 526 of its released rows never judged on the counted judge, but those are being judged
now by the standing drain - that is queue throughput, not a rule, and the wall rule exists to stop a third
rule-from-a-single-row on the same label.

**What is actually left in this group, measured (`build/memrest211.py`).** Of the rows neither rule reached: 42
coverage and 9 fidelity; 22 coverage rows make no call at all (a pure body problem, and their first divergence is
not a call), 9 depend on callees that are not judged gold yet (Phase 1's reference stubs are the instrument for
those, not a station rule), 6 have ALL callees gold (the goal's own signature that the call itself is wrong), 5
have some gold callees.

**Reopen this group when** one of these is true:
1. `PNX_REF_STUBS` defaults ON. Its gate is one row, `101cc4c0`, gold with the real callee body and faulting at
   state 17 under the reference stub (`build/refstubexp208.py` runs the A/B). Until then the 9 stub-dependent rows
   and the whole `makes calls` lens (8,587 units, 7.3%) cannot be attributed body by body.
2. the per-site store/value log exists (the vendor ask still open), so a `memory` mismatch names the instruction
   that produced the word instead of only the state index - both walled float rules were found by reading the two
   texts of one row, and that does not scale to 40.
3. the frame-word decision lands (the 22 + 9 `arg_0xN has no pushed word behind it` rows) or the guest-plumbing
   contract lands (`vendor helper call (not modelled)`, 28 census rows) - several rows here are held by those two,
   and they are decisions about the model, not rules in `tools/nativeize.py`.

**Do not** ship a third value-shaping rule for a single `memory` row. Both float rules were correct and each
returned 5-6 gold; the labels in this group hide at least three different mechanisms (fidelity, coverage,
callee-dependency) and they must be split before another attempt.
"""

text = io.open(WALL, encoding='utf-8', errors='replace').read()
if 'GROUP: `memory` as the first mismatch' in text:
    print('already walled')
else:
    if not text.endswith('\n'):
        text += '\n'
    io.open(WALL, 'w', encoding='utf-8', newline='').write(text + SECTION)
    print('appended the memory group to notes/WALL.md (%d -> %d chars)' % (len(text), len(text) + len(SECTION)))
