"""PASS 169: is the array declaration even in `out` where the rule reads it?

Insert a print at the injection point in a COPY of the station (the guardspy pattern from pass 162), transpile
0x102d2840, and report: does `out` contain the declaration, what does the shipping helper return, and where in
the file the declaration text first appears (which pass emits it).
"""
import os
import re
import sys

HERE = os.path.dirname(os.path.abspath(__file__))
ROOT = os.path.dirname(HERE)
sys.path.insert(0, os.path.join(ROOT, 'tools'))
sys.path.insert(0, HERE)
os.chdir(ROOT)

SRC = os.path.join(ROOT, 'tools', 'nativeize.py')
src = open(SRC, encoding='utf-8', errors='replace').read().replace(chr(13) + chr(10), chr(10))
ANCHOR = "        _ptr_arg_names.update(array_declared_names(out))\n"
assert src.count(ANCHOR) == 1, 'the injection point moved'
DBG = (ANCHOR.replace('        _ptr_arg_names.update',
                      '        print(\'SPY out=%r helper=%r has_decl=%r\' % (len(out), '
                      'array_declared_names(out), (\"local_58[\" in out)))\n        _ptr_arg_names.update'))
dbg_src = src.replace(ANCHOR, DBG, 1)
p = os.path.join(HERE, 'nativeize_spy169.py')
open(p, 'w', encoding='utf-8').write(dbg_src)

import importlib.util  # noqa: E402
spec = importlib.util.spec_from_file_location('nativeize_spy169', p)
MOD = importlib.util.module_from_spec(spec)
sys.modules['nativeize_spy169'] = MOD
spec.loader.exec_module(MOD)

import install_127 as I  # noqa: E402

e = '102d2840'
del MOD.UNIT_HAZARDS[:]
r = MOD.transpile(e, I.vendor(e), I.layout, I.names, I.oracle.get(e, ''), I.REG)
print('rendered:', bool(r and r[0]))
body = (r[0] if r and r[0] else '')
print('final text has the array declaration:', 'local_58[84]' in body)
print('final text wraps it:', '(uint32_t)(uintptr_t)(local_58' in body)
if r and r[0]:
    for i, line in enumerate(body.splitlines(), 1):
        if 'local_58' in line:
            print('   L%-3d %s' % (i, line.strip()[:150]))
