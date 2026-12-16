"""PASS 207 gate pool: the judged-gold rows inside the family (must stay gold) + the `eax` group that motivated
the rule (should be the rows that start passing).

Rebuilt from the store because build/pool207.json was reused for the release family list - a name collision I
created, so the derivation is written down here rather than trusted from memory.
"""
import io
import json
import os
import re

HERE = os.path.dirname(os.path.abspath(__file__))
ROOT = os.path.dirname(HERE)
st = json.load(io.open(os.path.join(ROOT, 'build', 'judge', 'verdicts_x86.json'), encoding='utf-8'))
units = {}
for dp, _d, fs in os.walk(os.path.join(ROOT, 'src', 'native')):
    for f in fs:
        m = re.search(r'_([0-9a-f]{8})\.c$', f)
        if m:
            units[m.group(1)] = os.path.join(dp, f)

eax = []
for e, v in st.items():
    v = v or {}
    if v.get('tier') != 'fail' or (v.get('why') or '') != 'eax':
        continue
    if e in units:
        eax.append(e)
eax.sort()
json.dump(eax, io.open(os.path.join(HERE, 'cell_eax_207.json'), 'w', encoding='utf-8'), indent=0)

gold = json.load(io.open(os.path.join(HERE, 'pool207_pregold.json'), encoding='utf-8'))
pool = sorted(set(gold) | set(eax))
json.dump(pool, io.open(os.path.join(HERE, 'pool207gate.json'), 'w', encoding='utf-8'), indent=0)
print('eax group: %d ; gold in family: %d ; gate pool: %d rows' % (len(eax), len(gold), len(pool)))
print('gold rows:', gold)
