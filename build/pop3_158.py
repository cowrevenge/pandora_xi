# pass 158: which x87 helper NAMES block the rewrite for each guest-plumbing row?
# nativeize.py:2851 x87_rewrite collects names with a fixed regex and bails on the WHOLE body
# if any one of them is outside X87_SUPPORTED (:2834 = fr, fpush, fpop, ST, fist32). So a row
# that carries a supported helper plus one unsupported name keeps EVERY helper in the text and
# is refused by the leftover gate. Price the unsupported names across the census so the table
# can be completed on evidence rather than one row at a time.
import collections
import csv
import os
import re
import sys

HERE = os.path.dirname(os.path.abspath(__file__))
ROOT = os.path.dirname(HERE)
sys.path.insert(0, os.path.join(ROOT, 'tools'))
sys.path.insert(0, HERE)
import nativeize as NZ  # noqa: E402

COLLECT = (r'\b(?:fpush|fpop|fstcw|fldcw|fstsw|x87_\w+|fr|fr_cw|frnd|fcom\w*|fscale|'
           r'fprem|fist16|fist32|fist64|(?<![\w.])ST)\s*\(')
SUPPORTED = set(NZ.X87_SUPPORTED)
print('station X87_SUPPORTED:', sorted(SUPPORTED))

rows = list(csv.DictReader(open(os.path.join(HERE, 'live_refusals_91.csv'), encoding='utf-8')))
VDIR = os.path.join(ROOT, 'vendor', 'cow_ffxi_disassembly', 'src', 'lifted')

bad_counter = collections.Counter()
rows_by_bad = collections.defaultdict(list)
for r in rows:
    e = r['entry']
    why = (r.get('live_why') or '')
    if not why.startswith('guest plumbing left'):
        continue
    p = os.path.join(VDIR, 'cow_%s.c' % e)
    if not os.path.exists(p):
        continue
    t = re.sub(r'/\*.*?\*/', '', open(p, encoding='utf-8', errors='replace').read(), flags=re.S)
    t = re.sub(r'//[^\n]*', '', t)
    names = {m.group(1).split('(')[0].strip()
             for m in re.finditer(COLLECT, t)}
    bad = tuple(sorted(names - SUPPORTED))
    bad_counter[bad] += 1
    rows_by_bad[bad].append(e)

print('\nguest-plumbing rows by the UNSUPPORTED x87 name set that aborts their rewrite:')
for k, v in sorted(bad_counter.items(), key=lambda kv: -kv[1]):
    print('  %-42s %3d  %s' % (','.join(k) or '(none - rewrite ran)', len(v),
                               ' '.join(rows_by_bad[k][:8])))
