"""For the g->esp alias rows: is the alias unbound because of CONTROL FLOW, or because the value is not affine?

The walk binds a name only when (a) its right-hand side mentions a frame base and (b) we are not inside a
control-flow region (`in_cf` -> env.pop, "re-assigned: no longer a frame address"). Then a later
`g->esp = sp2;` fails as unknown. Those two causes need different rules - one is a dataflow question about
dominating assignments, the other is arithmetic the walk should already do - so the class must be split before
anyone calls it one thing.

This reproduces the binding attempt per row: it finds the line that ASSIGNS the alias the failing move reads,
and asks the shipping esp_affine whether that right-hand side is placeable, independently of control flow.
"""
import collections
import csv
import json
import os
import re
import sys

ROOT = os.path.dirname(os.path.dirname(os.path.abspath(__file__)))
sys.path.insert(0, os.path.join(ROOT, 'tools'))
sys.path.insert(0, os.path.join(ROOT, 'build'))
import nativeize as NZ                                          # noqa: E402

ESP_WRITE = re.compile(r'^\s*g->esp\s*(\+=|-=|=)\s*([^;]+);')
ASSIGN = re.compile(r'^\s*(?:(?:const\s+)?uint32_t\s+|CowU32\s+)?([A-Za-z_]\w*)\s*=\s*([^;]+);')
rows = [r for r in csv.DictReader(open(os.path.join(ROOT, 'build', 'live_refusals_91.csv'),
                                       encoding='utf-8', newline=''))]
sel = [r for r in rows if 'g->esp used beyond' in (r.get('live_why') or '')]
WHY = collections.Counter()
ex = {}
for r in sel:
    e = (r.get('entry') or '').lower().replace('0x', '')
    p = os.path.join(NZ.LIFTED, 'cow_%s.c' % e)
    if not os.path.exists(p):
        WHY['no vendor lift'] += 1
        continue
    body = open(p, encoding='utf-8', errors='replace').read().splitlines()
    # the first g->esp write whose RHS is a bare name or name+-N where the name is never bound
    bound = {}
    hit = None
    brace = 0
    cf = []
    for i, raw in enumerate(body):
        code = re.sub(r'/\*.*?\*/', '', raw).strip()
        if not code:
            continue
        if re.match(r'^(if|for|while|do|switch|else)\b', code):
            cf.append(brace + 1)
        brace += code.count('{') - code.count('}')
        cf[:] = [m for m in cf if m <= brace]
        in_cf = any(m <= brace for m in cf)
        m = ASSIGN.match(code)
        if m and not m.group(1).startswith('out_'):
            bound.setdefault(m.group(1), []).append((i, m.group(2), in_cf))
            continue
        m = ESP_WRITE.match(code)
        if m:
            rhs = m.group(2).strip()
            nm = re.match(r'^([A-Za-z_]\w*)(?:\s*[-+]\s*(0x[0-9a-fA-F]+|\d+)u?)?$', rhs)
            if not nm:
                continue
            name = nm.group(1)
            if name in ('sp0',):
                continue
            if name not in bound:
                hit = ('alias never assigned at all: %s' % name, code)
                break
            # it IS assigned somewhere: can the walk place the value, and was any assignment in cf?
            aff, incf = [], []
            for (j, rhs2, icf) in bound[name]:
                try:
                    v = NZ.esp_affine(rhs2, {'sp0': 0, 'g->esp': 0})
                except Exception:                                 # noqa: BLE001
                    v = 'raised'
                aff.append(v)
                incf.append(icf)
            if all(v == NZ.ESP_UNKNOWN for v in aff):
                hit = ('alias %s: value not affine on any path' % name, code)
                break
            if any(incf) and not any((not icf) for icf in incf):
                hit = ('alias %s: affine but assigned only inside control flow' % name, code)
                break
            if any(aff[i] != NZ.ESP_UNKNOWN for i in range(len(aff)) if not incf[i]):
                continue
            hit = ('alias %s: mixed paths' % name, code)
            break
    if hit is None:
        WHY['no unbound-alias write (something else refuses it)'] += 1
        ex.setdefault('no unbound-alias write (something else refuses it)', (e, ''))
        continue
    WHY[hit[0]] += 1
    ex.setdefault(hit[0], (e, hit[1]))
print('%d rows' % len(sel))
print()
for k, v in WHY.most_common(12):
    e, line = ex[k]
    print('%4d  %s' % (v, k))
    print('        %s: %s' % (e, line[:130]))
json.dump(dict(WHY), open(os.path.join(ROOT, 'build', 'gesp_alias_106.json'), 'w', encoding='utf-8'),
          indent=1)
