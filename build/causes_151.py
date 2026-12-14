"""Pass 151: pick the class by MECHANISM, across the whole census.

Two label-based attempts have now taught the same lesson twice on this project: the board's
blocker string is a wrapper, and inside one label can sit two dozen different causes
(pass 149's esp label held three mechanisms; the machine-registers label holds about
twenty-two). So do not choose a class by its label - group every census row by the cause
sentence the STATION actually recorded, normalise it, and only then look for a bucket that
is both large and one shape.

Output: the top causes tree-wide, with example rows, and for each the count of DISTINCT
callers so a single-callee complaint is not mistaken for a general rule.
"""
import collections
import csv
import json
import os
import re
import sys

HERE = os.path.dirname(os.path.abspath(__file__))
ROOT = os.path.dirname(HERE)
sys.path.insert(0, os.path.join(ROOT, 'tools'))
sys.path.insert(0, os.path.join(ROOT, 'build'))
import nativeize as NZ                                           # noqa: E402
import install_127 as I                                          # noqa: E402

rows = list(csv.DictReader(open(os.path.join(HERE, 'live_refusals_91.csv'), encoding='utf-8')))
ALL = [r['entry'] for r in rows]
print('census rows:', len(ALL))


def normalise(w):
    w = re.sub(r'0x[0-9a-fA-F]+', 'N', w)
    w = re.sub(r'\b\d+\b', 'N', w)
    # drop the callee's declared parameter LIST - it is per-callee noise, not the mechanism
    w = re.sub(r'the callee declares [^:]+:', 'the callee declares LIST:', w)
    w = re.sub(r'\s+', ' ', w).strip()
    return w[:150]


causes = collections.Counter()
who = collections.defaultdict(list)
for e in ALL:
    del NZ.UNIT_HAZARDS[:]
    try:
        r = NZ.transpile(e, I.vendor(e), I.layout, I.names, I.oracle.get(e, ''), I.REG)
    except Exception as ex:                                      # noqa: BLE001
        causes['station raised %s' % type(ex).__name__] += 1
        who['station raised %s' % type(ex).__name__].append(e)
        continue
    if r and r[0]:
        causes['RENDERS (stale census; free ship)'] += 1
        who['RENDERS (stale census; free ship)'].append(e)
        continue
    why = ((r[3] if r and len(r) > 3 else '?') or '?')
    k = normalise(why)
    causes[k] += 1
    if len(who[k]) < 4:
        who[k].append(e)

print()
print('TOP CAUSES tree-wide (rows each):')
for k, v in causes.most_common(16):
    print('%4d  %-86s %s' % (v, k[:86], who[k][:3]))
json.dump({'causes': causes.most_common(40), 'who': {k: who[k] for k in who}},
          open(os.path.join(HERE, 'causes_151.json'), 'w'), indent=1, default=str)
print()
print('wrote build/causes_151.json')
