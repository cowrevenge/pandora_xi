"""PASS 125: the HAZARDS.csv contract (header + who writes it + what the three rows already say)."""
import csv
import os
import re

ROOT = os.path.dirname(os.path.dirname(os.path.abspath(__file__)))
P = os.path.join(ROOT, 'types', 'HAZARDS.csv')
with open(P, encoding='utf-8', newline='') as fh:
    r = csv.reader(fh)
    hdr = next(r)
    print('header: %s' % hdr)
    n = 0
    mine = []
    for row in r:
        n += 1
        if row and row[0] in ('100dc040', '100dc080', '100dc090'):
            mine.append(row)
    print('rows: %d ; rows for the three entries: %d' % (n, len(mine)))
    for m in mine[:6]:
        print('   %s' % str(m)[:200])

# who appends?
for rel in ('tools/nativeize.py', 'build/harvest_66.py'):
    p = os.path.join(ROOT, rel)
    if not os.path.exists(p):
        continue
    t = open(p, encoding='utf-8', errors='replace').read()
    for m in re.finditer(r'(?m)^.{0,120}HAZARDS.{0,120}$', t):
        s = m.group(0).strip()
        if 'csv' in s or 'open' in s or 'writer' in s or 'def ' in s:
            print('%s: %s' % (rel, s[:165]))
