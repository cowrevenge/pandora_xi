"""PASS 171: what does each CALLEE DECLARE for its object parameter, in the header the compiler will check?

The station gets the callee's parameter list and types from the callee's INSTALLED header (callee_params /
callee_param_types), not from the vendor lift - so the type that decides whether an integer name is admissible
is that one. This prints, per row, the callee name, its declared object parameter and type, and whether the
site is a bridge with a machine-input hook. Control: 0x101c68e0 (a thiscall whose self is uint32_t) must print
an integer type.
"""
import csv
import json
import os
import re
import sys

HERE = os.path.dirname(os.path.abspath(__file__))
ROOT = os.path.dirname(HERE)
sys.path.insert(0, os.path.join(ROOT, 'tools'))
sys.path.insert(0, HERE)
import nativeize as NZ                                           # noqa: E402
import price_callees_52 as P52                                    # noqa: E402

REG = json.load(open(os.path.join(ROOT, 'notes', 'native_registry.json'), encoding='utf-8'))
SENT = 'takes an object (self) and the caller names none'
rows = [r for r in csv.DictReader(open(os.path.join(HERE, 'live_refusals_91.csv'), encoding='utf-8'))
        if SENT in (r['live_why'] or '')]


def declared(callee):
    ent = REG.get(callee)
    if not ent:
        return None, None, 'callee not installed (no registry record)'
    names = NZ.callee_params(ent.get('header'), ent.get('name'))
    types = NZ.callee_param_types(ent.get('header'), ent.get('name'))
    return names, types, 'header=%s' % (ent.get('header') or '')


_c = declared('101c68e0')
print('CONTROL 0x101c68e0 names=%s types=%s %s' % (_c[0], _c[1], _c[2]))
print()
for r in rows:
    e, why = r['entry'], r['live_why']
    m = re.search(r'(?:callee|bridge target) 0x([0-9a-f]{8}) reads/writes machine registers', why)
    c = m.group(1) if m else None
    names, types, note = declared(c) if c else (None, None, 'no callee named')
    obj_i = None
    if names:
        for i, p in enumerate(names):
            if p in ('self', 'this'):
                obj_i = i
                break
    ty = (types[obj_i] if types and obj_i is not None and obj_i < len(types) else None)
    print('%s callee=%s obj_param=%s declared_type=%r  %s'
          % (e, c, names[obj_i] if obj_i is not None else None, ty, note))
