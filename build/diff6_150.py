"""PASS 150 - read the actual text difference, do not theorise about it.

can-fail reported 6 installed units whose render changes with the rule. My rule only fires
where `oversupply_split` returned None, and that path ends in `return None` for the whole
unit - so a unit that renders BOTH ways should never have reached it. Either the rule fires
somewhere I did not intend, or the two texts differ for a reason I have not seen. Print the
real diff.
"""
import difflib
import os
import re
import sys

HERE = os.path.dirname(os.path.abspath(__file__))
ROOT = os.path.dirname(HERE)
sys.path.insert(0, os.path.join(ROOT, 'tools'))
sys.path.insert(0, os.path.join(ROOT, 'build'))
import nativeize as NZ                                           # noqa: E402
import install_127 as I                                          # noqa: E402
import patch_ceil150 as PT                                       # noqa: E402

SRC = os.path.join(ROOT, 'tools', 'nativeize.py')
shipped = open(SRC, encoding='utf-8', newline='').read()
off_text = shipped
for b, a, _c in PT.HUNKS:
    off_text = off_text.replace(a, b, 1)
NS = {'__name__': 'nx_off150d', '__file__': SRC}
exec(compile(off_text, SRC, 'exec'), NS)

E = sys.argv[1] if len(sys.argv) > 1 else '10262e50'


def render(fn, e):
    try:
        del NZ.UNIT_HAZARDS[:]
    except Exception:                                            # noqa: BLE001
        pass
    r = fn(e, I.vendor(e), I.layout, I.names, I.oracle.get(e, ''), I.REG)
    return (r[0] if r and r[0] else '')


a = render(NS['transpile'], E).splitlines()
b = render(NZ.transpile, E).splitlines()
print('row %s: OFF %d lines, ON %d lines' % (E, len(a), len(b)))
d = list(difflib.unified_diff(a, b, 'OFF', 'ON', lineterm='', n=1))
for ln in d[:40]:
    print(ln[:190])
if len(d) > 40:
    print('... %d more diff lines' % (len(d) - 40))
