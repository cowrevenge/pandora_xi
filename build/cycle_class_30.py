"""Pass 30: is the biggest blocker actually a deadlock in the release rule?

The chain probe (build/chain_head_30.py) walked the fan-out from the top awaited targets and every route
ended in the same small family - 0x10312eed, 0x1031d016, 0x10312fd6, 0x10312fe8, 0x10313014, 0x1031d1ae -
which sits underneath 982 + 366 + 103 dependent rows. Two of them call EACH OTHER:

    0x10312eed  refused: callee 0x1031d016 not native yet
    0x1031d016  refused: callee 0x10312eed not native yet

That is not work to be done, it is a rule that cannot be satisfied. The rewriter releases a unit only when
its callees are already native, so in a cycle no member can ever be the first: A waits for B, B waits for
A, forever, and every row above them waits too. Recursion is everywhere in a disassembly, so this is
structural, not an oddity - and it is why 3,180 rows read as 'bridge target not native yet' have not moved
in three passes.

This measures the population honestly before anything is changed:
  ROWS-IN-A-CYCLE  census rows that lie on a dependency cycle (so their refusal can never clear itself)
  BLOCKED-BELOW    census rows whose chain reaches such a cycle
  SIZES            how big the cycles are (a 2-cycle needs 2 units shipped together; a 40-cycle needs 40)
  and, crucially, NOT-CYCLE rows, which are ordinary single-link dependencies and are NOT this bug.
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
import build as BD                                              # noqa: E402

CENSUS = os.path.join(ROOT, 'build', 'native_refusals.csv')
REG = os.path.join(ROOT, 'notes', 'native_registry.json')
LIFTED = os.path.join(NZ.VENDOR, 'src', 'lifted')
OUT = os.path.join(ROOT, 'build', 'cycle_class_30.json')
TARGET = re.compile(r'(?:bridge target|callee) 0x([0-9a-f]{6,8}) not native yet')


def main():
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
    # STRONGLY CONNECTED COMPONENTS, by Kosaraju (two iterative passes). Why this algorithm and not a
    # reachability scan: 'A reaches B and B reaches A' is the definition of a cycle group, and a hand-rolled
    # version of it silently under-groups (a 3-cycle A->B->C->A is not found by pairwise reachability from
    # one seed unless the closure is done right). Kosaraju is short, iterative (no recursion limit on a
    # 5,000-node graph), and auditable at a glance.
    nodes = set(deps) | {t for ts in deps.values() for t in ts}
    radj = collections.defaultdict(set)
    for u, ts in deps.items():
        for v in ts:
            radj[v].add(u)

    order, seen = [], set()
    for s in sorted(nodes):
        if s in seen:
            continue
        stack = [(s, iter(sorted(deps.get(s, ()))))]
        seen.add(s)
        while stack:
            u, it = stack[-1]
            for v in it:
                if v not in seen:
                    seen.add(v)
                    stack.append((v, iter(sorted(deps.get(v, ())))))
                    break
            else:
                order.append(u)
                stack.pop()
    comps, seen = [], set()
    for s in reversed(order):
        if s in seen:
            continue
        comp, stack = set(), [s]
        seen.add(s)
        while stack:
            u = stack.pop()
            comp.add(u)
            for v in radj.get(u, ()):
                if v not in seen:
                    seen.add(v)
                    stack.append(v)
        comps.append(comp)
    cyc_nodes = set()
    for c in comps:
        if len(c) > 1:
            cyc_nodes |= c
    rows_in_cycle = [e for e in why if e in cyc_nodes]
    # reverse index so "blocked below a cycle" is a graph walk rather than a per-row BFS (5,000 rows x
    # a fresh BFS each is how a measurement script becomes the thing you are waiting for)
    children = collections.defaultdict(set)
    for u, ts in deps.items():
        for v in ts:
            children[v].add(u)
    blocked_below = set()
    frontier = [n for n in cyc_nodes]
    for n in frontier:
        for u in children.get(n, ()):
            if u not in cyc_nodes and u in why:
                blocked_below.add(u)
    # transitive closure of that, one round at a time until nothing new appears
    while True:
        nxt = set()
        for u in blocked_below:
            for c in children.get(u, ()):
                if c not in cyc_nodes and c in why and c not in blocked_below:
                    nxt.add(c)
        if not nxt:
            break
        blocked_below |= nxt
    sizes = collections.Counter(len(c) for c in comps if len(c) > 1)
    native_in_cycle = [e for e in rows_in_cycle if e in reg]
    no_lift = [e for e in rows_in_cycle if e not in lifted]
    print('census rows                        : %d' % len(why))
    print('dependency cycles (size>1)         : %d' % len([c for c in comps if len(c) > 1]))
    print('nodes on a cycle                   : %d' % len(cyc_nodes))
    print('census rows ON a cycle             : %d   <- can never clear under the current rule'
          % len(rows_in_cycle))
    print('census rows blocked BELOW a cycle  : %d   <- gated by those, second-order'
          % len(set(blocked_below)))
    print('of the cycle rows, already native  : %d (stale census)' % len(native_in_cycle))
    print('of the cycle rows, no vendor lift  : %d (lift station, not this trees work)' % len(no_lift))
    print('cycle size histogram (top)         : %s' % sizes.most_common(12))
    # THE DECISION THAT MAKES THIS A PASS AND NOT A REPORT. A cycle is only deadlocked if every member is
    # waiting on the group; if a member is ALSO waiting on something outside it, shipping the group together
    # does not help. So for each component, ask which members have blockers that are not inside the
    # component, and count how many census rows sit above that component.
    def gated_by(comp):
        """Census rows that reach this component somewhere below them - by walking the REVERSE edges once
        from the component, not with a fresh forward BFS per row (13,400 rows x a BFS each is how a
        measurement script becomes the thing you are waiting for)."""
        seen2, stack = set(), list(comp)
        while stack:
            u = stack.pop()
            for c in children.get(u, ()):
                if c not in seen2:
                    seen2.add(c)
                    stack.append(c)
        return len([e for e in seen2 if e in why and e not in comp])
    rows = []
    for c in sorted(comps, key=len, reverse=True):
        if len(c) < 2:
            continue
        ext = {}
        for m in sorted(c):
            ext[m] = sorted(t for t in deps.get(m, ()) if t not in c)
        releasable = all(not v for v in ext.values())
        rows.append((len(c), releasable, gated_by(c), sorted(c)))
        print('   size %3d  rows above %5d  %s  %s'
              % (len(c), rows[-1][2], 'RELEASABLE AS A GROUP' if releasable else 'also waits outside',
                 ', '.join('0x%s%s' % (m, '(%d ext)' % len(ext[m]) if ext[m] else '')
                           for m in sorted(c)[:8])))
    groups = [r for r in rows if r[1]]
    print('components releasable as a group   : %d (%d rows above them)'
          % (len(groups), sum(r[2] for r in groups)))
    two = [c for c in comps if len(c) == 2]
    print('two-node cycles                    : %d  %s' % (len(two), [sorted(c) for c in two[:6]]))
    # SELF-TESTS. These are not decoration: the whole pass rests on the claim that a specific pair is a
    # cycle and that a specific row is gated below it. Both are stated by the census text itself, so if
    # the component walk disagrees, the walk is wrong and the numbers above are worthless.
    pair = {'10312eed', '1031d016'}
    same = any(pair <= c for c in comps)
    print('SELF-TEST pair 0x10312eed/0x1031d016 in one component : %s' % ('ok' if same else 'FAIL'))
    if not same:
        print('   the census says each refuses for the other; if the walk cannot see that, the walk is broken')
    gated = '10311bf0' in blocked_below or '10311bf0' in cyc_nodes
    print('SELF-TEST 0x10311bf0 (982 dependents) reaches a cycle : %s' % ('ok' if gated else 'FAIL'))
    if not (same and gated):
        print('SCC SELF-TESTS FAILED - do not quote the numbers above')
    json.dump({'cycles': [sorted(c) for c in comps],
               'rows_in_cycle': sorted(rows_in_cycle),
               'blocked_below': sorted(set(blocked_below)),
               'sizes': {str(k): v for k, v in sizes.items()}},
              open(OUT, 'w'), indent=1)
    print('-> %s' % OUT)
    return 0


def _reach(start, deps, limit):
    """Nodes reachable from `start`, not going outside `limit` (plus start itself)."""
    stack, out = [start], set()
    while stack:
        u = stack.pop()
        for v in deps.get(u, ()):
            if v in out:
                continue
            out.add(v)
            if v in limit or v == start:
                stack.append(v)
    return out


if __name__ == '__main__':
    sys.exit(main())
