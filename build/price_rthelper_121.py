"""Price the 25-row `guest plumbing left after rewrite: runtime helper` class by NAME of the helper.

The census quotes the label, not the helper, so the class reads as one bucket when the fix for rt_cpuid is not
the fix for rt_call_indirect. Print, per row, every rt_* call the model actually makes (with its arguments), and
whether we already have a native spelling for it in src/native/include/xi_native.h - which is where a shim-side
answer would have to live (the classifier's runtime-helper tell is what refuses them today).
"""
import csv
import io
import os
import re
import sys
from collections import Counter

ROOT = os.path.dirname(os.path.dirname(os.path.abspath(__file__)))
sys.path.insert(0, os.path.join(ROOT, 'tools'))
import nativeize as NZ                                          # noqa: E402

HDR = os.path.join(ROOT, 'src', 'native', 'include', 'xi_native.h')
hdr = open(HDR, encoding='utf-8', errors='replace').read()

rows = [r for r in csv.DictReader(io.open(os.path.join(ROOT, 'build', 'live_refusals_91.csv'),
                                          encoding='utf-8'))]
sel = [r for r in rows if 'runtime helper' in (r.get('live_why') or '')]
if len(sys.argv) > 1:
    want = set(x.lower() for x in sys.argv[1].split(','))
    sel = [r for r in sel if r['entry'].lower() in want]

by_helper = Counter()
detail = {}
for r in sel:
    e = r['entry']
    p = os.path.join(NZ.LIFTED, 'cow_%s.c' % e)
    if not os.path.exists(p):
        detail[e] = ['NO VENDOR UNIT']
        continue
    txt = open(p, encoding='utf-8', errors='replace').read()
    i = txt.find('/* COW_ADAPTER BEGIN')
    model = txt[:i] if i > 0 else txt
    calls = sorted({m.group(1) for m in re.finditer(r'(?<![\w.])(rt_[a-z_0-9]+)\s*\(', model)})
    for c in calls:
        by_helper[c] += 1
    detail[e] = calls
    print('%-9s %-38s %s' % (e, ','.join(calls) or '(none in the model half)',
                             ' | xi_native mentions: %s'
                             % [c for c in calls if c in hdr] if calls else ''))
print()
print('helper frequency in this class:')
for k, v in by_helper.most_common():
    print('  %3d  %-28s in xi_native.h: %s' % (v, k, k in hdr))
print('rows priced: %d' % len(detail))
