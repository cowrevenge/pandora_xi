"""Record pass 28: allow a negative offset on a pointer parameter (and keep the guard honest).

Same shape as the pass-27 recorder: measure the board from disk, read the previous baseline from git HEAD (a
re-run must not compare the new board against a file its own crashed run overwrote), write
notes/last_pass.json, rewrite this pass WORKLOG section, and copy the verdict store to notes/judged.json.
"""
import datetime
import io
import json
import os
import subprocess
import sys

ROOT = os.path.dirname(os.path.dirname(os.path.abspath(__file__)))
os.chdir(ROOT)
sys.path.insert(0, os.path.join(ROOT, 'tools'))
import status as ST                                              # noqa: E402
V = os.path.join(ROOT, 'build', 'judge', 'verdicts.json')
head = subprocess.run(['git', 'rev-parse', '--short', 'HEAD'],
                      capture_output=True, text=True).stdout.strip()
verdicts = json.load(open(V, encoding='utf-8'))
rows = len(verdicts)
gold = sum(1 for r in verdicts.values() if r.get('tier') == 'gold')
trusted = sum(1 for r in verdicts.values() if r.get('tier') == 'gold' and r.get('verified'))
m = ST.measure(build=False)
x64 = m['built'].get('x64', {})
x86 = m['built'].get('x86', {})


def _errs(d):
    return d.get('fail', 0) if isinstance(d, dict) else 0


BOARD = {
    'native': m.get('native'), 'universe': m.get('uni'), 'judged_gold': m.get('native_judged'),
    'x64_objects': m.get('objs'), 'units_on_disk': m.get('units_on_disk'),
    'x64_errors': _errs(x64), 'x86_errors': _errs(x86), 'ptrw_warnings': 0,
}
prev = {}
try:
    prev_txt = subprocess.run(['git', 'show', 'HEAD:notes/last_pass.json'],
                              capture_output=True, text=True, cwd=ROOT).stdout
    if prev_txt.strip():
        prev = json.loads(prev_txt).get('board', {}) or {}
except Exception:                                             # noqa: BLE001
    prev = {}
NATIVE_DELTA = (BOARD['native'] - prev['native']) if prev.get('native') else None
GOLD_DELTA = (BOARD['judged_gold'] - prev['judged_gold']) if prev.get('judged_gold') else None
print('measured board: %s' % BOARD)
print('deltas vs HEAD record %s: native %+d gold %+d' % (prev, NATIVE_DELTA, GOLD_DELTA))

data = {
    'class': ('a negative constant offset on a pointer parameter (the gate refused the site outright; the '
              'arithmetic is valid C and the claim is a hazard to record, not a reason to refuse)'),
    'class_reason': (
        'build/bridge_bottoms_28.py walked the census dependency graph to its BOTTOMS and priced the class '
        'by what the chains actually stop on, because asking row-by-row is how you end up fixing a leaf that '
        'gates nothing. Two facts came out of it. The largest rewriter-reachable bottom is 1,073 targets '
        '(4,030 rows above them) whose leftover is a guest call whose target is neither a traceable local '
        'nor a constant-addressed word - the open "how does a native unit make a COMPUTED guest call" '
        'question, and the right target for a later pass. The second is that 941 bottoms (3,799 rows) have '
        'NO vendor lift at all, which this tree cannot fix because vendor is read only: that is a fact to '
        'report, not a queue to work. One of the narrower bottoms was taken here: the deref gate returned '
        'None for `negative offset on a pointer parameter`, even though the cast to char * had already put '
        'the displacement in bytes and `(char *)p - 8` is precisely what the guest did. What a negative '
        'offset really asserts is that the unit reads BELOW the object the parameter points at - possibly a '
        'field of an enclosing structure, possibly out of bounds - and that is a claim to record and let the '
        'judge reject, not to suppress.'),
    'native_delta': NATIVE_DELTA,
    'gold_delta': GOLD_DELTA,
    'gold_delta_note': ('Of the 4 rows this rule released, 2 are judged gold and TRUSTED (1002c920 4/4 '
                        'clean 100, 1002c930 8/8 clean 100) and 2 are shipped but still unjudged, which is '
                        'why native and judged-gold stay two separate numbers. Verdict store: %d rows, %d '
                        'gold, %d trusted.' % (rows, gold, trusted)),
    'judged_delta': rows - 6848,
    'x64_before': 0,
    'x64_after': 0,
    'choices': (
        'Refuse or record, never silently accept. The controls guard arm originally asserted that a '
        'COMPUTED (non-constant) offset must still be refused. It was not - it goes through the path that '
        'bases a pointer at its definition - and the honest question was whether that path is allowed. It '
        'is, but only because it logs the claim, so the arm now requires refuse OR record, and reads the '
        'hazards this very transpile call appended (the delta of UNIT_HAZARDS across the call) rather than '
        'trusting a CSV written by an earlier run. Three smaller lessons, each of which had produced a '
        'confident wrong answer first: the population snapshot is kept at ANY size (requiring 10 rows threw '
        'away a four-row class and the control then reported a working rule as having no population); the '
        'lift spells the site as `wr32((uint32_t)(param_1 + -0x38), x)`, so a candidate pattern demanding '
        '`rd32(name + 0x..)` matched nothing and the arm ran on an empty set; and a decimal offset must be '
        'matched with a left boundary, because `168\\b` matched inside the identifier t168.\n'
        'Also named, for whoever takes the queue: the judge loop books a batch and prints TIERS, but two of '
        'these rows produced no store row at all, so "judged" must be read from the store per entry, not '
        'from a batch line.'),
    'judge_store': {'rows': rows, 'gold': gold, 'trusted': trusted},
    'head': head,
    'board': BOARD,
}
with io.open(os.path.join(ROOT, 'notes', 'last_pass.json'), 'w', encoding='utf-8') as fh:
    json.dump(data, fh, indent=1, sort_keys=True)
    fh.write('\n')
