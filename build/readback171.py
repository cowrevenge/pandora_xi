"""PASS 171 read-back: print the emitted call line for each gained row, so the object crossing can be READ.

The compile arm proves it builds; only reading proves the VALUE is the one the callee expects. The two things
that would be wrong and still compile are (a) the guest base added twice, and (b) a name that is not the
machine input the shim fills.
"""
import json
import os
import re
import sys

HERE = os.path.dirname(os.path.abspath(__file__))
ROOT = os.path.dirname(HERE)
sys.path.insert(0, os.path.join(ROOT, 'tools'))
sys.path.insert(0, HERE)
import nativeize as NZ                                           # noqa: E402
import install_127 as I                                           # noqa: E402

GAINED = ['10151bc0', '10163400', '1019c580', '1019c5b0', '1019d0e0', '101bb740', '101c6c00', '102bc620']
for e in GAINED:
    del NZ.UNIT_HAZARDS[:]
    r = NZ.transpile(e, I.vendor(e), I.layout, I.names, I.oracle.get(e, ''), I.REG)
    if not r or not r[0]:
        print('%s: NO TEXT' % e)
        continue
    native = r[0]
    callees = sorted({c for c in re.findall(r'0x([0-9a-f]{8})', '') })
    print('===== %s' % e)
    sig = re.search(r'\b(?:uint32_t|void)\s+\w+\s*\([^)]*\)\s*{', native)
    if sig:
        print('  SIG: %s' % sig.group(0).replace('\n', ' ')[:180])
    for ln in native.splitlines():
        s = ln.strip()
        if re.search(r'XI_CAST\([^)]*\bself\b|_10(151340|009920|3113c6|311408|19c820|1bc520|1c68e0|2bc4c0)\s*\(', s):
            print('  CALL: %s' % s[:220])
        elif 'self' in s and '(' in s and '=' not in s.split('self')[0][-2:]:
            print('  ~ : %s' % s[:200])
    for h in NZ.UNIT_HAZARDS:
        t = h[-1] if isinstance(h, (tuple, list)) else str(h)
        if 'object' in t or 'XI_CAST' in t:
            print('  HAZ: %s' % t[:210])
