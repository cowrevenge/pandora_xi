"""PASS 146: does the SHIPPING walk place the rows my probe said were resolvable?

If it does not, my probe (a re-implementation) was wrong or the walk differs from it, and the honest answer is
what the station says. Print, per row, whether esp_walk_lines returns a placement, and whether transpile still
refuses with the esp sentence.
"""
import os
import re
import sys

ROOT = os.path.dirname(os.path.dirname(os.path.abspath(__file__)))
sys.path.insert(0, os.path.join(ROOT, 'tools'))
sys.path.insert(0, os.path.join(ROOT, 'build'))
import nativeize as NZ                                            # noqa: E402
import price_callees_52 as P52                                     # noqa: E402

layout, names, oracle = P52.ctx()
import json
REG = json.load(open(os.path.join(ROOT, 'notes', 'native_registry.json'), encoding='utf-8'))

ROWS = ['1000de80', '1000ef30', '102e70d7', '102e71e7', '1000e250', '1000dad0', '1006bf60', '102f4c8d']
print('switch ESP_LOCALS = %s' % NZ.ESP_LOCALS)
for e in ROWS:
    p = os.path.join(NZ.LIFTED, 'cow_%s.c' % e)
    if not os.path.exists(p):
        print('  %-9s no vendor lift' % e)
        continue
    body = open(p, encoding='utf-8', errors='replace').read()
    m = re.search(r'\{', body)
    lines = body[m.start():].splitlines()
    try:
        walk = NZ.esp_walk_lines(lines)
        wok = walk is not None
    except Exception as ex:                                      # noqa: BLE001
        wok = 'raised %s' % type(ex).__name__
    try:
        r = NZ.transpile(e, body, layout, names, oracle.get(e, ''), REG)
        why = (r[3] if r and len(r) > 3 else '?') if not (r and r[0]) else 'RENDERS'
    except Exception as ex:                                      # noqa: BLE001
        why = 'raised %s' % type(ex).__name__
    print('  %-9s walk=%-5s  station: %s' % (e, wok, str(why)[:110]))
