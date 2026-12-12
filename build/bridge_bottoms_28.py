"""Pass 28: walk the bridge dependency graph to its BOTTOMS and price the class by clause.

The census says thousands of rows wait on a callee. That is a graph and the useful question is not who waits
but where the waiting ENDS: a chain A -> B -> C stops at C, and if C refuses for one fixable clause then that
clause is the class, worth every row above it. Asking row-by-row is how you end up fixing a leaf that gates
nothing.

A walk must also know when to stop, and the two stop reasons are different kinds of news:
  REWRITER    the bottom is refused by a clause this tree can change - that is work
  LIFT        the vendor never lifted the target, so no rewriter change can make it native (vendor is read
              only) - that is a fact to report, not a queue to work
  CYCLE       the chain came back to a row already on the path (a mutual recursion); it is priced with the
              cycle named rather than silently walked to a wrong bottom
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
TARGET = re.compile(r'(?:bridge target|callee) 0x([0-9a-f]{6,8}) not native yet')
OUT = os.path.join(ROOT, 'build', 'bridge_bottoms_28.json')


def main():
    reg = json.load(open(REG, encoding='utf-8'))
    lifted = {f[4:-2] for f in os.listdir(LIFTED) if f.endswith('.c')}
    why = {}
    deps = collections.defaultdict(set)
    for r in csv.DictReader(io.open(CENSUS, encoding='utf-8')):
        e = r['entry']
        w = (r.get('why') or '')
        why[e] = w
        for t in TARGET.findall(w + ' ' + (r.get('detail') or '')):
            t = t[-8:].lstrip('0') or '0'
            if t != e:
                deps[e].add(t)
    dependents = collections.defaultdict(set)
    for e, ts in deps.items():
        for t in ts:
            dependents[t].add(e)

    def clause(e):
        w = why.get(e)
        if w:
            return re.sub(r'\s*\([^)]*\)\s*$', '', w)[:96]
        if e in reg:
            return 'NATIVE (registry) - census row is stale'
        if e not in lifted:
            return 'NO VENDOR LIFT (lift station)'
        return 'NO CENSUS ROW (refused before the census, or never attempted)'

    def bottom(e, path):
        """Return (kind, clause, chain) for the first link that is not itself waiting on another row."""
        seen = [e]
        cur = e
        for _ in range(24):
            nxt = [t for t in sorted(deps.get(cur, ())) if t not in seen]
            if not nxt:
                c = clause(cur)
                if 'NO VENDOR LIFT' in c:
                    return 'LIFT', c, seen
                if 'NATIVE' in c or 'NO CENSUS ROW' in c:
                    return 'UNKNOWN', c, seen
                return 'REWRITER', c, seen
            if nxt[0] in seen:
                return 'CYCLE', clause(nxt[0]) + ' (cycle: %s)' % '->'.join(seen[seen.index(nxt[0]):]), seen
            seen.append(nxt[0])
            cur = nxt[0]
        return 'TOODEEP', clause(cur), seen

    # price: every waiting row, weighted by how many rows sit above it
    groups = collections.defaultdict(lambda: {'rows': 0, 'targets': set()})
    for e in sorted(dependents):
        for t in sorted(dependents[e]):
            pass
    rows_by_bottom = collections.Counter()
    target_by_bottom = collections.defaultdict(set)
    for t, holders in sorted(dependents.items(), key=lambda kv: -len(kv[1])):
        kind, c, chain = bottom(t, [])
        key = '%-9s %s' % (kind, c)
        rows_by_bottom[key] += len(holders)
        target_by_bottom[key].add(t)
    print('waiting rows (row x target pairs): %d   distinct awaited targets: %d'
          % (sum(len(v) for v in dependents.values()), len(dependents)))
    print('\nclass BY BOTTOM (rows unblocked at the top of each chain), richest first:')
    for k, n in rows_by_bottom.most_common(14):
        print('   %4d rows  %s' % (n, k))
        print('          %d target(s), e.g. %s' % (len(target_by_bottom[k]),
                                                   ', '.join(sorted(target_by_bottom[k])[:5])))
    json.dump({k: sorted(target_by_bottom[k]) for k in rows_by_bottom},
              io.open(OUT, 'w', encoding='utf-8'), indent=0)
    print('\nwritten to %s' % os.path.relpath(OUT, ROOT))


if __name__ == '__main__':
    main()
