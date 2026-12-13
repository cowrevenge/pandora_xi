"""Keep the pass-75 control re-runnable.

build/probe_x87access_75.py filters out rows already installed (that is correct for a harvest census), so once
the harvest installs the winners the ships file empties and the control's attributable / shape / compile arms
have nothing to look at - a control that cannot be re-run after a successful pass is worse than no control.
Rebuild it as: the released rows of this pass, plus anything still shipping that is not installed.
"""
import json
import os
import re
import sys

ROOT = os.path.dirname(os.path.dirname(os.path.abspath(__file__)))
os.chdir(ROOT)
sys.path.insert(0, os.path.join(ROOT, 'tools'))
sys.path.insert(0, os.path.join(ROOT, 'build'))
import nativeize as NZ                                            # noqa: E402
import build as BD                                                # noqa: E402
import price_callees_52 as P52                                     # noqa: E402

REGISTRY = json.load(open(os.path.join(ROOT, 'notes', 'native_registry.json'), encoding='utf-8'))
VENDOR = os.path.join(ROOT, 'vendor', 'cow_ffxi_disassembly', 'src', 'lifted')
rows = json.load(open(os.path.join(ROOT, 'build', 'rows75_x87.json'), encoding='utf-8'))
released = json.load(open(os.path.join(ROOT, 'build', 'released_75.json'), encoding='utf-8')) \
    if os.path.exists(os.path.join(ROOT, 'build', 'released_75.json')) else []
layout, names, oracle = P52.ctx()
ships = list(dict.fromkeys([e for e in released if e in rows]))
for e in rows:
    if e in ships:
        continue
    p = os.path.join(VENDOR, 'cow_%s.c' % e)
    if not os.path.exists(p):
        continue
    try:
        res = NZ.transpile(e, open(p, encoding='utf-8', errors='replace').read(),
                           layout, names, oracle.get(e, ''), REGISTRY)
    except Exception:                                              # noqa: BLE001
        continue
    body = (res[0] if res else '') or ''
    if body and not BD.classify(body):
        ships.append(e)
json.dump(ships, open(os.path.join(ROOT, 'build', 'x87_75_ships.json'), 'w'), indent=0)
print('%d rows in build/x87_75_ships.json (%d released + %d shipping-not-installed)'
      % (len(ships), len([e for e in released if e in rows]),
         len(ships) - len([e for e in released if e in rows])))
