"""Pass 184 re-ship: installed units the station would now emit DIFFERENTLY.

202 installed units call a proven jmp thunk, and before this rule they were shipped with pass 34's raw-call
compromise (`((uint32_t (*)(...))(uintptr_t)0x10257860u)(...)`). With the rule they emit a real typed call to the
native target instead. Better in every way - but the file on disk is the old render, so the tree no longer matches
the station and their hazard rows are stale.

The gate runs BEFORE anything is touched: render with the rule, classify clean, compile at x64 AND x86, and only
then replace the unit's files (deleting any stale `_<entry>.c/.h` first, so a renamed function cannot orphan).
A row that fails the gate keeps the file it has and is listed, never left half-written.

Writes exactly what install_127 writes: src/native/<class|free>/<stem>.{c,h}, build/judge_src/cow_<entry>.c,
the registry record, and fresh HAZARDS.csv rows for the entries it touched.
"""
import csv
import json
import os
import re
import sys

HERE = os.path.dirname(os.path.abspath(__file__))
ROOT = os.path.dirname(HERE)
sys.path.insert(0, os.path.join(ROOT, 'tools'))
sys.path.insert(0, HERE)
import nativeize as NZ                                           # noqa: E402
import build as BD                                               # noqa: E402
import price_callees_52 as P52                                    # noqa: E402

layout, names, oracle = P52.ctx()
REGPATH = os.path.join(ROOT, 'notes', 'native_registry.json')
REG = json.load(open(REGPATH, encoding='utf-8'))
WRITE = '--write' in sys.argv
TAG = os.environ.get('TAG', '184')
ENTRIES = [a for a in sys.argv[1:] if not a.startswith('--')]
if not ENTRIES:
    price = json.load(open(os.path.join(HERE, 'thunk184_price.json'), encoding='utf-8'))
    ENTRIES = price['moved_installed']
print('re-shipping %d entries%s' % (len(ENTRIES), '' if WRITE else '  (dry run)'))


def vendor(e):
    p = os.path.join(NZ.LIFTED, 'cow_%s.c' % e)
    return open(p, encoding='utf-8', errors='replace').read() if os.path.exists(p) else ''


def unit_files_for(entry):
    out = []
    for dp, _d, fs in os.walk(os.path.join(ROOT, 'src', 'native')):
        for f in fs:
            if re.search(r'_%s\.c$' % entry, f) or re.search(r'_%s\.h$' % entry, f):
                out.append(os.path.join(dp, f))
    return out


reshipped, listed = [], []
NEW_HAZ = []
for e in ENTRIES:
    text = vendor(e)
    if not text:
        listed.append((e, 'no lift'))
        continue
    del NZ.UNIT_HAZARDS[:]
    try:
        r = NZ.transpile(e, text, layout, names, oracle.get(e, ''), REG)
    except Exception as ex:                                      # noqa: BLE001
        print('%s: station raised %r' % (e, ex))
        listed.append((e, 'exception'))
        continue
    if not r or not r[0]:
        why = (r[3] if r and len(r) > 3 else '?') or '?'
        print('%s: refused - %s' % (e, why[:100]))
        listed.append((e, why[:90]))
        continue
    native, header, shim, sig = r[0], r[1], r[2], (r[4] if len(r) > 4 else None)
    tells = BD.classify(native)
    m = re.search(r'(?:uint32_t|void)\s+(\w+)\(', native)
    if not m:
        listed.append((e, 'no fname'))
        print('%s: no function name' % e)
        continue
    fname, cls = m.group(1), (oracle.get(e) or '')
    stem = '%s_%s' % (fname, e)
    d = os.path.join(HERE, 't184w', e)
    os.makedirs(d, exist_ok=True)
    hp, cp = os.path.join(d, '%s.h' % stem), os.path.join(d, '%s.c' % stem)
    open(hp, 'w', encoding='utf-8').write(header or '')
    open(cp, 'w', encoding='utf-8').write(native)
    st64, e64, _w = BD.compile_unit(cp, 'x64')
    st32, e32, _w = BD.compile_unit(cp, 'x86')
    inc = re.search(r'#include\s+"([\w.]+\.h)"', native)
    ok = (not tells and st64 == 'ok' and st32 == 'ok' and inc and inc.group(1) == '%s.h' % stem)
    print('%s: cls=%-20s tells=%s x64=%s x86=%s include-ok=%s -> %s'
          % (e, cls[:20] or 'free', tells[:2], st64, st32, bool(inc and inc.group(1) == '%s.h' % stem),
             'RESHIP' if ok else 'KEEP OLD'))
    if not ok:
        for x in (e64 + e32)[:2]:
            print('     ! %s' % x[:140])
        listed.append((e, 'gate'))
        continue
    reshipped.append(e)
    if WRITE:
        # the gate passed, so the old files may go; delete by entry suffix so a renamed function cannot orphan
        for p in unit_files_for(e):
            os.remove(p)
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

if WRITE and reshipped:
    json.dump(REG, open(REGPATH, 'w'), indent=1, sort_keys=True)
    HAZ = os.path.join(ROOT, 'types', 'HAZARDS.csv')
    touched = set(reshipped)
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
    with open(os.path.join(ROOT, 'notes', 'PASS%s_RESHIPPED.csv' % TAG), 'w', encoding='utf-8',
              newline='') as fh:
        w = csv.writer(fh)
        w.writerow(['entry', 'action'])
        w.writerows([(e, 'reshipped') for e in reshipped] + [(e, 'kept-old') for (e, _y) in listed])
print('\nreshipped %d (of %d)' % (len(reshipped), len(ENTRIES)))
print('kept old / listed %d %s%s' % (len(listed), listed[:6], '' if WRITE else '   (dry run)'))
