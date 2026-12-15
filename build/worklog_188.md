# Pass 188 - the tail-call entry must leave esp where the target's `ret` left it

## Group taken (Phase 3, step 1)

`build/clean_callers188.py` selects units that are not gold, call at least one installed unit **by name**, have
no raw call left, and whose every callee is judged gold. That is the population where the callee is not the
problem: 1,286 units. Ordered smallest-first, one family dominates the head of the list: the `0x101528xx`
block (245 B each, every one first-mismatch `esp`), all calling the single gold callee `0x10257880`.

## The first point where side B leaves side A (step 2)

`0x10152800`, judged alone through the 32-bit harness with the store redirected:

```
COWDIFF FAIL 10152800 10 mismatch(es), first at state 0 (esp) fault 0/0 @00000000 00000000/00000000 x0
  - store=missing A:0/00000000 B:0/00000000 reg=esp 0fbc37d4/0fbc37d0 esp=0fbc37d4/0fbc37d0
  clean=0 afault=0 asym=0 judge=2 states=2000 blocks=0/3
```

esp is the **only** mismatch, side B is exactly one word low, nothing faults, and the row never even reaches its
blocks (`blocks=0/3`). The reason is in the vendor's own adapter for the entry, which is not ours to edit:

```
Convention: 0 parameter(s), no return (tail call).
TAIL CALL: this entry ends in `jmp 0x10257880`, not `call`+`ret`, so the frame has no epilogue.
Frame, pushes and locals read back off the entry's generated body: 0 push(es) [-], ... no pops, no ret
  - ends in jmp 0x10257880.
...
/* no epilogue: the target's own `ret` returned for this entry, popping OUR CALLER's return-address
   slot. eax is whatever it left there, and esp is where it left it. */
```

In the lift that is true because the jump goes through the vendor's tail-call helper, so the **target's `ret`
pops the word our caller pushed**. Our native body turns the same jump into a plain C call and then returns
normally, so nobody pops it and the caller resumes four bytes low.

## The rule (step 3) - in our generated shim, because that is where the jump was replaced

`tools/nativeize.py`, immediately before the shim is assembled: when the vendor's own adapter declares the
tail call, records `0 push(es)`, and does not itself write `g->esp`, the shim advances the guest frame by one
word after our body returns, and a hazard records the claim. Switch `PNX_TAILESP188=0` restores today's shim
word for word.

Placement is the whole rule: the adapter is the vendor's (read only) and is only correct when the lift actually
jumped; the shim is ours, and it is the file that turned the jump into a call. This satisfies the brief's "fix
the generator rule (tools/nativeize.py or the shim generator)" and "the shim only marshals" - the adjustment is
the calling convention, not a special case for one unit.

Two guards that only look redundant, both learned by being wrong:

- the tail test is on the adapter text, and the esp test must be a **write**, not a mention. My first version
  asked `'g->esp' not in adapter`, and every adapter opens with `uint32_t sp0 = g->esp;` - a read. The rule was
  **inert on all 678 rows** and my smoke test caught it only because I printed the added lines instead of
  trusting the verdict.
- the `0 push(es)` condition: a tail entry that pushed words needs a different amount, and that is a different
  rule. 14 rows in the family have pushes and an adapter that writes esp; they are refused by design.

## Control (seven arms, gated IN PROCESS, OFF = `git show HEAD:tools/nativeize.py` as a second module)

```
rows rendered both ways             : 678
rows that GAIN the esp line         : 664
rows unchanged                      : 14   (all: pushes != 0 AND adapter writes g->esp)
UNEXPLAINED (rule disagrees with shape): 0
SHAPE violations (added != the one esp line): 0
no-drift: 297 installed non-tail rows render IDENTICALLY with the rule on
```

`build/control_tailesp188.py` asks the shipping transpile both ways, so a gain is the rule, and the refusals
are the guards saying no on real rows - the predicate arm is not hand-fed.

## Regression gate before shipping (the condition the brief sets for a generator change)

`build/tail_esp188.py`: **678** entries in the tree have this adapter shape - 306 judged fail, 372 never judged,
and **zero gold**, every one with `adapter_touches_esp=False` and `pushes=0`. There is no gold here to lose, and
the no-drift arm covers the gold that lives elsewhere.

## Result (step 4)

Measured on `10152800` through the 32-bit harness after the release:

```
tier=fail why=call count blocks=3/3 clean=105   reg=- ... esp=0fbc37d4/0fbc37d4   (was: esp 0fbc37d4/0fbc37d0, blocks 0/3)
```

The esp dispute is gone and the row's coverage went from **0/3 to 3/3** - the rule did what it claimed. The row
is not gold: the next mismatch is `call count`, and `COWDIFF CALLS` says exactly why:

```
COWDIFF CALLS 10152800 state 48: A made 1, B made 0
COWDIFF CALLS    0  A 10257880(0f8979e8 935ca7f5 0f891220 0fbc3fdc)/4  B 00000000(...)/0
```

Side A's instrumented original makes that tail call through the harness's own seam -
`{ REGS_STORE; cow_stub_call(g, 0x10257880u, f_10257880); return; }` - which **logs** the call (target and the
four words above esp) before it runs the callee. Side B calls the native function by name, which is a host C
call and logs nothing. So the named-call path is silent to the call record, and this is not a tail-specific
accident: `cow_bridge_` is itself a guest tell (`tools/build.py` GUEST_TELLS), which is why the unit cannot
carry the call the way the lift does. **That is the next group: the guest call record for a named call**, which
sits in front of `calls_by_name x call count` (120) and probably much of the calls-by-name population that
passes at 0.5%.

## Released

All 678 rows re-rendered through the release gate (`build/rel188.py` -> `build/reship_184.py --write`, TAG=188):
678 reshipped, 0 kept-old, every one `tells=[] x64=ok x86=ok include-ok=True`. Post-batch invariants
(`build/post188.py`): units on disk 21,280 == registry 21,280, 0 orphans; 664 shims carry exactly one esp
advance, 0 carry two; **full cross-unit compile of all 21,280 units at x64: 0 failures** - the standing lesson
from pass 184, a per-unit gate is not enough after a batch.

## Choices written down (brief: never ask and wait)

- The adjustment goes in the shim, not the adapter (vendor is read only) and not the unit (a native unit may
  not name `g->esp`).
- The rule is placed behind the vendor's own declaration of a tail call rather than behind a name or an entry
  list: no unit is special-cased, and the 14 rows whose adapter already tells its own esp story are refused.
- The x86 verdict lane (`build/x86lane188.py`, store `build/judge/verdicts_x86.json`) is kept separate from the
  queue's x64 store while it matures: of the first 56 tail rows judged there, 31 fail and 25 are `error`
  (`no_adapter` 19, `link_error` 6) - machinery gaps, not verdicts, so a gold count from that lane today would
  understate the family. The queue (`build/judge_loop.py`, x64 prover) is running and re-judging the changed
  bytes; the poison control still has to be wired into the x86 lane before its gold number is the real one.

## Numbers this pass

see the board below (native, judged gold, pass rate) and `notes/last_pass.json`.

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
