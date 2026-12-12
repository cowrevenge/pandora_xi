"""Pass 27: the top blocker is a dependency, so price it as one.

The census says 3,248 rows wait on 'bridge target 0xX not native yet'. That is not 3,248 jobs and it is not
one job either: it is a graph. Each row names the callee it cannot call; several rows usually wait on the
SAME callee, and a callee that is itself refused by one fixable clause can release all of its dependents at
once. So this groups the census by target, ranks targets by dependents, and for the top targets reports
what THEY are refused for - which is the actual next class to take.

Two honesty notes baked in:
  - a target that is already in the native registry but still named by a refusal is a STALE census row, not
    a dependency; those are counted separately so they are not mistaken for work
  - a target the vendor never lifted cannot be made native by this tree at all (vendor is read only), so it
    is reported as a lift-station dependency rather than priced as rewriter work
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
REG = os.path.join(ROOT, 'notes', 'native_registry.json')
LIFTED = os.path.join(NZ.VENDOR, 'src', 'lifted')
CLAUSE = re.compile(r'bridge target 0x([0-9a-f]{6,8}) not native yet')


def main():
    reg = json.load(open(REG, encoding='utf-8'))
    lifted = {f[4:-2] for f in os.listdir(LIFTED) if f.endswith('.c')}
    by_target = collections.defaultdict(list)
    stale = collections.Counter()
    total = 0
    for r in csv.DictReader(io.open(CENSUS, encoding='utf-8')):
        why = (r.get('why') or '') + ' ' + (r.get('detail') or '')
        hits = CLAUSE.findall(why)
        if not hits:
            continue
        total += 1
        for t in set(hits):
            t = t[-8:].lstrip('0') or '0'
            if t in reg:
                stale[t] += 1
                continue
            by_target[t].append(r['entry'])
    print('census rows naming a bridge target: %d' % total)
    print('distinct targets awaited          : %d' % len(by_target))
    if stale:
        print('STALE (target is already native - %d targets, %d row-mentions): %s'
              % (len(stale), sum(stale.values()),
                 ', '.join('%s x%d' % kv for kv in stale.most_common(5))))
    ranked = sorted(by_target.items(), key=lambda kv: -len(kv[1]))
    print('\ntop targets by dependents:')
    never_lifted = 0
    for t, rows in ranked[:25]:
        has_lift = t in lifted
        if not has_lift:
            never_lifted += 1
        print('   0x%-9s %3d dependent row(s)  vendor lift %s'
              % (t, len(rows), 'present' if has_lift else 'MISSING (lift station)'))
    print('\nof those 25, %d have no vendor lift at all (this tree cannot make them native)'
          % never_lifted)
    # what the top RELEASABLE targets are themselves refused for - that is the class to take
    print('\nwhy the top releasable targets refuse:')
    why_by = {}
    for r in csv.DictReader(io.open(CENSUS, encoding='utf-8')):
        why_by[r['entry']] = (r.get('why') or '')[:110]
    shown = 0
    for t, rows in ranked:
        if t not in lifted or shown >= 12:
            continue
        print('   0x%-9s (%3d dependents): %s' % (t, len(rows), why_by.get(t, 'NO CENSUS ROW (refused '
                                                                                  'by an earlier step?)')))
        shown += 1
    json.dump({t: rows for t, rows in ranked[:200]},
              io.open(os.path.join(ROOT, 'build', 'bridge_deps_27.json'), 'w', encoding='utf-8'), indent=0)
    print('\nfrozen top-200 targets to build/bridge_deps_27.json')


if __name__ == '__main__':
    main()
