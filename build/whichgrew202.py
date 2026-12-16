"""Which station rule grows 102f7e44 from 23 to 24 parameters? Sweep its own PNX_ switches.

The frozen row 102ef619 (the station refuses it - the frame-word lane) still calls it with HEAD's 23 arguments.
If the 24th parameter comes from a rule that can be switched off, the cluster is consistent without reverting
anything; if not, the row is held and recorded. Never guess which rule it was: ask the station.
"""
import json
import os
import re
import sys

ROOT = os.path.dirname(os.path.dirname(os.path.abspath(__file__)))
sys.path.insert(0, os.path.join(ROOT, 'tools'))
sys.path.insert(0, os.path.join(ROOT, 'build'))
import nativeize as NZ                                           # noqa: E402
import price_callees_52 as P52                                    # noqa: E402

layout, names, oracle = P52.ctx()
REG = json.load(open(os.path.join(ROOT, 'notes', 'native_registry.json'), encoding='utf-8'))
src = open(os.path.join(ROOT, 'tools', 'nativeize.py'), encoding='utf-8', errors='replace').read()
SW = sorted(set(re.findall(r'PNX_[A-Z0-9_]+', src)))
E = sys.argv[1] if len(sys.argv) > 1 else '102f7e44'
text = open(os.path.join(NZ.LIFTED, 'cow_%s.c' % E), encoding='utf-8', errors='replace').read()


def arity():
    try:
        r = NZ.transpile(E, text, layout, names, oracle.get(E, ''), REG)
    except Exception as ex:                                      # noqa: BLE001
        return 'raised %r' % ex
    if not r or not r[0]:
        return 'refused'
    m = re.search(r'\w+\s*\(([^;]*)\)\s*\{', r[0], re.S)
    if not m:
        return 'noparams'
    return len([x for x in m.group(1).split(',') if x.strip()])


base = arity()
print('%s baseline params: %s   (switches known: %d)' % (E, base, len(SW)), flush=True)
for s in SW:
    os.environ[s] = '0'
    try:
        v = arity()
    finally:
        os.environ.pop(s, None)
    if v != base:
        print('  %-24s off -> %s   <== explains the growth' % (s, v), flush=True)
print('done')
