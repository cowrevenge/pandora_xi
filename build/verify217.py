"""PASS 217: before releasing anything, prove the typing is clean for the class.

Asks, in order: (1) which fields.csv rows this pass added (must be exactly the promoted ones), (2) does every
installed unit of the class still RENDER (the pass-216 bar: a class is only typable when every offset its units take
off the object is declared, so a single new refusal means the class is not ready), (3) do the re-rendered texts
actually contain typed field accesses instead of raw offsets, (4) does each compile at x64 AND x86 through the
release gate. Read-only apart from a scratch render directory.
"""
import io
import json
import os
import re
import subprocess
import sys

HERE = os.path.dirname(os.path.abspath(__file__))
ROOT = os.path.dirname(HERE)
sys.path.insert(0, os.path.join(ROOT, 'tools'))
sys.path.insert(0, HERE)
import nativeize as NZ                                                   # noqa: E402
import build as BD                                                       # noqa: E402
import price_callees_52 as P52                                           # noqa: E402

CLS = [l.strip() for l in io.open(os.path.join(ROOT, 'types', 'PROMOTE_CLASSES.txt'), encoding='utf-8')
       if l.strip()][0]
REG = json.load(io.open(os.path.join(ROOT, 'notes', 'native_registry.json'), encoding='utf-8'))
x86 = json.load(io.open(os.path.join(ROOT, 'build', 'judge', 'verdicts_x86.json'), encoding='utf-8'))

print('== fields.csv rows this pass added (vs HEAD)')
head = subprocess.run(['git', 'show', 'HEAD:types/fields.csv'], cwd=ROOT,
                      capture_output=True, text=True, encoding='utf-8').stdout
now = io.open(os.path.join(ROOT, 'types', 'fields.csv'), encoding='utf-8', errors='replace').read()
import csv                                                                # noqa: E402
hrows = list(csv.DictReader(io.StringIO(head)))
nrows = list(csv.DictReader(io.StringIO(now)))
hkeys = {(r['class'], r['offset']) for r in hrows}
nkeys = {(r['class'], r['offset']) for r in nrows}
added = sorted(nkeys - hkeys)
removed = sorted(hkeys - nkeys)
print('   added %s' % (added,))
print('   removed %s' % (removed[:6],))
if removed:
    print('   FAIL - the pass removed decided rows (a field must not disappear on a typing pass)')
for k in added:
    r = [x for x in nrows if (x['class'], x['offset']) == k][0]
    print('   + %s %s kind=%s width=%s ev=%s seen=%s' % (r['class'], r['offset'], r['kind'], r['width'],
                                                          r['evidence'], r['kinds_seen'][:60]))

units = []
for dp, _d, fs in os.walk(os.path.join(ROOT, 'src', 'native')):
    if os.path.basename(dp) != CLS:
        continue
    for f in fs:
        m = re.search(r'_([0-9a-f]{8})\.c$', f)
        if m:
            units.append(m.group(1))
print('\n== rendering the %d installed units of %s with the new layout' % (len(units), CLS))
layout, names, oracle = P52.ctx()
d = os.path.join(HERE, 't217w')
os.makedirs(d, exist_ok=True)
bad = []
typed_gain = 0
both_ok = 0
for e in units:
    p = os.path.join(NZ.LIFTED, 'cow_%s.c' % e)
    if not os.path.isfile(p):
        bad.append((e, 'no lift'))
        continue
    txt = io.open(p, encoding='utf-8', errors='replace').read()
    del NZ.UNIT_HAZARDS[:]
    try:
        r = NZ.transpile(e, txt, layout, names, oracle.get(e, ''), REG)
    except Exception as exc:                                     # noqa: BLE001
        bad.append((e, 'raised %s' % type(exc).__name__))
        continue
    if not r or not r[0]:
        bad.append((e, 'refused ' + str((r[3] if r and len(r) > 3 else ''))[:80]))
        continue
    native, header = r[0], r[1]
    tells = BD.classify(native)
    m = re.search(r'(?:uint32_t|void)\s+(\w+)\(', native)
    if not m:
        bad.append((e, 'no fname'))
        continue
    stem = '%s_%s' % (m.group(1), e)
    hp, cp = os.path.join(d, '%s.h' % stem), os.path.join(d, '%s.c' % stem)
    io.open(hp, 'w', encoding='utf-8').write(header or '')
    io.open(cp, 'w', encoding='utf-8').write(native)
    st64, e64, _w = BD.compile_unit(cp, 'x64')
    st32, e32, _w = BD.compile_unit(cp, 'x86')
    inc = re.search(r'#include\s+"([\w.]+\.h)"', native)
    if not tells and st64 == 'ok' and st32 == 'ok' and inc and inc.group(1) == '%s.h' % stem:
        both_ok += 1
    else:
        bad.append((e, dict(tells=tells[:40], x64=st64, x86=st32, err=(e64 + e32)[:1])))
    disk = ''
    for dp2, _d2, fs2 in os.walk(os.path.join(ROOT, 'src', 'native')):
        for f2 in fs2:
            if f2.endswith('_%s.c' % e):
                disk = io.open(os.path.join(dp2, f2), encoding='utf-8', errors='replace').read()
    if 'self->field_' in native and 'self->field_' not in disk:
        typed_gain += 1
print('   gate clean at both widths: %d of %d' % (both_ok, len(units)))
print('   units that gained a typed field access: %d' % typed_gain)
print('   not clean: %d' % len(bad))
for b in bad[:8]:
    print('     ', str(b)[:220])
gold = [e for e in units if (x86.get(e) or {}).get('tier') == 'gold']
print('\n   GOLD rows of %s on the counted judge (must stay gold after the release): %d %s'
      % (CLS, len(gold), gold))
sys.exit(1 if bad or removed else 0)
