"""PASS 167: 102d7ef1 MOVED under the rule and is not in the priced population - regression or new release?"""
import os
import sys

HERE = os.path.dirname(os.path.abspath(__file__))
ROOT = os.path.dirname(HERE)
sys.path.insert(0, os.path.join(ROOT, 'tools'))
sys.path.insert(0, HERE)
os.chdir(ROOT)

import nativeize as NZ  # noqa: E402
import install_127 as I  # noqa: E402
import importlib.util  # noqa: E402

spec = importlib.util.spec_from_file_location('nativeize_off167', os.path.join(HERE, 'nativeize_off167.py'))
OFF = importlib.util.module_from_spec(spec)
sys.modules['nativeize_off167'] = OFF
spec.loader.exec_module(OFF)

for e in ['102d7ef1', '102da2b2']:
    print('\n===== %s' % e)
    for name, mod in (('OFF', OFF), ('ON', NZ)):
        del mod.UNIT_HAZARDS[:]
        try:
            r = mod.transpile(e, I.vendor(e), I.layout, I.names, I.oracle.get(e, ''), I.REG)
        except Exception as ex:                                  # noqa: BLE001
            print('  %-3s raised %r' % (name, ex))
            continue
        if r and r[0]:
            print('  %-3s CLEAN, %d lines' % (name, len(r[0].splitlines())))
        else:
            print('  %-3s refused: %s' % (name, ((r[3] if r and len(r) > 3 else '?') or '?')[:200]))
    del NZ.UNIT_HAZARDS[:]
    NZ.transpile(e, I.vendor(e), I.layout, I.names, I.oracle.get(e, ''), I.REG)
    for h in NZ.UNIT_HAZARDS:
        print('     hazard: %s' % (h[-1] if isinstance(h, (tuple, list)) else h)[:160])
