# -*- coding: utf-8 -*-
"""Why does arm 7 see no gateable movers? Print the first movers' render shape."""
import importlib.util
import json
import os
import re
import sys

HERE = os.path.dirname(os.path.abspath(__file__))
ROOT = os.path.dirname(HERE)
TOOLS = os.path.join(ROOT, 'tools')
sys.path.insert(0, TOOLS)
sys.path.insert(0, HERE)


def load(path, tag, env):
    for k in ('PNX_REGWORD', 'PNX_ARGWORD'):
        os.environ.pop(k, None)
    os.environ.update(env)
    spec = importlib.util.spec_from_file_location(tag, path)
    m = importlib.util.module_from_spec(spec)
    sys.modules[tag] = m
    spec.loader.exec_module(m)
    return m


NON = load(os.path.join(TOOLS, 'nativeize.py'), 'nzA', {'PNX_REGWORD': '1', 'PNX_ARGWORD': '1'})
NOFF = load(os.path.join(TOOLS, 'nativeize.py'), 'nzB', {'PNX_REGWORD': '0', 'PNX_ARGWORD': '0'})
layout = NON.load_layout()
import csv
names = {}
with open(os.path.join(NON.VENDOR, 'names', 'name_table', 'names_lookup.csv'), encoding='utf-8', newline='') as fh:
    for row in csv.DictReader(fh):
        try:
            names[row['address'].replace('0x', '')] = (row['name'], row['confidence'])
        except KeyError:
            pass
oracle = {}
for line in open(os.path.join(NON.VENDOR, 'names', 'original_names', 'oracle.jsonl'), encoding='utf-8'):
    line = line.strip()
    if line:
        o = json.loads(line)
        if o.get('class') and o.get('address'):
            oracle[o['address'].replace('0x', '')] = o['class']
registry = NON.load_registry()
reg = json.load(open(os.path.join(ROOT, 'notes', 'native_registry.json'), encoding='utf-8'))

shown = 0
for e in sorted(reg):
    if not re.fullmatch(r'[0-9a-f]{8}', e) or not (reg.get(e) or {}).get('file'):
        continue
    vp = os.path.join(NON.LIFTED, 'cow_%s.c' % e)
    if not os.path.isfile(vp):
        continue
    txt = open(vp, encoding='utf-8', errors='replace').read()
    try:
        rn = NON.transpile(e, txt, layout, names, oracle.get(e), registry=registry)
        rf = NOFF.transpile(e, txt, layout, names, oracle.get(e), registry=registry)
    except Exception as exc:
        continue
    if not rn or not rf or rn[0] == 'ERR' or rf[0] == 'ERR':
        continue
    if rf[:2] == rn[:2]:
        continue
    shown += 1
    print('%s kind=%-8s ON len=%s OFF len=%s why_ON=%r why_OFF=%r'
          % (e, (reg.get(e) or {}).get('kind') or 'native',
             len(rn[0] or ''), len(rf[0] or ''), str(rn[3])[:40], str(rf[3])[:40]))
    body = rn[0] or ''
    m = re.search(r'(?:uint32_t|void)\s+(\w+)\(', body)
    print('    fname=%s  includes=%s  (*out_=%s' % (m.group(1) if m else None,
                                                    re.findall(r'#include "([^"]+)"', body)[:3],
                                                    bool(re.search(r'\(\*out_(eax|ecx|edx)\)', body))))
    if shown >= 6:
        break
