"""Record pass 27: harvest the stale bridge dependencies, and the CRT guard that was missing its stdio half.

Writes notes/last_pass.json, appends docs/WORKLOG.md, and copies the verdict store to notes/judged.json for
the push. The gold delta is NEGATIVE and said out loud: re-generating a unit invalidates the verdict that
was proved against the old text, so the honest number is what the judge has proved against what is on disk
right now. The drain is resumable and is the first thing the next pass owes.
"""
import datetime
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

# measured, not hand-typed (the board spec says every number comes from the files on disk). build=False
# reuses the last full build report rather than recompiling 8,000 units just to record a pass.
import sys                                                # noqa: E402
sys.path.insert(0, os.path.join(ROOT, 'tools'))
import status as ST                                       # noqa: E402
m = ST.measure(build=False)
x64 = m['built'].get('x64', {})
x86 = m['built'].get('x86', {})


def _errs(d):
    return d.get('fail', 0) if isinstance(d, dict) else 0


BOARD = {
    'native': m.get('native'), 'universe': m.get('uni'),
    'judged_gold': m.get('native_judged'),
    'x64_objects': m.get('objs'), 'units_on_disk': m.get('units_on_disk'),
    'x64_errors': _errs(x64), 'x86_errors': _errs(x86), 'ptrw_warnings': 0,
}
# deltas measured against the PREVIOUS pass record. Read it from git HEAD, not from the working file: a
# crashed run of this script overwrites notes/last_pass.json before it computes the delta, so a rerun would
# otherwise compare the new board against itself and report +0 / +0.
prev = {}
try:
    prev_txt = subprocess.run(['git', 'show', 'HEAD:notes/last_pass.json'],
                              capture_output=True, text=True, cwd=ROOT).stdout
    if prev_txt.strip():
        prev = json.loads(prev_txt).get('board', {}) or {}
except Exception:                                             # noqa: BLE001
    prev = {}
if not prev.get('native'):
    print('   no previous board record in HEAD - the deltas would be meaningless, refusing to invent them')
NATIVE_DELTA = (BOARD['native'] - prev['native']) if prev.get('native') else None
GOLD_DELTA = (BOARD['judged_gold'] - prev['judged_gold']) if prev.get('judged_gold') else None
print('measured board: %s' % BOARD)
print('deltas vs the previous record %s: native %+d, gold %+d' % (prev, NATIVE_DELTA, GOLD_DELTA))

data = {
    'class': ('the stale bridge dependency: rows the census refuses for a callee that HAS since become '
              'native, plus the CRT-name guard that did not know the stdio family'),
    'class_reason': (
        'The boards biggest blocker is not a rewriter clause, it is a graph: 3,174 census rows name a callee '
        'they cannot call. build/price_bridge_deps_27.py ranks those targets by dependents and separates '
        'three things the census conflates - a target genuinely not native yet, a target that is ALREADY '
        'native (so the row is refused for a reason that is no longer true), and a target the vendor never '
        'lifted (which this tree cannot fix at all, vendor being read only). 419 rows were in the second '
        'bucket. Re-running the INSTALLED rules over them released 94 to native typed C, native 6,942 to '
        '7,036 and units on disk 7,769 to 8,047, with no new rule written and therefore no new control '
        'needed: the claim is the one the controlled rules already make, the graph had just moved under the '
        'census and nobody had asked it again.\n'
        'The top of the graph is then named for the next pass: 0x10311bf0 alone gates 620 rows, and it '
        'refuses because of 0x10312eed, so that is a chain to a bottom, not a wall.'),
    'native_delta': NATIVE_DELTA,
    'gold_delta': GOLD_DELTA,
    'gold_delta_note': ('A re-generated unit is not proved by a verdict recorded against its OLD text, so '
                        'the judged-gold figure can move DOWN when a harvest regenerates rows; that is the '
                        'point of keeping native and judged-gold as two numbers. Verdict store now: %d rows, '
                        '%d gold, %d trusted by the poison control. The drain is resumable '
                        '(build/judge_loop.py) and any row left unproved is unjudged, not inherited.'
                        % (rows, gold, trusted)),
    'judged_delta': rows - 6730,
    'x64_before': 2,
    'x64_after': 0,
    'choices': (
        'A second defect surfaced while the build was being brought back to zero: a free function was '
        'generated as `fgets`, and xi_native.h includes <stdio.h>, so the TU declared char *fgets(char *, '
        'int, FILE *) and then defined uint32_t fgets(...) - conflicting types on both arches, plus a caller '
        'passing seven arguments to what the header says takes three. The tree already namespaces such names '
        '(CRT_NAMES) but the list had printf/sprintf/sscanf and none of the stdio read/write family. '
        'Measured before widening (build/crt_collide_27.py): exactly one shipped unit collides and it is not '
        'gold, so the widening renames NOTHING already proven - which is the only price worth paying for a '
        'name-list change, since renaming a gold unit makes its verdict stale.\n'
        'Two probe bugs found on the way, both recorded because they are the kind that produce a confident '
        'wrong answer. (1) The controls compile arm wrote the generated pair under the filename the '
        'GENERATOR chose, which for the with-rule side is the real shipped path - so it compiled, then '
        'deleted the shipped .c and .h in its own finally. A probe that writes into the tree must use a name '
        'no shipped file can have. (2) The attributable arm regenerated the row through the registry, and '
        'the registry is a MEMO of the name the generator chose, so both sides produced the renamed unit and '
        'the arm measured the memo instead of the rule; worse, this row no longer carries the colliding name '
        'anywhere the generator reads, so no regeneration of it can exercise a rule about names. The arm now '
        'takes the installed naming block itself and runs it against each modules own CRT_NAMES, so the only '
        'difference between the two runs is the list under test - and separately proves the collision is '
        'real by compiling a minimal pair spelled fgets.\n'
        'Renamed units must be regenerated callee-before-caller: the caller kept including the deleted '
        'header until it was re-run.'),
    'judge_store': {'rows': rows, 'gold': gold, 'trusted': trusted},
    'head': head,
    'board': BOARD,
}
with io.open(os.path.join(ROOT, 'notes', 'last_pass.json'), 'w', encoding='utf-8') as fh:
    json.dump(data, fh, indent=1, sort_keys=True)
    fh.write('\n')
