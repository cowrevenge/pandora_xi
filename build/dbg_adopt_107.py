"""Why does the PRODUCER gate fail these adopted rows when the control's compile arm passed?

The two compile in different worlds: the control writes the unit and its header into build/c107/<e>/ and copies
in whatever #include it can find through the header index; the producer writes the unit into src/native/<class>/
and compiles it there, where the include path is types + src/native + src/native/include. The difference is what
resolves. Print the producer's own error for each row, and the include lines the emitted unit carries, so the
gap is visible rather than guessed.
"""
import json
import os
import re
import shutil
import sys

ROOT = os.path.dirname(os.path.dirname(os.path.abspath(__file__)))
sys.path.insert(0, os.path.join(ROOT, 'tools'))
sys.path.insert(0, os.path.join(ROOT, 'build'))
import nativeize as NZ                                          # noqa: E402
import build as BD                                              # noqa: E402
import price_callees_52 as P52                                  # noqa: E402

layout, names, oracle = P52.ctx()
REG = json.load(open(os.path.join(ROOT, 'notes', 'native_registry.json'), encoding='utf-8'))
for e in sys.argv[1:] or ['100dbf00', '100dbe30', '102d8be9']:
    p = os.path.join(NZ.LIFTED, 'cow_%s.c' % e)
    rr = NZ.transpile(e, open(p, encoding='utf-8', errors='replace').read(),
                      layout, names, oracle.get(e, ''), REG)
    print('==== %s' % e)
    if not rr or not rr[0]:
        print('   refused: %s' % (rr[3] if rr and len(rr) > 3 else 'no result'))
        continue
    native, header, shim = rr[0], rr[1], rr[2]
    print('   unit includes: %s' % (re.findall(r'#include\s+"([^"]+)"', native),))
    print('   header includes: %s' % (re.findall(r'#include\s+"([^"]+)"', header),))
    # compile the way the PRODUCER does: file sitting under src/native/<class>/
    d = os.path.join(ROOT, 'src', 'native', 'free')
    os.makedirs(d, exist_ok=True)
    uf = os.path.join(d, 'dbg_%s.c' % e)
    hf = os.path.join(d, 'dbg_%s.h' % e)
    open(uf, 'w', encoding='utf-8', newline='\n').write(native)
    open(hf, 'w', encoding='utf-8', newline='\n').write(header)
    native_patched = native.replace('cow_%s.h' % e, 'dbg_%s.h' % e)
    open(uf, 'w', encoding='utf-8', newline='\n').write(native_patched)
    for arch in ('x64', 'x86'):
        st, errs, _w = BD.compile_unit(uf, arch)
        print('   %s: %s' % (arch, st))
        for l in (errs or [])[:5]:
            print('      %s' % l.strip()[:190])
    for f in (uf, hf):
        if os.path.exists(f):
            os.remove(f)
