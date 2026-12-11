"""Record pass 23: last_pass.json + the WORKLOG entry. A measurement-and-revert pass, said plainly."""
import io
import json
import os
import subprocess

ROOT = os.path.dirname(os.path.dirname(os.path.abspath(__file__)))
os.chdir(ROOT)
V = os.path.join(ROOT, 'build', 'judge', 'verdicts.json')
head = subprocess.run(['git', 'rev-parse', '--short', 'HEAD'],
                      capture_output=True, text=True).stdout.strip()
verdicts = json.load(open(V, encoding='utf-8'))
rows = len(verdicts)
gold = sum(1 for r in verdicts.values() if r.get('tier') == 'gold')
trusted = sum(1 for r in verdicts.values() if r.get('tier') == 'gold' and r.get('verified'))

data = {
    'class': ('self-recursive guest calls (the unit calls its own entry), the only remaining shape that '
              '"callee not native yet" can never resolve - taken after two other candidates were refuted'),
    'class_reason': (
        'The census is ~10.3k rows of "callee not native yet", so the pass asked what actually sits at the '
        'end of those chains. Three answers, two of them negative and recorded as such. CYCLES: computed '
        'the strongly connected components of the waits-on graph (Tarjan, build/find_cycles_23.py) over '
        'the 8,367 rows that wait only on callees - there is ONE 2-node cycle with 7 dependents, so '
        'ordering is not the obstacle and a cycle-aware release would have bought nothing. RELAXING THE '
        'PASS-21 STRICT GUARD FOR FLAGS: it blocks 52 rows and 4 of them are blocked only by flag inputs '
        '(in_af/in_df/in_cf) - but in every case checked the callee genuinely READS that flag (17-27 uses), '
        'so the guard is right and those rows need a flags model, not a looser guard. SELF-CALLS: 58 rows '
        'call themselves through a cow_ helper and 46 are blocked only by not-native, so it was the real '
        'population. Built the rule: synthesize the callees entry from the signature the generator is '
        'computing for itself and hand it to the existing conversion path, so nothing about argument '
        'typing or the block-entry/register machinery changes; the recursive name is emitted as a token '
        'and resolved only after fname exists, and the unit is refused if the token survives - a dangling '
        'symbol cannot ship. THE CONTROL THEN DID ITS JOB: it caught that the recursive call filled only '
        'part of the prototype (1 value where 7 were declared, x64 said too few arguments), because the '
        'tail filler reads the callees HEADER file and for a self call that file is the thing being '
        'generated. Adding a completeness guard - convert only if the call fills the whole prototype - '
        'left 1 attributable unit. One unit is not worth five hunks in the converter, so the rule is '
        'reverted and kept, with its control, as the specification for a version that writes the header '
        'first.'),
    'native_delta': -25,
    'gold_delta': 0,
    'judged_delta': rows - 6536,
    'x64_before': 0,
    'x64_after': 0,
    'choices': (
        'Reverted rather than kept, on the judges and compilers evidence, following the pass-20 precedent '
        '(a rule the tools disprove goes back) and unlike pass 21 (where the judge disproved nothing about '
        'the rule). Reverting is not free and the cleanup is now part of the toolchain: units shipped '
        'while the rule was installed stayed on disk with the broken recursive calls, prune did not touch '
        'them because the census still listed them as released, and eight of them compiled fine under the '
        'reverted generator - their files were merely STALE - so build/unship_failing_units.py was written '
        'to ask the current generator per unit and only then remove it, regenerating the rest with the CLI. '
        'That is what turned x64 errors 18 back to 0 before the pass closed. Judged gold never moved '
        '(4,623) and no gold was lost at any step: drop_orphan_verdicts reported 36 orphans with 0 gold, '
        'and fix_missing_includes reported 0 gold damaged. Also recorded: my own PowerShell one-liner '
        'mistake made unship_refused fall back to the standing queue and unship 23 units instead of the '
        'intended set - harmless because each removal is decided by the current generator and none was '
        'gold, but the board moved (native 6,885 to 6,860) and the number reported here is the measured '
        'one, not the one I expected. Board at close: native 6,860, judged gold 4,623, x64 errors 0 to 0, '
        'x86 0, pointer-width 0, DLL LINKED 7,736 objects, 27 controls run with 0 failing, judge store '
        '%d rows / %d gold / %d surviving the poison control.' % (rows, gold, trusted)),
    'recorded_at': 'pass 23 close',
    'recorded_at_commit': head,
}
existing = {}
if os.path.exists('notes/last_pass.json'):
    try:
        existing = json.load(open('notes/last_pass.json', encoding='utf-8'))
    except Exception:                                              # noqa: BLE001
        existing = {}
