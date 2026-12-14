"""PASS 129: what is rt_call_indirect, and what do our units actually call it with?

Left panel is read-only; the definition lives in the vendor runtime (runtime/runtime.c). Print the vendor's
definition (and any declaration) and, for six of the twenty rows in the class, the exact lines from the VENDOR
lift that mention it - so a crossing is written against the real signature and the real argument shapes, not a
guess about them.
"""
import glob
import json
import os
import re

ROOT = os.path.dirname(os.path.dirname(os.path.abspath(__file__)))
VENDOR = os.path.join(ROOT, 'vendor', 'cow_ffxi_disassembly')

for pat in ('runtime/*.c', 'runtime/*.h', 'runtime/portable/*.c', 'runtime/portable/*.h',
            'runtime/win32/*.c'):
    for p in glob.glob(os.path.join(VENDOR, pat)):
        t = open(p, encoding='utf-8', errors='replace').read()
        if 'rt_call_indirect' in t:
            print('=== %s' % os.path.relpath(p, ROOT))
            for m in re.finditer(r'(?m)^[^\n]*rt_call_indirect[^\n]*$', t):
                print('   %s' % m.group(0).strip()[:170])
            i = t.find('rt_call_indirect')
            k = t.rfind('\n', 0, t.find(')', t.find('{', i))) if i >= 0 else -1
            # print the definition block
            j = t.find('rt_call_indirect', 0, i + 1)
            start = t.rfind('\n', 0, t.rfind('\n', 0, j) + 1)
            print('   --- definition text ---')
            print('   %s' % t[start:start + 900].replace('\n', '\n   ')[:1000])

sys_path = os.path.join(ROOT, 'build', 'live_refusals_91.csv')
import csv
rows = list(csv.DictReader(open(sys_path, encoding='utf-8', newline='')))
sel = [r['entry'] for r in rows if 'rt_call_indirect' in (r.get('live_why') or '')]
print('\nrows whose refusal names rt_call_indirect: %d' % len(sel))
for e in sel[:6]:
    p = os.path.join(VENDOR, 'src', 'lifted', 'cow_%s.c' % e)
    if not os.path.exists(p):
        continue
    t = open(p, encoding='utf-8', errors='replace').read()
    print('\n--- %s' % e)
    for m in re.finditer(r'(?m)^.*rt_call_indirect.*$', t):
        print('   %s' % m.group(0).strip()[:175])
