"""PASS 125 release: re-render the three units whose HEADER names the tag we renamed.

build/harvest_83.py drops rows it considers installed, which is right for a harvest and wrong here: these are
already in src/native and their headers are now stale (`typedef struct CowFrameNetClock ...` when classes.h
emits `struct PnxCowFrameNetClock`). So ask the STATION (nativeize.transpile, the same function the harvest
calls) for each entry, gate it exactly as the harvest does - classify clean AND compile ok at x64 AND x86 - and
only then write the file back. Withdrawals leave the installed file untouched, so a row can only ever come out
the same or better.

The stem must not change: other installed units #include these headers by name, so a render whose function name
differs from the installed stem is withdrawn rather than renamed.
"""
import json
import os
import re
import sys

ROOT = os.path.dirname(os.path.dirname(os.path.abspath(__file__)))
sys.path.insert(0, os.path.join(ROOT, 'tools'))
sys.path.insert(0, os.path.join(ROOT, 'build'))
import nativeize as NZ                                          # noqa: E402
import build as BD                                              # noqa: E402
import price_callees_52 as P52                                   # noqa: E402

layout, names, oracle = P52.ctx()
REGPATH = os.path.join(ROOT, 'notes', 'native_registry.json')
REG = json.load(open(REGPATH, encoding='utf-8'))
ENTRIES = [a for a in sys.argv[1:] if not a.startswith('--')] or \
          ['100dc040', '100dc080', '100dc090']
WRITE = '--write' in sys.argv
FREE = os.path.join(ROOT, 'src', 'native', 'free')


def vendor(e):
    p = os.path.join(NZ.LIFTED, 'cow_%s.c' % e)
    return open(p, encoding='utf-8', errors='replace').read() if os.path.exists(p) else ''


def installed(e):
    out = []
    for d in sorted(os.listdir(FREE)):
        if d.endswith('.c') and re.search(r'_%s\.c$' % re.escape(e), d):
            out.append(d[:-2])
    return out


released, withdrawn = [], []
KEEP_HAZ = []
NEW_HAZ = []
for e in ENTRIES:
    stems = installed(e)
    if not stems:
        print('%s: nothing installed to re-render' % e)
        continue
    stem = stems[0]
    del NZ.UNIT_HAZARDS[:]
    try:
        r = NZ.transpile(e, vendor(e), layout, names, oracle.get(e, ''), REG)
    except Exception as ex:                                      # noqa: BLE001
        print('%s: station raised %s' % (e, ex))
        withdrawn.append((e, 'exception %s' % ex))
        continue
    if not r or not r[0]:
        print('%s: station REFUSED (%s)' % (e, (r[3] if r and len(r) > 3 else '?')[:130]))
        withdrawn.append((e, 'refused'))
        continue
    native, header, shim, sig = r[0], r[1], r[2], (r[4] if len(r) > 4 else None)
    m = re.search(r'(?:uint32_t|void)\s+(\w+)\(', native)
    new_stem = '%s_%s' % (m.group(1), e) if m else None
    tells = BD.classify(native)
    d = os.path.join(ROOT, 'build', 't125w', e)
    os.makedirs(d, exist_ok=True)
    open(os.path.join(d, '%s.h' % stem), 'w', encoding='utf-8').write(header or '')
    open(os.path.join(d, '%s.c' % stem), 'w', encoding='utf-8').write(native)
    st64 = st32 = 'fail'
    errs64 = errs32 = []
    if new_stem == stem:
        st64, errs64, _w = BD.compile_unit(os.path.join(d, '%s.c' % stem), 'x64')
        st32, errs32, _w = BD.compile_unit(os.path.join(d, '%s.c' % stem), 'x86')
    # PASS 132: the pass-125 gate asked for one specific tag (`struct PnxCowFrameNetClock`), which only made
    # sense while that was the name. Ask the general question instead: a render may name NO struct, but it may
    # never name one the generator did not emit - that is what an incomplete-type build error is.
    _tags132 = set(NZ.hand_typed_classes()) | set(re.findall(
        r'\bstruct\s+([A-Za-z_]\w*)\s*\{',
        open(os.path.join(ROOT, 'types', 'classes.h'), encoding='utf-8', errors='replace').read()))
    _txt132 = (header or '') + native
    # comments are prose, not code: the first version of this gate called a render dead because the word
    # "struct" appeared in a remark ("...in this struct instead of repeating the count")
    _code132 = re.sub(r'/\*.*?\*/', ' ', _txt132, flags=re.S)
    _code132 = re.sub(r'(?m)//.*$', ' ', _code132)
    _named132 = re.findall(r'\bstruct\s+([A-Za-z_]\w*)\b', _code132)
    # a render may declare its OWN file-local struct (pass 128 does exactly that for the net-clock models);
    # "dead" means named here but declared nowhere - neither in the text nor by the generator
    _decl132 = set(re.findall(r'\btypedef\s+struct\s+([A-Za-z_]\w*)', _code132)) | \
        set(re.findall(r'\bstruct\s+([A-Za-z_]\w*)\s*[\{;]', _code132))
    dead = len([t for t in _named132 if t not in _tags132 and t not in _decl132])
    emit = len([t for t in _named132 if t in _tags132])
    ok = (new_stem == stem and not tells and st64 == 'ok' and st32 == 'ok' and dead == 0)
    print('%s: stem=%s/%s tells=%s x64=%s x86=%s dead-tag=%d emitted-tag=%d haz=%d -> %s'
          % (e, stem, new_stem, tells[:2], st64, st32, dead, emit,
             len([h for (en, _c, h) in NZ.UNIT_HAZARDS if en == e]), 'SHIP' if ok else 'WITHDRAW'))
    if not ok:
        for x in (errs64 + errs32)[:3]:
            print('     ! %s' % x[:160])
        withdrawn.append((e, 'gate'))
        continue
    released.append(e)
    if WRITE:
        open(os.path.join(FREE, '%s.h' % stem), 'w', encoding='utf-8').write(header or '')
        open(os.path.join(FREE, '%s.c' % stem), 'w', encoding='utf-8').write(native)
        jd = os.path.join(ROOT, 'build', 'judge_src')
        os.makedirs(jd, exist_ok=True)
        open(os.path.join(jd, 'cow_%s.c' % e), 'w', encoding='utf-8').write(shim or '')
        if sig:
            REG[e] = sig
        NEW_HAZ.extend([[e, c, h, 'pointer width: 32-bit guest code moved addresses in ints']
                        for (_en, c, h) in NZ.UNIT_HAZARDS if _en == e])
        print('     written (%d hazard row(s))' % len([1 for x in NEW_HAZ if x[0] == e]))

if WRITE and released:
    json.dump(REG, open(REGPATH, 'w'), indent=1, sort_keys=True)
    # the hazard table is per-unit fact: replace the rows for the units we just re-rendered, exactly the way
    # tools/nativeize.py's own writer does (drop the touched entries, append the fresh ones)
    import csv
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
    print('HAZARDS.csv: kept %d row(s), wrote %d fresh row(s) for %s'
          % (len(keep), len(NEW_HAZ), released))
print('\nreleased %s ; withdrawn %s%s' % (released, withdrawn, '' if WRITE else '  (dry run)'))
