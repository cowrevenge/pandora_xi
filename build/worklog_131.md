## Pass 131 - the poison control cross-talks in a multi-row chunk (proven, and a standing rule)

### Reproduced twice, on the same four rows

`1000d620`, `100552f0`, `10124010`, `10200aa0` lost `verified` during a 16-row queue batch (board judged gold
4,852 -> 4,848), with **identical** `tier`, `blocks` and `clean`. Grading them with `JNCHUNK=1` returned all four
to `verified=True` in one run each; certified gold is back to 4,861.

### Why

`poison_control()` backs up the chunk's shims, writes a poisoned version of **every** shim in it, re-assembles
once, and asks "did gold become fail?". For a chunk of one row that is exactly the right question. In a chunk of
sixteen it is the wrong question for any row whose verdict does not depend on its **neighbours'** shims: all
sixteen are poisoned at once, that row still matches, the control concludes *still gold after sabotage*, and the
row loses its certification - though nothing about the row changed.

Two details make this safe rather than dangerous: the failure is **conservative** (an uncertified gold is not
counted by the board, so a wrong number never becomes a published number), and it is **reversible** (re-grade the
row alone). What it cost me twice was a false suspicion of my own pass-126 rule - which the rule's own switch
cleared in one run the first time (`lc+0` both ways), and which the reproduction on the same four rows in batch
mode confirmed the second.

### Standing rules from this

- **Never re-judge a certified gold row inside a multi-row chunk.** Gold-bearing rows are graded `JNCHUNK=1`.
- **Serialise anything that touches the prover's chunk directory** (`build/lift_pnx`, tag `pnx`): the queue and a
  single-row experiment must not overlap, or the cached chunk and the control both lie.
- When a verdict wobbles after your own change, **use the change's switch before suspecting the change**.

### The real fix, for the next pass that touches the judge

Poison **one shim at a time** and restore the others before re-running, so the control asks its question about the
row under test even in a chunk of sixteen. That also lets the queue stop avoiding re-grades of gold rows.

### State banked

Passes 125-131 committed and pushed. Board: native **20,747 / 21,505 (96.5%)**, judged gold **4,852 (22.6%)**,
x64 errors **0**, pointer-width **0**, x86 errors **0**, DLL **linked (21,965 objects)**, all measured by a full
build of the 20,925 units on disk. Store: 12,205 rows judged, 4,880 gold / 4,861 certified. Open native levers,
in order of evidence: shim-hoisting for `rt_call_indirect` (20 rows, pass 130), `rt_cpuid` (27), esp (58, needs
the esp-as-a-value redesign), indirect-bridge targets (34), arity (31), no-`cow_fn` body (16), `[sp0]` writes (13).
