"""PASS 145 control: the board's blocker line must come from the FRESH census.

Compares the OLD tools/status.py (committed) with the NEW one, run the SAME way (--no-build), and requires:
  - every board line EXCEPT the blocker line to be identical (this is a provenance fix, not a measurement fix);
  - the blocker line to name build/live_refusals_91.csv (the re-asked census) rather than the stale snapshot;
  - the printed counts to match an INDEPENDENT tally of that file done here, not by status.py.
If the counts do not match the independent tally, the fix is cosmetic and the board is still lying.
"""
import collections
import csv
import os
import re
import subprocess
import sys

ROOT = '.'
P = 'README.md'
S = 'tools/status.py'
NEW = 'build/status_new145.py'
LIVE = os.path.join('build', 'live_refusals_91.csv')


def board_lines():
    text = open(P, encoding='utf-8').read()
    body = text.split('<!-- PANDORA-STATUS:BEGIN -->', 1)[1]
    body = body.split('<!-- PANDORA-STATUS:END -->', 1)[0]
    return [l.strip() for l in body.splitlines() if l.strip()]


def run(label):
    r = subprocess.run([sys.executable, S, '--no-build'], capture_output=True, text=True)
    if r.returncode != 0:
        print('%s FAILED\n%s' % (label, (r.stdout + r.stderr)[-1200:]))
        sys.exit(1)
    lines = board_lines()
    bl = [l for l in lines if l.startswith('Biggest blockers')]
    other = [l for l in lines if not l.startswith('Biggest blockers')]
    print('%-4s : %d board lines, blocker line %s' % (label, len(lines), 'present' if bl else 'MISSING'))
    return other, (bl[0] if bl else '')


if not os.path.exists(NEW):
    print('save the new status.py to %s first' % NEW)
    sys.exit(4)

subprocess.run(['git', 'checkout', '--', S], capture_output=True, text=True)
old_other, old_block = run('OLD')

import shutil
shutil.copyfile(NEW, S)
new_other, new_block = run('NEW')

same = old_other == new_other
print('\nall non-blocker lines identical : %s' % same)
if not same:
    a, b = set(old_other), set(new_other)
    for l in sorted(b - a)[:5]:
        print('   + ' + l[:120])
    for l in sorted(a - b)[:5]:
        print('   - ' + l[:120])

print('\nOLD blocker line: %s' % old_block[:150])
print('NEW blocker line: %s' % new_block[:220])

named_live = 'live_refusals_91.csv' in new_block
named_stale = 'native_refusals.csv' in new_block

# independent tally of the live census, using the same LABELS the board claims to use
LABELS = [('bridge target', 'guest call: bridge target not native yet'),
          ('address expression', 'untypeable address expression'),
          ('guest plumbing', 'guest plumbing left after rewrite'),
          ('x87', 'x87 opcode not modelled'),
          ('ambiguous this', 'ambiguous this pointer'),
          ('caller word', 'caller word float/int conflict'),
          ('SIMD', 'SIMD state not modelled'),
          ('g->esp', 'esp used beyond a push or a slot'),
          ('class not typed', 'class not typed'),
          ('no COW_CONTRACT', 'no COW_CONTRACT (Ghidra lift)')]
cnt = collections.Counter()
for r in csv.DictReader(open(LIVE, encoding='utf-8')):
    why = (r.get('live_why') or '').strip()
    if not why or why.upper().startswith('SHIPS'):
        continue
    low = why.lower()
    for needle, label in LABELS:
        if needle.lower() in low:
            cnt[label] += 1
            break
    else:
        cnt[why.split(':')[0][:48]] += 1
top = cnt.most_common(6)
print('\nindependent tally of the live census (top 6):')
for k, v in top:
    print('   %4d  %s' % (v, k))

printed = dict(re.findall(r'([^|]+?) (\d+)(?: \||$)', new_block.split(':', 1)[1].replace(
    '(top 6, units each, from build/live_refusals_91.csv)', '')) if new_block else {})
# verify each independent top count appears in the printed line
missing = [k for k, v in top if (' %d' % v) not in new_block]
print('\nevery independent top-6 count appears in the printed line : %s%s'
      % (not missing, ('' if not missing else ' missing %s' % missing)))

ok = same and named_live and not named_stale and not missing
print('\nVERDICT: %s' % ('PASS - board now reads the re-asked census and the counts stand up independently'
                        if ok else 'CHECK: provenance, sameness, or the counts'))
sys.exit(0 if ok else 2)
