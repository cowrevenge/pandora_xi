"""Pass 23: is the biggest chain a CYCLE? If so, ordering can never open it.

The generator releases a unit only when its callees are already in the registry, which is right for a
DAG and fatal for a cycle: A waits on B, B waits on A, so neither is ever ready, however many other
units ship. 974 rows hang above 0x10311bf0, whose chain contains 0x10312eed, which lists 0x1031d016 as a
callee, which lists 0x10312eed back - so the shape looks like a cycle and the pass should say so with the
members named, not assume it.

Builds the waits-on graph over rows that refuse ONLY because a callee is not native (rows with another
clause are not in the cycle question), then reports the strongly connected components that are reachable
from the hot bottoms, with sizes and transitive dependents.
"""
import collections
import csv
import json
import os
import re

ROOT = os.path.dirname(os.path.dirname(os.path.abspath(__file__)))
os.chdir(ROOT)
LIFTED = os.path.join(ROOT, 'vendor', 'cow_ffxi_disassembly', 'src', 'lifted')
REFUSALS = os.path.join(ROOT, 'build', 'native_refusals.csv')
NATIVE = os.path.join(ROOT, 'src', 'native')
WAIT = re.compile(r'(?:callee|bridge target) 0x([0-9a-f]{4,8})')
ONLY_WAIT = re.compile(r'^(?:callee|bridge target) 0x[0-9a-f]{4,8} not native yet(?: \(\w+\))?$')

native = set()
for base, _d, files in os.walk(NATIVE):
    for f in files:
        m = re.match(r'.*_([0-9a-f]{8})\.c$', f)
        if m:
            native.add(m.group(1))

waits = {}
for r in csv.DictReader(open(REFUSALS, encoding='utf-8', newline='')):
    w = (r.get('why') or '').strip()
    if not w:
        continue
    uniq = sorted(set(p.strip() for p in w.split(';') if p.strip()))
    if not uniq or not all(ONLY_WAIT.match(p) for p in uniq):
        continue
    e = r['entry']
    if not os.path.exists(os.path.join(LIFTED, 'cow_%s.c' % e)):
        continue
    waits[e] = sorted({m.group(1).lower()[-8:] for p in uniq for m in WAIT.finditer(p)})
print('rows waiting only on callees: %d' % len(waits))

# who depends on whom, restricted to nodes we know
nodes = set(waits) | {t for v in waits.values() for t in v}
succ = {n: [t for t in waits.get(n, []) if t in nodes] for n in nodes}


def sccs(nodes, succ):
    """Tarjan, iteratively (the graph is bigger than python's recursion likes)."""
    index = {}
    low = {}
    onstack = set()
    stack = []
    out = []
    counter = [0]
    for root in nodes:
        if root in index:
            continue
        work = [(root, iter(succ.get(root, [])))]
        path = []
        index[root] = low[root] = counter[0]
        counter[0] += 1
        stack.append(root)
        onstack.add(root)
        path.append(root)
        while work:
            v, it = work[-1]
            advanced = False
            for w in it:
                if w not in index:
                    index[w] = low[w] = counter[0]
                    counter[0] += 1
                    stack.append(w)
                    onstack.add(w)
                    path.append(w)
                    work.append((w, iter(succ.get(w, []))))
                    advanced = True
                    break
                elif w in onstack:
                    low[v] = min(low[v], index[w])
            if advanced:
                continue
            work.pop()
            if work:
                parent = work[-1][0]
                low[parent] = min(low[parent], low[v])
            if low[v] == index[v]:
                comp = []
                while True:
                    u = stack.pop()
                    onstack.discard(u)
                    comp.append(u)
                    if u == v:
                        break
                if len(comp) > 1:
                    out.append(comp)
    return out


comps = sccs(nodes, succ)
print('strongly connected components with >1 member: %d (total nodes in them: %d)'
      % (len(comps), sum(len(c) for c in comps)))

# reverse edges: who waits on a given entry (to count dependents)
rev = collections.defaultdict(set)
for n, ts in succ.items():
    for t in ts:
        rev[t].add(n)


def dependents(seed):
    seen = set()
    q = [seed]
    while q:
        x = q.pop()
        for d in rev.get(x, ()):
            if d not in seen:
                seen.add(d)
                q.append(d)
    return seen


for comp in sorted(comps, key=len, reverse=True)[:8]:
    deps = set()
    for m in comp:
        deps |= dependents(m)
    print('\ncycle of %d: %s' % (len(comp), sorted(comp)[:10]))
    print('   rows that transitively wait on it: %d' % len(deps))
    for seed in ('10311bf0', '102858b0', '10311bfb', '10312eed', '10314d45', '10312fe8'):
        if seed in comp:
            print('   contains the hot bottom %s' % seed)

for seed in ('10312eed', '10314d45', '10312fe8'):
    if seed in waits:
        print('\n%s waits on %s' % (seed, waits[seed]))
        for t in waits[seed]:
            print('    %s -> waits on %s%s' % (t, waits.get(t, 'NATIVE/other'),
                                               '  <== CYCLE BACK' if seed in (waits.get(t) or []) else ''))
