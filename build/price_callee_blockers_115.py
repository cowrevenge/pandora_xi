"""The dependency lane says the callees are the problem - so what does the generator say about THEM?

build/plan_callees_99.py queued 41 askable callees gating 152 live rows, and the harvest shipped 0 of 41: the
callees are blocked by their own classes, not by an unasked generator. This renders each of the 41 through the
shipping transpiler and groups the refusal sentences, so the next rule is chosen by what UNLOCKS the dependents
rather than by what the dependents themselves complain about.

    python build/price_callee_blockers_115.py
"""
import collections
import csv
import json
import os
import sys

ROOT = os.path.dirname(os.path.dirname(os.path.abspath(__file__)))
sys.path.insert(0, os.path.join(ROOT, 'tools'))
sys.path.insert(0, os.path.join(ROOT, 'build'))
import nativeize as NZ                                          # noqa: E402
import build as BD                                              # noqa: E402
import price_callees_52 as P52                                  # noqa: E402

layout, names, oracle = P52.ctx()
REG = json.load(open(os.path.join(ROOT, 'notes', 'native_registry.json'), encoding='utf-8'))
callees = json.load(open(os.path.join(ROOT, 'build', 'callees_99.json'), encoding='utf-8'))
gates = json.load(open(os.path.join(ROOT, 'build', 'callees_99_plan.json'), encoding='utf-8')) \
    if os.path.exists(os.path.join(ROOT, 'build', 'callees_99_plan.json')) else {}

rows = list(csv.DictReader(open(os.path.join(ROOT, 'build', 'live_refusals_91.csv'),
                                encoding='utf-8', newline='')))
n_live = {r['entry'].lower().replace('0x', ''): 1 for r in rows}
print('%d askable callees; %d live rows in the panel' % (len(callees), len(n_live)))

reasons = collections.Counter()
detail = []
shipped = 0
for tgt in callees:
    e = tgt.lower().replace('0x', '')
    p = os.path.join(NZ.LIFTED, 'cow_%s.c' % e)
    if not os.path.exists(p):
        reasons['(no vendor lift after all)'] += 1
        continue
    txt = open(p, encoding='utf-8', errors='replace').read()
    try:
        del NZ.UNIT_HAZARDS[:]
        r = NZ.transpile(e, txt, layout, names, oracle.get(e, ''), REG)
    except Exception as exc:                                     # noqa: BLE001
        reasons['EXCEPTION %s' % type(exc).__name__] += 1
        continue
    if r and r[0]:
        tells = BD.classify(r[0])
        if not tells:
            reasons['CLEAN (it ships! why did the harvest get 0?)'] += 1
            shipped += 1
            detail.append((e, 'clean', ''))
            continue
        reasons['emits but dirty: %s' % str(tells[:2])[:80]] += 1
        detail.append((e, 'dirty', str(tells[:2])))
        continue
    why = (r[3] if r and len(r) > 3 else '') or '(refused with no reason)'
    first = why.split(' | ')[0]
    import re as _re
    key = _re.sub(r'0x[0-9a-fA-F]+', '0xX', first)
    key = _re.sub(r'\d+', 'N', key)[:110]
    reasons[key] += 1
    detail.append((e, 'refused', first[:150]))

print('\nshipped clean here: %d' % shipped)
print('\n=== what blocks the callees (each line = one callee and its dependents) ===')
for k, v in reasons.most_common(20):
    print('%4d  %s' % (v, k))
print('\n=== sample detail ===')
for e, kind, w in detail[:20]:
    print('  %s %-8s %s' % (e, kind, w[:120]))
json.dump({'reasons': reasons, 'detail': detail},
          open(os.path.join(ROOT, 'build', 'callee_blockers_115.json'), 'w'), indent=1)
print('\nwrote build/callee_blockers_115.json')
