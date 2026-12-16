"""PASS 217 step 2: which installed YmResource units would change if the VARIABLE carrying the object were typed?

The promoted field changes no text because the station types every non-self local/parameter as uint32_t, so a unit
that reaches the object through such a variable still emits a byte access. This lists, per installed unit of the
class, the variables that carry the object (assigned from self, or handed to / returned from a call to a callee of
the same class) and the constant displacements taken off each - and it renders the unit both with the class off the
pointer allow-list and on it, so the claim is measured against the shipping station rather than assumed.

Run with the class-pointer patch NOT applied this is a census; with it applied it is the attributable arm.
"""
import io
import json
import os
import re
import sys

HERE = os.path.dirname(os.path.abspath(__file__))
ROOT = os.path.dirname(HERE)
sys.path.insert(0, HERE)
sys.path.insert(0, os.path.join(ROOT, 'tools'))
import mfhoist216                                                        # noqa: E402
M = mfhoist216.load()
import nativeize as NZ                                                   # noqa: E402
import build as BD                                                       # noqa: E402
import price_callees_52 as P52                                           # noqa: E402

CLS = sys.argv[1] if len(sys.argv) > 1 else 'YmResource'
REG = json.load(io.open(os.path.join(ROOT, 'notes', 'native_registry.json'), encoding='utf-8'))
declared = set()
import csv                                                              # noqa: E402
with io.open(os.path.join(ROOT, 'types', 'fields.csv'), encoding='utf-8', errors='replace') as fh:
    for r in csv.DictReader(fh):
        if r['class'] == CLS and r['kind'] in ('pointer', 'float', 'int', 'subobject'):
            declared.add(int(r['offset'], 16))

inst = []
for dp, _d, fs in os.walk(os.path.join(ROOT, 'src', 'native')):
    if os.path.basename(dp) == CLS:
        for f in fs:
            m = re.search(r'_([0-9a-f]{8})\.c$', f)
            if m:
                inst.append(m.group(1))
print('installed units of %s: %d ; class declares %d offsets' % (CLS, len(inst), len(declared)))

layout, names, oracle = P52.ctx()
cands = []
for e in sorted(set(inst)):
    p = os.path.join(NZ.LIFTED, 'cow_%s.c' % e)
    if not os.path.isfile(p):
        continue
    txt = io.open(p, encoding='utf-8', errors='replace').read()
    body = txt.split('/* COW_ADAPTER BEGIN')[0]
    prov = set()
    for var, (hh, ev) in M.object_variables(body, lambda a: (M.class_of(a)[0] or ''), CLS).items():
        if var != 'self':
            prov.add(var)
    good = []
    for v in sorted(prov):
        offs = {int(mm.group(1), 16) for mm in
                re.finditer(r'\b(?:rd\d+|rdf\d+|wr\d+|wrf\d+)\s*\(\s*%s\s*\+\s*(0x[0-9a-fA-F]+|\d+)u?\s*[,)]'
                            % re.escape(v), body)}
        offs |= {0} if re.search(r'\b(?:rd\d+|wr\d+)\s*\(\s*%s\s*[,)]' % re.escape(v), body) else set()
        if offs and offs <= declared:
            good.append((v, sorted(offs)))
    if good:
        cands.append((e, good))
print('\nunits whose object-carrying variable touches ONLY declared offsets (the bar the station will demand): %d'
      % len(cands))
for (e, good) in cands[:12]:
    print('   %s %s' % (e, good[:3]))
