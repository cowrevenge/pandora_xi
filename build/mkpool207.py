"""PASS 207 census: which vendor lifts touch an image global at a NARROW width?

Reads only the vendor text (read only, as always) and reports the population the rule will touch, so the
number quoted for the rule is measured from the source and not from memory. Splits reads from writes because
they are different promises: a narrow READ means our unit reads bytes the guest never asked for, a narrow
WRITE means our unit writes bytes the guest never touched - the worse of the two.
"""
import io
import json
import os
import re
from collections import Counter

HERE = os.path.dirname(os.path.abspath(__file__))
ROOT = os.path.dirname(HERE)
V = os.path.join(ROOT, 'vendor', 'cow_ffxi_disassembly', 'src', 'lifted')
REG = json.load(io.open(os.path.join(ROOT, 'notes', 'native_registry.json'), encoding='utf-8'))

ANY = re.compile(r'\b(rd8|rd16|rd32|rdf32|rdf64|rdf80|wr8|wr16|wr32|wrf32|wrf64|rdf80)\(\s*COW_IMG\(')
NARROW_READ = re.compile(r'\b(rd8|rd16)\(\s*COW_IMG\(')
NARROW_WRITE = re.compile(r'\b(wr8|wr16)\(\s*COW_IMG\(')

rows_r, rows_w, ops = [], [], Counter()
files = [f for f in os.listdir(V) if f.endswith('.c')]
for f in files:
    t = io.open(os.path.join(V, f), encoding='utf-8', errors='replace').read()
    all_ops = ANY.findall(t)
    if not all_ops:
        continue
    m = re.search(r'_([0-9a-f]{8})\.c$', f)
    if not m:
        continue
    e = m.group(1)
    for o in all_ops:
        ops[o] += 1
    if NARROW_READ.search(t):
        rows_r.append(e)
    if NARROW_WRITE.search(t):
        rows_w.append(e)

print('vendor lifts: %d ; with any image-global access: %d' % (len(files), sum(1 for _ in files)))
print('op mix over all image-global accesses: %s' % dict(ops))
print('rows with a NARROW image-global READ : %d (installed %d)' % (len(rows_r), len([e for e in rows_r if e in REG])))
print('rows with a NARROW image-global WRITE: %d (installed %d)' % (len(rows_w), len([e for e in rows_w if e in REG])))
both = sorted(set(rows_r) | set(rows_w))
print('union: %d rows the rule can touch ; installed: %d' % (len(both), len([e for e in both if e in REG])))
gold = json.load(io.open(os.path.join(ROOT, 'build', 'judge', 'verdicts_x86.json'), encoding='utf-8'))
inst_gold = [e for e in both if e in REG and (gold.get(e) or {}).get('tier') == 'gold']
print('of those, %d are judged GOLD on the counted judge - the no-drift arm must re-judge them' % len(inst_gold))
json.dump(both, io.open(os.path.join(HERE, 'narrow207.json'), 'w', encoding='utf-8'), indent=0)
json.dump(inst_gold, io.open(os.path.join(HERE, 'narrow207_gold.json'), 'w', encoding='utf-8'), indent=0)
print('wrote build/narrow207.json (%d) and build/narrow207_gold.json (%d)' % (len(both), len(inst_gold)))
