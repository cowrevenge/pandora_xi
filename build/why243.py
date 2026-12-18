# -*- coding: utf-8 -*-
"""Why did those two rows move? Print the actual lines the guard changed.

arm 2 says a move is unexplained when the row's vendor text names no machine address - but the guard can only
fire on a machine lookup, so either my address test has the wrong spelling or the guard fires through a path
that does not put the address in the text I scanned (the pass-184 JUMP-THUNK redirect resolves a target and
then asks the registry for the TARGET's entry, and the helper-fallback path resolves an address that appears
only in a COW_ADDR_LIFT_ name). Print the diff instead of guessing again.
"""
from __future__ import annotations

import difflib
import importlib.util
import json
import os
import re
import subprocess
import sys

HERE = os.path.dirname(os.path.abspath(__file__))
ROOT = os.path.dirname(HERE)
sys.path.insert(0, os.path.join(ROOT, 'tools'))
LIFTED = os.path.join(os.environ.get('COW_VENDOR_WORKING') or
                      r'D:\Projects\ffxi_disassembly\Cow_kuluu_xi_anything', 'src', 'lifted')


def load(path, tag, env):
    for k in ('PNX_MCALLEE243',):
        os.environ.pop(k, None)
    os.environ.update(env or {})
    spec = importlib.util.spec_from_file_location(tag, path)
    m = importlib.util.module_from_spec(spec)
    sys.modules[tag] = m
    spec.loader.exec_module(m)
    return m


def main() -> int:
    head = subprocess.run(['git', '-C', ROOT, 'show', 'HEAD:tools/nativeize.py'],
                          capture_output=True, text=True, encoding='utf-8', errors='replace').stdout
    hp = os.path.join(ROOT, 'tools', 'nativeize_head243b.py')
    io_open(hp, head)
    off = load(hp, 'nz_off243b', {'PNX_MCALLEE243': '0'})
    on = load(os.path.join(ROOT, 'tools', 'nativeize.py'), 'nz_on243b', {})
    import csv as _csv
    layout = on.load_layout()
    names = {}
    with open(os.path.join(on.VENDOR, 'names', 'name_table', 'names_lookup.csv'),
              encoding='utf-8', errors='replace', newline='') as fh:
        for row in _csv.DictReader(fh):
            try:
                names[row['address'].replace('0x', '')] = (row['name'], row['confidence'])
            except KeyError:
                pass
    reg = on.load_registry()
    mach = {e for e, rec in reg.items() if (rec or {}).get('kind') == 'machine'}
    for e in sys.argv[1:]:
        p = os.path.join(LIFTED, 'cow_%s.c' % e)
        if not os.path.isfile(p):
            print('%s: no vendor lift' % e)
            continue
        t = open(p, encoding='utf-8', errors='replace').read()
        r_off = off.transpile(e, t, layout, names, '', off.load_registry())
        r_on = on.transpile(e, t, layout, names, '', on.load_registry())
        a = (r_off[0] or '').splitlines() if r_off else []
        b = (r_on[0] or '').splitlines() if r_on else []
        print('=== %s  OFF lines %d  ON lines %d  OFF why=%r ON why=%r' %
              (e, len(a), len(b), (r_off[3] if r_off and len(r_off) > 3 else ''),
               (r_on[3] if r_on and len(r_on) > 3 else '')))
        for line in list(difflib.unified_diff(a, b, lineterm='', n=1))[:40]:
            print('   ' + line[:170])
        # where does a machine entry enter this row's world?
        addrs = set(re.findall(r'0x([0-9a-fA-F]{8})u?', t)) | set(re.findall(r'COW_ADDR_LIFT_([0-9a-fA-F]{8})', t))
        print('   addresses in the vendor text that are machine rows: %s'
              % sorted(x.lower() for x in addrs if x.lower() in mach))
        hits = sorted({m.group(0) for m in re.finditer(r'\b(\w+)\s*\(', t) if m.group(1) in
                       {(reg.get(x) or {}).get('name') for x in mach}})
        print('   vendor text calls these names that are machine rows: %s' % hits[:8])
    try:
        os.remove(hp)
    except OSError:
        pass
    return 0


def io_open(path, text):
    with open(path, 'w', encoding='utf-8', newline='\n') as fh:
        fh.write(text)


if __name__ == '__main__':
    sys.exit(main())
