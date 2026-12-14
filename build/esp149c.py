"""Pass 149: WHICH line makes the shipping esp walk give up?

esp_walk_lines returns None for the whole body, so the refusal never says which line
defeated it. Feed it a growing prefix of the unit's lines and find the FIRST prefix
that turns None into a refusal - that line is the blocker, and the guard's own branch
that rejected it is the thing a rule would have to answer. No re-implementation: the
question goes to NZ.esp_walk_lines with the same arguments the station uses.
"""
import collections
import csv
import os
import re
import sys

HERE = os.path.dirname(os.path.abspath(__file__))
ROOT = os.path.dirname(HERE)
sys.path.insert(0, os.path.join(ROOT, 'tools'))
sys.path.insert(0, os.path.join(ROOT, 'build'))
import nativeize as NZ                                           # noqa: E402
import install_127 as I                                          # noqa: E402

rows = [r for r in csv.DictReader(open(os.path.join(HERE, 'live_refusals_91.csv'),
                                       encoding='utf-8'))
        if 'esp used beyond a push or a slot' in (r.get('live_why') or '')]
ENT = [r['entry'] for r in rows]

# find the walk's entry point and how the station calls it
import inspect                                                  # noqa: E402
src = inspect.getsource(NZ.esp_walk_lines)
print('signature:', src.splitlines()[0])
print('station call site:')
full = open(os.path.join(ROOT, 'tools', 'nativeize.py'), encoding='utf-8').read().splitlines()
for i, ln in enumerate(full, 1):
    if 'esp_walk_lines(' in ln and 'def ' not in ln:
        print('   %d: %s' % (i, ln.strip()[:130]))

reasons = collections.Counter()
detail = collections.defaultdict(list)
for e in ENT:
    vend = I.vendor(e)
    if not vend:
        continue
    body = vend[vend.index('{'):] if '{' in vend else vend
    lines = body.splitlines()
    lo, hi = 0, len(lines)
    # binary search is wrong (a refusal is monotone in prefix length, so it IS binary-searchable)
    def fails(n):
        try:
            return NZ.esp_walk_lines(lines[:n]) is None
        except Exception:                                        # noqa: BLE001
            return None                                          # unknown, stop
    if not fails(len(lines)):
        reasons['walk PASSES now (refusal comes from elsewhere)'] += 1
        detail['pass'].append(e)
        continue
    while lo < hi:
        mid = (lo + hi) // 2
        f = fails(mid)
        if f is None:
            break
        if f:
            hi = mid
        else:
            lo = mid + 1
    if lo >= len(lines) or lo < 1:
        reasons['(could not isolate)'] += 1
        continue
    # fails(n) looks at lines[:n], so the line that made it refuse is index n-1
    off = lines[lo - 1].strip()
    norm = re.sub(r'0x[0-9a-fA-F]+', 'N', off)
    norm = re.sub(r'\b\d+\b', 'N', norm)
    key = norm[:96]
    reasons[key] += 1
    if len(detail[key]) < 3:
        detail[key].append((e, '%s || prev: %s' % (off[:110], lines[lo - 2].strip()[:70])))

print()
print('%d rows; the FIRST line that makes the walk give up, grouped by shape:' % len(ENT))
for k, v in reasons.most_common(14):
    print('%4d  %-70s' % (v, k))
    for e, off in detail[k][:2]:
        print('        %s: %s' % (e, off))
print()
print('If one shape dominates, that single branch is where the rule belongs.')
