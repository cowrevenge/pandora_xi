"""PASS 135: group the FRESH live refusals by the station's exact reason sentence.

build/native_refusals.csv is a stale snapshot that records only rows ASKED, so every class decision here is
taken from build/live_refusals_91.csv, which build/panel_91.py --reset just rewrote by re-asking every
not-installed unit through the shipping transpiler.

Two views, because they answer different questions:
  - the whole reason sentence, grouped after normalising numbers/identifiers, to pick the class;
  - the typing lane split three ways with the shipping predicate: a row blocked by a class that is not typed
    AND indexes its object (needs offsets in types/fields.csv), a row blocked by a missing OFFSET on a typed
    class (needs the miner to see one more access shape), and everything else that merely mentions typing.
"""
import collections
import csv
import os
import re
import sys

ROOT = os.path.dirname(os.path.dirname(os.path.abspath(__file__)))
sys.path.insert(0, os.path.join(ROOT, 'tools'))
import nativeize as NZ                                           # noqa: E402
import price_callees_52 as P52                                    # noqa: E402

layout, names, oracle = P52.ctx()
rows = list(csv.DictReader(open(os.path.join(ROOT, 'build', 'live_refusals_91.csv'),
                                encoding='utf-8', newline='')))
print('live refused rows: %d' % len(rows))


def shape(w):
    w = re.sub(r'0x[0-9a-fA-F]+', 'HEX', w)
    w = re.sub(r'\b\d+\b', 'N', w)
    return w[:120]


groups = collections.Counter()
for r in rows:
    groups[shape(r.get('live_why') or '')] += 1
print('\ntop reason sentences:')
for k, n in groups.most_common(18):
    print('  %4d  %s' % (n, k))

# the typing lane, three ways
need_offsets, need_class, other = [], [], []
for r in rows:
    w = r.get('live_why') or ''
    m = re.search(r'class (\w+) not typed \((\d+) member access', w)
    if m:
        need_offsets.append((r['entry'], m.group(1), int(m.group(2))))
        continue
    if re.search(r'offset (0x[0-9a-f]+) not typed on (\w+)', w):
        need_class.append((r['entry'], re.findall(r'offset (0x[0-9a-f]+) not typed on (\w+)', w)))
        continue
    if 'not typed' in w:
        other.append((r['entry'], w[:90]))

print('\nTYPING LANE')
print('  object indexed, class has no layout (needs offsets): %d rows' % len(need_offsets))
by_cls = collections.Counter()
for e, c, n in need_offsets:
    by_cls[c] += 1
for c, n in by_cls.most_common(12):
    ex = [e for e, cc, _n in need_offsets if cc == c][:2]
    print('     %-24s rows=%-3d e.g. %s' % (c, n, ','.join(ex)))
print('  missing OFFSET on a typed class (miner shape gap)   : %d rows' % len(need_class))
oc = collections.Counter()
for e, pairs in need_class:
    for _off, c in pairs:
        oc[c] += 1
for c, n in oc.most_common(12):
    ex = [e for e, p in need_class if any(cc == c for _o, cc in p)][:2]
    print('     %-24s mentions=%-3d e.g. %s' % (c, n, ','.join(ex)))
print('  other `not typed` wording                            : %d rows' % len(other))
for e, w in other[:6]:
    print('     ', e, w)
