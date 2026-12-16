# Pass 208 - finish pass 207 (0 errors) and make the board tell the truth

Two blocking items from the goal, both closed, and one of them caught me introducing the exact failure the goal
is trying to prevent.

## 1. The last x64/x86 error is gone

`build/whole188.py`: **x64 ok 21,280 fail 0, x86 ok 21,280 fail 0**, unmeasured 0, pointer-width 0.

The failure was `free/D3DX_png_read_row_102ef619.c`, recorded since pass 202: a station-REFUSED row that still
supplied 23 arguments to `D3DX_png_read_start_row`, whose header declares 24. Because the row cannot be
re-rendered, the release could never refresh it, and the goal now forbids pushing a tree with compile errors.

I asked the files before choosing, and the answer decided it: **none** of `102ef619`, its callee, or its one
caller has a verdict in either store, so no gold was at stake either way; and the unit has a caller
(`102efa3a D3DX_png_read_image`), so dropping it would have lost a conversion *and* pushed that caller back to a
raw call - the thing Phase 2 is trying to remove. So I kept every unit and **froze what the frozen row depends
on**, the mechanism pass 207 had already needed for `10011a00`.

That had to be computed rather than guessed, because freezing is transitive: freezing `102f7e44` fixed
`102ef619` and immediately made `102f7e44` fail against *its* callee
(`D3DX_png_init_read_transformations`, supplies 22, header declares 23) - a frozen row's HEAD text becomes
load-bearing. `build/freeclose208.py` walks it: the text that must compile is the text **on disk**, the test is
the one clang asks (`supplied < declared`, so a body-only difference is never a reason to freeze), and freezing
means restoring the files **and** the registry record from the newest commit whose published header declared the
arity the caller needs. One further edge closed it.

**What is given up, in the open:** nine rows are pinned to older commits and therefore do not carry the
pass-202/203/206/207 improvements on their own text (`100731b0, 10073430, 10118260, 10125360, 10129d90,
1015ef60, 1015fa00, 102f1b36, 102f7e44`). None has a verdict, so judged gold is untouched, and all of them are
recorded in `notes/BLOCKED.csv` (14 rows) naming the station refusal that forces them. The reopen condition for
the whole chain is the same lane that holds several of the biggest cells: the frame-word / machine-register
decision.

## 2. The status board was printing an eleven-pass-old number

`tools/status.py` still read `build/board185.json`, a snapshot written at **pass 185**, and printed its raw-call
sites (16,515), raw-call units, fixed-offset sites and the whole pass-rate-by-kind block as if they were current
- after pass 206 converted 260 units off raw calls and pass 207 re-rendered 1,627. The goal's board rule is
explicit: recount everything, and show NOT MEASURED rather than the old value.

Now `_sidecar()` is a fresh walk of the unit texts on disk plus the two verdict stores, memoised per process,
returning None on failure so the board prints NOT MEASURED. It reports **12,007 raw-address sites in 5,219
units, 3,169 distinct targets**, and a pass-rate-by-kind block that names the store it used (1,715 rows judged
on the 32-bit judge): leaf 6,020 units / 406 gold / 83.0%, makes calls 8,584 / 73 / 7.9%, raw 5,219 / 0 / 0.0%,
pnx_frame 9,962 / 2 / 0.3%, x87 1,790 / 18 / 9.3%. A 'Measured at commit …, <time>' line states that everything
was recounted this run, and 'Last pass' names the pass number and the commit the record was written at.

Three defects came from my own fix, which is the reason each is written here:

1. **`leaf` printed 0 units.** Every unit `#include`s its own header under the same `<name>_<entry>.h` shape I
   used to detect calls, so nothing could be a leaf. The test now excludes the row's own entry - which is what
   'a leaf calls no other unit' means anyway.
2. **'8,170 distinct targets'** was the sum of each unit's distinct set. Distinct means one global set: 3,169.
3. **The walled-group counter went the wrong way first.** My 'improvement' counted only headings containing
   `GROUP` and printed 1 where `notes/WALL.md` holds 2 - the tail-call group's heading doesn't use that word.
   I had introduced the same wrong-number failure the section exists to prevent, so the definition is now
   written next to the code (every level-2 heading is a group) and the board names the file it counted.
4. Small but real: the provenance line I 'added' lived in the **first** patch script, which aborted, so it was
   never in the file - a reminder that a hunk in a script that failed to apply is not a change. It also then
   crashed because I passed a commit sha to `n()`, which calls `int()`.

## Standing practice this pass re-earned

- When a restore is the fix, print the property you restored. My first two 'restores' were silent no-ops
  because I had committed the widened headers, so `git checkout HEAD -- x` restored the bad state; the closure
  now prints the arity each frozen row declares.
- Do not commit a release as final while a repair is still open (same cause as above).
- The compiler outranks my instrument: when clang saw an under-supplied call and my closure said 'no edges', the
  instrument was reading a registry record instead of the file on disk.

## Next

Drain restarted on the never-judged pool. `eax` has had one fix (+1 gold), so it gets one more before the wall
rule sends it to `notes/WALL.md`; the other unclaimed cells are memory (56), out-of-region write (24), call
count (22) and st0 (18).
