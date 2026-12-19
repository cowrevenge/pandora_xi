# Pass 248 (opened) - the largest un-walled cell is ONE mechanism: an out-of-region word whose page is committed on one side and gone on the other

**Group taken:** Phase 3, `leaf x out-of-region write` - 209 not-gold rows, smallest 100af2c0 (889 B). Chosen
from `build/census248.py` against `notes/WALL.md`: the two bigger cells (frame x fault 1,361, calls x fault
1,277) and the eax and memory cells are all behind a wall, so per the wall rule they need a reopening
condition rather than another attempt.

**This is a measurement pass so far - no rule shipped.** What it established, read off the authority rather
than inferred:

## The cell has one signature, not 209 problems

`build/j248.log` (three smallest rows, unmasked harness lines, one row per `judge_x86` call on a private tag):

    100af2c0  10 mismatches, first at state 112   @063d674c deadc0de/00000000  x0 other  store=missing A:0 B:0  reg=-  esp equal  blocks=12/12 clean=620
    100f0570   1 mismatch,  first at state 71     @08015114 deadc0de/00000000  x0 other  store=missing A:0 B:0  reg=-  esp equal  blocks=11/11 clean=1299
    10016560   9 mismatches, first at state 114   @0bb141d0 deadc0de/00000000  x0 other  store=missing A:0 B:0  reg=-  esp equal  blocks=8/8  clean=1054

Identical shape every time: the compared word is the marker `0xDEADC0DE` on side A and `00000000` on side B,
`store=missing` on BOTH sides, esp equal, blocks fully covered, and the failure on a minority of states
(620-1,299 of 2,000 clean).

## Why that is a world difference and not a code difference

`tools/cow/cowdiff.c:1191 oorv_read()` records, per side, the words that side wrote OUTSIDE the tracked
regions, and reads each one back at the end:

    uint32_t v = 0xDEADC0DEu;
    if (gwin_is_committed(g_oorv[side][i].a)) memcpy(&v, GUEST_PTR(g_oorv[side][i].a), 4);

So `deadc0de` is not a value anybody stored - it is what an out-of-region word reads as when ITS PAGE IS GONE
(the comment above it says exactly that: 'a word whose page is gone (the write faulted, or the block was
released again) reads as a marker both sides share'). Side A's page is gone at the end of the run; side B's
page is still committed and holds zero. Neither side wrote the word inside the tracked store (`store=missing`),
so this is about MEMORY LIFETIME - which side released the block - not about the arithmetic our unit does.

## The discriminator, and one instrument of mine that was inert

I wired `PNX_X86_SELF` into `tools/judge_native.py` to run the harness against itself, then found it was
DECORATION: `lift_proof` has no `--self` argument (only `--selftest`) - `run_chunk` takes `self_check` as a
PARAMETER and appends `--self` to the chunk exe's own argv (`lift_proof.py:901`). The revert is clean
(`git diff` empty, the pass-247 rule and `PNX_X86_TAG` still present). The discrimination was already being
done FOR us by the prover's own `self_control()` (`lift_proof.py:1128-1153`), which re-runs every failing row
original-against-original and re-files a row `noisy` only when the failure reproduces with a REAL_MISMATCH why
- and `out-of-region write` IS in REAL_MISMATCH. All three rows printed `0 are harness noise`, i.e. the
failure did NOT reproduce with side B = side A, which is what attributes it to side B's world rather than to
the harness failing to repeat itself.

## Named next step (no permission needed, and no rule to write until it is answered)

Find which side releases the page and which shim owns that release. The addresses (0x063d674c, 0x08015114,
0x0bb141d0) are all high guest addresses - heap/arena, not image - and the region class prints `other`, the
same unclassified bucket that mislabelled the repair-heap store in the sibling project. Two candidate owners,
both read-only questions first: the k32 heap shim (HeapAlloc/HeapFree, `g_next_heap` is one of the three
world-reset states named in ask S) and the guest window commit path (`gwin_is_committed`). If the release
lives in a file inside the fifteen `JUDGE_FILES`, this becomes a priced ASK with a carry, not a station rule -
and I have the row count (209) and the byte total to price it with.

## Board after this pass

Native 100.0 per cent; judged gold on the counted 32-bit judge 3,191 of 10,769 (pass rate 29.6 per cent),
3,128 control-trusted; x64 errors 0, x86 errors 0, pointer-width 0, DLL LINKED. The pass-247 rule continues to
pay through the drain: `nocompile` 535 -> 496 and `compile:C2198` 361 -> 137 in the store while this pass ran.
