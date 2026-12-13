"""Does the [sp0] read rule fire, and does the word cross as a shim-seeded input? (pass 103 ship test)"""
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

REG = json.load(open(os.path.join(ROOT, 'notes', 'native_registry.json'), encoding='utf-8'))
lst = json.load(open(os.path.join(ROOT, 'build', 'sp0ret_103.json'), encoding='utf-8'))
ctx = P52.ctx()
layout, names, oracle = ctx
n = tot = 0
shown = 0
for e in lst:
    p = os.path.join(NZ.LIFTED, 'cow_%s.c' % e)
    if not os.path.exists(p):
        continue
    tot += 1
    try:
        r = NZ.transpile(e, open(p, encoding='utf-8', errors='replace').read(),
                         layout, names, oracle.get(e, ''), REG)
    except Exception as exc:                                     # noqa: BLE001
        print(' ', e, 'RAISED', str(exc)[:70]); continue
    if not r or not r[0]:
        why = (r[3] if r and len(r) > 3 else '?')
        if shown < 3:
            print('  NOT', e, (why or '?')[:120]); shown += 1
        continue
    hits = BD.classify(r[0])
    if hits:
        if shown < 3:
            print('  NOTNATIVE', e, hits); shown += 1
        continue
    n += 1
    if n <= 2:
        native, shim = r[0], r[2]
        print('  OK', e)
        for ln in native.splitlines():
            if 'arg_0x0' in ln:
                print('      native:', ln.strip()[:140])
        for ln in (shim or '').splitlines():
            if 'arg_0x0' in ln:
                print('      shim  :', ln.strip()[:140])
print('SHIPS CLEAN %d of %d' % (n, tot))
