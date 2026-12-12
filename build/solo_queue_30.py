"""Pass 30: the queue the loop should actually run - rank a rule by the rows IT ships, one level deeper.

build/only_clause_30.py produced the correction this needs: of 13,398 census rows, only 6,168 are refused
for exactly ONE thing, and two families own almost all of them - 'callee 0xX not native yet' (2,552) and
'bridge target 0xX not native yet' (2,300). Those are not clause defects, they are dependencies: the row is
fine, the thing it calls is not native yet.

So the actionable question has two levels, and neither one is answered by the counts we have been quoting:
  1. which awaited TARGET is the SOLE blocker for the most rows? (make that one unit native, ship them)
  2. for that target, what blocks IT? If it is blocked by a single fixable clause, then a rule that clears
     that clause converts to rows. If the target is blocked by three unrelated things, or has no vendor lift
     at all, no rule here collects those rows.
Grouping the level-1 targets by their level-2 blocker is what turns 'a rule for N KB' into a number you can
spend a pass on - and it is exactly the number that has been wrong all along, because a rule was always
priced by how often its clause APPEARED rather than by how many rows it would leave with no other blocker.

Reported per blocker family: how many targets it is the sole blocker of, how many rows sit above those
targets, and whether those targets have a vendor lift. A family with rows and no lift is a report, not a
queue.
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
import nativeize as NZ                                          # noqa: E402

CENSUS = os.path.join(ROOT, 'build', 'native_refusals.csv')
LIFTED = os.path.join(NZ.VENDOR, 'src', 'lifted')
REG = os.path.join(ROOT, 'notes', 'native_registry.json')
OUT = os.path.join(ROOT, 'build', 'solo_queue_30.json')
SPLIT = re.compile(r';\s*(?=[a-zA-Z])')
TARGET = re.compile(r'(?:bridge target|callee) 0x([0-9a-f]{6,8}) not native yet')


def family(w):
    w = re.sub(r'0x[0-9a-fA-F]+', '0xX', (w or '').strip())
    w = re.sub(r'\b\d+\b', 'N', w)
    w = re.sub(r'\bcow_[a-z_]+\b', 'cow_HELPERS', w)
    w = re.sub(r'\bon [A-Za-z_][\w:]*\b', 'on CLASS', w)
    return w[:100]


def main():
    lifted = {f[4:-2] for f in os.listdir(LIFTED) if f.endswith('.c')}
    reg = set(json.load(open(REG, encoding='utf-8')))
    why, solo_target = {}, {}
    for r in csv.DictReader(io.open(CENSUS, encoding='utf-8')):
        e = r['entry']
        w = ((r.get('why') or '') + ' ' + (r.get('detail') or '')).strip()
        why[e] = w
        parts = [p.strip() for p in SPLIT.split(w) if p.strip()]
        if len(parts) == 1:
            t = TARGET.findall(parts[0])
            if len(t) == 1:
                solo_target[e] = t[0][-8:].lstrip('0') or '0'
    awaiting = collections.Counter(solo_target.values())
    print('rows whose ONLY blocker is a single awaited callee/target : %d, across %d targets'
          % (len(solo_target), len(awaiting)))
    # for each awaited target, what blocks IT?
    by_blocker = collections.defaultdict(lambda: {'targets': set(), 'rows': 0, 'no_lift': 0, 'native': 0})
    top = awaiting.most_common(400)
    for tgt, nrows in top:
        w = why.get(tgt)
        if tgt in reg:
            by_blocker['ALREADY NATIVE (census is stale - just ask again)']['targets'].add(tgt)
            by_blocker['ALREADY NATIVE (census is stale - just ask again)']['rows'] += nrows
            continue
        if tgt not in lifted:
            k = 'NO VENDOR LIFT (lift station, not this trees queue)'
        elif not w:
            k = 'NO CENSUS ROW (never attempted; try it)'
        else:
            parts = [p.strip() for p in SPLIT.split(w) if p.strip()]
            if len(parts) == 1:
                k = 'SOLO: ' + family(parts[0])
            else:
                k = 'MULTI (%d blockers): %s' % (len(parts), family(parts[0]))
        by_blocker[k]['targets'].add(tgt)
        by_blocker[k]['rows'] += nrows
    print('\nranked by rows that a fix at that level would ship:')
    rows = sorted(by_blocker.items(), key=lambda kv: -kv[1]['rows'])
    for k, v in rows[:18]:
        print('   %6d rows  %4d targets  %s' % (v['rows'], len(v['targets']), k[:92]))
        if v['targets']:
            print('              e.g. %s' % ' '.join(sorted(v['targets'])[:6]))
    json.dump({k: {'rows': v['rows'], 'targets': sorted(v['targets'])} for k, v in by_blocker.items()},
              open(OUT, 'w'), indent=1)
    print('\n-> %s' % OUT)
    return 0


if __name__ == '__main__':
    sys.exit(main())
