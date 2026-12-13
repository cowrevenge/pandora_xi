"""Why do the shape and predicate arms complain? Print the truth for one row of each.

shape arm says 10040ba0 has no hazard stating the two halves; predicate arm says 10260e30 is covered by the
union yet still refused. For each, show the emitted text (or the refusal), every hazard the shipping transpiler
recorded for it, the owed registers parsed from the census, and the callee's declared parameters with each
proof's verdict. That separates 'the rule did not do what I claimed' from 'my arm asked the wrong question'.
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
CSV = {}
import csv as _csv
CSV = {r['entry'].lower().replace('0x', ''): r.get('live_why') or ''
       for r in _csv.DictReader(open(os.path.join(ROOT, 'build', 'live_refusals_91.csv'),
                                     encoding='utf-8', newline=''))}

for e in sys.argv[1:] or ['10040ba0', '10260e30']:
    print('==== %s' % e)
    print('  census why: %s' % (CSV.get(e, '(not in census)'))[:200])
    p = os.path.join(NZ.LIFTED, 'cow_%s.c' % e)
    txt = open(p, encoding='utf-8', errors='replace').read()
    del NZ.UNIT_HAZARDS[:]
    rr = NZ.transpile(e, txt, layout, names, oracle.get(e, ''), REG)
    if rr and rr[0]:
        print('  EMITS; classify=%s' % (BD.classify(rr[0]) or 'clean'))
    else:
        print('  REFUSED: %s' % ((rr[3] if rr and len(rr) > 3 else 'no result') or '')[:220])
    print('  hazards recorded for this entry:')
    for en, cl, h in NZ.UNIT_HAZARDS:
        if en == e:
            print('     - %s' % h[:190])
    m2 = re.search(r'fill \(([^)]*)\)', CSV.get(e, ''))
    mt = re.search(r'tail call to 0x([0-9a-fA-F]{8})', CSV.get(e, ''))
    if m2 and mt:
        owed = sorted(x.strip() for x in m2.group(1).split(','))
        tgt = mt.group(1).lower()
        ent = REG.get(tgt)
        print('  owed=%s callee=0x%s installed=%s' % (owed, tgt, isinstance(ent, dict)))
        if isinstance(ent, dict):
            ps = NZ.callee_params(ent.get('header'), ent.get('name'))
            print('     declares=%s' % (ps,))
            for x in owed:
                print('     %-4s declared_out=%s never_writes=%s ret=%s'
                      % (x, ('out_%s' % x) in set(ps or []),
                         NZ.callee_never_writes_reg(ent, tgt, x), ent.get('ret')))
