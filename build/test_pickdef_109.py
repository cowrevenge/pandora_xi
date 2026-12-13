"""Test the pass-109 disambiguation: does pick_unit_def now resolve the multi-definition lifts?

Two questions, kept apart deliberately. (1) Does pick_unit_def return a definition for rows it used to refuse?
That is the rule firing. (2) Does the row then SHIP, or is it refused downstream by something real? A rule that
only moves the refusal one station along is still progress (the census stops blaming the wrong thing) but it is
not a release, and only the producer gate decides that.

The population is every live row the panel blamed on the missing cow_fn body, plus the rows the earlier trace
showed to be ambiguous multi-definition lifts.
"""
import csv
import json
import os
import re
import sys

ROOT = os.path.dirname(os.path.dirname(os.path.abspath(__file__)))
sys.path.insert(0, os.path.join(ROOT, 'tools'))
sys.path.insert(0, os.path.join(ROOT, 'build'))
import nativeize as NZ                                          # noqa: E402
import build as BD                                              # noqa: E402
import price_callees_52 as P52                                  # noqa: E402

layout, names, oracle = P52.ctx()
REG = json.load(open(os.path.join(ROOT, 'notes', 'native_registry.json'), encoding='utf-8'))
rows = [r for r in csv.DictReader(open(os.path.join(ROOT, 'build', 'live_refusals_91.csv'),
                                       encoding='utf-8', newline=''))]
sel = [(r.get('entry') or '').lower().replace('0x', '') for r in rows
       if 'no cow_fn_' in (r.get('live_why') or '')]
resolved, still, shipped = [], [], []
for e in sel:
    p = os.path.join(NZ.LIFTED, 'cow_%s.c' % e)
    if not os.path.exists(p):
        continue
    txt = open(p, encoding='utf-8', errors='replace').read()
    region = txt.split('/* COW_ADAPTER BEGIN')[0]
    n = len(NZ._unit_defs(region))
    m = NZ.pick_unit_def(txt)
    if m is None:
        still.append((e, n, ''))
        continue
    resolved.append((e, n, m.group(2)))
    rr = NZ.transpile(e, txt, layout, names, oracle.get(e, ''), REG)
    if rr and rr[0]:
        hits = BD.classify(rr[0])
        shipped.append((e, m.group(2), 'ALREADY' if e in REG else 'NEW', hits or 'clean'))
print('%d rows; pick_unit_def now resolves %d, still refuses %d'
      % (len(sel), len(resolved), len(still)))
print()
print('== resolved by the adapter-naming-the-entry rule ==')
for e, n, nm in resolved[:12]:
    print('   %s  (%d Guest* defs) -> %s' % (e, n, nm))
print()
print('== and they EMIT native text: %d ==' % len(shipped))
for e, nm, reg, hits in shipped:
    print('   %s  %s  %s  classify=%s' % (e, nm, reg, hits))
print()
print('== still refused by pick_unit_def (real ambiguity) ==')
for e, n, _ in still[:12]:
    print('   %s (%d defs)' % (e, n))
json.dump({'resolved': [x[0] for x in resolved], 'emit': [x[0] for x in shipped]},
          open(os.path.join(ROOT, 'build', 'pickdef_109_result.json'), 'w', encoding='utf-8'), indent=1)
print('wrote build/pickdef_109_result.json')
