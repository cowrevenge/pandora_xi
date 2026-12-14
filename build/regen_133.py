"""PASS 133: regenerate INSTALLED units whose rendering moved because a typing change made their callee native.

Why this exists. When a callee becomes native, the callers that used to make a raw call through a function
pointer now make a REAL call - so the station re-renders them differently, and their installed text no longer
matches what the judge proved. build/nodrift_133.py named five such units; leaving them stale would mean the
store describes text that is no longer in the tree, which is the one thing a verdict must not do.

So this re-renders each named entry through the station (nativeize.transpile, the function the harvest calls),
applies the same gate the release uses - classify clean AND compile ok at x64 AND x86 AND the include names the
stem - writes exactly what install_127 writes (unit .c/.h, judge shim, registry entry, hazard rows), and
REFUSES to write anything that does not pass. A unit that would come out worse stays as it is and is listed.

Nothing is hand-written; if the station cannot produce it, it does not go in.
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
TAG = os.environ.get('TAG', '133')
STORE_PATH = os.path.join(ROOT, 'build', 'judge', 'verdicts.json')
STORE = {}
if os.path.exists(STORE_PATH):
    _s = json.load(open(STORE_PATH, encoding='utf-8'))
    STORE = _s.get('rows', _s)


def installed_paths(e):
    out = []
    for dp, _d, fs in os.walk(os.path.join(ROOT, 'src', 'native')):
        for f in fs:
            if f.endswith('.c') and re.search(r'_%s\.c$' % re.escape(e), f):
                out.append(os.path.join(dp, f))
    return out


rewrote, kept, listed = [], [], []
NEW_HAZ = []
for e in ENTRIES:
    paths = installed_paths(e)
    if not paths:
        print('%s: not installed' % e)
        listed.append((e, 'not installed'))
        continue
    cp = paths[0]
    stem = os.path.basename(cp)[:-2]
    hp = os.path.join(os.path.dirname(cp), '%s.h' % stem)
    vp = os.path.join(NZ.LIFTED, 'cow_%s.c' % e)
    if not os.path.exists(vp):
        print('%s: no vendor lift to render from' % e)
        listed.append((e, 'no lift'))
        continue
    old = open(cp, encoding='utf-8', errors='replace').read()
    del NZ.UNIT_HAZARDS[:]
    try:
        r = NZ.transpile(e, open(vp, encoding='utf-8', errors='replace').read(),
                         layout, names, oracle.get(e, ''), REG)
    except Exception as ex:                                      # noqa: BLE001
        print('%s: station raised %r -> keep installed' % (e, ex))
        kept.append((e, 'exception'))
        continue
    if not r or not r[0]:
        why = (r[3] if r and len(r) > 3 else '?') or '?'
        print('%s: station now REFUSES (%s) -> keep installed' % (e, why[:90]))
        kept.append((e, 'refused ' + why[:60]))
        continue
    native, header, shim, sig = r[0], r[1], r[2], (r[4] if len(r) > 4 else None)
    tells = BD.classify(native)
    m = re.search(r'(?:uint32_t|void)\s+(\w+)\(', native)
    new_stem = '%s_%s' % (m.group(1), e) if m else None
    d = os.path.join(ROOT, 'build', 't133w', e)
    os.makedirs(d, exist_ok=True)
    open(os.path.join(d, '%s.h' % stem), 'w', encoding='utf-8').write(header or '')
    tc = os.path.join(d, '%s.c' % stem)
    open(tc, 'w', encoding='utf-8').write(native)
    st64, e64, _w = BD.compile_unit(tc, 'x64')
    st32, e32, _w = BD.compile_unit(tc, 'x86')
    inc = re.search(r'#include\s+"([\w.]+\.h)"', native)
    ok = (not tells and st64 == 'ok' and st32 == 'ok' and new_stem == stem
          and inc and inc.group(1) == '%s.h' % stem)
    print('%s: %-24s tells=%s x64=%s x86=%s stem=%s -> %s   (store=%s)'
          % (e, oracle.get(e, '')[:24], tells[:2], st64, st32,
             'same' if new_stem == stem else 'CHANGED', 'REWRITE' if ok else 'KEEP',
             (STORE.get(e) or {}).get('tier') or 'never judged'))
    if not ok:
        for x in (e64 + e32)[:3]:
            print('     ! %s' % x[:150])
        kept.append((e, 'gate'))
        continue
    rewrote.append(e)
    if WRITE:
        open(cp, 'w', encoding='utf-8').write(native)
        open(hp, 'w', encoding='utf-8').write(header or '')
        os.makedirs(NZ.JUDGE_SRC, exist_ok=True)
        open(os.path.join(NZ.JUDGE_SRC, 'cow_%s.c' % e), 'w', encoding='utf-8').write(shim or '')
        if sig:
            REG[e] = sig
        NEW_HAZ.extend([[e, c, h, 'pointer width: 32-bit guest code moved addresses in ints']
                        for (c_ens, c, h) in NZ.UNIT_HAZARDS if c_ens == e])

if WRITE and rewrote:
    json.dump(REG, open(REGPATH, 'w'), indent=1, sort_keys=True)
    HAZ = os.path.join(ROOT, 'types', 'HAZARDS.csv')
    touched = set(rewrote)
    with open(HAZ, encoding='utf-8', newline='') as fh:
        rd = csv.reader(fh)
        hdr = next(rd)
        keep_rows = [x for x in rd if x and x[0] not in touched]
    with open(HAZ, 'w', encoding='utf-8', newline='') as fh:
        w = csv.writer(fh)
        w.writerow(hdr)
        w.writerows(keep_rows)
        w.writerows(NEW_HAZ)
    print('\nHAZARDS.csv kept %d, wrote %d fresh rows' % (len(keep_rows), len(NEW_HAZ)))
print('\nrewrote %d %s' % (len(rewrote), rewrote))
print('kept as installed %d %s' % (len(kept), kept))
print('listed %d %s%s' % (len(listed), listed[:6], '' if WRITE else '   (dry run)'))
# the entries that must be RE-JUDGED because their text is now different from what the judge saw
if WRITE:
    json.dump(rewrote, open(os.path.join(ROOT, 'build', 'rejudge_133.json'), 'w'))
    print('wrote build/rejudge_133.json (%d entries)' % len(rewrote))
