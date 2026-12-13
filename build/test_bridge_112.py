"""Does the pass-112 bridge rule open the class? Ask the shipping transpiler, row by row.

Three answers per row, kept apart because they mean different things:
  - EMITS native text and classifies clean  (a candidate; the producer gate still decides)
  - EMITS but the classifier still hits something (the rule worked, another gap remains)
  - still refused, with the reason - which must NOT still be the survived-literal sentence if the rule fired
Also confirms the rule is what changed it, by re-running each row with bridge_surplus_ceiling sabotaged to
refuse everything: any row that emits BOTH ways was not this rule's to claim.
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
import build as BD                                              # noqa: E402
import price_callees_52 as P52                                  # noqa: E402

layout, names, oracle = P52.ctx()
REG = json.load(open(os.path.join(ROOT, 'notes', 'native_registry.json'), encoding='utf-8'))
_ORIG = NZ.bridge_surplus_ceiling
rows = [r for r in csv.DictReader(open(os.path.join(ROOT, 'build', 'live_refusals_91.csv'),
                                       encoding='utf-8', newline=''))]
sel = [r for r in rows if 'LITERAL target' in (r.get('live_why') or '')]


def run(e, off=False):
    NZ.bridge_surplus_ceiling = (lambda hdr: (None, 'sabotaged')) if off else _ORIG
    try:
        p = os.path.join(NZ.LIFTED, 'cow_%s.c' % e)
        r = NZ.transpile(e, open(p, encoding='utf-8', errors='replace').read(),
                         layout, names, oracle.get(e, ''), REG)
    except Exception as exc:                                     # noqa: BLE001
        r = (None, None, None, 'RAISED %s' % type(exc).__name__)
    finally:
        NZ.bridge_surplus_ceiling = _ORIG
    return r


clean, dirty, refused = [], [], []
claimed = []
for r in sel:
    e = (r.get('entry') or '').lower().replace('0x', '')
    on, off = run(e), run(e, off=True)
    if on and on[0]:
        hits = BD.classify(on[0])
        (clean if not hits else dirty).append((e, hits))
    else:
        refused.append((e, (on[3] if on and len(on) > 3 else 'no result')[:120]))
    if (on and on[0]) and not (off and off[0]):
        claimed.append(e)
print('%d rows in the class' % len(sel))
print('  emits AND classifies clean: %d' % len(clean))
print('  emits but classifier hits:  %d' % len(dirty))
print('  still refused:              %d' % len(refused))
print('  attributable to THIS rule (emits only with it on): %d' % len(claimed))
print()
print('== first 10 attributable ==')
for e in claimed[:10]:
    print('   ', e)
if dirty:
    print()
    print('== emits but not clean (first 6) ==')
    for e, h in dirty[:6]:
        print('   %s  %s' % (e, h))
print()
print('== refusal reasons now ==')
c = collections.Counter()
for e, why in refused:
    key = re.sub(r'0x[0-9a-f]+', 'N', why.split(':')[0])[:80]
    c[key] += 1
for k, v in c.most_common(8):
    print('%4d  %s' % (v, k))
still_literal = [e for e, w in refused if 'LITERAL target' in w]
print()
print('%d rows still blamed on the survived literal target' % len(still_literal))
json.dump({'clean': [x[0] for x in clean], 'claimed': claimed,
           'dirty': [x[0] for x in dirty], 'refused': [x[0] for x in refused]},
          open(os.path.join(ROOT, 'build', 'bridge_112_result.json'), 'w', encoding='utf-8'), indent=1)
print('wrote build/bridge_112_result.json')
