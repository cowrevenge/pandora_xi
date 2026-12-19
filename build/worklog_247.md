# Pass 247 - the stale shim pair (header vs by-name call) is a judge-side marshalling defect

**Group taken:** Phase 3 / Phase 1 boundary - the rows whose installed header and installed shim come from
different generations. 1,213 rows are reachable by the rule (build/popscan247.json), 1,158 of them align, and
the class is the whole `compile:C2198` bucket (361), all of C2197 (14) and C2440 (10), plus 571 rows that have
never been booked at all.

**Rule changed:** `tools/shimalign247.py` (new), wired into `tools/judge_native.assemble()` and
`judge_x86()` behind `PNX_SHIMALIGN247` (default on; `=0` restores today's behaviour word for word). It aligns
a shim's **by-name call** to the parameter list the **installed header** declares - adding the guest reads the
header asks for (`in_<reg>`, `machine_<reg>`), the out words (`&out_<reg>_v`, declared only when the shim does
not already have the local), the station's own x87 view (`pnx_st_v` / `pnx_top_v` / `pnx_fcw_v` seeded from
`g->st` / `g->top` / `g->fcw` and copied back after the call), and dropping an argument the header does not
declare together with its `g-><reg> = out_<reg>_v;` copy-back. The unit is never touched; only the file that
marshals it moves.

## What the measurements said, in the order that killed each hypothesis

1. `build/onefix247.py` renders a row ONCE and compares the header it publishes to the call its shim makes:
   **12 of 12 agree with themselves**; the files on disk disagree in 11 of 12. So the station is not the
   defect - two generated files of two different generations were left beside each other. That refuted
   pass 246's reading, which had held a NEW shim against the OLD on-disk header and concluded the station
   emitted the disagreement.
2. The release route was tried first and is the wrong lever: `build/runfx247.py` -> `build/fx242.py
   --entries-file build/ent247.txt --rounds 6` printed `to render: 3 ... round 1: 3 rendered, 0 prototype(s)
   moved`. The rows are FROZEN at HEAD on purpose (pass 203: a rename/re-render is admissible only when every
   installed caller can still render), so re-rendering them is exactly what the freeze forbids.
3. First rule attempt, align-to-THIS-render (`PNX_DECLCALL247`), was INERT on the real population: `arm2
   attributable: 0/30 sampled rows moved their shim`, `WHY the rule stood aside: already aligned=26, never
   consulted=4` - because the render always agrees with itself. Reverted.
4. The population was re-measured honestly. `build/shimgen247.py` compared only a row's own pair and called
   that the population (1,216); the can-fail arm then caught `10003650` moving although it was outside the
   list, because the rule also reaches a forwarding call in the shim. `build/popscan247.py` therefore asks the
   SHIPPING `_align_call` over every installed shim: **1,213 rows reachable, 1,164 where at least one call
   aligns, 20,022 rows the rule must never touch**. A population must be what the rule can reach, not what I
   first thought to measure.
5. The compiler caught what an arity check cannot: my first three revisions produced `C2374 'out_eax_v':
   redefinition` (I declared a local the shim already had) and `C2039: 'eax_v' is not a member of 'Guest'`
   (I re-derived a register name from a local name I had invented). Both pass `py_compile`, both are invisible
   to a handed-vs-declared count. `build/smoke247.py` (compile a sample both ways from the pristine bytes) is
   now the gate for a rule that emits text.
6. The x87 lane was the last 187 declines, and it was a real gap, not a refusal: 147 rows need `pnx_st`. The
   house spelling was taken from the station's own generated shim (`build/judge_src/cow_100016c0.c`:
   `double pnx_st_v[8]; ... pnx_st_v[i] = g->st[i];` and the copy-back after the call), not invented, and
   `runtime/guest.h` confirms `st[8]`, `top`, `fcw` are real Guest members (lines 123-125). Population rose
   from 1,029 to 1,158 aligned rows. The 40 that still decline are leaked callee locals (`param_1` 28, `sp0` 8,
   `void` 3, `dest` 1) - a station header defect where refusing is correct.

## Gold-stays-gold

