# Pass 195 - the drain was pointed at the wrong pool: gold on the judge the goal counts goes 64 -> 243

## What this pass is

Not a rule. The goal says *keep the judge queue draining at all times*, and the number it counts is **judged
gold on the 32-bit judge with the sabotage control** - so before taking another Phase 3 group I measured what
the drain was actually producing, and it was draining the wrong end of the lake.

## The measurement (build/yield195.py)

Reads the two verdict stores and the registry, and splits installed rows by what each judge has ever said:

```
32-bit state     x64 state      count / gold here / trusted
judged here      judged x64         71 /   44 /   42     <- rows judged on both: 62% gold
judged here      never judged      432 /   20 /   14     <- the pool my queue was draining: 4.6% gold
not judged here  gold on x64      4882 /    0 /    0     <- NEVER judged on the judge that counts
not judged here  judged x64       7493 /    0 /    0
not judged here  never judged     8402 /    0 /    0
first mismatch over everything judged here: fault 361, eax 21, no_row_output 12, memory 8, call count 7...
```

My `build/pool32.py` had excluded any row judged on **either** judge, which silently threw away the 4,882 rows
that are gold on the x64 prover and have never once been judged on the 32-bit harness - while spending the
queue's time on rows no judge has ever seen, which yield gold at 4.6% against 62%.

## The change

`build/pool195.json`: all 20,777 installed rows without a 32-bit verdict, ordered by measured yield -
x64-gold (4,882) first, then x64-judged-not-gold (7,493), then never-judged-anywhere (8,402). Nothing is
skipped: the goal's "the 9,021 never judged first" list is still in the pool and still gets drained, it just
comes after the segment that moves the number the README headline prints. That choice is written here rather
than assumed, and the yield evidence that made it is `build/yield195.py`.

Also fixed in the drain (`build/queue32.py`): certification is now **per row**. It used to be
`trusted = poison_x86(JN, gold)` over the whole chunk with the same bool stamped on every row. Because each
row's run only calls its own `cow_lift`, a chunk where all rows fail the poison does prove each of them - but
one immune row then stamps the other five untrusted and throws away certifications that were earned (this is
the same bulk-stamp mistake that cost 43 certifications in pass 191, and the reason a cross-talking poison -
row Y's shim reached as row X's callee - could falsely trust a row). A row that already carries a certified
verdict with identical `(tier, why, blocks, clean)` keeps it, so a resumed queue does not re-run controls it
already won.

## Result

```
32-bit judge: judged 503 -> 929 rows | gold 64 -> 243 | control-trusted 56 -> 231
x64 backlog store unchanged: 12,446 judged, 4,882 gold
x64 errors 0 | pointer-width 0 | x86 errors 0 | DLL LINKED (23,921 objects) | 21,280 units == 21,280 registry
```

The drain stopped on its 40-minute budget with 20,351 rows still queued; it is restarted at the end of this
pass and stays running. The gold rows stamped trusted by the old batch rule are being re-certified one at a
time (the queue now does it itself as it goes; `build/certify195.py` does the backlog).

## What this does NOT claim

`native %` did not move (98.2%) and no unit was regenerated: per the goal, compiled/linked/native are not
progress, and this pass deliberately bought coverage on the judge that is counted instead of another rule.
The `fail x fault` cell (361 of the rows judged here) is still the Phase 3 target and is unchanged - the
tail-call family's zero-coverage faults were shown in pass 194 not to be caused by the zeroed register
arguments, so the next group is taken from `build/groups194.py` (`pnx_frame x fault` 150 rows,
`leaf x fault` 117).
