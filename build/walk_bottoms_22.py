"""Pass 22: walk the callee chains to the REAL bottoms and price them by transitive dependents.

The census aggregates clause text, so a hundred rows waiting on different callees all print as "not
native yet" and the pass picks the wrong class. The only honest question is: which units, if they became
native, would release the most rows? That needs the transitive closure - follow `callee 0xX not native
yet` until a row refuses for a reason that is NOT waiting on somebody, and then count how many original
rows sit above each such unit.

Reports for each real bottom: its own refusal clause, whether a vendor lift exists, and its transitive
dependent count. The class to take is the clause with the biggest sum over its bottoms.
"""
import csv
import json
import os
import re
import sys

ROOT = os.path.dirname(os.path.dirname(os.path.abspath(__file__)))
os.chdir(ROOT)
sys.path.insert(0, os.path.join(ROOT, 'tools'))
import nativeize as NZ                                          # noqa: E402

LIFTED = os.path.join(NZ.VENDOR, 'src', 'lifted')
REFUSALS = os.path.join(ROOT, 'build', 'native_refusals.csv')
REGISTRY = os.path.join(ROOT, 'notes', 'native_registry.json')
NATIVE = os.path.join(ROOT, 'src', 'native')

registry = json.load(open(REGISTRY, encoding='utf-8')) if os.path.exists(REGISTRY) else {}
layout = NZ.load_layout()
WAIT = re.compile(r'(?:callee|bridge target) 0x([0-9a-f]{4,8})')
NATIVE_SUFFIX = '_%s.c'


def is_native(e):
    for base, _d, files in os.walk(NATIVE):
        for f in files:
            if f.endswith(NATIVE_SUFFIX % e):
                return True
    return False


CLAUSE_CACHE = {}


def clause_of(e):
    """What the generator says about this unit right now ('' when it would ship)."""
    if e in CLAUSE_CACHE:
        return CLAUSE_CACHE[e]
    p = os.path.join(LIFTED, 'cow_%s.c' % e)
    if not os.path.exists(p):
        CLAUSE_CACHE[e] = 'NO LIFT'
        return 'NO LIFT'
    if is_native(e):
        CLAUSE_CACHE[e] = ''
        return ''
    try:
        res = NZ.transpile(e, open(p, encoding='utf-8', errors='replace').read(),
                           layout, {}, '', registry)
        c = (res[3] if res and res[3] else '') or ''
    except Exception as exc:                                     # noqa: BLE001
        c = 'EXCEPTION %s' % str(exc)[:60]
    CLAUSE_CACHE[e] = c
    return c


def bottoms_of(e, depth=0, seen=None):
    """The units at the end of this rows waits-on chain, plus the clause that ends each chain."""
    seen = seen or set()
    if e in seen or depth > 8:
        return []
    seen.add(e)
    c = clause_of(e)
    if not c:
        return []                                   # it is native: the chain ends above it
    waits = [m.group(1).lower()[-8:] for m in WAIT.finditer(c)]
    waits = [w for w in waits if w not in seen]
    if not waits:
        return [(e, c)]                             # a real bottom
    out = []
    for w in waits:
        out.extend(bottoms_of(w, depth + 1, seen))
    if not out:
        out = [(e, c)]
    return out


rows = []
for r in csv.DictReader(open(REFUSALS, encoding='utf-8', newline='')):
    w = (r.get('why') or '').strip()
    if w and (WAIT.search(w)):
        rows.append(r['entry'])
rows = sorted(set(rows))
print('rows that wait on somebody: %d' % len(rows))

dependents = {}
max_probe = int(os.environ.get('HP_LIMIT', '450'))
for i, e in enumerate(rows[:max_probe]):
    for b, c in bottoms_of(e):
        dependents.setdefault((b, c[:80]), set()).add(e)
    if i % 60 == 59:
        print('  probed %d/%d...' % (i + 1, min(max_probe, len(rows))))

ordered = sorted(dependents.items(), key=lambda kv: -len(kv[1]))
print('\nreal bottoms (unit, its own clause) by transitive dependents, over %d probed rows:' % min(max_probe, len(rows)))
for (b, c), deps in ordered[:18]:
    print('  %4d  %s  %-14s %s' % (len(deps), b, 'lift' if os.path.exists(os.path.join(LIFTED, 'cow_%s.c' % b)) else 'NO LIFT', c))

# group by clause: the class to take
import collections
by_clause = collections.Counter()
for (b, c), deps in ordered:
    by_clause[c[:70]] += len(deps)
print('\nsame bottoms, grouped by the CLAUSE that blocks them (the class to take):')
for c, n in by_clause.most_common(10):
    print('  %5d rows  %s' % (n, c))
