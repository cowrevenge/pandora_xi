"""Pass 91: print every emitted call line to a named callee in a row, verbatim (shape-arm triage).

The shape arm said 10065320 calls script_define_get_float with 12 arguments while that name's header in
the registry (entry 10064400) declares 4. Either the rule emitted an over-arity call - which x64 would
reject and the compile arm would have caught - or my arm matched a name it should not have. Print the
lines and decide.
"""
import json
import os
import re
import sys

ROOT = os.path.dirname(os.path.dirname(os.path.abspath(__file__)))
sys.path.insert(0, os.path.join(ROOT, 'tools'))
sys.path.insert(0, os.path.join(ROOT, 'build'))
import nativeize as NZ                                       # noqa: E402
import price_callees_52 as P52                               # noqa: E402

VENDOR = os.path.join(ROOT, 'vendor', 'cow_ffxi_disassembly', 'src', 'lifted')
REGISTRY = json.load(open(os.path.join(ROOT, 'notes', 'native_registry.json'), encoding='utf-8'))
NAME = os.environ.get('CNAME', 'script_define_get_float')


def main():
    ctx = P52.ctx()
    layout, names, oracle = ctx
    for e in (sys.argv[1:] or ['10065320']):
        p = os.path.join(VENDOR, 'cow_%s.c' % e)
        txt = open(p, encoding='utf-8', errors='replace').read()
        res = NZ.transpile(e, txt, layout, names, oracle.get(e, ''), REGISTRY)
        if not res or not res[0]:
            print('%s: refused' % e)
            continue
        live = res[0]
        t = re.sub(r'/\*.*?\*/', ' ', live, flags=re.S)
        t = re.sub(r'//[^;\n]*', ' ', t)
        hits = [m.start() for m in re.finditer(r'(?<![\w.])%s\s*\(' % re.escape(NAME), t)]
        print('%s: %d verbatim call(s) to %s' % (e, len(hits), NAME))
        for h in hits[:4]:
            o = t.index('(', h)
            depth, i = 0, o
            while i < len(t):
                if t[i] == '(':
                    depth += 1
                elif t[i] == ')':
                    depth -= 1
                    if depth == 0:
                        break
                i += 1
            print('   %s' % ' '.join(t[h:i + 1].split())[:400])
        # what the vendor lift actually said at those sites
        vt = open(p, encoding='utf-8', errors='replace').read()
        for m in list(re.finditer(r'cow_\w+\([^;]*%s[^;]*;' % NAME, vt))[:2]:
            print('   vendor site: %s' % ' '.join(m.group(0).split())[:300])
        for m in list(re.finditer(r'cow_\w+\([^;]*10064400[^;]*;', vt))[:3]:
            print('   vendor site 0x10064400: %s' % ' '.join(m.group(0).split())[:300])
        ent = REGISTRY.get('10064400')
        print('   header 10064400 params: %s' % (NZ.callee_params(ent.get('header'),
                                                                  ent.get('name')) if ent else None))
    return 0


if __name__ == '__main__':
    raise SystemExit(main())
