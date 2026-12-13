"""For one row: did the pass-113 union branch actually run?

Print every hazard whose text contains 'register output', plus the two things the branch depends on
(callee params, owed regs from the census) so I can see which of the three branches admitted the row.
"""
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
entries = sys.argv[1:]
for e in entries:
    p = os.path.join(NZ.LIFTED, 'cow_%s.c' % e)
    txt = open(p, encoding='utf-8', errors='replace').read()
    del NZ.UNIT_HAZARDS[:]
    r = NZ.transpile(e, txt, layout, names, oracle.get(e, ''), REG)
    print('==== %s  emits=%s classify=%s' % (e, bool(r and r[0]),
                                             BD.classify(r[0]) if r and r[0] else 'n/a'))
    tail = [s for s in re.findall(r'cow_tailcall\([^;]*', txt)]
    print('   vendor tail sites: %d' % len(tail))
    for s in tail:
        print('      %s' % s[:120])
    hits = [h for (_en, _c, h) in NZ.UNIT_HAZARDS if 'register output' in h]
    print('   hazards naming register output(s): %d' % len(hits))
    for h in hits:
        print('      * %s' % h[:200])
