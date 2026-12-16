"""PASS 216: pick the ONE class this Phase-4 pass works, ranked the way the goal ranks it (most fixed-offset
accesses) but reported with the number that decides the risk (gold rows inside its blast radius).

build/promote216.json holds what could be promoted on the miner's OWN kind authority. The fixed-offset site count
comes from the same instrument the board uses (tools/status.py FIXED_ACCESS185 + tools/build.py units()), so the
board and this table cannot disagree.
"""
import collections
import io
import json
import os
import re
import sys

HERE = os.path.dirname(os.path.abspath(__file__))
ROOT = os.path.dirname(HERE)
sys.path.insert(0, os.path.join(ROOT, 'tools'))
import status as ST                                                      # noqa: E402
import build as BD                                                       # noqa: E402

promote = json.load(io.open(os.path.join(HERE, 'promote216.json'), encoding='utf-8'))
x64 = json.load(io.open(os.path.join(ROOT, 'build', 'judge', 'verdicts.json'), encoding='utf-8'))
x86 = json.load(io.open(os.path.join(ROOT, 'build', 'judge', 'verdicts_x86.json'), encoding='utf-8'))

per_class_units = collections.defaultdict(list)
sites = collections.Counter()
for _p, rel, text in BD.units():
    m = re.search(r'_([0-9a-f]{8})\.c$', rel)
    if not m:
        continue
    cls = os.path.basename(os.path.dirname(rel))
    per_class_units[cls].append(m.group(1))
    sites[cls] += len(ST.FIXED_ACCESS185.findall(text or ''))

rows = []
for cls, flds in promote['promote'].items():
    us = per_class_units.get(cls, [])
    gold = [e for e in us if (x64.get(e) or {}).get('tier') == 'gold' or (x86.get(e) or {}).get('tier') == 'gold']
    rows.append((sites.get(cls, 0), cls, len(flds), len(us), len(gold)))
rows.sort(reverse=True)
print('%-26s %8s %8s %8s %8s' % ('class', 'sites', 'new fields', 'units', 'gold'))
for (s, cls, nf, nu, ng) in rows[:20]:
    print('%-26s %8d %8d %8d %8d' % (cls, s, nf, nu, ng))
free = [r for r in rows if r[4] == 0]
print('\nclasses with promotable fields and ZERO gold exposure: %d' % len(free))
for (s, cls, nf, nu, ng) in free[:12]:
    print('   %-26s sites=%-6d +%d fields, %d units' % (cls, s, nf, nu))
json.dump({'table': [list(r) for r in rows], 'zero_gold': [list(r) for r in free]},
          io.open(os.path.join(HERE, 'rank216.json'), 'w', encoding='utf-8'), indent=1)
