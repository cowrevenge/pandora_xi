"""Pass 30: what would it actually take to release the cluster that gates 5,846 rows?

build/cycle_class_30.py settled two things. There is a five-node dependency cycle - 0x10312eed,
0x10312fd6, 0x10312fe8, 0x10313014, 0x1031d016 - and 5,846 census rows sit above it, which makes it the
largest single lever in the build. It also killed the easy version of the fix: no component is releasable
as a group, because members wait on callees OUTSIDE the component too. So shipping the five together is
necessary and not sufficient.

This computes the whole thing that has to move: the closure of the cycle plus every dependency of every
member, minus what is already native. For each node it says whether the vendor lifted it at all, whether it
is already native, and the clause the rewriter refuses it for. If the closure is small and every clause is
a REWRITER one, then the pass is 'release a set together, and fix these clauses'. If it is huge or full of
missing lifts, that is the report instead - and neither answer should be guessed at.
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
OUT = os.path.join(ROOT, 'build', 'cluster_30.json')
TARGET = re.compile(r'(?:bridge target|callee) 0x([0-9a-f]{6,8}) not native yet')
SEED = ['10312eed', '10312fd6', '10312fe8', '10313014', '1031d016']


def main():
    limit = int(os.environ.get('CLIMIT', '60'))
    reg = json.load(open(REG, encoding='utf-8'))
    lifted = {f[4:-2] for f in os.listdir(LIFTED) if f.endswith('.c')}
    why, deps = {}, collections.defaultdict(set)
    for r in csv.DictReader(io.open(CENSUS, encoding='utf-8')):
        e = r['entry']
        w = (r.get('why') or '')
        det = (r.get('detail') or '')
        why[e] = (w + ' | ' + det).strip(' |')
        for t in TARGET.findall(w + ' ' + det):
            t = t[-8:].lstrip('0') or '0'
            if t != e:
                deps[e].add(t)
    dependents = collections.defaultdict(set)
    for e, ts in deps.items():
        for t in ts:
            dependents[t].add(e)

    seed = sys.argv[1:] or SEED
    closure, stack = set(), list(seed)
    while stack:
        u = stack.pop()
        if u in closure:
            continue
        closure.add(u)
        for v in deps.get(u, ()):
            if v not in closure and v not in reg:      # already native needs no work
                stack.append(v)
    print('seed (the cycle)        : %s' % ', '.join('0x' + s for s in seed))
    print('closure to release      : %d unit(s)' % len(closure))
    need = sorted(closure, key=lambda e: -len(dependents.get(e, ())))
    kinds = collections.Counter()
    for e in need[:limit]:
        w = why.get(e)
        if e in reg:
            k, txt = 'NATIVE', '(stale census row)'
        elif e not in lifted:
            k, txt = 'NO LIFT', '(lift station)'
        elif not w:
            k, txt = 'NO CENSUS', '(never attempted, or would release)'
        else:
            k, txt = 'REWRITER', w[:120]
        kinds[k] += 1
        print('   0x%-9s above %4d  %-10s %s' % (e, len(dependents.get(e, ())), k, txt))
    if len(need) > limit:
        print('   ... %d more (CLIMIT=%d truncated)' % (len(need) - limit, limit))
    print('kinds of the first %d  : %s' % (min(len(need), limit), dict(kinds)))
    # how much comes down if ONLY the cycle members are released
    above = set()
    frontier = list(seed)
    while frontier:
        u = frontier.pop()
        for c in dependents.get(u, ()):
            if c not in above and c not in seed:
                above.add(c)
                frontier.append(c)
    print('census rows that become releasable if just the %d seeds go native (they still need their own '
          'clauses): %d' % (len(seed), len(above)))
    json.dump({'closure': sorted(closure), 'seed': seed, 'above_seeds': sorted(above)},
              open(OUT, 'w'), indent=1)
    print('-> %s' % OUT)
    return 0


if __name__ == '__main__':
    sys.exit(main())
