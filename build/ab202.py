"""Quick in-process A/B of the pass-202 rule on the head row, using the STATION (not a re-implementation)."""
import importlib.util
import json
import os
import re
import subprocess
import sys

HERE = os.path.dirname(os.path.abspath(__file__))
ROOT = os.path.dirname(HERE)
sys.path.insert(0, os.path.join(ROOT, 'tools'))
sys.path.insert(0, HERE)
import nativeize as NZ_ON                                        # noqa: E402
import price_callees_52 as P52                                    # noqa: E402
import shimorder202 as SO                                         # noqa: E402

layout, names, oracle = P52.ctx()
REG = json.load(open(os.path.join(ROOT, 'notes', 'native_registry.json'), encoding='utf-8'))
_src = subprocess.run(['git', 'show', 'HEAD:tools/nativeize.py'], cwd=ROOT,
                      capture_output=True, text=True, encoding='utf-8').stdout
spec = importlib.util.spec_from_loader('nz_off', loader=None)
NZ_OFF = importlib.util.module_from_spec(spec)
NZ_OFF.__dict__['__file__'] = os.path.join(ROOT, 'tools', 'nativeize.py')
NZ_OFF.__dict__['__name__'] = 'nz_off'
exec(compile(_src, 'nz_off.py', 'exec'), NZ_OFF.__dict__)


def go(mod, e):
    t = open(os.path.join(mod.LIFTED, 'cow_%s.c' % e), encoding='utf-8', errors='replace').read()
    r = mod.transpile(e, t, layout, names, oracle.get(e, ''), REG)
    if not r or not r[0]:
        return None
    return r[0], r[1], r[2]


for e in sys.argv[1:] or ['101201c0']:
    for tag, mod in (('OFF', NZ_OFF), ('ON', NZ_ON)):
        g = go(mod, e)
        if not g:
            print('%s %s: refused' % (tag, e))
            continue
        native, _h, shim = g
        fn = re.search(r'(?:void|uint32_t)\s+(\w+)\(', native).group(1)
        inner = SO.call_args(SO.strip_ws(shim), fn)
        print('%s %s calls: %s' % (tag, e, [SO.norm(x) for x in SO.params_of(inner)]))
    # what the unit declares (the header is authoritative and must not move)
    g = go(NZ_ON, e)
    if g:
        us = SO.strip_ws(g[0])
        m = re.search(r'(?:void|uint32_t|int)\s+\w+\s*\(([^;{]*)\)\s*\{', us, re.S)
        print('   declares : %s' % [SO.norm(x) for x in SO.params_of(m.group(1))])
        disk = open(SO.UNIT_BY_ENTRY[e], encoding='utf-8', errors='replace').read()
        print('   unit text identical to disk: %s' % (SO.strip_ws(disk) == SO.strip_ws(g[0])))
