"""Pass 81 no-drift proof for the miner change: the ONLY thing that may change is the new column.

fields.csv drives classes.h, and classes.h drives whether 19,000 installed units still compile. So before the
new file is installed, compare it field-by-field with the committed one: same rows (class, offset), same kind,
same width, same points_to. Any drift is a failure and the pass stops here - the pass-71 lesson is that new
evidence must only ADD. Also report how many rows now carry a widths set wider than the single recorded width,
which is the population the renderer change can act on.
"""
import csv
import io
import os
import sys

ROOT = os.path.dirname(os.path.dirname(os.path.abspath(__file__)))
os.chdir(ROOT)
old = {(r['class'], r['offset']): r for r in csv.DictReader(io.open('types/fields.csv', encoding='utf-8', newline=''))}
new = {(r['class'], r['offset']): r for r in csv.DictReader(io.open('build/fields81.csv', encoding='utf-8', newline=''))}

print('committed rows: %d   new rows: %d' % (len(old), len(new)))
added = sorted(set(new) - set(old))
removed = sorted(set(old) - set(new))
drift = []
for k in sorted(set(old) & set(new)):
    a, b = old[k], new[k]
    for col in ('kind', 'width', 'points_to', 'name', 'name_source'):
        if (a.get(col) or '') != (b.get(col) or ''):
            drift.append((k, col, a.get(col), b.get(col)))
print('rows added   : %d' % len(added))
print('rows removed : %d' % len(removed))
print('DRIFT in kind/width/points_to/name: %d' % len(drift))
for d in drift[:12]:
    print('   %s %s: %r -> %r' % d)

n_multi = 0
for k, r in new.items():
    ws = [x for x in (r.get('widths_seen') or '').split('.') if x.isdigit()]
    if len(set(ws)) > 1:
        n_multi += 1
print('rows whose widths_seen holds MORE than one observation: %d' % n_multi)
print('\nexamples of the shape the renderer can now act on:')
shown = 0
for k, r in new.items():
    ws = sorted({int(x) for x in (r.get('widths_seen') or '').split('.') if x.isdigit()})
    if len(ws) > 1 and r['kind'] == 'int':
        print('   %s %s kind=%s width=%s widths_seen=%s' % (r['class'], r['offset'], r['kind'],
                                                            r['width'], ws))
        shown += 1
        if shown >= 6:
            break
sys.exit(1 if (drift or removed) else 0)
