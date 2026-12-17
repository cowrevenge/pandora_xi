"""Pass 232: split the x87 stub lane into the two rules it really is.

'x87/frame parameter pnx_st' (the stub must marshal the caller's floating-point view into the guest) and
'return kind f64/strict/u64/f32' (the stub must produce a value the header promises) are DIFFERENT rules with
different authorities, and pass 226's lesson is that a lane measured as one rule ships nothing. Count rows whose
blockers are only one, only the other, or both - from the reasons the shipping stub_for recorded.
"""
import collections
import json
import os
import re
import sys

HERE = os.path.dirname(os.path.abspath(__file__))
ROOT = os.path.dirname(HERE)
sys.path.insert(0, os.path.join(ROOT, 'tools'))
import judge_stubs as JS                                          # noqa: E402

d = json.load(open(os.path.join(HERE, 'x87stub232.json'), encoding='utf-8'))
rows = d['rows_x87_only']
PARAM = re.compile(r'x87/frame parameter')
KIND = re.compile(r'return kind')
buckets = collections.Counter()
only_param, only_kind, bothk = [], [], []
for (e, tier, why, blockers) in rows:
    txts = ' | '.join(b[1] for b in blockers)
    p = bool(PARAM.search(txts))
    k = bool(KIND.search(txts))
    if p and not k:
        only_param.append(e)
        buckets['only x87/frame parameter'] += 1
    elif k and not p:
        only_kind.append(e)
        buckets['only return kind'] += 1
    else:
        bothk.append(e)
        buckets['both'] += 1
print('rows priced:', len(rows), dict(buckets))
print('  only the parameter marshalling rule:', len(only_param), only_param[:10])
print('  only the return-kind rule:', len(only_kind), only_kind[:10])
print('  need both:', len(bothk), bothk[:6])
tiers = collections.Counter((r[1], r[2]) for r in rows)
print('tier/why of the lane:', tiers.most_common(10))

# what would each rule admit? ask the shipping classifier on the real callee declarations
idx = JS.native_index()
REG = JS.registry()
param_callees, kind_callees = set(), set()
for (e, _t, _w, blockers) in rows:
    for (c, reason) in blockers:
        if PARAM.search(reason):
            param_callees.add(c)
        if KIND.search(reason):
            kind_callees.add(c)
print('distinct callees needing the parameter rule: %d; needing the return-kind rule: %d'
      % (len(param_callees), len(kind_callees)))
seen = collections.Counter()
for c in list(param_callees)[:40]:
    hp = (idx.get(c) or {}).get('h')
    if not hp or not os.path.isfile(hp):
        continue
    params = JS.prototype(hp)
    kinds = tuple(sorted(set(t for (t, n) in params if n.startswith('pnx_'))))
    names = tuple(sorted(n for (_t, n) in params if n.startswith('pnx_')))
    seen[(names, kinds)] += 1
print('pnx_ declarations among those callees:')
for (k, v) in seen.most_common(8):
    print('   %-70s %d' % (str(k)[:70], v))
print('ret kinds of callees needing the return-kind rule:',
      collections.Counter((REG.get(c) or {}).get('ret') for c in list(kind_callees)[:60]).most_common())
json.dump({'only_param': only_param, 'only_kind': only_kind, 'both': bothk,
           'param_callees': sorted(param_callees), 'kind_callees': sorted(kind_callees)},
          open(os.path.join(HERE, 'x87split232.json'), 'w', encoding='utf-8'), indent=1)
print('wrote build/x87split232.json')
