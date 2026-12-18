## Pass 238 - make the machine tier's gold REAL: the sabotage was being erased, and 887 rows were frozen as "judged"

Group taken: the machine tier (270 rows, installed in pass 237). The goal number is judged gold on the
32-bit judge WITH the sabotage control, and this tier's gold had neither.

### What was measured before any rule
- `build/machine_hist238.py` (registry rows keyed by entry, `kind=machine` is the only marker; the
  assert that the tier is exactly 270 rows is what caught my first version reading zero rows):
  270 rows, tiers `error 59 / nocompile 49 / fail 106 / gold 37 / silver 8 / weak 7 / timeout 3 / hang 1`.
  First reasons: `queue_missing 44`, `fault 41`, `compile_blocked 29`, `eax 19`, `compile:C1083 12`,
  `edx 12`, `call count 12`, `no_adapter 9`, `compile_error 8`. So **103 of 270 never had side A and
  side B compared at all**, and the biggest bucket was one of our own names.
- `build/machine_static238.py` grouped those rows by the artifacts the prover uses (unit, header, shim,
  the shim's `cow_adapter_<entry>`, the headers it `#include`s): every bucket is dominated by
  **no shim file**. `build/machine_cause238.py` then ruled out the alternative: the vendor lift exists
  for all of them (0 rows without an original), so this is not a "no vendor lift" lane.
- `build/machine_fp238.py`: 94 of the 103 already have a **moved verdict fingerprint**, so the stale
  pool can see them - the verdicts are stale, not the units.
- `build/machine_ask238.py` re-judged 6 of them in a private scratch: **3 reached a real verdict, one
  GOLD** (`100d8520` blocks=360/360), 2 fail with full block coverage. They were never unjudgeable.

### RULE 1 - `queue_missing` is not a verdict (build/queue32.py, `patch_qm238.py`)
`queue_missing` is booked by queue32 itself when the judge returns NO RECORD for a row, but the
re-ask predicate only allows reasons in `NO_ANSWER`, which was **copied from the prover** - and the
prover can never say `queue_missing`. So those rows were counted as judged forever and no pool would
ever ask them again: **887 rows repo-wide**, 44 of them in the machine tier. The invariant with the
prover is now a SUBSET test (every reason the prover calls "did not answer" must be askable here, and
this file may add its own names for the same idea). Everything stays behind pass 234's
`PNX_DRAIN_NOANSWER`. Gate known answers: `queue_missing` askable, a `fail` row still not, switch off
returns the empty set. RESULT after the drain picked them up: machine `error` 59 -> 8,
`queue_missing` 44 -> 3, machine **gold 37 -> 47**.

### RULE 2 - the machine shim must not erase the sabotage (tools/judge_native.py + queue32.py, `patch_machinepoison238.py`)
- `build/machine_control238.py` asked the SHIPPING control (`queue32.poison_x86`, the same function the
  drain uses to set `verified`), one row at a time. My first version called `JN.poison_x86`, which does
  not exist - the same lesson as pass 221: ask the authority, not a guess.
- Measured: **12 of 12 machine gold rows stayed GOLD under the scribble** - so the control could not
  fail a machine row at all. `build/machine_poison_where238.py` proved the scribble is placed
  correctly (brace depth 1, inside `cow_adapter_<entry>`'s body, immediately before the forwarding
  call), so it was not a bad regex.
- CAUSE was my own pass-237b rule: for a `kind='machine'` row `assemble()` re-synthesises the shim on
  EVERY run (needed to beat the stale shim the station left behind for the 93 replaced units).
  `poison_x86` writes its poisoned shim and then calls `assemble()`, which regenerated the file and
  DELETED THE SCRIBBLE before the poisoned run. A control the code under test can undo is not a control.
- FIX: `assemble()` leaves an existing shim alone while `PNX_POISON_INFLIGHT=1`, and `poison_x86` sets
  that marker around its poisoned assemble+judge and clears it before the finally-block assemble that
  restores clean copies. `PNX_MACHINE_POISON238=0` restores the old behaviour word for word. Known
  answers: (1) a file written while in flight survives `assemble()`; (2) with no control in flight the
  shim is still re-synthesised (the stale-shim defence is intact); (3) the switch restores the
  unconditional write - which needed a FRESH module, because these constants are read at import (my
  instrument's bug, not the rule's); (4) `poison_x86` sets the marker before `assemble()` and clears it.
- ACCEPTANCE: **40 of 40 machine gold rows now flip to fail under the scribble**, 16 newly certified.

### Choice written down (never ask and wait)
`--book` on the certification instrument wrote the counted store from a snapshot loaded at the start of
an 8-minute run while the drain was still alive: 9 rows the drain had booked disappeared, one of them
GOLD - and because their bytes had not moved, the fingerprint rule would have protected those bad
verdicts forever. `build/repair238.py` restored the store from `.pre238` (taken immediately before the
write, so it holds every drain verdict) and re-applied only my 16 certifications on top: store back to
8,563 rows, gold 2,016, `changed rows that were gold and no longer are: []`. The booking path now
RE-READS the store at write time and asserts it did not shrink. Standing rule re-earned: stop the drain
before anything but the drain writes the counted store.

### Board / numbers
Counted 32-bit judge: **2,016 gold of 8,563 judged** at this commit (session start 951 / 3,312), 2,002
rows still held as a no-answer now have a re-ask lane. Machine tier: 47 gold / 9 silver / 13 weak of
270. Native 99.8%, x64 0 errors, x86 0 errors, DLL LINKED, `notes/WALL.md` 5 groups, judge id
1650084a7206 untouched (both rules live in `tools/` and `build/`, no hashed file moved). Drain running
on `repair238.json,noanswer,machine237.json,stale,pool195.json`.

### Named next
- Machine tier residual machinery: `compile_blocked 28` (a sibling in the chunk fails - the row is
  innocent, so it needs the single-row retry to name the blamed file), `compile:C1083 11` (a missing
  header at prover compile time - `machine_reasons238.py` prints the prover log for one such row), and
  `no_adapter 9`.
- Re-judge the other machine gold rows (47 minus the 40 asked) so the whole tier is certified, and
  re-certify after any release that touches a machine unit.
- Seam-stub reopen still owed: 10043e40, 1005e300, 1011d970 before `PNX_STUB_SEAM222` goes on.
