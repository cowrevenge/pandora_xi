"""Pass 149: classify the 58 esp rows by the SHAPE of the line that trips the guard.

The guard fires on a line matching _ESP_WRITE (`g->esp = <expr>;`) whose <expr> the
walk cannot place. So group rows by the expression, normalised - that is the only
classification that can justify "one rule for N units". Also print, for the three
largest shapes, the surrounding lines, because whether the value is available in a
typed local one line earlier is exactly what decides if the walk could place it.
"""
import collections
import csv
import os
import re
import sys

HERE = os.path.dirname(os.path.abspath(__file__))
ROOT = os.path.dirname(HERE)
sys.path.insert(0, os.path.join(ROOT, 'tools'))
sys.path.insert(0, os.path.join(ROOT, 'build'))
import nativeize as NZ                                           # noqa: E402
import install_127 as I                                          # noqa: E402

rows = [r for r in csv.DictReader(open(os.path.join(HERE, 'live_refusals_91.csv'),
                                       encoding='utf-8'))
        if 'esp used beyond a push or a slot' in (r.get('live_why') or '')]
ENT = [r['entry'] for r in rows]

shape = collections.Counter()
by_shape = collections.defaultdict(list)
for e in ENT:
    vend = I.vendor(e)
    if not vend:
        continue
    hits = []
    for m in re.finditer(r'g->esp\s*(?:\+=|-=|=)\s*([^;]+);', vend):
        ex = m.group(1).strip()
        ex = re.sub(r'\b0x[0-9a-fA-F]+\b', 'N', ex)
        ex = re.sub(r'\b\d+\b', 'N', ex)
        hits.append(ex)
    if not hits:
        shape['(no g->esp write in the lift at all)'] += 1
        by_shape['(none)'].append(e)
        continue
    # one row belongs to its most complex shape
    ex = sorted(hits, key=len)[-1]
    shape[ex[:110]] += 1
    by_shape[ex[:110]].append(e)

print('distinct esp-write shapes among %d rows: %d' % (len(ENT), len(shape)))
for k, v in shape.most_common(12):
    print('%4d  %-72s  e.g. %s' % (v, k[:72], by_shape[k][:3]))

# show the biggest shape in context, to see whether the walk COULD place it
top = shape.most_common(1)[0][0]
print()
print('=' * 74)
print('biggest shape: %r  (%d rows) - context from the first row' % (top, shape[top]))
e = by_shape[top][0]
vend = I.vendor(e)
lines = vend.splitlines()
for i, ln in enumerate(lines):
    if re.search(r'g->esp\s*(?:\+=|-=|=)', ln):
        for j in range(max(0, i - 4), min(len(lines), i + 3)):
            print('   %s%4d| %s' % ('>' if j == i else ' ', j + 1, lines[j].strip()[:150]))
        print('   ---')
        break
print()
print('row', e, 'refusal text from the station:')
del NZ.UNIT_HAZARDS[:]
r = NZ.transpile(e, vend, I.layout, I.names, I.oracle.get(e, ''), I.REG)
print('  ', (r[3] if r and len(r) > 3 else r))
