# Pass 185 - Phase 1 reference stubs built and measured; the board retargeted to judged gold

The goal moved: judged gold is the progress number, converting units is not. This pass is therefore about the
judge and the board, not the station.

## What the numbers say (and why the call is the problem)

Measured from files on disk and cross-checked against the brief's independent figures:

| lens | units | gold | pass rate |
| :-- | --: | --: | --: |
| leaf: no calls, no raw call, no pnx_frame | 6,257 | 4,821 | 77.0% |
| makes calls to another unit by name | 11,663 | 13 | 0.1% |
| calls through a raw address | 6,315 | 0 | 0.0% |
| has pnx_frame | 10,090 | 30 | 0.3% |
| x87 | 1,751 | 80 | 4.6% |

Raw-address calls: 16,515 sites in 6,315 units, 4,034 targets - and the top target `0x10152ef0` measures **1,129**
sites, exactly the figure the brief states, with `0x100fc4d0` 163 vs 162. That agreement is the control that says
my counter is measuring the same population.

## Phase 1: reference stubs, built - and gated off by measurement

The judge links the real native body of every callee, which is why a caller of a bad callee can never pass. So
`tools/judge_stubs.py` now answers each call the unit under test makes, **in the judge build only**, with a stub
carrying the callee's own C signature whose body calls the vendor's proven version through the vendor's own call
helpers (`cow_thiscall` / `cow_thiscall_cdecl` / `cow_stdcall` / `cow_cdecl`). `tools/judge_native.py` pastes the
stubs into its own copy of the shim and binds the guest (`pnx_ref_guest = g`). Nothing lands in `src/native` and
nothing enters the x64 DLL.

A stub is only faithful if it can restore the state the guest actually passed, so it reads the callee's own header
for parameter names and the callee's own shim for the vendor's return contract (`rt_return(g, r, Nu)` is who-pops
and the cleanup), and it **fails closed to the real body** for anything it cannot prove: x87/frame parameters,
float/double parameters and returns, flag inputs, any parameter name outside the vocabulary, and a callee that
pops more words than our signature can hand it. Coverage on a 300-callee sample: 201 stub-able, 99 refused with
the reason counted per row. `pnx_entry` is accepted and dropped because it is our own harness parameter, not guest
state.

**Measured, and therefore off by default.** On the exposed population - the gold units that call another installed
unit - turning stubs on took **10 gold -> 9**. `101cc4c0` is gold with the real callee body and faults at state 17
against the stub. Gold stays gold outranks the ability to run the queue in any order, so `PNX_REF_STUBS` defaults
to 0 (= today's proven behaviour) and `101cc4c0` is recorded as the minimal case to fix before it becomes the
default. The mechanism is kept, not deleted: the link errors are gone and the call-count dispute disappears with
it (`10152e80` moves from `call count` to `memory`), so it is the route to every caller row - it just is not
faithful yet.

## Three bugs of mine, each caught by measuring rather than reasoning

1. The prototype regex asked for a literal `?` (I wrote `*?` as `\*\?` in a raw string), so 278 of 300 callees read
   as 'prototype unreadable' and the rule looked inert.
2. `LAST_STUBBED |= covered` inside a function makes the module global local - `UnboundLocalError`. Use `.update()`.
3. The duplicate-definition guard went in the wrong function twice. `judge_x86()` never calls `link_closure()`: it
   feeds the prover `COW_LIFT_EXTRA_SRCS` straight from `callee_closure()`, so five rows stayed `link_error`
   (`LNK2005: _XiFileBase_dtor already defined in cow_10018410.obj`) after three rounds of "fixed" filters. Read the
   flow, then the log, then the code - in that order.

Same lesson again on the counters: my first raw-call regex matched **nothing** and my first "leaf" test matched
**everything**, because I never looked at the actual spelling. Both were caught only because the brief supplied
known answers to compare against. A counter with no known-answer control is a number waiting to lie.

## Judge queue, draining now

Started the never-judged backlog (9,021 rows) with the proven judge, 16 per batch, one row per chunk, each batch
carrying its own poison control. Gold moved 4,852 -> 4,881 while it ran. Two observations worth keeping: batches
of never-judged rows are returning **0 gold** (they are the caller/raw-call population, whose pass rate is ~0), and
they are failing as `LNK1120 unresolved externals` - the callee-dependency problem reference stubs exist to solve.
That is the argument for fixing the stub rather than abandoning it.

## Board, retargeted to the new spec

`tools/status.py` now prints the three headline numbers separately (native %, judged gold n/21,505, pass rate
gold/judged), the rows the goal asks for (gold | judged failed | not judged yet | raw call | not converted), pass
rate by kind with the definitions printed, raw-address sites left, fixed-offset accesses left, classes
offset-free/total, and a Last-pass line naming the group taken and the rule changed plus the `notes/WALL.md` count.
`notes/status_history.csv` gained a `pass_rate` column.

**Choice recorded, not asked.** The fixed-offset count is 734,997 against the brief's 153,183 because the brief's
method is not in the repo and my alternatives bracketed it: per line over-counted (259k, crediting unrelated
arithmetic on the line), XI_*-macro-only under-counted (17k, missing the common
`xi_ld32(XI_PTR(unsigned char *, x) + (8))` where the offset sits outside the macro), and counting every call
double- and triple-counted nested macros (839k). I chose **one site per outermost access expression containing a
constant offset** and printed that definition on the board, so Phase 4 is measured against a stated ruler rather
than an unfalsifiable number. Vendor stayed read only and nothing was weakened to make a figure look better.

## Next

1. Stub fidelity: `101cc4c0` is the minimal case (gold with the real body, faults at state 17 against the stub).
   Fix the guest-state the stub restores - most likely the stack pointer discipline around the callee frame - and
   re-run the gold-caller gate; flip the default on only when 10 stays 10.
2. Phase 3 cause groups: `has pnx_frame` (10,090 units, 30 gold) and `makes calls by name` (11,663, 13 gold) are
   the two big groups; take the biggest, its smallest unit, find the first point side B leaves side A, fix the
   generator rule, rejudge.
3. Phase 2: convert the not-native targets that 20+ call sites wait on, most sites first (`0x10152ef0` 1,129).
4. Keep the judge queue draining at all times.
