"""Pass 152: collect the rows that wait ONLY on an already-installed callee.

lane_152.py says 17 gating targets are already installed while 27 rows still name them as
'not native yet'. Some of those rows will refuse for a second, different reason once
re-asked (this has happened before: 100e37a0 named an installed callee and then refused on
machine registers), so the harvest must gate each row and LIST the ones it cannot ship -
never ship a row on the strength of the census sentence alone.

Print the candidate list for build/install_127.py and, separately, what the station says
about each one right now, so the pass ships what genuinely renders and lists the rest.
"""
import collections
import csv
import glob
import os
import re
import sys

HERE = os.path.dirname(os.path.abspath(__file__))
ROOT = os.path.dirname(HERE)
sys.path.insert(0, os.path.join(ROOT, 'tools'))
sys.path.insert(0, os.path.join(ROOT, 'build'))
import nativeize as NZ                                           # noqa: E402
import install_127 as I                                          # noqa: E402
import build as BD                                               # noqa: E402

rows = list(csv.DictReader(open(os.path.join(HERE, 'live_refusals_91.csv'), encoding='utf-8')))
installed = set()
for p in glob.glob(os.path.join(ROOT, 'src', 'native', '*', '*.c')):
    m = re.search(r'_([0-9a-f]{8})\.c$', p)
    if m:
        installed.add(m.group(1))

cands = []
for r in rows:
    w = r.get('live_why') or ''
    m = re.search(r'(?:callee|bridge target) 0x([0-9a-f]{8})[^\n]*not native yet', w)
    if not m:
        m = re.search(r'callee 0x([0-9a-f]{8})', w)
    if m and m.group(1) in installed and r['entry'] not in installed:
        cands.append(r['entry'])
cands = sorted(set(cands))
print('rows naming an INSTALLED callee as their blocker: %d' % len(cands))
print()
ship, held = [], []
for e in cands:
    del NZ.UNIT_HAZARDS[:]
    try:
        r = NZ.transpile(e, I.vendor(e), I.layout, I.names, I.oracle.get(e, ''), I.REG)
    except Exception as ex:                                      # noqa: BLE001
        held.append((e, 'raise %s' % type(ex).__name__))
        continue
    if not (r and r[0]):
        held.append((e, ((r[3] if r and len(r) > 3 else '?') or '?')[:76]))
        continue
    if BD.classify(r[0]):
        held.append((e, 'tells %s' % BD.classify(r[0])[:40]))
        continue
    ship.append(e)
print('RENDER clean (candidates for the release gate): %d' % len(ship))
print('   ', ' '.join(ship))
print()
print('HELD by a second reason (the census sentence was only half the story): %d' % len(held))
by = collections.Counter(h[1][:60] for h in held)
for k, v in by.most_common(10):
    print('%4d  %s' % (v, k))
open(os.path.join(HERE, 'lane152_ship.txt'), 'w').write(' '.join(ship))
