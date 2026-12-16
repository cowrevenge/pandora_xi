"""Pass 214: print CTkMenuMng as generated OFF and ON, and the objectvar rows this rule added for it, to name the
mechanism by which a REJECTED row changed a member.
"""
import csv
import difflib
import io
import os

HERE = os.path.dirname(os.path.abspath(__file__))
SNAP = os.path.join(HERE, 'snap214')
CLS = 'CTkMenuMng'
for side in ('off', 'on'):
    txt = io.open(os.path.join(SNAP, side, 'classes.h'), encoding='utf-8', errors='replace').read().splitlines()
    i = [k for k, l in enumerate(txt) if l.startswith('/* class %s ' % CLS)][0]
    j = i + 1
    while j < len(txt) and not txt[j].startswith('/* class '):
        j += 1
    print('===== %s (%s) =====' % (CLS, side))
    print('\n'.join(txt[i:min(j, i + 90)]))
print('===== rows this rule added for %s =====' % CLS)
off = {}
on = {}
for side, d in (('off', off), ('on', on)):
    with io.open(os.path.join(HERE, 'fields_%s214.csv' % side), encoding='utf-8', errors='replace') as fh:
        for r in csv.DictReader(fh):
            d[(r['class'], r['offset'])] = r
for k in sorted(on):
    if k[0] == CLS and k not in off:
        r = on[k]
        print('  +%s width=%r kind=%r widths_seen=%r kinds_seen=%r ev=%s fn=%s'
              % (k[1], r['width'], r['kind'], r['widths_seen'], r['kinds_seen'], r['evidence'], r['example_fn']))
print('===== existing rows for %s near 0x60-0x80 =====' % CLS)
for k in sorted(off):
    if k[0] == CLS and 0x50 <= int(k[1], 16) <= 0x90:
        r = off[k]
        print('   %s width=%r kind=%r pts=%r widths_seen=%r kinds_seen=%r' %
              (k[1], r['width'], r['kind'], r['points_to'], r['widths_seen'], r['kinds_seen']))
