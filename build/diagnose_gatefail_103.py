"""Reproduce the 7 recurring release-gate failures and print the offending lines.

These rows pass the classifier and then fail to COMPILE, so the harvest gate withdraws them on every panel
harvest - they have now cost three harvests. Each prints a different clang error, so the question is whether
any two share a mechanism (worth a rule) or all seven are individual unit defects.

Read only: writes scratch under build/c103, touches nothing in src/native.
"""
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

ROWS = ['100091b0', '10074380', '100ef4c0', '101a1580', '1023db40', '102d2840', '10314d45']
ctx = P52.ctx()
layout, names, oracle = ctx
REG = json.load(open(os.path.join(ROOT, 'notes', 'native_registry.json'), encoding='utf-8'))
INC = re.compile(r'#include\s+"([^"]+)"')

mech = {}
for e in ROWS:
    p = os.path.join(NZ.LIFTED, 'cow_%s.c' % e)
    if not os.path.exists(p):
        print('%s: no vendor lift' % e)
        continue
    try:
        r = NZ.transpile(e, open(p, encoding='utf-8', errors='replace').read(),
                         layout, names, oracle.get(e, ''), REG)
    except Exception as exc:                                     # noqa: BLE001
        print('%s: RAISED %s' % (e, str(exc)[:90]))
        continue
    if not r or not r[0]:
        print('%s: refused upstream: %s' % (e, (r[3] if r and len(r) > 3 else '?')[:110]))
        continue
    native, hdr = r[0], r[1]
    d = os.path.join(ROOT, 'build', 'c103', e)
    os.makedirs(d, exist_ok=True)
    nm = re.search(r'(?:uint32_t|void|int)\s+(\w+)\(', native).group(1)
    if hdr:
        open(os.path.join(d, '%s_%s.h' % (nm, e)), 'w', encoding='utf-8', newline='\n').write(hdr)
    for inc in set(INC.findall(native)):
        dst = os.path.join(d, os.path.basename(inc))
        if os.path.exists(dst):
            continue
        s = NZ._header_index().get(os.path.basename(inc))
        if s and os.path.exists(s):
            open(dst, 'w', encoding='utf-8', newline='\n').write(
                open(s, encoding='utf-8', errors='replace').read())
    f = os.path.join(d, '%s.c' % e)
    open(f, 'w', encoding='utf-8', newline='\n').write(native)
    st, errs, _w = BD.compile_unit(f, 'x64')
    first = (errs or [''])[0]
    key = re.sub(r'^.*?error: ', '', first)[:70]
    mech.setdefault(key, []).append(e)
    print('== %s  %s  %s' % (e, st, key))
    for x in (errs or [])[:2]:
        print('    %s' % x[:190])
        mm = re.search(r':(\d+):\d+: error', x)
        if mm:
            ln = int(mm.group(1))
            ls = native.splitlines()
            for k in range(max(0, ln - 3), min(len(ls), ln + 2)):
                print('      %4d| %s' % (k + 1, ls[k][:150]))

print()
print('== grouped by mechanism ==')
for k, v in sorted(mech.items(), key=lambda kv: -len(kv[1])):
    print('  %d row(s): %s\n      %s' % (len(v), k, ', '.join(v)))
