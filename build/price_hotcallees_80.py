"""Pass 80 selection: the dependency lane is the biggest blocker, so ask why the HOT callees are not native.

`bridge target / callee 0xX not native yet` is 402 uninstalled rows, and it is gated on a short list of callees
(0x1006adb0 gates 43 rows, 0x1015e530 21, 0x102d31ed 16, 0x101601d0 9, 0x100d9b20 9). Pass 79 proved that making
a callee native converts: 113 of 175 rows re-asked shipped. So the highest-leverage work is not a caller-side
rule at all - it is unblocking the few callees that gate the most callers.

For each hot callee, ask the SHIPPING transpile why it does not ship (real name map, oracle class and registry),
and group the answers. If several share one cause, that cause is the pass; if each has a different cause, the
lane waits and the honest move is the smaller fix (naming the real cause on the mis-attributed indirect rows).
"""
import collections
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
import build as BD                                                # noqa: E402
import price_callees_52 as P52                                     # noqa: E402

REGISTRY = json.load(open(os.path.join(ROOT, 'notes', 'native_registry.json'), encoding='utf-8'))
VENDOR = os.path.join(ROOT, 'vendor', 'cow_ffxi_disassembly', 'src', 'lifted')
INSTALLED = set()
for base, _d, files in os.walk(os.path.join(ROOT, 'src', 'native')):
    for f in files:
        m = re.search(r'_([0-9a-f]{8})\.c$', f)
        if m:
            INSTALLED.add(m.group(1))

gate = collections.Counter()
for r in csv.DictReader(io.open(os.path.join(ROOT, 'build', 'native_refusals.csv'),
                                encoding='utf-8', newline='')):
    w = r.get('why') or ''
    if 'not native yet' not in w:
        continue
    e = (r.get('entry') or '').lower().replace('0x', '').lstrip('0').rjust(8, '0')
    if e in INSTALLED:
        continue
    m = re.search(r'(?:callee|bridge target) 0x([0-9a-f]{8})', w)
    if m and m.group(1) not in INSTALLED:
        gate[m.group(1)] += 1

print('hot callees gating the most rows (not native yet):')
for k, v in gate.most_common(12):
    print('  %4d rows  0x%s' % (v, k))

layout, names, oracle = P52.ctx()
causes = collections.Counter()
rows_by_cause = collections.defaultdict(list)
print('\n=== why each hot callee does not ship')
for k, v in gate.most_common(14):
    p = os.path.join(VENDOR, 'cow_%s.c' % k)
    if not os.path.exists(p):
        causes['no vendor lift'] += 1
        rows_by_cause['no vendor lift'].append(k)
        print('  0x%s (%4d rows): NO VENDOR LIFT' % (k, v))
        continue
    txt = open(p, encoding='utf-8', errors='replace').read()
    try:
        res = NZ.transpile(k, txt, layout, names, oracle.get(k, ''), REGISTRY)
    except Exception as exc:                                       # noqa: BLE001
        causes['RAISED'] += 1
        rows_by_cause['RAISED'].append(k)
        print('  0x%s (%4d rows): RAISED %s' % (k, v, str(exc)[:60]))
        continue
    body = (res[0] if res else '') or ''
    reason = (res[3] if (res and len(res) > 3) else '') or ''
    if not body:
        key = reason.split(':')[0][:64] or '<no reason>'
        causes[key] += 1
        rows_by_cause[key].append(k)
        print('  0x%s (%4d rows): %s' % (k, v, reason[:96]))
        continue
    hits = BD.classify(body)
    key = 'ships but not native: %s' % '+'.join(hits)[:40] if hits else 'SHIPS CLEAN (stale)'
    causes[key] += 1
    rows_by_cause[key].append(k)
    print('  0x%s (%4d rows): %s' % (k, v, key))

print('\n=== grouped cause over the hot callees')
for kk, vv in causes.most_common(10):
    rows = sum(gate[c] for c in rows_by_cause[kk])
    print('  %3d callee(s), gating %5d caller rows: %s' % (vv, rows, kk))
