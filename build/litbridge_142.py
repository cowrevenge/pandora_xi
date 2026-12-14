"""PASS 142: price the literal-target indirect-bridge class from the shipped text.

These rows survive as `cow_bridge_indirect(...)` with a LITERAL target because the over-supply bound says the
site disagrees with the callee by too much, so the bridge never became a real call. The refusal blames the
pushes, which is the right diagnosis but not an actionable one until the numbers are visible.

For each affected row print: the target expression, how many words the bridge hands, what the callee's own
header declares, and whether pass 112's bridge_surplus_ceiling (the authority that already settles this for
the direct path) could settle it here too. That is the measurement that decides whether this is one more
guard-alignment or a real reading of the pushes.
"""
import csv
import json
import os
import re
import sys

ROOT = os.path.dirname(os.path.dirname(os.path.abspath(__file__)))
sys.path.insert(0, os.path.join(ROOT, 'tools'))
sys.path.insert(0, os.path.join(ROOT, 'build'))
import nativeize as NZ                                            # noqa: E402
import price_callees_52 as P52                                     # noqa: E402

layout, names, oracle = P52.ctx()
REG = json.load(open(os.path.join(ROOT, 'notes', 'native_registry.json'), encoding='utf-8'))
rows = list(csv.DictReader(open(os.path.join(ROOT, 'build', 'live_refusals_91.csv'), encoding='utf-8')))
affected = [r for r in rows if 'LITERAL target' in (r.get('live_why') or '')]
print('live rows with the literal-target indirect-bridge sentence: %d' % len(affected))

def split_args(s):
    return NZ.split_args(s)

by_target = {}
for r in affected:
    e = r['entry']
    # the refusal sentence CARRIES the target expression, and a refused row has no render to inspect
    # (transpile returns None), so ask the census line rather than re-rendering - my first cut re-rendered
    # and reported "no surviving cow_bridge_indirect" for every row, which only proved it read nothing
    why = r['live_why']
    m = re.search(r'LITERAL target \((.*?)\) survived', why)
    if not m:
        print('  %-9s sentence has no target expression' % e)
        continue
    tgt_expr = re.sub(r'\s+', ' ', m.group(1))[:44]
    hexes = re.findall(r'0x[0-9a-fA-F]{8}', tgt_expr)
    t = hexes[0][2:].lower() if hexes else None
    ent = REG.get(t) if t else None
    hdr = NZ.callee_params(ent.get('header'), ent.get('name')) if ent else None
    ceil, w = (None, '')
    if hdr:
        try:
            ceil, w = NZ.bridge_surplus_ceiling(hdr)
        except Exception as ex:                                  # noqa: BLE001
            w = 'raised %s' % type(ex).__name__
    declared = None
    if ent:
        declared = ((1 if ent.get('block_entries') else 0) + (1 if ent.get('self') else 0)
                    + int(ent.get('n_plain', 0)) + int(ent.get('n_stack', 0)))
    # how many words does the site carry? the vendor text is the only place that still says
    body = open(os.path.join(NZ.LIFTED, 'cow_%s.c' % e), encoding='utf-8', errors='replace').read()
    pushes = len(re.findall(r'\bpush\s+', body))
    by_target.setdefault(tgt_expr, []).append(
        (e, pushes, declared, len(hdr) if hdr else None, ceil, (w or '')[:40]))

print('\nby target expression:')
for te, lst in sorted(by_target.items(), key=lambda x: -len(x[1]))[:10]:
    print('  %-46s %d rows' % (te, len(lst)))
    for e, nargs, declared, nhdr, ceil, why in lst[:3]:
        print('       %-9s bridge hands %-4d callee declares %-4s header params %-4s ceiling=%-6s %s'
              % (e, nargs, declared, nhdr, ceil, why))

n_with_hdr = sum(1 for lst in by_target.values() for _x in lst if _x[3])
n_ceiling = sum(1 for lst in by_target.values() for _x in lst if _x[4] is not None)
print('\nrows where the callee header CAN be read : %d' % n_with_hdr)
print('rows where bridge_surplus_ceiling answers : %d' % n_ceiling)
print('=> if the ceiling answers for most of them, pass 112\'s authority extends to this path and it is a '
      'guard alignment; if not, the pushes really are unreadable and the row needs the indirect-call contract '
      '(a judge-model decision), not a rule here')