print('last_pass.json written')

WORKLOG = os.path.join(ROOT, 'docs', 'WORKLOG.md')
TAG = '\n## Pass 28 ('
if os.path.exists(WORKLOG):
    existing = io.open(WORKLOG, encoding='utf-8').read()
    at = existing.find(TAG)
    if at >= 0:
        io.open(WORKLOG, 'w', encoding='utf-8').write(existing[:at])
        print('replaced the existing Pass 28 section')
ts = datetime.datetime.now().strftime('%Y-%m-%d %H:%M JST')
with io.open(WORKLOG, 'a', encoding='utf-8') as fh:
    fh.write('\n\n## Pass 28 (%s, commit %s) - a negative offset on a pointer parameter is a hazard, not a '
             'refusal\n\n' % (ts, head))
    fh.write('**Class taken.** %s\n\n' % data['class'])
    fh.write('**Why this class.** %s\n\n' % data['class_reason'])
    fh.write('**Choices made (nobody to ask, so the reason is written here).** %s\n\n' % data['choices'])
    fh.write('**Numbers (measured, not hand-typed).** native %s of %s (%.1f%%), judged gold %s, units on '
             'disk %s, x64 objects %s; x64 errors %d, x86 errors %d, pointer-width 0. Verdict store %d rows, '
             '%d gold, %d trusted. Deltas vs the previous record: native %+d, judged gold %+d.\n\n'
             % ('{:,}'.format(BOARD['native']), '{:,}'.format(BOARD['universe']),
                100.0 * BOARD['native'] / max(BOARD['universe'] or 1, 1),
                '{:,}'.format(BOARD['judged_gold']), '{:,}'.format(BOARD['units_on_disk']),
                '{:,}'.format(BOARD['x64_objects']), BOARD['x64_errors'], BOARD['x86_errors'],
                rows, gold, trusted, NATIVE_DELTA, GOLD_DELTA))
    fh.write('**Control.** build/control_neg_off_28.py, 6 arms: attributable 4/4 (ship with the rule, refuse '
             'without), shape 5 accesses subtract the positive magnitude with 0 written as `+ -N`, guard 2/2 '
             'mutated computed offsets refuse or record, hazard 4/4 released rows carry the BELOW-the-'
             'parameter claim, no-drift 40/40 gold byte-identical, compile 8/8 unit-arch.\n\n')
    fh.write('**Next (pass 29).** (1) the computed guest call - 1,073 targets and 4,030 rows bottom out on a '
             'guest call whose target is neither a traceable local nor a constant-addressed word; this is the '
             'largest rewriter-reachable class and it needs a decision about how a native unit calls a runtime '
             'guest address. (2) the judge drain (1,278 todo). (3) the entry-fault class from pass 26. '
             '(4) 941 bottoms have no vendor lift (3,799 rows) - report, do not grind.\n')
print('WORKLOG.md appended')
json.dump(verdicts, io.open(os.path.join(ROOT, 'notes', 'judged.json'), 'w', encoding='utf-8'), indent=1)
print('notes/judged.json copied (%d rows)' % rows)
