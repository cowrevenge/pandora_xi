"""Pass 83: build the two work lists for the dependency lane.

  callees_83.json - the not-native callees that HAVE a vendor lift, ranked by how many census rows they
                    gate. These are not missing capabilities: nobody ever ran the generator over them,
                    because the census only records rows that were asked. Installing them is the
                    install-and-cascade the pass-32/33/79 line established.
  reask_83.json   - rows whose every dependency is ALREADY installed (written by price_dep_83.py); these
                    are stale census lines and should ship with no rule at all.

A callee with no vendor lift is listed but excluded from the work list: vendor is read only, so 0x1006adb0
and friends stay refused until someone lifts them - and pretending otherwise wastes a transpile.
"""
import collections
import csv
import json
import os
import re

ROOT = os.path.dirname(os.path.dirname(os.path.abspath(__file__)))
CENSUS = os.path.join(ROOT, 'build', 'native_refusals.csv')
REG = os.path.join(ROOT, 'notes', 'native_registry.json')
VENDOR = os.path.join(ROOT, 'vendor', 'cow_ffxi_disassembly', 'src', 'lifted')
DEP_RE = re.compile(r'(?:callee|bridge target) (0x[0-9a-f]{4,9})')


def main():
    reg = json.load(open(REG, encoding='utf-8'))
    installed = {str(k).lower().rjust(8, '0') for k in reg}
    rows = list(csv.DictReader(open(CENSUS, encoding='utf-8', errors='replace')))
    gate = collections.Counter()
    dependents = collections.defaultdict(list)
    ready = []
    for r in rows:
        why = r.get('why') or ''
        if 'not native yet' not in why:
            continue
        deps = sorted({m.lower().replace('0x', '').rjust(8, '0') for m in DEP_RE.findall(why)})
        if not deps:
            continue
        if all(d in installed for d in deps):
            ready.append(r['entry'].lower().rjust(8, '0'))
        for d in deps:
            if d not in installed:
                gate[d] += 1
                dependents[d].append(r['entry'].lower().rjust(8, '0'))
    lift = [d for d, n in gate.most_common() if os.path.exists(os.path.join(VENDOR, 'cow_%s.c' % d))]
    nolift = [d for d, n in gate.most_common() if d not in lift]
    # only take callees that actually gate something meaningful, and cap the batch so the run is bounded
    CAP = int(os.environ.get('CAP', '120'))
    work = lift[:CAP]
    json.dump(work, open(os.path.join(ROOT, 'build', 'callees_83.json'), 'w', encoding='utf-8'), indent=0)
    json.dump(sorted(set(ready)), open(os.path.join(ROOT, 'build', 'reask_83.json'), 'w',
                                       encoding='utf-8'), indent=0)
    # the cascade map: which rows each candidate callee would release once installed
    json.dump({d: sorted(set(dependents[d])) for d in work},
              open(os.path.join(ROOT, 'build', 'cascade_83.json'), 'w', encoding='utf-8'), indent=0)
    print('rows ready to re-ask now (deps all installed) : %d' % len(set(ready)))
    print('callees with a vendor lift, queued to install : %d (cap %d)' % (len(work), CAP))
    print('callees with NO vendor lift (unfixable here)  : %d  e.g. %s'
          % (len(nolift), ', '.join('0x' + d for d in nolift[:6])))
    print('rows those %d callees gate                     : %d'
          % (len(work), len({e for d in work for e in dependents[d]})))
    print('top 8 by gated rows: %s' % [(('0x' + d), n) for d, n in gate.most_common(8)][:8])
    return 0


if __name__ == '__main__':
    raise SystemExit(main())
