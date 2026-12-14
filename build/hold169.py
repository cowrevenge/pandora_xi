"""PASS 169: the two rows the census says SHIP but install_127 withdraws at the compile gate.

They render native (no tell) and the panel lists them as ready, so the text is native typed C - but clang
rejects it at both widths. Print the unit, the exact errors, and the line the error points at, so the pass can
name which EXISTING rule emitted the bad line (the standing queue calls these one-row compile holds: 101a1580
"use of undeclared identifier dest", 102d2840 array-as-value).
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

for e in ['101a1580', '102d2840']:
    print('\n================= %s' % e)
    del NZ.UNIT_HAZARDS[:]
    r = NZ.transpile(e, I.vendor(e), I.layout, I.names, I.oracle.get(e, ''), I.REG)
    if not r or not r[0]:
        print('  refused before compiling: %s' % ((r[3] if r and len(r) > 3 else '?') or '?')[:170])
        continue
    native, header = r[0], r[1]
    m = re.search(r'(?:uint32_t|void)\s+(\w+)\(', native)
    stem = '%s_%s' % (m.group(1), e)
    d = os.path.join(HERE, 'c169', e)
    os.makedirs(d, exist_ok=True)
    open(os.path.join(d, '%s.h' % stem), 'w', encoding='utf-8').write(header or '')
    cp = os.path.join(d, '%s.c' % stem)
    open(cp, 'w', encoding='utf-8').write(native)
    for arch in ('x64', 'x86'):
        state, errs, warns = BD.compile_unit(cp, arch)
        print('  %s: %s' % (arch, state))
        for x in (errs or [])[:4]:
            print('     ! %s' % x[:220])
        for x in (warns or [])[:2]:
            print('     ~ %s' % x[:180])
    # the lines that carry the complaint
    want = re.findall(r"'([A-Za-z_]\w+)'", ' '.join((errs or [])[:2]))
    body = native.splitlines()
    for tok in sorted(set(want))[:6]:
        hits = [(i + 1, l.strip()) for i, l in enumerate(body) if re.search(r'\b%s\b' % tok, l)]
        print('   token %s appears on %d line(s)' % (tok, len(hits)))
        for n, l in hits[:3]:
            print('      L%-4d %s' % (n, l[:150]))
