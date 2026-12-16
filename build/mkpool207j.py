"""PASS 207: the pool to re-judge after the narrow-width release.

Union of (a) the family rows the release was asked to re-render, (b) what the release actually wrote
(notes/PASS207*_RESHIPPED.csv), and (c) the six judged-gold rows inside the family, which MUST stay gold - that
is the condition the pass is not allowed to break. Filtered to rows with a unit on disk, because a row with no
unit cannot be judged.
"""
import csv
import glob
import io
import json
import os
import re

HERE = os.path.dirname(os.path.abspath(__file__))
ROOT = os.path.dirname(HERE)

want = set(json.load(io.open(os.path.join(HERE, 'ent207.json'), encoding='utf-8')))
for p in glob.glob(os.path.join(HERE, 'ent207.json')):
    pass
for p in glob.glob(os.path.join(ROOT, 'notes', 'PASS207*_RESHIPPED.csv')):
    with io.open(p, encoding='utf-8', errors='replace') as fh:
        for row in csv.DictReader(fh):
            for v in row.values():
                m = re.search(r'\b([0-9a-f]{8})\b', str(v))
                if m:
                    want.add(m.group(1))
gold = json.load(io.open(os.path.join(HERE, 'narrow207_gold.json'), encoding='utf-8'))
want |= set(gold)
print('asked %d rows (incl. %d judged gold that must stay gold)' % (len(want), len(gold)))

installed = set()
for dp, _d, fs in os.walk(os.path.join(ROOT, 'src', 'native')):
    for f in fs:
        m = re.search(r'_([0-9a-f]{8})\.c$', f)
        if m:
            installed.add(m.group(1))
pool = sorted(want & installed)
print('installed and judgeable: %d ; not installed: %d' % (len(pool), len(want - installed)))

st = json.load(io.open(os.path.join(ROOT, 'build', 'judge', 'verdicts_x86.json'), encoding='utf-8'))
pre = [e for e in pool if (st.get(e) or {}).get('tier') == 'gold']
json.dump(pre, io.open(os.path.join(HERE, 'pool207_pregold.json'), 'w', encoding='utf-8'), indent=0)
print('BASELINE before this re-judge: %d of the pool are gold now -> %s' % (len(pre), pre[:12]))
json.dump(pool, io.open(os.path.join(HERE, 'pool207.json'), 'w', encoding='utf-8'), indent=0)
print('wrote build/pool207.json')
