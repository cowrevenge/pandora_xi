"""PASS 140: what does the COMPILER say about rows the station renders classify-clean?

The census groups station refusals, but there is a second population nobody has grouped: rows the station
RENDERS clean that then fail the compile gate. Those are station defects with a compiler sentence attached,
which is the cheapest kind of work left. Render every live refused row, keep the ones that classify clean,
compile at x64 with a budget, and group the error sentences.
"""
import csv
import json
import os
import re
import sys
import time

ROOT = os.path.dirname(os.path.dirname(os.path.abspath(__file__)))
sys.path.insert(0, os.path.join(ROOT, 'tools'))
sys.path.insert(0, os.path.join(ROOT, 'build'))
import nativeize as NZ                                            # noqa: E402
import build as BD                                                # noqa: E402
import price_callees_52 as P52                                     # noqa: E402

BUDGET = int(os.environ.get('CBUDGET', '90'))
layout, names, oracle = P52.ctx()
REG = json.load(open(os.path.join(ROOT, 'notes', 'native_registry.json'), encoding='utf-8'))
installed = set(REG)

live = list(csv.DictReader(open(os.path.join(ROOT, 'build', 'live_refusals_91.csv'), encoding='utf-8')))
todo = [r['entry'] for r in live if r['entry'] not in installed]
print('live refused rows not installed : %d' % len(todo))

OUT = os.path.join(ROOT, 'build', 't140c')
os.makedirs(OUT, exist_ok=True)
groups = {}
clean = 0
n = 0
t0 = time.time()
for e in todo:
    if time.time() - t0 > BUDGET:
        print('  (budget %ds reached; %d rows compiled)' % (BUDGET, n))
        break
    p = os.path.join(NZ.LIFTED, 'cow_%s.c' % e)
    if not os.path.exists(p):
        continue
    body = open(p, encoding='utf-8', errors='replace').read()
    del NZ.UNIT_HAZARDS[:]
    try:
        r = NZ.transpile(e, body, layout, names, oracle.get(e, ''), REG)
    except Exception:                                          # noqa: BLE001
        continue
    if not r or not r[0]:
        continue
    native = r[0]
    if BD.classify(native):
        continue
    clean += 1
    m = re.search(r'(?:uint32_t|void)\s+(\w+)\(', native)
    stem = '%s_%s' % (m.group(1) if m else 'fn', e)
    cp = os.path.join(OUT, '%s.c' % stem)
    hp = os.path.join(OUT, '%s.h' % stem)
    open(cp, 'w', encoding='utf-8').write(native)
    open(hp, 'w', encoding='utf-8').write(r[1] or '')
    st, errs, _w = BD.compile_unit(cp, 'x64')
    n += 1
    if st == 'ok':
        groups.setdefault('COMPILES (free ship)', []).append(e)
        continue
    first = None
    for line in (errs if isinstance(errs, list) else (errs or '').splitlines()):
        s = str(line)
        mm = re.search(r'error: (.*?)$', s)
        if mm:
            first = mm.group(1).strip()
            break
    key = re.sub(r"'[^']*'", "'X'", first or 'unknown')
    key = re.sub(r'\b\d+\b', 'N', key)[:96]
    groups.setdefault(key, []).append(e)

print('\nrendered classify-clean : %d   compiled : %d' % (clean, n))
print('error classes (units each):')
for k, v in sorted(groups.items(), key=lambda x: -len(x[1]))[:14]:
    print('  %4d  %-92s %s' % (len(v), k, v[:4]))
json.dump({k: v for k, v in groups.items()},
          open(os.path.join(ROOT, 'build', 'compilegate_140.json'), 'w', encoding='utf-8'), indent=1)
print('\nwrote build/compilegate_140.json')
