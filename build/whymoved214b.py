"""Pass 214, take 2: name the class whose member moved, by scanning back to its '/* class ... */' banner."""
import csv
import collections
import difflib
import io
import os

HERE = os.path.dirname(os.path.abspath(__file__))
SNAP = os.path.join(HERE, 'snap214')
a = io.open(os.path.join(SNAP, 'off', 'classes.h'), encoding='utf-8', errors='replace').read().splitlines()
b = io.open(os.path.join(SNAP, 'on', 'classes.h'), encoding='utf-8', errors='replace').read().splitlines()


def banner(lines, i):
    for k in range(i, -1, -1):
        if lines[k].startswith('/* class '):
            return lines[k]
    return '?'


sm = difflib.SequenceMatcher(None, a, b, autojunk=False)
rows = {}
for side in ('off', 'on'):
    rows[side] = collections.defaultdict(list)
    with io.open(os.path.join(HERE, 'fields_%s214.csv' % side), encoding='utf-8', errors='replace') as fh:
        for r in csv.DictReader(fh):
            rows[side][(r['class'], r['offset'])].append(r)

for tag, i1, i2, j1, j2 in sm.get_opcodes():
    if tag == 'equal':
        continue
    body_a = a[i1:i2]
    body_b = b[j1:j2]
    if all(l.lstrip().startswith('/*') for l in body_a + body_b):
        continue
    print('BANNER OFF:', banner(a, i1)[:160])
    print('BANNER ON :', banner(b, j1)[:160])
    for l in body_a:
        print('   OFF', l)
    for l in body_b:
        print('   ON ', l)
    cls = banner(b, j1).split('|')[0].replace('/* class', '').strip()
    for o in sorted({l.split('field_0x')[1].split(';')[0] for l in body_a + body_b if 'field_0x' in l}):
        for side in ('off', 'on'):
            for r in rows[side].get((cls, '0x%s' % o), []):
                print('   %-3s fields.csv: offset=%s width=%r kind=%r pts=%r widths_seen=%r kinds_seen=%r ev=%s fn=%s'
                      % (side, r['offset'], r['width'], r['kind'], r['points_to'],
                         r['widths_seen'], r['kinds_seen'], r['evidence'], r['example_fn']))
