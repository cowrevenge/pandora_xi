"""Pass 91: the shape arm flagged `10065320: calls script_define_get_float with 12 arg(s), the header
declares 4`. Print exactly what the rule emitted, with the callee's declared parameter list, so the
question is answered by the text and not by my regex.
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
ROWS = sys.argv[1:] or ['10065320']
NAMES = sys.argv[1:] if len(sys.argv) > 2 else None


def main():
    ctx = P52.ctx()
    layout, names, oracle = ctx
    for e in ROWS:
        p = os.path.join(VENDOR, 'cow_%s.c' % e)
        if not os.path.exists(p):
            print('%s: no vendor unit' % e)
            continue
        txt = open(p, encoding='utf-8', errors='replace').read()
        res = NZ.transpile(e, txt, layout, names, oracle.get(e, ''), REGISTRY)
        if not res or not res[0]:
            print('%s: refused: %s' % (e, (res[3] if res and len(res) > 3 else '')[:400]))
            continue
        live = res[0]
        t = re.sub(r'/\*.*?\*/', ' ', live, flags=re.S)
        t = re.sub(r'//[^;\n]*', ' ', t)
        want = NAMES or sorted({nm for nm in (x.get('name') or '' for x in REGISTRY.values())
                               if nm and ('%s(' % nm) in t})
        for nm in want[:12]:
            params = None
            ent = None
            for cn, x in REGISTRY.items():
                if (x.get('name') or '') == nm:
                    params = NZ.callee_params(x.get('header'), nm)
                    ent = (cn, x)
                    break
            if params is None:
                continue
            for m in re.finditer(r'(?<![\w.])%s\s*\(' % re.escape(nm), t):
                o = t.index('(', m.start())
                depth, i = 0, o
                while i < len(t):
                    if t[i] == '(':
                        depth += 1
                    elif t[i] == ')':
                        depth -= 1
                        if depth == 0:
                            break
                    i += 1
                inner = t[o + 1:i]
                args, depth, cur = [], 0, ''
                for ch in inner:
                    if ch == '(':
                        depth += 1
                    elif ch == ')':
                        depth -= 1
                    if ch == ',' and depth == 0:
                        args.append(cur.strip())
                        cur = ''
                    else:
                        cur += ch
                if cur.strip():
                    args.append(cur.strip())
                print('%s: %s  declared %d %s' % (e, nm, len(params), params))
                print('     emitted %d arg(s):' % len(args))
                for k, a in enumerate(args):
                    tag = ''
                    if k < len(params):
                        tag = '   <- %s' % params[k]
                    print('       [%d] %s%s' % (k, a[:70], tag))
                break
    return 0


if __name__ == '__main__':
    raise SystemExit(main())
