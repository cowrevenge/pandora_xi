"""Show the REAL surviving text for the COW_ENTRY_SP0(g) rows, so the rule is built from the text.

28 rows in the pass-75 class, and 44 census rows overall, print the leftover `COW_ENTRY_SP0(g)`. The generator
already BINDS that spelling for the sp0 local (nativeize.py:2424, :2954, :3014), so the leftover must be a
direct use somewhere else. Print, for a few rows, the vendor line that produces it and the emitted native line
that still contains it - the pair is what tells us which step failed to route it through pnx_sp0.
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
sys.path.insert(0, os.path.join(ROOT, 'build'))
import nativeize as NZ                                            # noqa: E402
import price_callees_52 as P52                                     # noqa: E402

REGISTRY = json.load(open(os.path.join(ROOT, 'notes', 'native_registry.json'), encoding='utf-8'))
VENDOR = os.path.join(ROOT, 'vendor', 'cow_ffxi_disassembly', 'src', 'lifted')
CENSUS = os.path.join(ROOT, 'build', 'native_refusals.csv')
rows = []
for r in csv.DictReader(io.open(CENSUS, encoding='utf-8', newline='')):
    why = r.get('why') or ''
    if 'COW_ENTRY_SP0' in why:
        e = (r.get('entry') or '').lower().replace('0x', '').lstrip('0').rjust(8, '0')
        rows.append((e, why))
rows = sorted(set(rows))
print('census rows naming COW_ENTRY_SP0: %d' % len(rows))
layout, names, oracle = P52.ctx()
shown = 0
for e, why in rows:
    p = os.path.join(VENDOR, 'cow_%s.c' % e)
    if not os.path.exists(p):
        continue
    txt = open(p, encoding='utf-8', errors='replace').read()
    try:
        res = NZ.transpile(e, txt, layout, names, oracle.get(e, ''), REGISTRY)
    except Exception as exc:                                       # noqa: BLE001
        print('%s RAISED %s' % (e, str(exc)[:60]))
        continue
    body = (res[0] if res else '') or ''
    reason = (res[3] if (res and len(res) > 3) else '') or ''
    if body:
        continue
    lines = [l for l in txt.splitlines() if 'COW_ENTRY_SP0' in l or 'g->esp' in l]
    print('=== %s   %s' % (e, reason[:90]))
    for l in lines[:5]:
        print('    vendor: %s' % l.strip()[:150])
    shown += 1
    if shown >= 5:
        break
