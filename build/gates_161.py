"""PASS 161 dependency-lane map: which CALLEE gates the most rows, and what blocks THAT callee?

102 live rows are held by 'callee 0x... not native yet'. Those rows do not need a rule of their
own - they need their callee installed. So the actionable question is per-callee: how many rows
wait on it, does a vendor lift exist for it at all (9 targets have none, which is out of reach
while vendor is read only), is it already installed, and if it is waiting, what is ITS own live
refusal? The callee with the most dependants whose own blocker is a statable rule is the next pass.
"""
import collections
import csv
import json
import os
import re
import sys

HERE = os.path.dirname(os.path.abspath(__file__))
ROOT = os.path.dirname(HERE)
sys.path.insert(0, os.path.join(ROOT, 'tools'))
sys.path.insert(0, HERE)
os.chdir(ROOT)

rows = list(csv.DictReader(open(os.path.join(HERE, 'live_refusals_91.csv'), encoding='utf-8')))
why = {r['entry']: (r.get('live_why') or '') for r in rows}

inst = set()
for root, _d, fs in os.walk(os.path.join(ROOT, 'src', 'native')):
    for f in fs:
        m = re.search(r'_([0-9a-f]{8})\.c$', f)
        if m:
            inst.add(m.group(1))
VDIR = os.path.join(ROOT, 'vendor', 'cow_ffxi_disassembly', 'src', 'lifted')
have = {f[4:12] for f in os.listdir(VDIR) if f.endswith('.c')}
print('installed %d ; vendor lifts %d ; live census %d' % (len(inst), len(have), len(rows)))

gate = collections.defaultdict(list)
for r in rows:
    e, w = r['entry'], (r.get('live_why') or '')
    for t in re.findall(r'callee 0x([0-9a-f]{6,8}) not native yet', w):
        gate[t[-8:]].append(e)
    for t in re.findall(r'bridge target 0x([0-9a-f]{6,8}) not native yet', w):
        gate[t[-8:]].append(e)

print('\n%6s  %-9s %-9s  %s' % ('depend', 'callee', 'has-lift', 'the callee own live refusal'))
for t, deps in sorted(gate.items(), key=lambda kv: -len(kv[1]))[:22]:
    lift = t in have
    own = why.get(t, '')
    if not own and t in inst:
        own = 'INSTALLED already (so this row waits on a second cause)'
    if not own and not lift:
        own = 'NO VENDOR LIFT (out of reach while vendor is read only)'
    print('%6d  0x%-7s %-9s  %s' % (len(deps), t, 'yes' if lift else 'NO', own[:105]))

json.dump({t: v for t, v in gate.items()},
          open(os.path.join(HERE, 'gates_161.json'), 'w', encoding='utf-8'), indent=1)
print('\nwrote build/gates_161.json (%d distinct gating callees)' % len(gate))
