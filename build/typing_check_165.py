"""Did the PASS 165 typing actually clear the clauses it targeted (and nothing regressed)?"""
import csv
import os
import sys

HERE = os.path.dirname(os.path.abspath(__file__))
ROOT = os.path.dirname(HERE)
rows = list(csv.DictReader(open(os.path.join(HERE, 'live_refusals_91.csv'), encoding='utf-8')))
print('census rows', len(rows))
typed = ['KO 0x34139', 'KO 0x3413a', 'VCalibrate2 0x39498', 'YmResourceFile 0x40008']
for t in typed:
    cls, off = t.split()
    hit = [r['entry'] for r in rows
           if ('offset %s not typed on %s' % (off, cls)) in (r.get('live_why') or '')]
    print('  %-24s still refused: %d  %s' % (t, len(hit), ' '.join(hit[:6])))
for t in ['YmScheduler 0x38', 'YmTask 0x22', 'YmTask 0x40008']:
    cls, off = t.split()
    hit = [r['entry'] for r in rows
           if ('offset %s not typed on %s' % (off, cls)) in (r.get('live_why') or '')]
    print('  %-24s (deliberately left listed) refused: %d' % (t, len(hit)))
g = {}
for r in rows:
    for m in __import__('re').finditer(r'offset 0x[0-9a-f]+ not typed on (\w+)',
                                       r.get('live_why') or ''):
        g[m.group(1)] = g.get(m.group(1), 0) + 1
print('\nremaining untyped-offset clauses by class:', sorted(g.items(), key=lambda kv: -kv[1])[:8])
