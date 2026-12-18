# -*- coding: utf-8 -*-
"""Pass 242: print the WHOLE compile error for one ON-rendered unit (arm 7 truncates at 150 chars)."""
from __future__ import annotations

import importlib.util
import json
import os
import re
import sys

HERE = os.path.dirname(os.path.abspath(__file__))
ROOT = os.path.dirname(HERE)
TOOLS = os.path.join(ROOT, 'tools')
NATIVE = os.path.join(ROOT, 'src', 'native')
sys.path.insert(0, TOOLS)
sys.path.insert(0, HERE)

E = sys.argv[1] if len(sys.argv) > 1 else '10123eb0'

os.environ['PNX_REGWORD'] = '1'
os.environ['PNX_ARGWORD'] = '1'
spec = importlib.util.spec_from_file_location('nz242d', os.path.join(TOOLS, 'nativeize.py'))
NZ = importlib.util.module_from_spec(spec)
sys.modules['nz242d'] = NZ
spec.loader.exec_module(NZ)
specb = importlib.util.spec_from_file_location('bd242d', os.path.join(TOOLS, 'build.py'))
BD = importlib.util.module_from_spec(specb)
sys.modules['bd242d'] = BD
specb.loader.exec_module(BD)

layout = NZ.load_layout()
names = {}
import csv
with open(os.path.join(NZ.VENDOR, 'names', 'name_table', 'names_lookup.csv'), encoding='utf-8', newline='') as fh:
    for row in csv.DictReader(fh):
        try:
            names[row['address'].replace('0x', '')] = (row['name'], row['confidence'])
        except KeyError:
            pass
oracle = {}
for line in open(os.path.join(NZ.VENDOR, 'names', 'original_names', 'oracle.jsonl'), encoding='utf-8'):
    line = line.strip()
    if line:
        o = json.loads(line)
        if o.get('class') and o.get('address'):
            oracle[o['address'].replace('0x', '')] = o['class']
registry = NZ.load_registry()
txt = open(os.path.join(NZ.LIFTED, 'cow_%s.c' % E), encoding='utf-8', errors='replace').read()
r = NZ.transpile(E, txt, layout, names, oracle.get(E), registry=registry)
if not r or not r[0]:
    print('rendered nothing: why=%r' % (r[3] if r else None,))
    sys.exit(0)
native, header = r[0], r[1]
m = re.search(r'(?:uint32_t|void)\s+(\w+)\(', native)
stem = '%s_%s' % (m.group(1), E)
d = os.path.join(ROOT, 'build', 'reg242_debug', E)
os.makedirs(d, exist_ok=True)
open(os.path.join(d, '%s.h' % stem), 'w', encoding='utf-8').write(header or '')
cp = os.path.join(d, '%s.c' % stem)
open(cp, 'w', encoding='utf-8').write(native)
idx = {}
for dp, _dd, fs in os.walk(NATIVE):
    for f in fs:
        if f.endswith('.h') and f not in idx:
            idx[f] = os.path.join(dp, f)
missing = []
for inc in re.findall(r'#\s*include\s+"([^"]+\.h)"', native):
    if os.path.normcase(inc) == os.path.normcase('%s.h' % stem):
        continue
    if inc in idx:
        open(os.path.join(d, inc), 'w', encoding='utf-8').write(
            open(idx[inc], encoding='utf-8', errors='replace').read())
    else:
        missing.append(inc)
print('%s: wrote %s ; includes=%s ; MISSING=%s'
      % (E, os.path.basename(cp), re.findall(r'#\s*include\s+"([^"]+\.h)"', native), missing))
for arch in ('x64', 'x86'):
    st, errs, warns = BD.compile_unit(cp, arch)
    print('--- %s: %s (%d errors) ---' % (arch, st, len(errs or [])))
    for x in (errs or [])[:12]:
        print('   ', x[:400])
