"""PASS 126: the rows the panel says already render (free ships) and the 18-row block-entry-self class."""
import csv
import json
import os
import re
from collections import Counter

ROOT = os.path.dirname(os.path.dirname(os.path.abspath(__file__)))
rows = list(csv.DictReader(open(os.path.join(ROOT, 'build', 'live_refusals_91.csv'),
                                encoding='utf-8', newline='')))
ships = [r for r in rows if (r.get('live_why') or '').strip().upper() == 'SHIPS']
print('panel says SHIPS: %d' % len(ships))
for r in ships:
    print('   %s %s' % (r.get('entry'), r.get('class')))
ready = os.path.join(ROOT, 'build', 'panel_91_ready.json')
if os.path.exists(ready):
    print('\npanel_91_ready.json: %s' % json.dumps(json.load(open(ready, encoding='utf-8')))[:600])

pat = re.compile(r'block-entry case re-points self', re.I)
sel = [r for r in rows if pat.search(r.get('live_why') or '')]
print('\nblock-entry re-points self: %d rows' % len(sel))
by = Counter()
for r in sel:
    w = (r.get('live_why') or '').strip()
    by[re.sub(r'0x[0-9a-f]+', '0xX', w)[:120]] += 1
for k, v in by.most_common(6):
    print('   %3d  %s' % (v, k))
print('\nfirst three full sentences:')
for r in sel[:3]:
    print('   %s: %s' % (r.get('entry'), (r.get('live_why') or '')[:300]))
