"""PASS 218: the two changed units do not compile. Print the actual compiler messages, and the emitted text around
the lines that mention the typed variable, so the defect is read rather than guessed.
"""
import io
import json
import os
import re
import sys

HERE = os.path.dirname(os.path.abspath(__file__))
ROOT = os.path.dirname(HERE)
sys.path.insert(0, os.path.join(ROOT, 'tools'))
sys.path.insert(0, HERE)
import build as BD                                                       # noqa: E402
import price_callees_52 as P52                                           # noqa: E402
import nativeize as NZ                                                   # noqa: E402

REG = json.load(io.open(os.path.join(ROOT, 'notes', 'native_registry.json'), encoding='utf-8'))
lay, nam, orc = P52.ctx()
d = os.path.join(HERE, 't218d')
os.makedirs(d, exist_ok=True)
for e in sys.argv[1:] or ['10071060', '100720b0']:
    tx = io.open(os.path.join(NZ.LIFTED, 'cow_%s.c' % e), encoding='utf-8', errors='replace').read()
    r = NZ.transpile(e, tx, lay, nam, orc.get(e, ''), REG)
    if not r or not r[0]:
        print('%s REFUSED %s' % (e, (r[3] if r and len(r) > 3 else '')))
        continue
    native, header = r[0], r[1]
    m = re.search(r'(?:uint32_t|void)\s+(\w+)\(', native)
    stem = '%s_%s' % (m.group(1), e)
    hp, cp = os.path.join(d, '%s.h' % stem), os.path.join(d, '%s.c' % stem)
    io.open(hp, 'w', encoding='utf-8').write(header or '')
    io.open(cp, 'w', encoding='utf-8').write(native)
    print('===== %s  header:' % e)
    print(header)
    print('  --- lines naming the typed variable or the class:')
    for i, l in enumerate(native.splitlines(), 1):
        if 'YmResource *' in l or re.search(r'\b(eax|t2|t4)\s*->\s*field_0x', l):
            print('   %3d %s' % (i, l.strip()))
    for arch in ('x64', 'x86'):
        st, errs, _w = BD.compile_unit(cp, arch)
        print('  %s -> %s' % (arch, st))
        for x in (errs or [])[:8]:
            print('     ! %s' % x[:220])
