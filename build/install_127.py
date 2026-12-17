"""PASS 127 release: install rows the station renders clean, through the station's own gate.

The control found 15 rows the census blamed on the block-entry self rebind that in fact render classify-clean
EITHER WAY - they are free ships, and the honest bookkeeping says they are not credited to the rule. This drives
nativeize.transpile for each, applies the harvest gate (classify clean AND compile ok at x64 AND x86), and writes
exactly what tools/nativeize.py's own loop writes: the unit .c/.h under src/native/<class or free>, the judge
shim under build/judge_src, the registry entry, and the hazard rows.

Nothing is hand-written: if the station refuses a row it is listed and the tree keeps the vendor lift.
"""
import csv
import json
import os
import re
import sys

ROOT = os.path.dirname(os.path.dirname(os.path.abspath(__file__)))
sys.path.insert(0, os.path.join(ROOT, 'tools'))
sys.path.insert(0, os.path.join(ROOT, 'build'))
import nativeize as NZ                                           # noqa: E402
import build as BD                                               # noqa: E402
import price_callees_52 as P52                                    # noqa: E402

layout, names, oracle = P52.ctx()
REGPATH = os.path.join(ROOT, 'notes', 'native_registry.json')
REG = json.load(open(REGPATH, encoding='utf-8'))
ENTRIES = [a for a in sys.argv[1:] if not a.startswith('--')]
WRITE = '--write' in sys.argv
TAG = os.environ.get('TAG', '127')


def vendor(e):
    p = os.path.join(NZ.LIFTED, 'cow_%s.c' % e)
    return open(p, encoding='utf-8', errors='replace').read() if os.path.exists(p) else ''


installed = set()
for dp, _d, fs in os.walk(os.path.join(ROOT, 'src', 'native')):
    for f in fs:
        m = re.search(r'_([0-9a-f]{8})\.c$', f)
        if m:
            installed.add(m.group(1))

released, listed = [], []
NEW_HAZ = []
for e in ENTRIES:
    if e in installed:
        print('%s: already installed' % e)
        continue
    if not vendor(e):
        print('%s: no vendor lift' % e)
        listed.append((e, 'no lift'))
        continue
    del NZ.UNIT_HAZARDS[:]
    try:
        r = NZ.transpile(e, vendor(e), layout, names, oracle.get(e, ''), REG)
    except Exception as ex:                                      # noqa: BLE001
        print('%s: station raised %r' % (e, ex))
        listed.append((e, 'exception'))
        continue
    if not r or not r[0]:
        why = (r[3] if r and len(r) > 3 else '?') or '?'
        print('%s: refused - %s' % (e, why[:110]))
        listed.append((e, why[:90]))
        continue
    native, header, shim, sig = r[0], r[1], r[2], (r[4] if len(r) > 4 else None)
    tells = BD.classify(native)
    m = re.search(r'(?:uint32_t|void)\s+(\w+)\(', native)
    if not m:
        print('%s: no function name in the text' % e)
        listed.append((e, 'no fname'))
        continue
    fname, cls = m.group(1), (oracle.get(e) or '')
    stem = '%s_%s' % (fname, e)
    d = os.path.join(ROOT, 'build', 't127w', e)
    os.makedirs(d, exist_ok=True)
    hp, cp = os.path.join(d, '%s.h' % stem), os.path.join(d, '%s.c' % stem)
    open(hp, 'w', encoding='utf-8').write(header or '')
    open(cp, 'w', encoding='utf-8').write(native)
    st64, e64, _w = BD.compile_unit(cp, 'x64')
    st32, e32, _w = BD.compile_unit(cp, 'x86')
    inc = re.search(r'#include\s+"([\w.]+\.h)"', native)
    ok = (not tells and st64 == 'ok' and st32 == 'ok' and inc and inc.group(1) == '%s.h' % stem)
    print('%s: cls=%-22s tells=%s x64=%s x86=%s include-ok=%s -> %s'
          % (e, cls[:22] or 'free', tells[:2], st64, st32, bool(inc and inc.group(1) == '%s.h' % stem),
             'SHIP' if ok else 'WITHDRAW'))
    if not ok:
        for x in (e64 + e32)[:3]:
            print('     ! %s' % x[:150])
        listed.append((e, 'gate'))
        continue
    released.append(e)
    if WRITE:
        outdir = os.path.join(NZ.NATIVE, cls if cls else 'free')
        os.makedirs(outdir, exist_ok=True)
        open(os.path.join(outdir, '%s.h' % stem), 'w', encoding='utf-8').write(header or '')
        open(os.path.join(outdir, '%s.c' % stem), 'w', encoding='utf-8').write(native)
        os.makedirs(NZ.JUDGE_SRC, exist_ok=True)
        open(os.path.join(NZ.JUDGE_SRC, 'cow_%s.c' % e), 'w', encoding='utf-8').write(shim or '')
        if sig:
            REG[e] = sig
        NEW_HAZ.extend([[e, c, h, 'pointer width: 32-bit guest code moved addresses in ints']
                        for (c_ens, c, h) in NZ.UNIT_HAZARDS if c_ens == e])
        # PASS 225: this just wrote a header the station's per-process header index has never seen. Without this,
        # a later row in the same batch that calls it asks for that header, is told 'no parameter list', and is
        # refused for a reason that is only true of the cache. (The reader self-heals too; this says it properly.)
        NZ.invalidate_header_index()

if WRITE and released:
    json.dump(REG, open(REGPATH, 'w'), indent=1, sort_keys=True)
    HAZ = os.path.join(ROOT, 'types', 'HAZARDS.csv')
    touched = set(released)
    with open(HAZ, encoding='utf-8', newline='') as fh:
        rd = csv.reader(fh)
        hdr = next(rd)
        keep = [r for r in rd if r and r[0] not in touched]
    with open(HAZ, 'w', encoding='utf-8', newline='') as fh:
        w = csv.writer(fh)
        w.writerow(hdr)
        w.writerows(keep)
        w.writerows(NEW_HAZ)
    print('\nHAZARDS.csv kept %d, wrote %d fresh rows' % (len(keep), len(NEW_HAZ)))
    os.makedirs(os.path.join(ROOT, 'notes'), exist_ok=True)
    with open(os.path.join(ROOT, 'notes', 'PASS%s_LISTED.csv' % TAG), 'w', encoding='utf-8',
              newline='') as fh:
        w = csv.writer(fh)
        w.writerow(['entry', 'why'])
        w.writerows(listed)
print('\nreleased %d %s' % (len(released), released))
print('listed %d %s%s' % (len(listed), listed[:8], '' if WRITE else '   (dry run)'))
