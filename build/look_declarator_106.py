"""Look at the two `a parameter list without types` rows and see what the DECLARATOR looks like.

Pass 104 fixed a cast that sat on an assignment TARGET. These two are its twin on the declarator side: clang
says `a parameter list without types is only allowed in a function definition`, which means the emitted text has
something like `foo(a, b, c)` where a declaration was intended, or a cast written as a call. Print the offending
line, its neighbours, and the vendor line it came from, for each row, so the mechanism is read rather than
guessed.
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

layout, names, oracle = P52.ctx()
REG = json.load(open(os.path.join(ROOT, 'notes', 'native_registry.json'), encoding='utf-8'))
for e in sys.argv[1:] or ['1023db40', '10314d45']:
    p = os.path.join(NZ.LIFTED, 'cow_%s.c' % e)
    if not os.path.exists(p):
        print('%s: no vendor lift' % e)
        continue
    vt = open(p, encoding='utf-8', errors='replace').read()
    r = NZ.transpile(e, vt, layout, names, oracle.get(e, ''), REG)
    print('==== %s' % e)
    if not r or not r[0]:
        print('   refused: %s' % (r[3] if r and len(r) > 3 else 'no result'))
        continue
    native = r[0]
    print('   classify: %s' % (BD.classify(native) or 'clean'))
    d = os.path.join(ROOT, 'build', 'g105', e)
    os.makedirs(d, exist_ok=True)
    nm = re.search(r'(?:uint32_t|void|int)\s+(\w+)\(', native)
    if not nm:
        print('   no signature found')
        continue
    if r[1]:
        open(os.path.join(d, '%s_%s.h' % (nm.group(1), e)), 'w', encoding='utf-8', newline='\n').write(r[1])
    for inc in set(re.findall(r'#include\s+"([^"]+)"', native)):
        s = NZ._header_index().get(os.path.basename(inc))
        if s and os.path.exists(s):
            open(os.path.join(d, os.path.basename(inc)), 'w', encoding='utf-8',
                 newline='\n').write(open(s, encoding='utf-8', errors='replace').read())
    f = os.path.join(d, '%s.c' % e)
    open(f, 'w', encoding='utf-8', newline='\n').write(native)
    st, errs, _w = BD.compile_unit(f, 'x64')
    print('   compile x64: %s' % st)
    for line in (errs or [])[:4]:
        print('      %s' % line.strip()[:200])
    m = re.search(r':(\d+):\d+: error', (errs or [''])[0]) if errs else None
    if m:
        ln = int(m.group(1))
        ls = native.splitlines()
        for j in range(max(0, ln - 6), min(len(ls), ln + 4)):
            print('    %4d| %s' % (j + 1, ls[j][:190]))
    # the vendor lines around the same construct, for comparison
    for pat in ('(',):
        pass
    key = native.splitlines()[ln - 1].strip()[:40] if m else ''
    print('   --- vendor lines mentioning that head token: %r' % key[:40])
    tok = re.match(r'([A-Za-z_]\w*)', key)
    if tok:
        for i, l in enumerate(vt.splitlines()):
            if tok.group(1) in l:
                print('     v%4d| %s' % (i + 1, l.strip()[:170]))
