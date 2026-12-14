"""PASS 169: what does the rule change in the installed units that declare an array local?

no-drift said 10136e60 moved. For an INSTALLED unit a text change is only acceptable if it is the SAME
crossing this rule exists to make (a pointer-width decision the unit should have had), and even then the file
on disk has to be re-rendered or the rule narrowed. Print the changed lines for every installed unit whose
text declares an array local.
"""
import importlib.util
import json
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

spec = importlib.util.spec_from_file_location('nativeize_off169', os.path.join(HERE, 'nativeize_off169.py'))
OFF = importlib.util.module_from_spec(spec)
sys.modules['nativeize_off169'] = OFF
spec.loader.exec_module(OFF)

reg = json.load(open(os.path.join(ROOT, 'notes', 'native_registry.json'), encoding='utf-8'))
installed = [str(k) for k in reg.keys() if re.fullmatch(r'[0-9a-f]{8}', str(k))]


def txt(mod, e):
    del mod.UNIT_HAZARDS[:]
    try:
        r = mod.transpile(e, I.vendor(e), I.layout, I.names, I.oracle.get(e, ''), I.REG)
    except Exception as ex:                                      # noqa: BLE001
        return ['raised %r' % ex]
    return (r[0] or '<refused: %s>' % ((r[3] if r and len(r) > 3 else '?') or '?')).splitlines()


moved = 0
for e in installed:
    if not NZ.array_declared_names(I.vendor(e)):
        continue
    a, b = txt(OFF, e), txt(NZ, e)
    if a == b:
        continue
    moved += 1
    print('\n=== %s moved (%d lines -> %d lines)' % (e, len(a), len(b)))
    if len(a) == len(b):
        for x, y in zip(a, b):
            if x.strip() != y.strip():
                print('    - %s' % x.strip()[:150])
                print('    + %s' % y.strip()[:150])
    else:
        for y in b[:6]:
            print('    ON head: %s' % y.strip()[:140])
print('\ninstalled units with an array local whose text moved: %d' % moved)
