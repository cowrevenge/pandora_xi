# Priced asks (things whose owner is a judge file, not our station)

The goal says: *Never ask and wait: when a choice comes up, take the option that keeps the vendor read only and
the numbers honest, write the choice and why in the worklog, and keep going.* This file is where those asks are
**priced** and then **carried**, so they are never a blocked lane and never a guess. Nothing here is waited on.

---

## ASK A - the `out-of-region write` cell is a harness page-lifetime asymmetry (206 rows / 288,933 B)

**Cell.** `leaf | out-of-region write`, ranked by `build/cellrank248.py`: 206 rows, 288,933 B - the largest
un-walled cell that is not a `fault`/`eax`/`memory`/`frame` wall. The smallest rows share ONE raw signature:

```
@0bb141d0 deadc0de/00000000  x0 other  store=missing A:0 B:0   reg=-   esp equal   blocks fully covered
```

with `clean` a large minority of states (620-1,299 of 2,000) - i.e. the unit agrees with the original
everywhere it goes, and fails on states where a word it read is different.

**Why this is not our arithmetic (measured, not assumed).** `deadc0de` is not a value the harness stores.
Read off the read-only authority, `cowdiff.c:1191 oorv_read()`: it is what an out-of-region word reads when
**its page is gone** (`gwin_is_committed()` false). `g_oorv[side][...]` is kept PER SIDE. So on the blamed
state, side A has released that block and side B has left it committed. `store=missing` on BOTH sides says the
unit performed no store there, so this is not a write we modelled wrong - it is memory **lifetime**.

**Discriminator already run.** `build/oorvself248.py` re-ran the four smallest rows one per `judge_x86` call on
a private scratch tag: three REPRODUCE the stored reason, none is gold. The harness's own `--self` substitution
(`g_side_b = g_side_a`, `lift_proof.py` `self_control()`) does not clear it, and `out-of-region write` is in
`REAL_MISMATCH`, so `'0 are harness noise'` means: it did not reproduce when side B became side A - the
disagreement is in side B's world, not in the comparison.

**Who owns it (this is the reason it is an ask and not a rule).** I first looked for the owner in OUR side of
the seam, because that is where a rule would live:

```
Select-String runtime\*.c -Pattern 'g_next_heap|HeapAlloc|gwin_|commit|VirtualAlloc'   -> 0 hits
```

`runtime/pnx_gcall_judge.c`, `pnx_mach_judge.c`, `pnx_gcall.c` and `xi_image.c` - the files the 32-bit judge
links and that are NOT hashed - contain no heap and no page-commit code at all. The owner is in the vendor
tree instead (`.../runtime/portable/k32.c` defines the `g_next_heap` bump allocator and its `HeapFree`, and
`.../runtime/portable/gwin.c` owns `gwin_is_committed` / the commit path that `oorv_read` consults), and those
two files are inside the 15 `JUDGE_FILES` that define the judge's identity. Vendor is read only, and the goal
forbids weakening a check.

**So the ask, priced.** A symmetric page lifetime for the two sides: either the release side A performs is also
performed on side B at the same point, or neither side un-commits. Both options keep the out-of-region check
itself intact (it still fires for addresses outside every owned region) and change only when a page stops being
readable. Exposure if landed: the 206 rows above, plus whatever `out-of-region write` hides as a second
mismatch behind a `fault` (today `fault` is walled, so the honest number is 206 / 288,933 B and not more).

**Choice taken, and why (no waiting).** I do NOT ship a station rule for this cell, because a station rule can
only change the UNIT, and the evidence says the unit is not what differs - inventing one would be dressing a
harness asymmetry as our defect and would put 21,505 units at risk for a number that would not move. I also do
not touch the vendor. Instead: the cell is recorded here with its raw line and its authority, `out-of-region
write` rows are excluded from being credited to any rule, and the loop moves to the lanes we do own. Reopen
condition: any rule that makes side B release a block it committed (a shim or station change that frees a
scratch page) must re-ask these 206 rows, and if the reason disappears on its own, this ask is closed.
