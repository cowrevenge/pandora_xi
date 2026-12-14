"""PASS 170 bookkeeping check: the release loop wrote eight unit pairs but the registry gained only one entry.

install_127 writes a registry record ONLY `if sig`, and sig comes from nativeize.transpile's fifth element, which
in turn is pick_unit_def(txt). So either pick_unit_def said None for these eight, or the eight runs never reached
the WRITE block. This asks the station directly, one entry per line, and prints what it says - plus what
pick_unit_def alone says, so the two are not confused.
"""
import json
import os
import sys

ROOT = os.path.dirname(os.path.dirname(os.path.abspath(__file__)))
sys.path.insert(0, os.path.join(ROOT, 'tools'))
sys.path.insert(0, os.path.join(ROOT, 'build'))
import nativeize as NZ                                           # noqa: E402
import build as BD                                               # noqa: E402
import price_callees_52 as P52                                    # noqa: E402

layout, names, oracle = P52.ctx()
REG = json.load(open(os.path.join(ROOT, 'notes', 'native_registry.json'), encoding='utf-8'))
WANT = ['1004e8d0', '100669d0', '10085820', '100a1860', '100a1ab0',
        '1019ad20', '101a0750', '1021d440', '103217d0']

for e in WANT:
    p = os.path.join(NZ.LIFTED, 'cow_%s.c' % e)
    txt = open(p, encoding='utf-8', errors='replace').read() if os.path.exists(p) else ''
    try:
        solo = NZ.pick_unit_def(txt)
    except Exception as ex:                                       # noqa: BLE001
        solo = 'raised %r' % ex
    del NZ.UNIT_HAZARDS[:]
    try:
        r = NZ.transpile(e, txt, layout, names, oracle.get(e, ''), REG)
    except Exception as ex:                                       # noqa: BLE001
        print('%s: transpile raised %r' % (e, ex))
        continue
    n = len(r) if r else 0
    sig = r[4] if r and n > 4 else None
    tells = BD.classify(r[0]) if r and r[0] else None
    print('%s: r=%s len=%d tells=%s sig=%s pick=%s in_reg=%s'
          % (e, bool(r and r[0]), n, (tells or [])[:2] if tells is not None else '-',
             (sig or {}).get('name') if isinstance(sig, dict) else sig,
             (solo or {}).get('name') if isinstance(solo, dict) else solo,
             e in REG))
    if not (r and r[0]):
        print('     why: %s' % ((r[3] if r and len(r) > 3 else '?') or '?')[:160])
