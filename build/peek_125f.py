"""PASS 125: what do the two renderings of 100dc040 actually say, and where is the header built?

Prints the lines that differ between rule-ON and rule-OFF for the three affected entries (so the attributable
arm can be fixed against facts, not guesses), and shows the final `return` of transpile with the surrounding
lines, so the rename hazard can be moved to a place where the header text exists to be checked.
"""
import difflib
import json
import os
import re
import sys

ROOT = os.path.dirname(os.path.dirname(os.path.abspath(__file__)))
sys.path.insert(0, os.path.join(ROOT, 'tools'))
sys.path.insert(0, os.path.join(ROOT, 'build'))
import nativeize as NZ                                          # noqa: E402
import price_callees_52 as P52                                   # noqa: E402

layout, names, oracle = P52.ctx()
REG = json.load(open(os.path.join(ROOT, 'notes', 'native_registry.json'), encoding='utf-8'))


def vendor(e):
    p = os.path.join(NZ.LIFTED, 'cow_%s.c' % e)
    return open(p, encoding='utf-8', errors='replace').read() if os.path.exists(p) else ''


def render(e, off=False):
    orig = NZ.layout_tag
    if off:
        NZ.layout_tag = lambda cls: cls
    try:
        r = NZ.transpile(e, vendor(e), layout, names, oracle.get(e, ''), REG)
    except Exception as ex:                                      # noqa: BLE001
        r = ('EXC', '', '', str(ex))
    finally:
        NZ.layout_tag = orig
    return r


for e in ('100dc040', '100dc080', '100dc090'):
    on, off = render(e), render(e, off=True)
    print('\n================ %s ================' % e)
    for nm, r in (('ON', on), ('OFF', off)):
        if not r or not r[0]:
            print('  %s: no native text (why=%s)' % (nm, (r[3] if r and len(r) > 3 else '?')[:130]))
            continue
        print('  %s: header lines=%d body lines=%d' % (nm, len((r[1] or '').splitlines()),
                                                       len((r[0] or '').splitlines())))
    if on and off and on[0] and off[0]:
        a = ((off[1] or '') + '\n' + (off[0] or '')).splitlines()
        b = ((on[1] or '') + '\n' + (on[0] or '')).splitlines()
        for l in difflib.unified_diff(a, b, 'OFF', 'ON', lineterm='', n=0):
            if l.startswith(('---', '+++', '@@')):
                continue
            print('    %s' % l[:165])

src = open(os.path.join(ROOT, 'tools', 'nativeize.py'), encoding='utf-8', errors='replace').read().splitlines()
print('\n=== the tail of transpile (where header exists) ===')
for i, l in enumerate(src):
    if re.search(r'return native, header', l):
        for k in range(max(0, i - 14), min(len(src), i + 3)):
            print('  %5d| %s' % (k + 1, src[k][:165]))
        print('   ---')
