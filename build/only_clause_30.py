"""Pass 30: the price of a rule is the rows whose ONLY blocker it is.

Everything so far has quoted "gates N rows" numbers - XiAtelBuff 0x170 gates 876, a certain callee is named
by 620. Those counts say the clause APPEARS in the refusal. A row refused for four things is counted by all
four rules, and fixing one of them ships nothing: the row sits there, refused by the other three. Pass 30
proved this the expensive way - the typing rule was correct, controlled, and released two units out of the
29 rows its own offset appeared in.

So this is the number the loop should actually rank on: for every census row, does its refusal consist of
exactly ONE clause? Group those rows by clause family and you get, per rule, how many units a fix ships -
which is the only version of the question that can be answered before spending a pass on it. Rows with
several clauses are printed too, as the multi-blocker tail that no single rule can collect.

Clause families are matched on the SHAPE of the sentence, with addresses and numbers masked, so a rule can
be priced without hand-listing every callee it would have to fix.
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

CENSUS = os.path.join(ROOT, 'build', 'native_refusals.csv')
OUT = os.path.join(ROOT, 'build', 'only_clause_30.json')
SPLIT = re.compile(r';\s*(?=[a-zA-Z])')


def family(why):
    """A clause shape, not a clause instance: addresses, sizes and names masked so one pattern = one rule."""
    w = why.strip()
    w = re.sub(r'0x[0-9a-fA-F]+', '0xX', w)
    w = re.sub(r'\b\d+\b', 'N', w)
    w = re.sub(r'\bcow_[a-z_]+\b', 'cow_HELPERS', w)
    w = re.sub(r'\bon [A-Za-z_][\w:]*\b', 'on CLASS', w)
    w = re.sub(r'\bclass [A-Za-z_][\w:]*\b', 'class CLASS', w)
    return w[:110]


def main():
    solo = collections.Counter()
    multi = collections.Counter()
    solo_rows = collections.defaultdict(list)
    total = single = 0
    for r in csv.DictReader(io.open(CENSUS, encoding='utf-8')):
        why = ((r.get('why') or '') + ' ' + (r.get('detail') or '')).strip()
        if not why:
            continue
        total += 1
        parts = [p.strip() for p in SPLIT.split(why) if p.strip()]
        if len(parts) == 1:
            single += 1
            f = family(parts[0])
            solo[f] += 1
            if len(solo_rows[f]) < 6:
                solo_rows[f].append(r['entry'])
        else:
            for p in parts:
                multi[family(p)] += 1
    print('census rows                     : %d' % total)
    print('rows refused for EXACTLY ONE thing: %d   <- what a single rule can actually ship' % single)
    print('rows with 2+ blockers             : %d   <- no one rule collects these' % (total - single))
    print('\nSOLO clause families (a fix here ships the row), richest first:')
    for f, n in solo.most_common(18):
        print('   %6d  %-72s  e.g. %s' % (n, f[:72], ' '.join(solo_rows[f][:4])))
    print('\nfor contrast, the same families counted across ALL rows (solo + multi):')
    allf = collections.Counter(solo)
    for f, n in multi.items():
        allf[f] += n
    for f, n in allf.most_common(12):
        print('   %6d all / %6d solo   %s' % (n, solo.get(f, 0), f[:70]))
    print('\nTHE GAP IS THE LESSON: a family with a big all-count and a small solo-count is a rule that '
          'looks worth a pass and ships almost nothing, because its rows are also waiting on something '
          'else. Rank rules on the solo column.')
    json.dump({'total': total, 'single': single,
               'solo': {f: {'rows': n, 'examples': solo_rows[f]} for f, n in solo.most_common(60)},
               'all': {f: n for f, n in allf.most_common(80)}}, open(OUT, 'w'), indent=1)
    print('-> %s' % OUT)
    return 0


if __name__ == '__main__':
    sys.exit(main())
