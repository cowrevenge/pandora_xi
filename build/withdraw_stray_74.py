"""Withdraw a listed row that is still installed, and record the pre-existing ones.

Two things, both narrow:

1. REMOVE the pass-73 row that the producer listed but left installed (10070820, 'sp0 slot'). It has no caller
   anywhere under src/native and the vendor lift is its reference, so it should not sit in the tree.

2. WRITE the pre-existing population to notes/PASS74_INSTALLED_NOT_NATIVE.csv so the item is visible on disk.
   These 179 units were installed by earlier passes; tools/status.py re-classifies what is on disk
   (status.py:299) so the board already counts them as guest, NOT native - no headline number is inflated - but
   they are linked into the DLL and callable by name. They are not deleted here because their callers were never
   audited outside src/native and a mass deletion mid-pass risks the link; the producer is fixed to stop
   creating new ones, and this file is the standing list.
"""
import csv
import io
import json
import os
import re
import sys

ROOT = os.path.dirname(os.path.dirname(os.path.abspath(__file__)))
os.chdir(ROOT)
sys.path.insert(0, os.path.join(ROOT, 'tools'))
import build as BD                                                # noqa: E402

NATIVE = os.path.join(ROOT, 'src', 'native')
REG = os.path.join(ROOT, 'notes', 'native_registry.json')
STRAY = '10070820'

units = []
for base, _d, files in os.walk(NATIVE):
    for f in files:
        if f.endswith('.c'):
            p = os.path.join(base, f)
            units.append((p, f, open(p, encoding='utf-8', errors='replace').read()))

reg = json.load(open(REG, encoding='utf-8'))
removed = []
for p, f, _t in units:
    m = re.search(r'_([0-9a-f]{8})\.c$', f)
    if m and m.group(1) == STRAY:
        os.remove(p)
        h = p[:-2] + '.h'
        if os.path.exists(h):
            os.remove(h)
        removed.append(f)
        for k in [k for k in reg if str(k).lower().lstrip('0').rjust(8, '0') == STRAY]:
            del reg[k]
json.dump(reg, open(REG, 'w', encoding='utf-8'), indent=1)
print('removed %s from src/native and the registry' % (', '.join(removed) or 'nothing'))

out = os.path.join(ROOT, 'notes', 'PASS74_INSTALLED_NOT_NATIVE.csv')
rows = []
for p, f, t in units:
    if f in removed:
        continue
    hits = BD.classify(t)
    if hits:
        m = re.search(r'_([0-9a-f]{8})\.c$', f)
        rows.append([m.group(1) if m else '', f, '+'.join(hits),
                     'vendor/cow_ffxi_disassembly/src/lifted/cow_%s.c' % (m.group(1) if m else '')])
with io.open(out, 'w', newline='', encoding='utf-8') as fh:
    w = csv.writer(fh)
    w.writerow(['entry', 'installed_file', 'guest_tells', 'vendor_lift_reference'])
    w.writerows(rows)
print('wrote %d pre-existing installed-but-guest units to %s' % (len(rows), os.path.relpath(out, ROOT)))