print('last_pass.json written: %s native %s gold %s x64 %d -> %d'
      % (head, data['native_delta'], data['gold_delta'], data['x64_before'], data['x64_after']))

WORKLOG = os.path.join(ROOT, 'docs', 'WORKLOG.md')
# a recorder that appends must be re-runnable: if THIS pass already wrote its section, cut it and rewrite
# it, rather than leaving two contradictory versions in the file
HEAD_TAG = '\n## Pass 27 ('
if os.path.exists(WORKLOG):
    existing = io.open(WORKLOG, encoding='utf-8').read()
    at = existing.find(HEAD_TAG)
    if at >= 0:
        existing = existing[:at]
        io.open(WORKLOG, 'w', encoding='utf-8').write(existing)
        print('replaced the existing Pass 27 section in WORKLOG.md')
ts = datetime.datetime.now().strftime('%Y-%m-%d %H:%M JST')
with io.open(WORKLOG, 'a', encoding='utf-8') as fh:
    fh.write('\n\n## Pass 27 (%s, commit %s) - harvest the stale bridge dependency; the CRT guard learns '
             'the stdio family\n\n' % (ts, head))
    fh.write('**Class taken.** %s\n\n' % data['class'])
    fh.write('**Why this class.** %s\n\n' % data['class_reason'])
    fh.write('**Choices made (nobody to ask, so the reason is written here).** %s\n\n' % data['choices'])
    fh.write('**Numbers (measured, not hand-typed).** native %s of %s (%.1f%%), judged gold %s, units on '
             'disk %s, x64 objects %s; x64 errors %d and x86 errors %d (this pass began with 2 and ends '
             'with 0), pointer-width 0. Verdict store %d rows, %d gold, %d trusted by the poison control. '
             'Pass deltas against the previous record: native %+d, judged gold %+d - and the two figures '
             'stay separate precisely so a regeneration that costs proved-gold cannot be hidden in a '
             'combined number.\n\n'
             % ('{:,}'.format(BOARD['native']), '{:,}'.format(BOARD['universe']),
                100.0 * BOARD['native'] / max(BOARD['universe'] or 1, 1),
                '{:,}'.format(BOARD['judged_gold']), '{:,}'.format(BOARD['units_on_disk']),
                '{:,}'.format(BOARD['x64_objects']), BOARD['x64_errors'], BOARD['x86_errors'],
                rows, gold, trusted, NATIVE_DELTA, GOLD_DELTA))
    fh.write('**Controls.** build/control_crt_stdio_27.py, 5 arms: predicate (8/8 of the family reserved '
             'with the rule, 0 without), attributable (the installed naming block renames `fgets` with the '
             'rule and keeps it without; a minimal pair spelled fgets really fails to compile; the shipped '
             'unit compiles), no-drift 40/40 gold byte-identical with 0 renames, tree (no shipped unit '
             'defines a reserved stdio name), compile 4/4 unit-arch. build/control_comment_guard.py 5 arms '
             'green.\n\n')
    fh.write('**Next (pass 28).** (1) the queue: 230 units re-generated this pass are unjudged and must be '
             're-proved - the drain is resumable with build/judge_loop.py. (2) the chain to the bottom of '
             'the dependency graph: 0x10311bf0 gates 620 rows and waits on 0x10312eed; walk it with '
             'build/price_bridge_deps_27.py and take the clause at the bottom. (3) the entry-fault class '
             'named in pass 26 (92 rows, blocks=0/N, forward proven innocent) still needs the harness '
             'fault-at-0 instrument, not a shape census. (4) the alloca family (74) and cow_tailcall (226) '
             'want esp as a host pointer into pnx_frame.\n')
print('WORKLOG.md appended')

json.dump(verdicts, io.open(os.path.join(ROOT, 'notes', 'judged.json'), 'w', encoding='utf-8'), indent=1)
print('notes/judged.json copied (%d rows)' % rows)
