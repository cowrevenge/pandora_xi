"""PASS 169: the FULL refusal sentence for the machine-register groups - the census truncates it at 190 chars.

The clause is emitted at :6461 from `_conv_reason.pop()`, so the culprit may already be named further along. If
the full sentence still does not name which declared slot could not be filled, that is the thing to fix first
(the pass-137 lesson: a gate that names no cause is a label, not a diagnosis).
"""
import csv
import os
import re
import sys

HERE = os.path.dirname(os.path.abspath(__file__))
ROOT = os.path.dirname(HERE)
sys.path.insert(0, os.path.join(ROOT, 'tools'))
sys.path.insert(0, HERE)
os.chdir(ROOT)

import nativeize as NZ  # noqa: E402
import install_127 as I  # noqa: E402

ROWS = ['1031383d', '10316e4d', '1031b22b', '1031b269',          # callee 0x1031b137, 4 rows
        '1027ddb0', '102dd629', '102dfeb9',                       # callee 0x10316efb, 3 rows
        '102d320f', '102d481d', '102d4efb',                       # callee 0x102e1026, 3 rows
        '100a1860', '100a1ab0',                                   # callee 0x100a19b0, 2 rows
        '10057fb0', '10085820']                                   # callee 0x10074a30, 2 rows
for e in ROWS:
    del NZ.UNIT_HAZARDS[:]
    try:
        r = NZ.transpile(e, I.vendor(e), I.layout, I.names, I.oracle.get(e, ''), I.REG)
    except Exception as ex:                                      # noqa: BLE001
        print('\n=== %s raised %r' % (e, ex))
        continue
    if r and r[0]:
        print('\n=== %s SHIPS (stale census)' % e)
        continue
    why = ((r[3] if r and len(r) > 3 else '?') or '?')
    print('\n=== %s' % e)
    for part in re.split(r';\s*(?=callee |bridge |offset |guest |the |x87 |writes |reads |hand-written )', why):
        print('    - %s' % part.strip()[:420])
