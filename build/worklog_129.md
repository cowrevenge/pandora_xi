## Pass 129 - a suspected regression from my own rule, disproved by the switch

### What looked wrong

Four rows that pass 125's harness fix had recovered as gold **and** certified - `1000d620`, `100552f0`,
`10124010`, `10200aa0` (four of the six) - came back from a later judge run as `gold` with **identical** `blocks`
and `clean` but `verified=False`: the poison control no longer flipped them. The board's judged gold fell
4,852 -> 4,848, because the board counts only certified gold, which is the system behaving correctly.

The suspicion had a name, and it was mine: pass 126 widened `link_closure`'s candidates to the whole registry, so
extra objects arrive in the chunk. If one of those defines something the poisoned shim also touches, scribbling
`wr32(0x10485699u, 0xDEADBEEFu)` before the call stops being visible, and the control passes for the wrong reason
- gold without a judge that can tell our code from theirs.

### The test, and what it said

Re-grade each row twice through the shipping judge, with and without the widening (`PNX_CANDIDATES=copied` puts
pass-125b's behaviour back), clearing the prover's cached chunk between runs so a verdict cannot be inherited:

```
1000d620  ON          tier=gold verified=True  blocks=2/2   clean=100  lc+0  0 of 1 still gold after sabotage
1000d620  OFF(widen)  tier=gold verified=True  blocks=2/2   clean=100  lc+0  0 of 1 still gold after sabotage
100552f0  ON          tier=gold verified=True  blocks=3/3   clean=100  lc+0  ...
10124010  ON          tier=gold verified=True  blocks=6/6   clean=100  lc+0  ...
10200aa0  ON          tier=gold verified=True  blocks=33/33 clean=100  lc+0  ...
```

**Refuted.** All four are gold and certified with the widening on and with it off, and `lc+0` says the closure
admitted nothing for them at all - the rule was never in the path that changed. Trusted is back to 4,861 and the
board's judged gold to 4,852.

### What actually did it

The **prover race** pass 127 already recorded: those rows were re-graded while the 318-row queue and a 15-row
batch were both writing `build/lift_pnx` under the same `pnx` chunk namespace, so a run read a chunk another
process had rendered. The control then compared against the wrong binary and refused to certify. The conservative
failure mode is why this was recoverable rather than a lost number: an uncertified gold is not counted, so
re-grading the row serially restores it.

Two rules to keep, from this: **serialise anything that touches the prover's chunk dir** (a single-row experiment
and the queue must not overlap), and when a verdict changes suspiciously, **use the rule's own switch before
suspecting the rule** - here it cost one run and cleared my own code.

### Queue state

12,152 rows judged (from 12,009 at the start of this window), `fail` 7,057, gold 4,880 store / 4,852 certified on
the board, `error` 71 and `nocompile` 35 still to explain. Native 20,747 of 21,505 classify-clean.
