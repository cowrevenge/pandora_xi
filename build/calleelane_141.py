"""PASS 141: the dependency lane, priced from the STATION's own words.

Five callees that are not native yet gate 69 live rows between them (0x1006adb0 alone gates 43). The only way
to know if the lane is dead is to ask the station why each callee itself refuses, in its own sentence, and to
say whether that reason is a rule gap (mine) or a hard blocker (a class the census already prices). Rows whose
reason is the SAME sentence that blocks hundreds of others are listed as gated-behind, not as new work.

Usage: python build/calleelane_141.py 1006adb0 100d9b20 ...
"""
import json
import os
import re
import sys

ROOT = os.path.dirname(os.path.dirname(os.path.abspath(__file__)))
sys.path.insert(0, os.path.join(ROOT, 'tools'))
sys.path.insert(0, os.path.join(ROOT, 'build'))
import nativeize as NZ                                            # noqa: E402
import build as BD                                                # noqa: E402
import price_callees_52 as P52                                     # noqa: E402

layout, names, oracle = P52.ctx()
REG = json.load(open(os.path.join(ROOT, 'notes', 'native_registry.json'), encoding='utf-8'))

want = [a for a in sys.argv[1:] if len(a) == 8] or ['1006adb0', '100d9b20', '10080dc0', '100fc3b0', '102bc88e']
for e in want:
    p = os.path.join(NZ.LIFTED, 'cow_%s.c' % e)
    if not os.path.exists(p):
        print('%s: NO VENDOR LIFT (needs an external-call wrapper, not a rule)' % e)
        continue
    body = open(p, encoding='utf-8', errors='replace').read()
    del NZ.UNIT_HAZARDS[:]
    try:
        r = NZ.transpile(e, body, layout, names, oracle.get(e, ''), REG)
    except Exception as ex:                                      # noqa: BLE001
        print('%s: station RAISED %r' % (e, ex))
        continue
    if not r or not r[0]:
        why = (r[3] if r and len(r) > 3 else '?') or '?'
        print('%s: REFUSED - %s' % (e, why[:300]))
        continue
    native = r[0]
    tells = BD.classify(native)
    print('%s: renders classify-%s %s' % (e, 'clean' if not tells else 'DIRTY', tells or ''))
    if tells:
        continue
    # same as the release path: write the pair and compile it (tools/build.py has no text API)
    m = re.search(r'(?:uint32_t|void)\s+(\w+)\(', native)
    stem = '%s_%s' % (m.group(1) if m else 'fn', e)
    d = os.path.join(ROOT, 'build', 't141')
    os.makedirs(d, exist_ok=True)
    cp = os.path.join(d, '%s.c' % stem)
    hp = os.path.join(d, '%s.h' % stem)
    open(hp, 'w', encoding='utf-8').write(r[1] or '')
    open(cp, 'w', encoding='utf-8').write(native)
    for arch in ('x64', 'x86'):
        st, errs, _w = BD.compile_unit(cp, arch)
        print('    %-4s %s' % (arch, st))
        if st != 'ok':
            for line in (errs if isinstance(errs, list) else (errs or '').splitlines())[:6]:
                if str(line).strip():
                    print('      ' + str(line).strip()[:170])
