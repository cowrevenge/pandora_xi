"""PASS 206: the pool to re-judge = every row this pass changed on disk.

Built from files, not memory: the release lists (notes/PASS<TAG>*_RESHIPPED.csv), the asked list
(build/ent205.json), and the repair list (build/ent206fix.json). Only rows that are actually installed can be
judged, and the standing store is filtered by queue32.py unless XREFRESH=1 - these rows DO have verdicts, so
this run must re-ask them.
"""
import csv
import glob
import io
import json
import os
import re

HERE = os.path.dirname(os.path.abspath(__file__))
ROOT = os.path.dirname(HERE)

want = set()
for p in glob.glob(os.path.join(ROOT, 'notes', 'PASS206*_RESHIPPED.csv')):
    with io.open(p, encoding='utf-8', errors='replace') as fh:
        for row in csv.DictReader(fh):
            for v in row.values():
                m = re.search(r'\b([0-9a-f]{8})\b', str(v))
                if m:
                    want.add(m.group(1))
    print('%s -> %d rows so far' % (os.path.basename(p), len(want)))
for p in ('ent205.json', 'ent206fix.json', 'ent206callers.json'):
    q = os.path.join(HERE, p)
    if os.path.isfile(q):
        got = json.load(io.open(q, encoding='utf-8'))
        want |= set(got)
        print('%s -> %d rows so far' % (p, len(want)))

installed = set()
for dp, _d, fs in os.walk(os.path.join(ROOT, 'src', 'native')):
    for f in fs:
        m = re.search(r'_([0-9a-f]{8})\.c$', f)
        if m:
            installed.add(m.group(1))
pool = sorted(want & installed)
missed = sorted(want - installed)
print('\nasked %d ; installed %d ; not installed (cannot judge) %d %s'
      % (len(want), len(pool), len(missed), missed[:8]))
json.dump(pool, io.open(os.path.join(HERE, 'pool206.json'), 'w', encoding='utf-8'), indent=0)
print('pool206.json written: %d rows' % len(pool))
