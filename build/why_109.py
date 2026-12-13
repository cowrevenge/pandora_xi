"""For the rows pass 109 unblocked at pick_unit_def, what refuses them NOW?

The rule's value is that the census stops blaming the wrong thing; the question that decides whether to ship it
is whether the new refusal is a wall or a near-miss. Print the reason and, for a near-miss, the line involved.
"""
import json
import os
import sys

ROOT = os.path.dirname(os.path.dirname(os.path.abspath(__file__)))
sys.path.insert(0, os.path.join(ROOT, 'tools'))
sys.path.insert(0, os.path.join(ROOT, 'build'))
import nativeize as NZ                                          # noqa: E402
import price_callees_52 as P52                                  # noqa: E402

layout, names, oracle = P52.ctx()
REG = json.load(open(os.path.join(ROOT, 'notes', 'native_registry.json'), encoding='utf-8'))
for e in sys.argv[1:] or ['10247960', '102480e0', '102a2740']:
    p = os.path.join(NZ.LIFTED, 'cow_%s.c' % e)
    if not os.path.exists(p):
        print('%s no lift' % e)
        continue
    rr = NZ.transpile(e, open(p, encoding='utf-8', errors='replace').read(),
                      layout, names, oracle.get(e, ''), REG)
    why = (rr[3] if rr and len(rr) > 3 else 'no result')
    print('%s -> %s' % (e, (why or 'EMITS')[:300]))
