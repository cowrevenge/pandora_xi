"""Pass 214: one struct really moved (uint32_t field_0x6c + pad_70[4] -> uint16_t field_0x6c + pad_6e[6]).
Find WHICH class, and print the fields.csv rows that produced it on both sides, so the mechanism is read off the
data instead of guessed.
"""
import difflib
import io
import os

HERE = os.path.dirname(os.path.abspath(__file__))
SNAP = os.path.join(HERE, 'snap214')
a = io.open(os.path.join(SNAP, 'off', 'classes.h'), encoding='utf-8', errors='replace').read().splitlines()
b = io.open(os.path.join(SNAP, 'on', 'classes.h'), encoding='utf-8', errors='replace').read().splitlines()
sm = difflib.SequenceMatcher(None, a, b, autojunk=False)
import csv
import collections
rows = {}
for side in ('off', 'on'):
    with io.open(os.path.join(HERE, 'fields_%s214.csv' % side), encoding='utf-8', errors='replace') as fh:
        rows[side] = collections.defaultdict(list)
        for r in csv.DictReader(fh):
            rows[side][(r['class'], r['offset'])].append(r)

for tag, i1, i2, j1, j2 in sm.get_opcodes():
    if tag == 'equal':
        continue
    lo = max(0, i1 - 25)
    hdr = [l for l in a[lo:i2] if l.startswith('/* class')]
    cls = hdr[-1].split('|')[0].replace('/* class', '').strip() if hdr else '?'
    body_a = a[i1:i2]
    body_b = b[j1:j2]
    if all(l.lstrip().startswith('/*') for l in body_a + body_b):
        continue
    print('CLASS %s  (%s)' % (cls, tag))
    for l in body_a:
        print('   OFF', l)
    for l in body_b:
        print('   ON ', l)
    offs = {l.split('field_0x')[1].split(';')[0] for l in body_a + body_b if 'field_0x' in l}
    for o in sorted(offs):
        for side in ('off', 'on'):
            for r in rows[side].get((cls, '0x%s' % o), []):
                print('   %s fields.csv: offset=%s width=%r kind=%r pts=%r widths_seen=%r kinds_seen=%r ev=%s'
                      % (side, r['offset'], r['width'], r['kind'], r['points_to'],
                         r['widths_seen'], r['kinds_seen'], r['evidence']))
