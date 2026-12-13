"""Pass 74 probe: do the withdrawn rows now compile at both widths?

Asks the SHIPPING transpile (real registry + name map + oracle class, the context the CLI builds) for each row
listed in notes/PASS73_LISTED.csv, shows whether the pointer-initialised int declaration still survives, and
compiles the body at x64 and x86 the way the build gate does.
"""
import json
import os
import re
import sys

ROOT = os.path.dirname(os.path.dirname(os.path.abspath(__file__)))
os.chdir(ROOT)
sys.path.insert(0, os.path.join(ROOT, 'tools'))
sys.path.insert(0, os.path.join(ROOT, 'build'))
import nativeize as NZ                                            # noqa: E402
import build as BD                                                # noqa: E402
import price_callees_52 as P52                                     # noqa: E402

REGISTRY = json.load(open(os.path.join(ROOT, 'notes', 'native_registry.json'), encoding='utf-8'))
VENDOR = os.path.join(ROOT, 'vendor', 'cow_ffxi_disassembly', 'src', 'lifted')
DECL = re.compile(r'\b(?:u?int(?:8|16|32|64)_t|unsigned(?:\s+int)?|size_t)\s+(\w+)\s*=\s*'
                  r'([A-Za-z_]\w*(?:\s*[-+]\s*(?:0x[0-9a-fA-F]+|\d+)u?)?)\s*;')
rows = [ln.split(',')[0] for ln in open(os.path.join(ROOT, 'notes', 'PASS73_LISTED.csv'),
                                        encoding='utf-8').read().splitlines()[1:] if ln.strip()]
layout, names, oracle = P52.ctx()
tmp = os.path.join(ROOT, 'build', 'p74')
os.makedirs(tmp, exist_ok=True)
ok = fail = refused = 0
for e in rows:
    p = os.path.join(VENDOR, 'cow_%s.c' % e)
    if not os.path.exists(p):
        print('%s: no vendor lift' % e)
        continue
    txt = open(p, encoding='utf-8', errors='replace').read()
    try:
        res = NZ.transpile(e, txt, layout, names, oracle.get(e, ''), REGISTRY)
    except Exception as exc:                                       # noqa: BLE001
        print('%-10s RAISED %s' % (e, str(exc)[:70]))
        fail += 1
        continue
    body = (res[0] if res else '') or ''
    header = (res[1] if (res and len(res) > 1) else '') or ''
    reason = (res[3] if (res and len(res) > 3) else '') or ''
    if not body:
        print('%-10s refused: %s' % (e, reason[:80]))
        refused += 1
        continue
    if BD.classify(body):
        print('%-10s not native: %s' % (e, BD.classify(body)[:60]))
        fail += 1
        continue
    bad = [m.group(0) for m in DECL.finditer(body)
           if re.match(r'^(self|arg\d|in_\w+|param_\d)$', m.group(2).split()[0])
           and '(uintptr_t)' not in m.group(0)]
    inc = re.search(r'#include\s+"([^"]+\.h)"', body)
    if inc:
        open(os.path.join(tmp, inc.group(1)), 'w', encoding='utf-8', newline='').write(header)
    path = os.path.join(tmp, 'cow_%s.c' % e)
    open(path, 'w', encoding='utf-8', newline='').write(body)
    stat = {}
    errs = []
    for arch in ('x64', 'x86'):
        try:
            st, errs, _w = BD.compile_unit(path, arch)
        except Exception as exc:                                   # noqa: BLE001
            st, errs = 'fail', [str(exc)]
        stat[arch] = st
    tag = 'OK ' if all(v == 'ok' for v in stat.values()) else 'BAD'
    if tag == 'OK ':
        ok += 1
    else:
        fail += 1
    print('%-10s %s x64=%s x86=%s uncrossed=%d %s'
          % (e, tag, stat['x64'], stat['x86'], len(bad),
             ('' if tag == 'OK ' else str(errs[:1])[:110])))
print('\n%d compile clean at both widths, %d still failing, %d refused by another rule (of %d listed)'
      % (ok, fail, refused, len(rows)))
