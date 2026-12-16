"""Why do the two converted rows fail to compile? Print the compiler's own words."""
import json
import os
import re
import sys

HERE = os.path.dirname(os.path.abspath(__file__))
ROOT = os.path.dirname(HERE)
sys.path.insert(0, os.path.join(ROOT, 'tools'))
sys.path.insert(0, HERE)
import nativeize as NZ                                           # noqa: E402
import build as BD                                               # noqa: E402
import price_callees_52 as P52                                    # noqa: E402

layout, names, oracle = P52.ctx()
REG = json.load(open(os.path.join(ROOT, 'notes', 'native_registry.json'), encoding='utf-8'))
for e in sys.argv[1:] or ['1002c270', '10002040']:
    t = open(os.path.join(NZ.LIFTED, 'cow_%s.c' % e), encoding='utf-8', errors='replace').read()
    r = NZ.transpile(e, t, layout, names, oracle.get(e, ''), REG)
    if not r or not r[0]:
        print(e, 'refused:', str((r[3] if r and len(r) > 3 else '?'))[:120])
        continue
    stem = re.search(r'(?:uint32_t|void)\s+(\w+)\(', r[0]).group(1)
    d = os.path.join(HERE, 't205dbg', e)
    os.makedirs(d, exist_ok=True)
    open(os.path.join(d, stem + '.h'), 'w', encoding='utf-8').write(r[1] or '')
    cp = os.path.join(d, stem + '.c')
    open(cp, 'w', encoding='utf-8').write(r[0])
    st, errs, _w = BD.compile_unit(cp, 'x64')
    print('=====', e, st)
    for x in (errs or [])[:6]:
        print('    ', x[:230])
    # the offending call lines
    for m in re.finditer(r'(?m)^\s*.*\b(\w+)\s*\((?:[^;]*?)\);', r[0]):
        nm = m.group(1)
        for ent in REG.values():
            if ent and ent.get('name') == nm and nm in (r[0] or ''):
                pass
    for nm in sorted({m.group(1) for m in re.finditer(r'(?<![\w])([A-Za-z_]\w*)\s*\(', r[0])}):
        for ent in REG.values():
            if ent and ent.get('name') == nm:
                args = re.search(r'(?<![\w])%s\s*\(([^;]*?)\)\s*[;,]' % re.escape(nm), r[0])
                if args:
                    n_args = len([x for x in args.group(1).split(',') if x.strip()])
                    if n_args != len(ent.get('arg_types') or []):
                        print('    ARITY %s: call hands %d, header declares %s'
                              % (nm, n_args, len(ent.get('arg_types') or [])))
                break