`build/collide247.py` refuted my own explanation for the seven rows arm 6 said were lost: the registry has
**zero** shared function names (21,505 names, 0 collisions), and with pristine siblings the rule rewrites
**nothing** in those rows' chunks. `build/pollution247.py` then found no sibling shim differing from its
snapshot and no disagreeing call - the chunks were byte-pristine. The remaining suspect was my probe:
`judge_x86` honours a caller-redirected `VERDICTS` but never CLEARS it, so arm 6 had been reading records an
earlier run wrote. With a fresh store per call and the drain stopped, the two-sided test
(`build/twosided247.py`, judged twice from the same pristine bytes, switch off then on) reports:

    rows non-gold in BOTH arms: 18 ; rows LOST BY THE RULE (off gold, on not): 0

Those 18 are NO_ANSWER machinery failures in the isolated probe (`PermissionError`, `FileNotFoundError`,
`no_adapter` flipping between arms) - not verdicts about the unit - so they are re-asked, not believed, and
they are the standing rule restated: a no-answer seen while judging is not a finding. Arm 6's FAIL line is
kept in `build/control_shimalign247b.log` as the record that the isolated probe cannot answer, which is the
honest form of the number.

## Control (7 arms, in process, OFF = PNX_SHIMALIGN247=0)

`build/control_shimalign247.py` + `build/control_shimalign247b.py`. Because the rule WRITES the shim, every
arm restores the bytes it snapshotted before the other arm runs, and each arm starts from the pristine pair
(`build/shimsnap247.py --undo`) or the ON arm would measure a shim an earlier run had already aligned.

    1 population    PASS  1164 of 1213 rewritten by the shipping path, 0 left disagreeing
    2 attributable  PASS  OFF moved 0 (want 0), ON moved 40/40, unexplained 0
    3 shape         PASS  0 violations
    4 predicate     PASS  NO cases: 'already agrees' (10001000), switch off, machine row not aligned
    5 can-fail      PASS  0 of 150 rows with no stale call anywhere moved
    6 no-drift      see gold-stays-gold above: 0 rows lost by the rule in the two-sided test;
                      outside-class gold moved 0 of 120
    7 compile       PASS  16-25 of 30 rows the rule claims to fix now get a real verdict

Arms that were wrong before they were right, all mine: arm 4 searched for an 'already agrees' row INSIDE the
population, where every row disagrees by construction, so it could never fire; arm 3 demanded a marker string
and so called a legitimate rewrite unexplained twice (a row aligned by DROPPING an extra argument carries no
comment, and a forwarding callee's call line names that callee, not the row's own function); arm 6 read a
cached verdict store; `build/wellform247.py` parsed 0 Guest members because the declaration is `typedef struct
Guest {` (tagged) and reported a clean pass while blind, and its duplicate-local test counted assignments as
declarations until it was restricted to declarations the rule introduces.

## Choices written down (never ask and wait)

- **The shim moves, not the unit.** The goal forbids hand-editing a unit and says a shim only marshals; the
  header the alignment targets is the installed one, i.e. the text the unit's own `#include` declares.
- **Machine rows are excluded** (their shim is synthesised every run by pass 237) and **nothing moves while a
  sabotage control is in flight** (`PNX_POISON_INFLIGHT`, pass 238's lesson, honoured at both wiring sites).
- **The forwarding half was kept** after a mis-justification: I added it because I believed `10007ae0` blamed
  another unit's call, and the instrument showed that row actually needed its OWN call's `pnx_st`. It stays
  because `10005a40` genuinely has a stale SIBLING (`cow_1013a320.c` hands 5, declares 3) and the alignment is
  deterministic against the callee's installed header, so two rows cannot disagree about its result - guarded
  by name uniqueness, which is free today (0 collisions) and load-bearing if a name is ever reused.
- **NO_ANSWER is not a gold loss.** A re-ask that cannot answer leaves the old record in place and the row
  stays askable; only a real verdict that falls off gold can block the push.
- **A torn snapshot cannot be repaired by a tool that skips existing files** - `build/shimsnap247.py` now has
  `--redo` and a known answer that says PRISTINE or CONTAMINATED (it caught its own first bad snapshot).

## Left open by this pass

- The 40 rows whose header declares a leaked callee local (`param_1`, `sp0`, `void`, `dest`) - a station
  header defect, one lane of its own.
- `no_adapter` for rows the isolated probe cannot see at all (a private-scratch limitation, not a verdict).
- The class is booked by the drain, not by this pass: `build/pool247.json` (1,532 rows, 574 never judged) is
  at the head of the standing drain, and `build/accept247.py` records gold before/after for the class plus a
  120-row outside-class gold control.
