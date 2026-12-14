"""PASS 161 chooser: which mechanism has the largest STAND-ALONE population?

The census prints one cell per row with every cause the station recorded, and grouping on a
substring makes a class look bigger than it is: 100 rows can contain the words 'callee ... not
native yet' while only 3 of them are held by that and nothing else. A rule only ships the rows it
is the ONLY blocker for (the rest need a second mechanism too), so the number to plan against is
the count of rows whose clause set is EXACTLY one thing.

Split each live row's live_why into clauses the way the census writes them ('; ' between recorded
causes), normalise the volatile parts (addresses, numbers, register names, quoted detail), and
report:
  - rows by their COMPLETE clause set (so a row with two blockers is visible as such)
  - the rows that have exactly ONE clause, grouped by it  <- the real population for one rule
"""
import collections
import csv
import json
import os
import re
import sys

HERE = os.path.dirname(os.path.abspath(__file__))
ROOT = os.path.dirname(HERE)
os.chdir(ROOT)

rows = list(csv.DictReader(open(os.path.join(HERE, 'live_refusals_91.csv'), encoding='utf-8')))
print('live census rows: %d' % len(rows))


def norm(c):
    c = re.sub(r'\s+', ' ', c).strip()
    c = re.sub(r'0x[0-9a-fA-F]+', 'N', c)
    c = re.sub(r'\b\d+\b', 'N', c)
    return c[:110]


def clauses(w):
    # the census writes causes joined by '; '; a clause can itself contain ':' detail
    parts = [p for p in (x.strip() for x in re.split(r';\s*(?=[a-z(])', w)) if p]
    if not parts:
        parts = [w.strip()]
    out, seen = [], set()
    for p in parts:
        k = norm(p)
        if k not in seen:
            seen.add(k)
            out.append(k)
    return out


by_set = collections.Counter()
rows_by_set = collections.defaultdict(list)
single = collections.Counter()
rows_single = collections.defaultdict(list)
for r in rows:
    e, w = r['entry'], (r.get('live_why') or '').strip()
    cs = clauses(w)
    key = ' ;; '.join(cs)
    by_set[key] += 1
    rows_by_set[key].append(e)
    if len(cs) == 1:
        single[cs[0]] += 1
        rows_single[cs[0]].append(e)

print('\nROWS HELD BY EXACTLY ONE MECHANISM (the population a single rule can win): %d of %d'
      % (sum(single.values()), len(rows)))
for k, n in single.most_common(18):
    print('  %3d  %-95s %s' % (n, k, ' '.join(rows_single[k][:6])))

print('\nTOP COMPLETE CLAUSE SETS (multi-blocker rows are shown as sets):')
for k, n in by_set.most_common(14):
    print('  %3d  %-120s %s' % (n, k[:120], ' '.join(rows_by_set[k][:5])))

json.dump({'single': {k: rows_single[k] for k in single},
           'sets': {k: rows_by_set[k] for k in by_set}},
          open(os.path.join(HERE, 'choose_161.json'), 'w', encoding='utf-8'), indent=1)
print('\nwrote build/choose_161.json')
