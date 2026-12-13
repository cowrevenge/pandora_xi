"""Group this pass's release-gate failures by their COMPILE mechanism.

The gate withdraws a unit that classifies clean but does not compile at x64 or x86. Twenty were withdrawn this
run and a block of them are destructors failing at the same place, which smells like one systematic defect
rather than twenty unit bugs - and a single defect in the rewriter is a class worth fixing, because it is
withholding rows on every harvest.

This reproduces each withdrawn row from the vendor lift through the shipping transpiler, compiles at x64, and
groups by the clang error text, printing the offending line for the largest group so the mechanism is visible
rather than inferred. Read only: scratch under build/g104.
"""
import csv
import json
import os
import re
import sys
from collections import defaultdict

ROOT = os.path.dirname(os.path.dirname(os.path.abspath(__file__)))
sys.path.insert(0, os.path.join(ROOT, 'tools'))
sys.path.insert(0, os.path.join(ROOT, 'build'))
import nativeize as NZ                                          # noqa: E402
import build as BD                                              # noqa: E402
import price_callees_52 as P52                                  # noqa: E402

LISTED = os.path.join(ROOT, 'notes', 'PASS104A_LISTED.csv')
ctx = P52.ctx()
layout, names, oracle = ctx
REG = json.load(open(os.path.join(ROOT, 'notes', 'native_registry.json'), encoding='utf-8'))
INC = re.compile(r'#include\s+"([^"]+)"')

rows = [r for r in csv.DictReader(open(LISTED, encoding='utf-8', newline=''))]
entries = [r['entry'].lower().replace('0x', '') for r in rows]
print('%d rows withdrawn at the gate this run' % len(entries))

groups = defaultdict(list)
samples = {}
for e in entries:
    p = os.path.join(NZ.LIFTED, 'cow_%s.c' % e)
    if not os.path.exists(p):
        groups['no vendor lift'].append(e)
        continue
    try:
        r = NZ.transpile(e, open(p, encoding='utf-8', errors='replace').read(),
                         layout, names, oracle.get(e, ''), REG)
    except Exception as exc:                                     # noqa: BLE001
        groups['transpile RAISED %s' % type(exc).__name__].append(e)
        continue
    if not r or not r[0]:
        groups['refused upstream'].append(e)
        continue
    native, hdr = r[0], r[1]
    hits = BD.classify(native)
    if hits:
        groups['not native: %s' % ','.join(hits)].append(e)
        continue
    d = os.path.join(ROOT, 'build', 'g104', e)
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
    if st == 'ok':
        groups['compiles now (stale gate)'].append(e)
        continue
    first = (errs or [''])[0]
    key = re.sub(r'^.*?error: ', '', first)[:80]
    key = re.sub(r"'[^']*'", "'X'", key)
    groups[key].append(e)
    samples.setdefault(key, (e, first, native))

print()
print('== grouped by compile mechanism ==')
for k, v in sorted(groups.items(), key=lambda kv: -len(kv[1])):
    print('  %3d  %s' % (len(v), k))
    print('        %s' % ', '.join(v[:10]))
print()
big = sorted(groups.items(), key=lambda kv: -len(kv[1]))
for k, v in big[:2]:
    if k not in samples or len(v) < 3:
        continue
    e, first, native = samples[k]
    print('== detail for: %s (%d rows), example %s' % (k, len(v), e))
    print('   %s' % first[:220])
    m = re.search(r':(\d+):\d+: error', first)
    if m:
        ln = int(m.group(1))
        ls = native.splitlines()
        for j in range(max(0, ln - 4), min(len(ls), ln + 3)):
            print('    %4d| %s' % (j + 1, ls[j][:170]))
json.dump({k: v for k, v in groups.items()},
          open(os.path.join(ROOT, 'build', 'gatefail_104.json'), 'w', encoding='utf-8'), indent=1)
print('wrote build/gatefail_104.json')
