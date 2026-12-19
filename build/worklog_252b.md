

### The three rows that looked like gold lost by pass 252, attributed by the fingerprint

Counted gold went 3,249 -> 3,248 and three rows that the committed mirror called gold came back `error /
link_error`. Checked before pushing rather than assumed, because a gold fall vetoes a release:

| row | mirror verdict (booked) | now | in the pass-252 release? | own bytes changed in the commit? |
|---|---|---|---|---|
| 1000d3d0 | gold 3/3 clean 100 (00:29) | nocompile / compile_blocked (a NO_ANSWER, will be re-asked) | no | no |
| 100194e0 | gold 3/3 clean 100 (00:40) | fail / out-of-region write, 4 mismatches first at state 27, blocks 3/3 clean 1620 | no | no |
| 100252f0 | gold 20/20 clean 100 (22:24) | gold 20/20 clean 100 again | no | no |

Their stored fingerprints do NOT match the fingerprint of the bytes on disk (`build/mkmoved252.py` prints
MOVED for all three), and the pass-251 copy-back release landed at 05:21 while all three gold verdicts were
booked the previous evening between 22:24 and 00:40. The verdict fingerprint hashes the unit, its header, the
GENERATED SHIM and the stub arm, so a shim-only release legitimately invalidates them - which is exactly what
it was designed to do (pass 220). So this is the stale-claim check working, not a regression: one row was
re-proved gold, one row was a stale gold claim that is now an honest fail, and one is machinery the drain will
re-ask. No row lost gold because of pass 252, and no `fail` here was produced by this rule.

ONE OF THEM IS ALSO EVIDENCE FOR A NAMED LANE: 100194e0 is a `leaf | out-of-region write` row whose harness
line is `store=missing A:0/# B:0/#` at state 27 with blocks fully covered - the same memory-lifetime signature
pass 248 described for that cell (deadc0de means the page is gone, not that our arithmetic is wrong). It
belongs with those 206 rows, not to this pass.

Instruments: build/goldcheck252.py (compares the COMMITTED mirror to the live store and refuses to call an
unfingerprinted record a loss), build/mkmoved252.py (asks the shipping verdict_fingerprint_220, known answer
100749e0 asserted INSIDE the scan: 742 of 957 rows moved, 218 unchanged), build/linkwhy252.py (isolated
one-row prove on a private PNX_X86_TAG scratch, binds the vendor build.py so the both-arms msvc_env
AttributeError cannot masquerade as a rule failure).
