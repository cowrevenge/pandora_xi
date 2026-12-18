## Pass 239 - the drain was un-proving gold: a tier checked against a set of reasons

Group taken: still the machine tier and the drain that judges it, because `judged gold` was going
DOWN with no judgement behind it. Goal number first.

### What was measured
- `build/goldloss239.py --git 28be2023` (compare the last COMMITTED mirror to the live store - a fresh
  mirror cannot show what the drain destroyed, and my first version used one and reported '0 lost'):
  **18 rows the counted judge had PROVEN gold were now booked as machinery no-answers** - 13
  `link_error`, 4 `no_adapter`, 1 `compile:C1083`. No unit changed between the two records.
- `build/goldloss_cause239.py` separated the causes: 17 of them are native rows whose CHUNK failed
  (`link_error`/`no_adapter` are reasons the PROVER gave up, and lift_proof already refuses to "blame
  400 entries to a single bad one"), and the machine row `100083b0` was a shim that existed **only in a
  worker-private directory** - measured **220 machine shims never reached the shared `build/judge_src`**,
  because `assemble()` writes `JUDGE_SRC`, and in worker mode that name is the worker's copy. A worker
  that had never seen the entry reported 'no adapter' and that non-answer was booked as a verdict.
- `build/whyburied239.py` asked the records instead of theorising: the buried rows still sit **gold** in
  the worker stores, and the counted records carried **`fp=None` and `ts=None`** - so `merge()`'s
  `same_fp` was False and the branch 'the gold claim is stale, replace it' fired on rows whose bytes
  never moved.

### THE BUG THAT MATTERED (found only by the behavioural arm)
`build/patch_mergeguard239b.py` passed every text-based known answer and then FAILED when I drove
`merge()` itself on synthetic records:

    AssertionError: merge() case "no-answer with no fp over gold": wanted gold, got error

`drain230.merge()` computed
    real_new = (r.get('tier') or '') not in NO_ANSWER
    real_old = (old.get('tier') or '') not in NO_ANSWER
but `NO_ANSWER` holds REASONS (`link_error`, `no_adapter`, ...) and a machinery record's TIER is
`error`/`nocompile`. Both names were therefore **always True**, the `same_fp and not real_new and
real_old` branch could never fire, and `kept` counted an unreachable line. The drain had no gold
protection at all since the day it was written.

### RULES (all unhashed: `build/` and `tools/`)
1. `patch_mergepred239c.py` - one helper `_noanswer_239(rec)` asks the field that holds the reason, used
   on BOTH sides so they cannot drift. Behavioural cases now driven through `merge()` itself: no-answer
   with no fp cannot bury gold; no-answer with the SAME fp cannot bury gold; a real FAIL still replaces
   gold; a no-answer with a DIFFERENT fp still lands (the guard can say NO); a newer gold still replaces
   a fail (no bias toward keeping failures); `PNX_DRAIN_GOLDSAFE239=0` restores the old write.
2. `patch_mergeguard239b.py` - a no-answer with **no fingerprint at all** is absence of evidence, not
   evidence that the bytes moved (the booking stores `fp=None` when the fingerprint call raises,
   precisely so provenance cannot lose a verdict - that honesty was being used against the row).
3. Same file, `queue32.py`: the single-row retry waits `XLOCKWAIT` (default 5 s) when the newest prover
   log says `LNK1104 ... cannot open file` - the message that dominates these `link_error` records, i.e.
   a LOCK on the harness exe, not a link failure. Also deduped the pass-238 poison marker, which that
   patch had written **three times** because its `before` text is a prefix of its own `after`.
4. `patch_goldprotect239.py`, `tools/judge_native.py` - a synthesised machine shim is now also PUBLISHED
   to the shared `build/judge_src` (never while `PNX_POISON_INFLIGHT` is set, so no poisoned text leaks).
   Known answers: a worker's shim reaches the shared dir; nothing leaks during a control;
   `PNX_MACHINE_PUBLISH239=0` restores the private-only write.

### Repairs
`build/restore239.py` put back the gold the drain buried - and only where the pass-220 fingerprint still
matches the bytes on disk (`rec['restored239']` records what it replaced). 14 of 18 restored; 4 refused
fail-closed (three gold records predate the `fp` field so the bytes cannot be proved identical - they
stay in the `noanswer` lane and must re-prove themselves; `100083b0` genuinely moved, so it must be
re-judged, which is exactly what the machine pool will do).

### Numbers
Counted 32-bit judge at this commit: **gold 2,119+ of ~8,590 judged** (was 2,083 before the repair, and
1,872 at the pass-237 baseline). Machine tier 47+ gold of 270, 41+ control-trusted after pass 238's
fix. Native 99.8%, x64 0 errors, x86 0 errors, DLL LINKED, `notes/WALL.md` 5 groups, judge id
1650084a7206 untouched.

### Standing lessons from this pass
- A known answer that only reads the text is not a test. Drive the function.
- A guard must live where the artifact is written: my first gold guard sat at the worker's booking site,
  where the counted store's gold record is not in hand, and printed nothing.
- Ask the field that holds the thing you named. `tier` is not `why`.
- A patch whose `before` is a prefix of its `after` re-applies itself on every run; make the
  already-applied test look at text ONLY the new rule writes.

### Named next
- Machine tier residual machinery: `compile_blocked 27`, `compile:C1083 11`, `link_error`/`no_adapter`
  (the publish rule should drain these; re-measure before writing another rule).
- The 3 unrestored pre-`fp` gold rows must re-prove themselves in the `noanswer` lane.
- Seam-stub reopen still owed: 10043e40, 1005e300, 1011d970 before `PNX_STUB_SEAM222` goes on.
