"""Record pass 24: the self-call class closed after its second attempt, with the blocker named."""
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
    'class': ('self-recursive guest calls - second and final attempt under the one-more-attempt rule; '
              'closed as reverted with the blocker named precisely'),
    'class_reason': (
        'Pass 23 reverted this rule believing the tail filler could not work for a self call because it '
        'reads the callees header file, which does not exist yet. That sample was wrong: the units measured '
        'were already on disk, so their headers existed and the tail filled. Re-running the rule against '
        'self-calling rows that are NOT on disk (build/test_self_unshipped_24.py) released 6, which looked '
        'like a win until x64 named the truth: five of them failed with too few arguments (expected 24, '
        'have 7). The guard pass 23 added was comparing the converted argument count against param_names AS '
        'IT STOOD during the call rounds, but the definition this function finally writes appends more '
        'parameters after that point (self, the x87 state, the frame), so the comparison passed against a '
        'stale list. Moving the check to where the truth exists - after the recursion token is resolved, '
        'parsing the definition out of the generated unit and requiring every call to it to fill it - made '
        'all five refuse, and the rule then released 0. Two attempts spent, so the class is listed rather '
        'than pushed: the patch and its control stay as the specification, and the work is a hoist (assemble '
        'the final prototype BEFORE the call rounds), not a new idea. Also settled while measuring: 17 of '
        'the remaining self-calling rows wait on a single callee 0x101086b0 that has NO VENDOR LIFT, so they '
        'are gated on the lift station, not on this rewriter - listed, not guessed.'),
    'native_delta': 2,
    'gold_delta': 1,
    'judged_delta': rows - 6500,
    'x64_before': 0,
    'x64_after': 0,
    'choices': (
        'Kept the frontier gains and dropped the rules. The 3 units shipped are ordering releases (a callee '
        'became native, so its dependents ship) and stand on their own; the self-call rule is reverted with '
        'x64 at 0 and nothing stale on disk, verified by unship_failing_units reporting 0 to remove and '
        'prune_stale_native3 reporting 0 stale. control_self_call.py is skipped by run_controls with the '
        'pass-24 reason printed rather than deleted, and the guard fix is kept in the patch so the next '
        'attempt starts from a check that cannot be fooled by a stale parameter list. The lesson from the '
        'five bad units is recorded as a standing rule for this file: never validate a generated structure '
        'against an in-progress version of itself - validate against what was finally emitted, in the place '
        'where it exists. Board at close: native 6,860 to 6,862, judged gold 4,623 to 4,624, x64 errors '
        '0 to 0, x86 0, pointer-width 0, DLL LINKED 7,739 objects on 7,664 units, 27 of 27 controls green, '
        'judge store %d rows, %d gold, %d surviving the poison control. Next target, in order: (1) the '
        'hoist that makes self-recursion possible, (2) g->esp used beyond a push or a slot (147 rows, the '
        'biggest single-clause class not waiting on the lift station), (3) cow_bridge_indirect (97).'
        % (rows, gold, trusted)),
    'recorded_at': 'pass 24 close',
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

## Pass 24 - self-recursion, second attempt: the guard was checking a structure against its own past

**Why this pass ran at all.** Pass 23 reverted the self-call rule on the belief that the tail filler could
not work, because it reads the callee's **header file** and for a self call that file is the thing being
generated. That sample was wrong: the units I measured were already on disk, so their headers existed and
the tail filled. The claim needed re-testing against rows that are *not* on disk.

**What the re-test showed.** Running the rule over self-calling rows absent from `src/native`
(`build/test_self_unshipped_24.py`) released 6 units - and then x64 named the truth: five failed with
**too few arguments (expected 24, have 7)**.

**The actual defect, which is worth keeping as a rule.** Pass 23's completeness guard compared the
converted argument count with `param_names` *as it stood during the call rounds* - but the definition
`transpile` finally writes appends more parameters after that point (`self`, the x87 state, the frame).
So the guard validated the generated call against an **in-progress version of the same structure** and
passed when it should not have. Standing lesson for this file: never validate a generated structure
against a partial version of itself; validate against what was finally emitted, in the place where it
exists.

**Fixed, and the class closed honestly.** The check now runs where the truth is: after the recursion token
is resolved to `fname`, it parses the definition out of the generated `native` text and requires every call
to that name to fill it. All five bad units then **refused**, and the rule released **0**. Two attempts
spent, so under the rules the class is listed rather than pushed: the patch and its control remain as the
specification, and the work is a **hoist** - assemble the final prototype *before* the call rounds - not a
new idea. `control_self_call.py` is skipped by `run_controls.py` with that reason printed, not deleted.

**Also settled while measuring.** 17 of the remaining self-calling rows wait on one callee, `0x101086b0`,
which has **no vendor lift**. They are gated on the lift station, not on this rewriter - listed, not
guessed, and not a clue to chase with state.

**Board at close.** native 6,860 → **6,862** (the 3 shipped units are ordering releases: a callee became
native, so its dependents ship), judged gold 4,623 → **4,624**, rows judged 6,500 → 6,537, x64 errors
0 → **0**, x86 0, pointer-width 0, DLL **LINKED** 7,739 objects on 7,664 units, 27/27 controls green.
Nothing stale on disk: `prune_stale_native3` reports 0 and `unship_failing_units` reports 0 to remove.

**Next, in order.** (1) The prototype hoist, which is the only thing between the 46-row self-call
population and a release. (2) `g->esp used beyond a push or a slot` - **147 rows**, the biggest single-clause
class that is not waiting on the lift station. (3) `cow_bridge_indirect` (97).
"""
with io.open('docs/WORKLOG.md', 'a', encoding='utf-8', newline='\n') as fh:
    fh.write(ENTRY)
print('pass 24 recorded (HEAD %s); store rows %d gold %d trusted %d' % (head, rows, gold, trusted))
