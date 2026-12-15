
## Correction to my own instrument (the same mistake, caught)

`build/post188.py` reported "x64 failures: 0" for the whole tree. It read `res['per_arch']`, a key
`tools/status.py:full_build` does not return - the real shape is
`{arch: {'ok','fail','unmeasured','ptrw','failures':[(rel,msg)]}}`. The board disagreed (x64 errors 2), so the
number was re-measured with the right key (`build/whole188.py`) and there really were **two** failures, at both
widths, neither in this batch:

```
free/App_InitScene_10010d20.c        too few arguments to function call, expected 7, have 3
free/JkJobChangeKind_dtor_1024c980.c 'JkJobChangeKind_base_dtor_1024c9a0.h' file not found
```

Both are callee drift left by an earlier batch (a callee re-rendered later declared more parameters than the
caller was gated against; a callee was renamed and its old header name was still included). Re-rendered through
the same gate; the tree now compiles **21,280 ok / 0 fail / 0 unmeasured / 0 pointer-width at x64 and at x86**.
Lesson restated because it keeps costing runs: a counter whose key I did not read in the source is not a
measurement.

## What the x86 lane says about this family (so far)

`build/x86lane188.py` judges the 678 rows on the 32-bit judge into its own store
(`build/judge/verdicts_x86.json`) so it never mixes with the queue's x64 store, re-asks a row alone when the
prover gave a no-answer reason, and runs the **sabotage control on that same judge** before it marks a row
trusted (`poison_x86`, because `judge_native.poison_control` re-runs the x64 prover and this goal counts the
32-bit one).

Of the rows judged so far the pattern is consistent: esp is no longer the complaint, and the rows sit on
`fault` or `call count`. So this rule is a real step that no row in the family can skip, but it is **not yet a
gold producer in this group** - the next rule is the guest-call record.

## The call record, priced, with the honest caveat

`COWDIFF CALLS 10152800 state 48: A made 1, B made 0` - side A logs the tail call because
`tools/cow/ghidra/lift_proof.py` asks `judge2.stub_list(...)` for the row and the instrumented copy routes that
call through `cow_stub_call(g, target, real)` (`tools/cow/cowdiff.c`), which logs the target and the four words
above esp before it lets the runtime's `rt_set_call_stub` seam answer it. Side B's named call is a host C call
and logs nothing.

I tried the seam by hand once (temporary patch to the generated unit + shim, both restored afterwards:
`build/seam_exp188.py`) and the row went from `fail / call count, blocks 3/3` to `fail / fault, blocks 0/3` -
so routing the call through `cow_stub_call` is not sufficient by itself: the callee then runs under the seam's
answer instead of our unit, and the esp and return bookkeeping has to move with it. Recorded rather than
half-shipped. This group gets one more rule attempt; if it adds fewer than 20 gold it goes to `notes/WALL.md`
with this evidence and the next group (`pnx_frame x fault`, 2,009 units) takes the pass.

## Also noted while reading the queue

The queue's batches now report `error` rows shaped `LNK2019: unresolved external symbol
XiZone_FindSubArea_wrapper` (`XiZone_wraps_InitArea_10186d30.obj`). That is a `_wrapper` symbol a unit calls but
nothing defines - a separate named class (not this group), and the queue already re-asks collateral rows singly
so it cannot hide verdicts.
