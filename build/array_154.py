"""Pass 154: price the array-as-value fix (102d2840) before touching the station.

The render says
    L21  uint8_t local_58[84];
    L23  iVar1 = CD3DXImage_Load(0u, XI_CAST(unsigned char *, 0u), local_58, param_1, ...)
    L28  (CD3DXImage_dtor(XI_CAST(unsigned char *, local_58), 0u, 0u, 0u, ...), 0u);
and the compiler answers `incompatible pointer to integer conversion passing 'uint8_t[84]'`
and `cast to smaller integer type 'uint32_t' from 'uint8_t *'`.

So an ARRAY-typed local is passed where the callee declares uint32_t. The house already has
the idiom for an address in an integer context - `(uint32_t)(uintptr_t)(...)` (nine
occurrences in the station) and `xi_as_u32` in xi_native.h - so the fix reuses the house
form rather than inventing a cast.

Two things to establish before writing:
  A. is `xi_as_u32` actually the right helper (what does it do, and is it used this way)?
  B. POPULATION. Not "how many installed files mention an array local" (a memset of a frame
     buffer is legitimate), but how many rows the STATION renders classify-clean that then
     FAIL the compile gate with this exact error. That is the class a rule would serve.
"""
import collections
import glob
import os
import re
import sys

HERE = os.path.dirname(os.path.abspath(__file__))
ROOT = os.path.dirname(HERE)
sys.path.insert(0, os.path.join(ROOT, 'tools'))
sys.path.insert(0, os.path.join(ROOT, 'build'))
import nativeize as NZ                                           # noqa: E402
import install_127 as I                                          # noqa: E402
import build as BD                                               # noqa: E402

print('A. the house idiom for an address in an integer context')
hdr = os.path.join(ROOT, 'src', 'native', 'include', 'xi_native.h')
htxt = open(hdr, encoding='utf-8').read()
for m in re.finditer(r'static\s+inline[^\n{]*\bxi_as_u32\b[^\n{]*\{[^}]*\}', htxt, re.S):
    print('   xi_as_u32 definition:\n     %s' % m.group(0).replace('\n', '\n     ')[:300])
    break
uses = 0
for p in glob.glob(os.path.join(ROOT, 'src', 'native', '*', '*.c')):
    t = open(p, encoding='utf-8', errors='replace').read()
    if 'xi_as_u32(' in t:
        uses += 1
print('   installed units already using xi_as_u32: %d' % uses)
print('   installed units using (uint32_t)(uintptr_t) : %d'
      % sum(1 for p in glob.glob(os.path.join(ROOT, 'src', 'native', '*', '*.c'))
            if '(uint32_t)(uintptr_t)(' in open(p, encoding='utf-8', errors='replace').read()))

print()
print('B. POPULATION: classify-clean renders that fail the compile gate with the array error')
rows = list(csv_rows := __import__('csv').DictReader(
    open(os.path.join(HERE, 'live_refusals_91.csv'), encoding='utf-8')))
ALL = [r['entry'] for r in rows]
cands, errs = [], collections.Counter()
for e in ALL:
    del NZ.UNIT_HAZARDS[:]
    try:
        r = NZ.transpile(e, I.vendor(e), I.layout, I.names, I.oracle.get(e, ''), I.REG)
    except Exception:                                            # noqa: BLE001
        continue
    if not (r and r[0]) or BD.classify(r[0]):
        continue
    d = os.path.join(HERE, 't154', e)
    os.makedirs(d, exist_ok=True)
    m2 = re.search(r'(?:uint32_t|void)\s+(\w+)\(', r[0])
    if not m2:
        continue
    stem = '%s_%s' % (m2.group(1), e)
    cp = os.path.join(d, '%s.c' % stem)
    open(cp, 'w', encoding='utf-8').write(r[0])
    open(os.path.join(d, '%s.h' % stem), 'w', encoding='utf-8').write(r[1] or '')
    s64, e64, _ = BD.compile_unit(cp, 'x64')
    if s64 == 'ok':
        continue
    joined = ' '.join(e64 or [])
    kind = ('array-as-value' if re.search(r"passing '?\w+\[\d+\]", joined) or
            'incompatible pointer to integer' in joined else
            'undeclared-identifier' if 'undeclared identifier' in joined else
            'too-many-arguments' if 'too many arguments' in joined else
            'cast-to-smaller-integer' if 'cast to smaller integer' in joined else 'other')
    errs[kind] += 1
    cands.append((e, kind, (e64 or [''])[0][:110]))

print('   render-clean-but-fail-compile rows by error class:')
for k, v in errs.most_common(8):
    print('   %4d  %s' % (v, k))
print()
print('   the array ones:')
for e, k, first in cands:
    if k == 'array-as-value':
        print('      %-10s %s' % (e, first))
print()
print('   (note: the census is the refusal list; rows that now render clean are exactly the')
print('    gate-held four - 100cff40, 100ef4c0, 101a1580, 102d2840 - so a rule aimed at one')
print('    of them is a 1-row class unless this census shows more.)')
