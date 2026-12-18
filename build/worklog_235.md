## Pass 235 - a verdict is only as current as what the row LINKED (callee stamp, `cfp`)

**Board:** see README, written by tools/status.py at this commit. Counted 32-bit judge at the time of writing:
**1,290 gold of 4,929 judged**, 12 workers draining `noanswer,stale,pool195.json`. The gold movement since pass
234's record (1,130) is the drain on the pool this pass opened, plus the no-answer re-asks; the rule below is
credited with re-asking 552 rows that no pool would have selected before it.

### The hole

`verdict_fingerprint_220` (pass 220) hashes the row's **own** unit `.c`, its own header, the generated shim and
the stub arm. That is exactly right for a leaf and exactly wrong for a caller. When a release re-renders a
**callee** - pass 231 moved 2,228 units - every caller of it keeps a fingerprint that still matches the bytes on
disk, so `XPOOL=stale` walks past the row, even though the exe that produced that verdict contained *different
code*. It is the same lie the fingerprint was built to catch, on the other side of the call.

Measured before touching anything (`build/cfp235.py`, which uses only data the store already had: each row's
booking `ts` against each unit/header's mtime): **395 judged rows** were proved against a callee file written
after they were booked, and only **5 of them are gold**. So the fix is cheap in headline risk and releases ~390
frozen rows.

### The rule

`tools/judge_native.py` gains `callee_fingerprint_235(entry)` and `callees_of_235(entry)`; `build/queue32.py`
books `cfp` beside `fp` and its `stale` selector asks a row when `fp` moved **or** `linked_is_current(e, v)` says
the linked code moved. Switches: `PNX_CALLEEFINGERPRINT235` (default on), `PNX_NATIVE_INDEX_SECS235` (10).

The stamp is deliberately **separate** from `verdict_fingerprint_220`: folding callee bytes into that function
would have invalidated all 4,905 stored fingerprints at once and conflated two different facts (my unit moved /
someone I call moved). A separate field lets the queue order them and the board state them apart.

**The stamp follows the stub arm, because that is what the link contains.** When a callee is stubbed, the stub
calls the *vendor original*, so the callee's own native `.c` is not in this row's exe at all - only its header
(which generated the stub signature) and its shim (which generated the stub body) are. Hashing the unit anyway
would re-ask every caller each time a file that row never linked was edited. Unstubbed: unit + header + shim.
Anything unreadable fails closed to a re-ask.

**A row booked before the stamp is judged on evidence, not on the missing field.** The first wiring re-asked
**4,659 of 4,854** judged rows including **1,214 gold** purely because `cfp` was absent - it churned the very
headline the pass exists to make trustworthy. Now: a row **with** a stored `cfp` is compared to the stamp (exact);
a row **without** one is asked the real question with the data that exists - did any file it links change after it
was booked - using `callees_of_235`, the stamp's own scan (not a second implementation that can drift). Result:
**552 rows re-asked, 11 of them gold**.

### What the profile, not my reasoning, fixed

`build/profile_cfp235.py` is the reason this pass did not ship a 6-minute queue:

```
60    7.098 callee_fingerprint_235
60    6.432   native_files_for            <-- 90% of the time
21240  6.402     os.walk(NATIVE)
```

`native_files_for` is the shipping judge's helper, and to guard against a stale index it recomputes
`sum(len(f) for _d,_dd,f in os.walk(NATIVE))` **on every call** - a full walk of 21,280 files per row. So the
*existing* `stale` pool was already paying ~0.1 s per judged row (~7 minutes for 4,905) before my stamp added
anything; that is why the first gate timed out with **no output at all**. Fix: bound the re-count to once per
`PNX_NATIVE_INDEX_SECS235` (default 10 s), keeping the guard's intent - a regeneration inside a process is still
noticed. My gate **tests that intent both ways**: create a file (window closed -> noticed), delete it (window
closed -> noticed), and with the window open the cached index must serve the deleted path (proving it is cached,
not re-walking). Before that I had also cached the row's texts and the per-file digests, which alone got the stamp
to 0.09 s/row; the walk was the real cost. `callees_of_235` cross-checks its cached file list against the
shipping `native_files_for` on first use per entry and falls back to it on disagreement.

Final cost: **0.0026 s/row warm**, selection of 4,905 rows in 13 s.

### Controls that caught me, and the one property that matters most

The detection test rewrites a **real callee file** and requires the caller's stamp to move, then restores it and
requires the stamp to come back:

```
touching callee 10001c80 of 100013c0: 48182e3be3ca3153 -> 501a0f4e96ceac67, restored 48182e3be3ca3153
```

The victim is chosen from the row's **own** callee list - touching an unrelated file cannot move the stamp and
would have failed the assert on a rule that works (my first draft picked `sorted(disk)[0]`, an unrelated file).
Other arms: the queue's `stale` pool leads with the rows the probe **proved** have a moved callee; `PNX_CALLEE…=0`
drops 293 of the 552 rows (an arm that can say NO, without which a mis-wired test looks like a pass); no row with
both stamps current is re-asked; and the 94 proven-moved rows the queue did **not** select are individually
explained (each was re-asked after the probe ran, so its verdict is now newer than the code it links) with
**0 unexplained**.

### Instruments added (build/, committed)

`cfp235.py` (the population measurement), `profile_cfp235.py` (the cost), `diff_callees235.py` (probe-vs-queue
disagreement on one row), `gate_cfp235.py`, `patch_cfp235.py`, `patch_cfpcache235.py`, `patch_cfpdigest235.py`,
`patch_cfpwalk235.py`, `patch_index235.py`, `patch_calleesof235.py`, `patch_cfevidence235.py`.

### Next

- Let the 552 re-asks drain; the board's 'gold rows re-proved against the bytes on disk' row now has meaning for
  rows booked with a `cfp`.
- Composition check is due (last run pass 230): the callee scan built here is exactly what it needs to link real
  callees.
- Then the machine-register / callee-output lane the walled `pnx_frame` rows are waiting on.
