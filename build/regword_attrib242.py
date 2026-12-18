# -*- coding: utf-8 -*-
"""Pass 242: is arm 7's failure the kit, or the tree the kit inherited?

The unit #includes chat_parse_command_line_10080dc0.h and clang still says the function is undeclared.
If the same unit's HEAD render (kit OFF) fails the same way, arm 7 is measuring a PRE-EXISTING tree
condition (the machine tier replaced that callee's header with a PnxMach adapter prototype) and the kit
is not guilty. If only ON fails, the kit introduced it.
"""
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

ROWS = sys.argv[1:] or ['10123eb0', '1000f870', '10127990']


def load(path, tag, env):
    for k in ('PNX_REGWORD', 'PNX_ARGWORD'):
        os.environ.pop(k, None)
    os.environ.update(env)
    spec = importlib.util.spec_from_file_location(tag, path)
    m = importlib.util.module_from_spec(spec)
    sys.modules[tag] = m
    spec.loader.exec_module(m)
    return m


def header_index():
    idx = {}
    for dp, _d, fs in os.walk(NATIVE):
        for f in fs:
            if f.endswith('.h') and f not in idx:
                idx[f] = os.path.join(dp, f)
    return idx


def main() -> int:
    reg = json.load(open(os.path.join(ROOT, 'notes', 'native_registry.json'), encoding='utf-8'))
    specb = importlib.util.spec_from_file_location('bd242e', os.path.join(TOOLS, 'build.py'))
    BD = importlib.util.module_from_spec(specb)
    sys.modules['bd242e'] = BD
    specb.loader.exec_module(BD)
    IDX = header_index()

    variants = {}
    variants['head'] = load(os.path.join(ROOT, 'build', 'nativeize_head242.py')
                            if os.path.isfile(os.path.join(ROOT, 'build', 'nativeize_head242.py'))
                            else os.path.join(TOOLS, 'nativeize_head242.py'), 'nz_head242', {})
    variants['off'] = load(os.path.join(TOOLS, 'nativeize.py'), 'nz_off242e',
                           {'PNX_REGWORD': '0', 'PNX_ARGWORD': '0'})
    variants['on'] = load(os.path.join(TOOLS, 'nativeize.py'), 'nz_on242e',
                          {'PNX_REGWORD': '1', 'PNX_ARGWORD': '1'})

    layout = variants['on'].load_layout()
    import csv
    names = {}
    with open(os.path.join(variants['on'].VENDOR, 'names', 'name_table', 'names_lookup.csv'),
              encoding='utf-8', newline='') as fh:
        for row in csv.DictReader(fh):
            try:
                names[row['address'].replace('0x', '')] = (row['name'], row['confidence'])
            except KeyError:
                pass
    oracle = {}
    for line in open(os.path.join(variants['on'].VENDOR, 'names', 'original_names', 'oracle.jsonl'),
                     encoding='utf-8'):
        line = line.strip()
        if line:
            o = json.loads(line)
            if o.get('class') and o.get('address'):
                oracle[o['address'].replace('0x', '')] = o['class']
    registry = variants['on'].load_registry()

    for e in ROWS:
        print('=== %s ===' % e)
        vp = os.path.join(variants['on'].LIFTED, 'cow_%s.c' % e)
        if not os.path.isfile(vp):
            print('  no vendor lift')
            continue
        txt = open(vp, encoding='utf-8', errors='replace').read()
        for tag, NZ in variants.items():
            try:
                r = NZ.transpile(e, txt, layout, names, oracle.get(e), registry=registry)
            except Exception as exc:                              # noqa: BLE001
                print('  %-5s raised %r' % (tag, exc))
                continue
            if not r or not r[0]:
                print('  %-5s refused: %s' % (tag, str(r[3] if r else '')[:80]))
                continue
            native, header = r[0], r[1]
            m = re.search(r'(?:uint32_t|void)\s+(\w+)\(', native)
            stem = '%s_%s' % (m.group(1), e)
            d = os.path.join(ROOT, 'build', 'reg242_attr', tag, e)
            os.makedirs(d, exist_ok=True)
            open(os.path.join(d, '%s.h' % stem), 'w', encoding='utf-8').write(header or '')
            cp = os.path.join(d, '%s.c' % stem)
            open(cp, 'w', encoding='utf-8').write(native)
            miss = []
            for inc in re.findall(r'#\s*include\s+"([^"]+\.h)"', native):
                if os.path.normcase(inc) == os.path.normcase('%s.h' % stem):
                    continue
                if inc in IDX:
                    open(os.path.join(d, inc), 'w', encoding='utf-8').write(
                        open(IDX[inc], encoding='utf-8', errors='replace').read())
                else:
                    miss.append(inc)
            res = {}
            for arch in ('x64', 'x86'):
                st, errs, _w = BD.compile_unit(cp, arch)
                res[arch] = (st, [x[:120] for x in (errs or [])][:2])
            print('  %-5s x64=%s x86=%s missing_headers=%s'
                  % (tag, res['x64'][0], res['x86'][0], miss))
            for arch in ('x64', 'x86'):
                for x in res[arch][1]:
                    print('        %s: %s' % (arch, x))
        # is the callee a machine row? that is the pre-existing cause to name
        for f in os.listdir(os.path.join(ROOT, 'build', 'reg242_attr', 'on', e)):
            if f.endswith('.c'):
                body = open(os.path.join(ROOT, 'build', 'reg242_attr', 'on', e, f),
                            encoding='utf-8', errors='replace').read()
                for ce in sorted(set(re.findall(r'_([0-9a-f]{8})\.h"', body))):
                    kind = (reg.get(ce) or {}).get('kind') or 'native'
                    declared = False
                    if ce in IDX:
                        h = open(IDX[ce], encoding='utf-8', errors='replace').read()
                        declared = bool(re.search(r'\b\w+\s*\(', h)) and 'cow_adapter' not in h[:0]
                        has_proto = bool(re.search(r'^\s*(?:uint32_t|void|int)\s+\w+\s*\(', h, re.M))
                    else:
                        has_proto = None
                    print('    callee %s kind=%-8s header-declares-a-prototype=%s' % (ce, kind, has_proto))
    return 0


if __name__ == '__main__':
    sys.exit(main())
