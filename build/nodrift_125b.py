"""PASS 125b no-drift: re-grade installed GOLD rows through the changed harness and require the same verdict.

tools/judge_native.py decides verdicts, so a harness edit is only trustworthy if rows already booked gold come
back gold - same tier, same blocks a/b, same clean. Snapshot the store first, run the rows through the shipping
entry point, then compare field by field and print any row that moved. A row that moves is a bug in the harness
change, not a better verdict about the unit.
"""
import glob
import json
import os
import re
import shutil
import subprocess
import sys

ROOT = os.path.dirname(os.path.dirname(os.path.abspath(__file__)))
V = os.path.join(ROOT, 'build', 'judge', 'verdicts.json')
SNAP = os.path.join(ROOT, 'build', 'verdicts_before_125b.json')
if not os.path.exists(SNAP):
    shutil.copy(V, SNAP)
before = json.load(open(SNAP, encoding='utf-8'))
rows = before.get('rows', before)

installed = set()
for p in glob.glob(os.path.join(ROOT, 'src', 'native', '*', '*.c')):
    m = re.fullmatch(r'cow_([0-9a-f]{8})(_\w+)?\.c', os.path.basename(p))
    if m:
        installed.add(m.group(1))
    else:
        m2 = re.search(r'_([0-9a-f]{8})\.c$', os.path.basename(p))
        if m2:
            installed.add(m2.group(1))

gold = [e for e, r in (rows.items() if isinstance(rows, dict) else [])
        if isinstance(r, dict) and r.get('tier') == 'gold' and e in installed]
pick = gold[:int(sys.argv[1]) if len(sys.argv) > 1 else 12]
print('re-grading %d installed gold rows through the changed harness' % len(pick))

env = dict(os.environ, PYTHONIOENCODING='utf-8')
p = subprocess.run([sys.executable, os.path.join(ROOT, 'tools', 'judge_native.py'),
                    '--entries', ','.join(pick)],
                   cwd=ROOT, env=env, capture_output=True, text=True, timeout=2400)
out = (p.stdout or '') + (p.stderr or '')
print('\n'.join(l for l in out.splitlines()
                if re.search(r'TIERS|LIFT PROOF|link_closure|LNK|error C|judged gold', l))[:2000])

after = json.load(open(V, encoding='utf-8'))
arows = after.get('rows', after)
moved, kept = [], 0
for e in pick:
    b = rows.get(e) or {}
    a = arows.get(e) or {}
    if not a:
        moved.append((e, 'row vanished'))
        continue
    if (b.get('tier'), b.get('blocks'), b.get('clean')) != (a.get('tier'), a.get('blocks'), a.get('clean')):
        moved.append((e, 'was %r now %r' % ((b.get('tier'), b.get('blocks'), b.get('clean')),
                                            (a.get('tier'), a.get('blocks'), a.get('clean')))))
    else:
        kept += 1
        if not a.get('verified'):
            moved.append((e, 'identical verdict but no longer marked verified'))
print('\nunchanged: %d/%d' % (kept, len(pick)))
for e, why in moved:
    print('   MOVED %s: %s' % (e, why))
print('\nNO-DRIFT %s' % ('PASS' if not moved else 'FAIL'))
