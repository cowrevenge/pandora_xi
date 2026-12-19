# -*- coding: utf-8 -*-
"""Restore a NAMED row to HEAD's pair and HEAD's registry record (the withhold move, per entry).

The last failing unit in the tree is one row: 102f6c31 `D3DX_master_selection` fails
`too few arguments to function call, expected 7, have 4`, and the station refuses to re-render it, so it is
held - which means the only faithful thing to do with it is what build/withhold242.py does for callees: put
HEAD's bytes and HEAD's record back, because HEAD is the state this row was ever proven in (the pass-241 board
built the whole tree with 0 errors). Nothing is hand-edited: `git checkout HEAD --` of the row's own pair.

Proves the restore by parsing the returned header and requiring its parameter count to equal the record's, and
prints the property it restored.
"""
from __future__ import annotations

import json
import os
import re
import subprocess
import sys

HERE = os.path.dirname(os.path.abspath(__file__))
ROOT = os.path.dirname(HERE)
NATIVE = os.path.join(ROOT, 'src', 'native')
REG = os.path.join(ROOT, 'notes', 'native_registry.json')


def run(argv):
    return subprocess.run(argv, cwd=ROOT, capture_output=True, text=True,
                          encoding='utf-8', errors='replace')


def params(t):
    m = re.search(r'^[^\n#/][^\n]*?\b(\w+)\s*\(([^;]*)\)\s*;', t or '', re.M | re.S)
    if not m:
        return None
    return [a.strip() for a in m.group(2).split(',') if a.strip() and a.strip() != 'void']


def main() -> int:
    do = '--write' in sys.argv
    entries = [a for a in sys.argv[1:] if re.fullmatch(r'[0-9a-f]{8}', a)]
    if not entries:
        print('give entries')
        return 1
    reg = json.load(open(REG, encoding='utf-8'))
    headreg = json.loads(run(['git', 'show', 'HEAD:notes/native_registry.json']).stdout or '{}')
    disk = {}
    for dp, _d, fs in os.walk(NATIVE):
        for fn in fs:
            m = re.search(r'_([0-9a-f]{8})\.(c|h)$', fn)
            if m:
                disk.setdefault(m.group(1), {})[m.group(2)] = os.path.join(dp, fn)
    tree = run(['git', 'ls-tree', '-r', '--name-only', 'HEAD', '--', 'src/native']).stdout.split()
    for e in entries:
        hr = headreg.get(e)
        cur = disk.get(e) or {}
        print('%s: installed %s ; HEAD record %s'
              % (e, {k: os.path.relpath(v, ROOT) for k, v in cur.items()},
                 (hr or {}).get('header')))
        if not hr or not hr.get('header'):
            print('   no HEAD record - left alone')
            continue
        stem = re.sub(r'\.h$', '', os.path.basename(hr['header']))
        hits_c = [q for q in tree if q.endswith('/' + stem + '.c')]
        hits_h = [q for q in tree if q.endswith('/' + stem + '.h')]
        if not (hits_c and hits_h):
            print('   HEAD has no pair for %s_%s - left alone' % (stem, e))
            continue
        # remove the current pair first so a renamed row cannot leave two definitions behind
        if do:
            for k, p in cur.items():
                rel = os.path.relpath(p, ROOT).replace('\\', '/')
                if rel not in (hits_c[0], hits_h[0]):
                    try:
                        os.remove(p)
                        print('   removed the release pair %s' % rel)
                    except OSError as exc:
                        print('   remove failed %s: %r' % (rel, exc))
            for rel in (hits_c[0], hits_h[0]):
                r = run(['git', 'checkout', 'HEAD', '--', rel])
                print('   checkout %s rc=%d' % (rel, r.returncode))
            reg[e] = hr
        t = run(['git', 'show', 'HEAD:%s' % hits_h[0]]).stdout
        pr = params(t)
        claim = len(hr.get('arg_types') or [])
        ok = pr is not None and len(pr) == claim
        print('   RESTORED property: header declares %s params, the record claims %d -> %s'
              % (None if pr is None else len(pr), claim, 'PROVEN' if ok else 'DISAGREES'))
    if do:
        json.dump(reg, open(REG, 'w', encoding='utf-8'), indent=1, sort_keys=True)
        print('registry rewritten (%d rows)' % len(reg))
    else:
        print('dry run; pass --write')
    return 0


if __name__ == '__main__':
    sys.exit(main())
