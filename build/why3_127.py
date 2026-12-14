"""PASS 127: the three rows the rule did NOT unstick - what does the station refuse them for now?

Also settles whether the cast part of the rule ever lands. For each row it prints the refusal, and it reports,
for a row that ships, whether the `(uint32_t)<self>` the rule believes it wrote is present in the FINAL text and
in which variable the case bodies actually live (the shape arm said the hazard claims a cast the shipped text
does not contain, which is the failure mode this session has been bitten by before).
"""
import json
import os
import re
import sys

ROOT = os.path.dirname(os.path.dirname(os.path.abspath(__file__)))
sys.path.insert(0, os.path.join(ROOT, 'tools'))
import nativeize as NZ                                           # noqa: E402
import price_callees_52 as P52                                    # noqa: E402

layout, names, oracle = P52.ctx()
REG = json.load(open(os.path.join(ROOT, 'notes', 'native_registry.json'), encoding='utf-8'))


def vendor(e):
    p = os.path.join(NZ.LIFTED, 'cow_%s.c' % e)
    return open(p, encoding='utf-8', errors='replace').read() if os.path.exists(p) else ''


for e in ['100c63d0', '10157fa0', '102d481d']:
    del NZ.UNIT_HAZARDS[:]
    r = NZ.transpile(e, vendor(e), layout, names, oracle.get(e, ''), REG)
    why = (r[3] if r and len(r) > 3 else '?') if r else 'None'
    print('\n%s -> %s' % (e, (why or '?')[:220]))
    t = vendor(e)
    for m in re.finditer(r'(?m)^.*\bself\s*(==|!=|=)\s*.*$', t):
        print('     lift: %s' % m.group(0).strip()[:150])

print('\n=== does the cast ever reach the shipped text? (a row that ships) ===')
e = '10043a70'
del NZ.UNIT_HAZARDS[:]
r = NZ.transpile(e, vendor(e), layout, names, oracle.get(e, ''), REG)
native, header = r[0], r[1]
tx = '%s\n%s' % (header or '', native)
print('  (uint32_t)self occurrences: %d' % len(re.findall(r'\(uint32_t\)\s*self\b', tx)))
for m in re.finditer(r'(?m)^.*\bself\b.*$', native):
    print('   body: %s' % m.group(0).strip()[:150])
print('  hazards claiming the cast: %s'
      % [h[:120] for h in [x[2] for x in NZ.UNIT_HAZARDS if x[0] == e]
         if 'compares the object' in h])
