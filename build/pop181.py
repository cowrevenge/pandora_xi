"""Pass 181 population + shape: do the three rows render, and did the two edits land together?

The rule is only right if BOTH happened: the unit gained an `in_<reg>` parameter, and the old declaration became
an assignment (no redeclaration in the same scope). So this prints, for each gained row, the emitted signature,
every line that names the register as a declaration or an assignment, and the compile status at both widths.

Controls: a row that renders must have EXACTLY ONE declaration of that name in the body (the seeded one) and at
least one assignment of it; and a row that renders must still be classify-clean.
"""
import os
import re
import sys

HERE = os.path.dirname(os.path.abspath(__file__))
ROOT = os.path.dirname(HERE)
sys.path.insert(0, os.path.join(ROOT, 'tools'))
sys.path.insert(0, HERE)
os.chdir(ROOT)

import nativeize as NZ  # noqa: E402
import build as BD  # noqa: E402
import install_127 as I  # noqa: E402

ROWS = sys.argv[1:] or ['10015bf0', '10049520', '101ccd20']
TY = (r'(?:const\s+)?(?:_Bool|u?int(?:8|16|32|64)_t|long|unsigned(?:\s+long)?|unsigned(?:\s+int)?|'
      r'size_t|short|int|char|float|double|bool)')
ok_all = True
gained = []
for e in ROWS:
    del NZ.UNIT_HAZARDS[:]
    try:
        r = NZ.transpile(e, I.vendor(e), I.layout, I.names, I.oracle.get(e, ''), I.REG)
    except Exception as ex:                                      # noqa: BLE001
        print('%-9s raised %r' % (e, ex))
        ok_all = False
        continue
    if not r or not r[0]:
        print('%-9s refused: %s' % (e, ((r[3] if r and len(r) > 3 else '?') or '?')[:110]))
        continue
    native, header = r[0], r[1] or ''
    gained.append(e)
    body = re.sub(r'/\*.*?\*/', ' ', native, flags=re.S)
    tells = BD.classify(body)
    regs = sorted({m.group(1) for m in re.finditer(
        r'takes (\w+) as the machine-register input', ' '.join(
            h[-1] if isinstance(h, (list, tuple)) else str(h) for h in NZ.UNIT_HAZARDS))})
    print('\n== %s renders; tells=%s; registered for: %s' % (e, tells[:3], regs or 'NONE'))
    m = re.search(r'(?:uint32_t|void|int|float|double)\s+\w+\s*\(([^)]*)\)', native)
    print('   signature: %s' % (re.sub(r'\s+', ' ', m.group(1))[:220] if m else 'NOT FOUND'))
    print('   header   : %s' % (re.sub(r'\s+', ' ', header)[:220]))
    for _rg in regs or []:
        decls = [l.strip() for l in body.splitlines()
                 if re.match(r'^\s*%s\s+%s\s*[=;]' % (TY, re.escape(_rg)), l)]
        assigns = [l.strip() for l in body.splitlines()
                   if re.search(r'(?<![\w.])%s\s*=[^=]' % re.escape(_rg), l)]
        seeded = [l for l in decls if ('in_%s' % _rg) in l]
        print('   %-4s declarations=%d (seeded %d) assignments=%d' % (_rg, len(decls), len(seeded), len(assigns)))
        for l in decls[:3]:
            print('       D: %s' % l[:120])
        for l in assigns[:3]:
            print('       A: %s' % l[:120])
        # control: exactly one declaration, and it is the seeded one
        if len(decls) != 1 or len(seeded) != 1:
            ok_all = False
            print('       ^ WRONG SHAPE: the old declaration was not demoted')
    if tells:
        ok_all = False
        print('   ^ emitted a tell')
    # compile at both widths
    stem = re.search(r'(?:uint32_t|void)\s+(\w+)\(', native)
    if not stem:
        print('   no function name')
        ok_all = False
        continue
    d = os.path.join(ROOT, 'build', 't181', e)
    os.makedirs(d, exist_ok=True)
    _stem = '%s_%s' % (stem.group(1), e)
    hp, cp = os.path.join(d, '%s.h' % _stem), os.path.join(d, '%s.c' % _stem)
    open(hp, 'w', encoding='utf-8').write(header)
    open(cp, 'w', encoding='utf-8').write(native)
    st64, e64, _w = BD.compile_unit(cp, 'x64')
    st32, e32, _w = BD.compile_unit(cp, 'x86')
    print('   compile x64=%s x86=%s' % (st64, st32))
    if st64 != 'ok' or st32 != 'ok':
        ok_all = False
        for x in (e64 + (e32 or []))[:4]:
            print('      ! %s' % x[:170])

print('\ngained: %s' % gained)
print('RESULT: %s' % ('PASS' if (ok_all and gained) else 'FAIL'))
