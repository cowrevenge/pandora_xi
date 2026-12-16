"""PASS 213: why is VCalibrate2 not offset-free? (Phase 4 step 1 groundwork)

The board says `Classes offset-free / total: 0 / 514`, and build/phase4census213.py ranks VCalibrate2 first with
572 fixed-offset sites in 21 units over 62 distinct offsets, of which only 4 are typed. Phase 4 says to type a
class's untyped fields FIRST, WITH EVIDENCE - so before any policy is touched, this probe asks what the tree
actually says about each offset and what the existing policy decided:

  - observed: how many distinct units touch the offset, and at which widths, and which kinds
    (load/store/arith/float/pointer-carrying) - the evidence the miner's own columns record;
  - typed: it is a declared field in types/fields.csv;
  - unknown: it is listed in types/UNKNOWN.csv, which is the miner's own words for 'refused, and here is why';
  - invisible: neither - the miner never even considered it, which is a different problem from a refusal.

Read-only, so the standing 32-bit drain keeps the CPU.
"""
import collections
import csv
import io
import json
import os
import re
import sys

HERE = os.path.dirname(os.path.abspath(__file__))
ROOT = os.path.dirname(HERE)
sys.path.insert(0, os.path.join(ROOT, 'tools'))
import build as B                                              # noqa: E402
import status as ST                                            # noqa: E402

CLS = sys.argv[1] if len(sys.argv) > 1 else 'VCalibrate2'
WIDTH = {'XI_PTR': None}
ACC = re.compile(r'\b(XI_PTR|XI_PTRP|XI_CAST|XI_GLOBAL)\s*\(([^;{}]*?)\)\s*(?:\+\s*\(\s*(0x[0-9a-fA-F]+|\d+)u?\s*\)|\[\s*(0x[0-9a-fA-F]+|\d+)u?\s*\])?')
LOAD = re.compile(r'\bxi_(ld|st)(8|16|32|64|f32|f64|80)\s*\(')

typed = {}
with io.open(os.path.join(ROOT, 'types', 'fields.csv'), encoding='utf-8', errors='replace') as fh:
    for row in csv.DictReader(fh):
        if (row.get('class') or '') == CLS:
            typed[(row.get('offset') or '').lower().replace('0x', '')] = row
unknown = {}
up = os.path.join(ROOT, 'types', 'UNKNOWN.csv')
if os.path.isfile(up):
    with io.open(up, encoding='utf-8', errors='replace') as fh:
        for row in csv.DictReader(fh):
            if (row.get('class') or '') == CLS:
                unknown[(row.get('offset') or '').lower().replace('0x', '')] = row

obs = collections.defaultdict(lambda: {'units': set(), 'widths': collections.Counter(),
                                       'kinds': collections.Counter(), 'sites': 0})
for _p, rel, text in B.units():
    m = re.search(r'_([0-9a-f]{8})\.c$', rel)
    if not m:
        continue
    e = m.group(1)
    parts = rel.split('/')
    own = parts[0] if len(parts) >= 2 else 'free'
    for mm in re.finditer(r'\bxi_(ld|st)(8|16|32|64|f80|f32|f64|80)\s*\(([^;]*)\)', text):
        op, w, args = mm.group(1), mm.group(2), mm.group(3)
        om = re.search(r'\+\s*\(\s*(0x[0-9a-fA-F]+|\d+)u?\s*\)', args)
        if not om:
            continue
        off = int(om.group(1), 0)
        names = re.findall(r'\bstruct\s+([A-Za-z_]\w*)\s*\*', args)
        cls_of_site = names[0] if names else (own if own != 'free' else None)
        if cls_of_site != CLS:
            continue
        k = '%s%d' % (op, int(w)) if w not in ('f32', 'f64', '80') else op + w
        r = obs['%x' % off]
        r['units'].add(e)
        r['widths'][k] += 1
        r['sites'] += 1

print('class %s: %d distinct offsets accessed across installed units' % (CLS, len(obs)))
print('  %-8s %6s %5s %-28s %-8s %s' % ('offset', 'units', 'sites', 'widths seen', 'status', 'note'))
rows = []
for off, r in sorted(obs.items(), key=lambda kv: (-kv[1]['sites'])):
    stt = 'TYPED' if off in typed else ('UNKNOWN' if off in unknown else 'INVISIBLE')
    note = ''
    if off in typed:
        note = (typed[off].get('name') or '')[:12] + ' w=%s k=%s' % (typed[off].get('width'),
                                                                     (typed[off].get('kind') or '')[:8])
    elif off in unknown:
        note = 'corroboration refused; fns=%s' % (unknown[off].get('example_fn') or '')[:20]
    wx = ','.join('%s:%d' % (k, v) for k, v in r['widths'].most_common(3))
    print('  %-8s %6d %5d %-28s %-8s %s' % ('0x' + off, len(r['units']), r['sites'], wx[:28], stt, note))
    rows.append({'offset': '0x' + off, 'units': len(r['units']), 'sites': r['sites'],
                 'widths': dict(r['widths']), 'status': stt})
print('\nsummary: typed %d, listed in UNKNOWN.csv %d, never considered %d (of %d observed)' % (
    sum(1 for r in rows if r['status'] == 'TYPED'),
    sum(1 for r in rows if r['status'] == 'UNKNOWN'),
    sum(1 for r in rows if r['status'] == 'INVISIBLE'), len(rows)))
multi = [r for r in rows if r['status'] != 'TYPED' and r['units'] >= 2]
print('untyped offsets touched by >= 2 units (the bar the miner itself uses for corroboration): %d' % len(multi))
json.dump({'class': CLS, 'rows': rows}, io.open(os.path.join(HERE, 'phase4class213.json'), 'w',
                                                 encoding='utf-8'), indent=1)
print('wrote build/phase4class213.json')
