"""PASS 140: the four units the release gate withdrew, and WHY each one does not compile.

These are not refusals - the station RENDERS them classify-clean, and then the compiler says no. That makes
them a station defect with a named error line, which is the cheapest kind of work left. The pass-135 note names
the leading hypothesis for 101a1580: the vendor declares `uint32_t dest` twice in two brace scopes and the
render keeps one and loses the other, i.e. a declaration rule that counts a name as declared across brace
scopes. This proves or kills that per unit by printing the compiler's own words.

Usage: python build/withdrawn_140.py            (all four)
       python build/withdrawn_140.py 101a1580   (one)
"""
import json
import os
import re
import subprocess
import sys

ROOT = os.path.dirname(os.path.dirname(os.path.abspath(__file__)))
sys.path.insert(0, os.path.join(ROOT, 'tools'))
sys.path.insert(0, os.path.join(ROOT, 'build'))
import nativeize as NZ                                            # noqa: E402
import build as BD                                                # noqa: E402
import price_callees_52 as P52                                     # noqa: E402

FOUR = ['10074380', '100ef4c0', '101a1580', '102d2840']
layout, names, oracle = P52.ctx()
REG = json.load(open(os.path.join(ROOT, 'notes', 'native_registry.json'), encoding='utf-8'))
OUT = os.path.join(ROOT, 'build', 't140')
os.makedirs(OUT, exist_ok=True)

want = [a for a in sys.argv[1:] if re.fullmatch(r'[0-9a-f]{8}', a)] or FOUR
for e in want:
    body = open(os.path.join(NZ.LIFTED, 'cow_%s.c' % e), encoding='utf-8', errors='replace').read()
    if not body:
        print('%s: NO VENDOR LIFT' % e)
        continue
    del NZ.UNIT_HAZARDS[:]
    try:
        r = NZ.transpile(e, body, layout, names, oracle.get(e, ''), REG)
    except Exception as ex:                                      # noqa: BLE001
        print('%s: station RAISED %r' % (e, ex))
        continue
    if not r or not r[0]:
        print('%s: now REFUSED by the station - %s' % (e, (r[3] if r and len(r) > 3 else '?')[:120]))
        continue
    native, header = r[0], r[1]
    m = re.search(r'(?:uint32_t|void)\s+(\w+)\(', native)
    fname = m.group(1) if m else 'fn'
    stem = '%s_%s' % (fname, e)
    hp = os.path.join(OUT, '%s.h' % stem)
    cp = os.path.join(OUT, '%s.c' % stem)
    open(hp, 'w', encoding='utf-8').write(header or '')
    open(cp, 'w', encoding='utf-8').write(native)
    print('\n===== %s  (%s) =====' % (e, fname))
    print('  classify tells : %s' % (BD.classify(native) or '[]'))
    for arch in ('x64', 'x86'):
        st, errs, _w = BD.compile_unit(cp, arch)
        print('  %-4s : %s' % (arch, st))
        if st != 'ok':
            for line in (errs if isinstance(errs, list) else (errs or '').splitlines())[:8]:
                if str(line).strip():
                    print('      ' + str(line).strip()[:170])
    # the declaration hypothesis, asked directly
    decls = {}
    for mm in re.finditer(r'^\s*(?:const\s+)?(?:uint32_t|u32|float|uint8_t|uint16_t|char|int)\s+(\w+)\s*;',
                          native, re.M):
        decls.setdefault(mm.group(1), []).append(native[:mm.start()].count('\n') + 1)
    twice = {k: v for k, v in decls.items() if len(v) > 1}
    print('  names declared more than once in the RENDER : %s' % (twice or 'none'))
    vtwice = {}
    for mm in re.finditer(r'^\s*(?:const\s+)?(?:uint32_t|u32|float|uint8_t|uint16_t|char|int)\s+(\w+)\s*;',
                          body, re.M):
        vtwice.setdefault(mm.group(1), []).append(body[:mm.start()].count('\n') + 1)
    vtwice = {k: v for k, v in vtwice.items() if len(v) > 1}
    print('  names declared more than once in the VENDOR : %s' % (vtwice or 'none'))
    if vtwice and not twice:
        print('  => the vendor declared it twice and the render LOST a declaration (the pass-135 hypothesis)')
    json.dump({'entry': e, 'native': native, 'header': header},
              open(os.path.join(OUT, '%s.json' % e), 'w', encoding='utf-8'), indent=1)
print('\nrendered texts in build/t140 (gitignored scratch)')
