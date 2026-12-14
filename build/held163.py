"""Why do the 11 HELD rows of the pass-163 population still refuse? (for the worklog)"""
import csv
import os
import sys

HERE = os.path.dirname(os.path.abspath(__file__))
ROOT = os.path.dirname(HERE)
sys.path.insert(0, os.path.join(ROOT, 'tools'))
sys.path.insert(0, HERE)
os.chdir(ROOT)
import nativeize as NZ  # noqa: E402
import install_127 as I  # noqa: E402

HELD = ['1004a980', '1004e8d0', '10057fb0', '100cbde0', '1011c080', '10169b40', '1016a990',
        '1016e930', '1027ddb0', '102beba8', '102dd629']
for e in HELD:
    del NZ.UNIT_HAZARDS[:]
    try:
        r = NZ.transpile(e, I.vendor(e), I.layout, I.names, I.oracle.get(e, ''), I.REG)
    except Exception as ex:                                      # noqa: BLE001
        print('%s raised %r' % (e, ex))
        continue
    why = (r[3] if r and len(r) > 3 else '?') or '?'
    print('%s\n   %s' % (e, why[:300]))
