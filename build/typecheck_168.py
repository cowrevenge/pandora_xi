"""PASS 168: does the typing release the two rows? (asks the shipping station, per row)"""
import os
import sys

HERE = os.path.dirname(os.path.abspath(__file__))
ROOT = os.path.dirname(HERE)
sys.path.insert(0, os.path.join(ROOT, 'tools'))
sys.path.insert(0, HERE)
os.chdir(ROOT)

import nativeize as NZ  # noqa: E402
import install_127 as I  # noqa: E402

for e in ['101844c0', '101271c0', '10178250', '10072e00']:
    del NZ.UNIT_HAZARDS[:]
    try:
        r = NZ.transpile(e, I.vendor(e), I.layout, I.names, I.oracle.get(e, ''), I.REG)
    except Exception as ex:                                      # noqa: BLE001
        print('%-9s raised %r' % (e, ex))
        continue
    if r and r[0]:
        print('%-9s GAIN (native text %d lines)' % (e, len(r[0].splitlines())))
    else:
        print('%-9s hold: %s' % (e, ((r[3] if r and len(r) > 3 else '?') or '?')[:170]))
