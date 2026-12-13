"""Build the pass-79 re-ask list: dependency-lane rows whose gating callee is ALREADY native.

`bridge target 0xX not native yet` / `callee 0xX not native yet` is not a missing rule - the census records that
the callee was not native when the row was last asked. Passes 76-78 made 167 units native since then, so some of
those callees are native NOW and the rows are simply stale. build/price_classes_79.py measured 175 such rows.

This emits exactly those entries (not the whole 515) so the producer spends its time where the evidence says a
re-ask can pay, and records which callee each row was waiting on so the yield can be attributed afterwards.
"""
import collections
import csv
import io
import json
import os
import re
import sys

ROOT = os.path.dirname(os.path.dirname(os.path.abspath(__file__)))
os.chdir(ROOT)
CENSUS = os.path.join(ROOT, 'build', 'native_refusals.csv')
INSTALLED = set()
for base, _d, files in os.walk(os.path.join(ROOT, 'src', 'native')):
    for f in files:
        m = re.search(r'_([0-9a-f]{8})\.c$', f)
        if m:
            INSTALLED.add(m.group(1))

rows = list(csv.DictReader(io.open(CENSUS, encoding='utf-8', newline='')))
want = []
gate = collections.Counter()
for r in rows:
    why = r.get('why') or ''
    if 'not native yet' not in why:
        continue
    e = (r.get('entry') or '').lower().replace('0x', '').lstrip('0').rjust(8, '0')
    if e in INSTALLED:
        continue
    m = re.search(r'(?:callee|bridge target) 0x([0-9a-f]{8})', why)
    if not m:
        continue
    t = m.group(1)
    if t in INSTALLED:
        want.append(e)
        gate[t] += 1
want = sorted(set(want))
json.dump(want, open(os.path.join(ROOT, 'build', 'reask79.json'), 'w'), indent=0)
print('%d rows to re-ask; their gating callees are already native' % len(want))
print('top callees they were waiting on:')
for k, v in gate.most_common(8):
    print('  %4d rows  0x%s' % (v, k))
print('\nlist -> build/reask79.json (feed to the producer with HENTRIES)')