existing.update(data)
json.dump(existing, open('notes/last_pass.json', 'w', encoding='utf-8'), indent=1)

ENTRY = """

## Pass 23 - self-recursion, measured to a number and then reverted

**The question.** The census is dominated by `callee 0xX not native yet` (~10.3k rows). That label is not
one class, so the pass asked what is really at the end of those chains and got three answers, two of them
negative. Both negatives are recorded, because a pass that only reports wins is not measuring.

**Refuted 1: cycles.** I expected the big chains to be circular, which would explain why they never open.
Tarjan over the waits-on graph of the 8,367 rows that wait only on callees (`build/find_cycles_23.py`)
finds **one 2-node cycle with 7 dependents**. Ordering is not the obstacle; a cycle-aware release would
have bought nothing. The chains end instead in units blocked by a real clause - `0x1031b860` (2,830 lines)
is blocked by a machine-register call, and the rest by deeper callees.

**Refuted 2: relaxing the pass-21 strict guard for flags.** It blocks 52 rows, and 4 are blocked *only* by
flag inputs (`in_af`, `in_df`, `in_cf`) rather than by a pointer I might have invented - which is exactly
the distinction the guard was meant to make. But in every case I could check, the callee genuinely *reads*
that flag (17 and 27 uses), so the guard is right and those rows want a flags model, not a weaker guard
(`build/price_strict_flags_23.py`).

**Taken: self-calls.** 58 rows call **themselves** through a `cow_` helper and 46 are blocked only by
"not native yet" - a question ordering can never answer, because the callee is the unit being generated.
In C it is trivial (the prototype exists), so the rule synthesizes the callee entry from the signature the
generator is computing for *itself* and hands it to the **existing** conversion path: nothing about
argument typing, the block-entry alignment or the register tail changes, only where the signature comes
from. Two design points that matter: the recursive *name* is emitted as a token and resolved only after
`fname` exists, and if the token survives the unit is refused - a dangling symbol cannot ship even in
principle.

**The control did its job, and that is the whole point of controls.** It caught that the recursive call
filled only part of the prototype - `sq_matrix44_copy_wrapper(eax)` where the definition declares seven
parameters; x64 said *too few arguments* on twelve units. The cause is a genuine dependency, not a typo:
the tail filler reads the callees **header file**, and for a self call that file is the very thing being
generated. Adding a completeness guard (convert only when the call fills the whole prototype) left
**1** attributable unit.

**Decision: revert.** One unit is not worth five hunks in the converter, and the alternative - shipping
calls with 1 of 7 arguments - is the kind of wrong-that-almost-compiles this board keeps having to
un-learn. The patch and its control stay as the specification for a version that writes the header first.
`control_self_call.py` is skipped by `run_controls.py` with that reason printed, not deleted.

**Reverting is not free, and the cleanup is now tooling.** Units shipped while the rule was installed were
left on disk with the broken recursive calls; `prune_stale_native3` ignored them (the census still listed
them as released), and eight of them compiled fine under the reverted generator - their files were merely
*stale*. So `build/unship_failing_units.py` now asks the **current** generator per unit and removes it only
if that generator no longer releases it, and regenerates the rest through the CLI. That is what turned
**x64 errors 18 back to 0** before the pass closed, together with a `fix_missing_includes` cascade
(0 gold damaged).

**Honesty note on the numbers.** A PowerShell one-liner of mine failed its regex, so `unship_refused` fell
back to the standing queue and unshipped 23 units rather than the set I intended. Every removal was decided
by the current generator and **none was gold** (`drop_orphan_verdicts`: 36 orphans, 0 gold), but the board
moved: native 6,885 → **6,860**. The number recorded is the measured one, not the one I expected.

**Board at close.** native 6,860, judged gold **4,623** (unchanged - no gold was ever at risk), rows judged
6,500 after removing verdicts whose unit is gone, x64 errors 0 → 0, x86 0, pointer-width 0, DLL **LINKED**
7,736 objects, 27 controls run with 0 failing.

**Next, in order.** (1) The self-call rule properly: emit the header before the call rounds so the tail
filler can read it - the population (46 rows) is measured and waiting. (2) The machine-register class, which
needs the decision about what register state a native unit may hand a callee it cannot prove (the same door
`0x1031b860` and, above it, 974 rows sit behind). (3) 226 `cow_tailcall` rows, with the pass-20 stack lesson
applied this time.
"""
with io.open('docs/WORKLOG.md', 'a', encoding='utf-8', newline='\n') as fh:
    fh.write(ENTRY)
print('pass 23 recorded (HEAD %s); store rows %d gold %d trusted %d' % (head, rows, gold, trusted))
