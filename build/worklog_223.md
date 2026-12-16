## Pass 223 - the stale re-ask covers every row whose bytes moved, not only the gold ones

**Group taken:** the goal's own queue order, third clause - 'then any unit whose bytes changed'. **Rule shipped:**
`build/patch_staleall223.py` in `build/queue32.py` (the standing drain). Judged gold **631 of 2,269** on the 32-bit
judge, 621 control-trusted; the drain is running through a 1,920-row stale queue with **gold ordered first**, and
364 gold rows already carry a current fingerprint with **none lost so far**. Native 21,184 / 21,505 = 98.5%; x64 0
errors, x86 0 errors, pointer-width 0; notes/WALL.md 4 groups; notes/COMPOSITION.csv holds pass 220's 21 by-name
rows plus pass 222's 72 tail-seam rows.

### Why the queue had to grow

Pass 220 made the drain record a fingerprint and taught `XPOOL=stale` to re-ask gold rows whose bytes moved. That
protects the headline but stops short of the instruction: a row booked `fail` on bytes that no longer exist is **not
a real number either**, and re-asking it can also move it **to gold**, because the passes since those verdicts changed
what the judge compiles - pass 207 (narrow-width image globals, 1,627 units re-rendered), pass 219 (the stub now
lives in the compiled TU), pass 221 (the stub supplies what the original consumes), pass 222 (the seam stub fires).

`build/stale223.py` counted the population before shipping anything, by calling the shipping fingerprint over the
store:

```
store rows: 2269 in 159s
tiers           : {'fail': 1444, 'gold': 631, 'error': 125, 'nocompile': 18, 'weak': 4, 'noisy': 33, 'hang': 9, 'timeout': 2, 'silver': 3}
already current : 304   (rows whose recorded fingerprint matches the bytes on disk)
STALE gold      : 328   <- asked first, this is the headline being re-proved
STALE non-gold  : 1637   <- asked after; re-asking can move a row to GOLD
total XPOOL=stale queue: 1965
```

`SUSPECT: nothing is current` was the arm I wrote for the case where the fingerprint is never stored; it did not
fire, which is the evidence that pass 220's booking works and the queue will actually shrink as it drains.

### The choice, written down

The drain had been running `pool195.json` (19,125 rows that have **never** been judged on the counted judge) - the
biggest single gold lever - and switching it to the stale queue spends drain time on rows already judged. The goal
lists them in this order: *x64-gold rows never judged on 32-bit first, then never judged at all, then any unit whose
bytes changed*. The stale queue is therefore run as a **bounded window** whose job is to re-prove the headline
(328 gold rows first) and to harvest any `fail -> gold` movement from the re-renders, after which the drain goes back
to `pool195.json` for the long haul. `XPOOL=stale` stays available and cheap to restart precisely because the
fingerprint is now recorded, so this is a re-runnable station and not a one-off campaign.

**What is deliberately not done:** the queue does not *delete* verdicts whose fingerprint moved. A row is re-asked
and its verdict is overwritten with what the judge says now; that is the honest direction (a stale claim becomes a
current one, in whichever way it lands), and the board's separate `gold rows re-proved against the bytes on disk this
run` line keeps the difference visible instead of folding it into one number.

### Instruments added (committed)

`build/patch_staleall223.py` (the queue change, reversible with `--revert`, and it proves the pass-220 `fp`/`ts`
booking still survives the revert), `build/stale223.py` + `build/stale223.json` (the population, counted with the
shipping fingerprint before shipping, with the `nothing is current` suspicion arm).

### Next, in order

1. Put the drain back on `pool195.json` once the gold half of the stale queue is done, and keep it there.
2. Work the composition group (`10043e40`, `1005e300` fail `callee-saved register`; `1011d970` fail `fault`) - find
   which callee-saved register the stub path leaves unrestored and fix the generator rule, then flip
   `PNX_STUB_SEAM222=1`.
3. The CRT `wctomb` name collision (pass 221's two rows): suffix the unit name the way `PNX_NAMECOLLIDE203` does, or
   keep a reserved CRT-name list; it is a small rule with a whole family of rows behind it.
4. Phase 4: the next of the seven fully-typable classes; the object-carrier VARIABLE rule still waits on the single
   site that owns local declarations (pass 218).
5. Phase 2: `0x10152ef0` (1,129 waiting raw sites) and the pass-205 reopen condition - a release closure that reaches
   a fixed point on header changes.
