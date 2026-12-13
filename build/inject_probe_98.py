"""Does injecting a read of sp0 survive the rewrite? (builds the predicate arm on fact, not hope)"""
import json
import os
import re
import sys

ROOT = os.path.dirname(os.path.dirname(os.path.abspath(__file__)))
sys.path.insert(0, os.path.join(ROOT, 'tools'))
sys.path.insert(0, os.path.join(ROOT, 'build'))
import nativeize as NZ                                       # noqa: E402
import build as BD                                           # noqa: E402
import price_callees_52 as P52                               # noqa: E402

REG = json.load(open(os.path.join(ROOT, 'notes', 'native_registry.json'), encoding='utf-8'))
ctx = P52.ctx()
layout, names, oracle = ctx
rows = json.load(open(os.path.join(ROOT, 'build', 'sp0param_98.json'), encoding='utf-8'))
for e in rows[:6]:
    txt = open(os.path.join(NZ.LIFTED, 'cow_%s.c' % e), encoding='utf-8', errors='replace').read()
    i = txt.find('\n{\n')
    if i < 0:
        print('%s: no brace to inject at' % e)
        continue
    inj = txt[:i + 3] + '    g->eax = sp0 + 4u;\n' + txt[i + 3:]
    assert 'g->eax = sp0 + 4u;' in inj
    try:
        res = NZ.transpile(e, inj, layout, names, oracle.get(e, ''), REG)
    except Exception as exc:                                  # noqa: BLE001
        print('%s: RAISED %s' % (e, str(exc)[:80]))
        continue
    if not res or not res[0]:
        print('%s: refused after injection: %s' % (e, (res[3] if res and len(res) > 3 else '?')[:90]))
        continue
    native = res[0]
    decl = native.split('{', 1)[0]
    print('%s: emitted ; classify=%s ; decl has sp0=%s ; injected read survived=%s'
          % (e, BD.classify(native), bool(re.search(r'(?<![\w.])sp0\b', decl)),
             bool(re.search(r'(?<![\w.])sp0\b', native.split('{', 1)[1]))))
    print('     decl: %s' % re.search(r'(?:uint32_t|void)\s+\w+\([^)]*\)', native).group(0)[:150])
