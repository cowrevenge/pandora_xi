# -*- coding: utf-8 -*-
"""Make every registry row have its pair on disk, or prove it never had one.

build/unremove242.py joined the registry's BARE header name onto src/native/ and asked git for it; the file
lives under src/native/<Class>/, so half the restores failed with 'pathspec did not match' while the script
still printed 'restored 88 paths'. Ask git instead: `git ls-tree -r HEAD --name-only src/native` answers where
HEAD kept `_<entry>.c` and `_<entry>.h`, and that path is what `git checkout` takes.

Reports per entry: on disk now (c,h), restored, or absent-from-HEAD (which means the row was never installed
with a pair and the compiler's complaint belongs to another lane).
"""
from __future__ import annotations

import json
import os
import re
import subprocess
import sys
import collections

HERE = os.path.dirname(os.path.abspath(__file__))
ROOT = os.path.dirname(HERE)
NATIVE = os.path.join(ROOT, 'src', 'native')
REG = os.path.join(ROOT, 'notes', 'native_registry.json')
FAILS = os.path.join(HERE, 'fixloop242.json')


def run(argv):
    return subprocess.run(argv, cwd=ROOT, capture_output=True, text=True,
                          encoding='utf-8', errors='replace')


def main() -> int:
    do = '--write' in sys.argv
    rounds = json.load(open(FAILS, encoding='utf-8')) if os.path.isfile(FAILS) else []
    detail = (rounds[-1].get('detail') if rounds else {}) or {}
    reg = json.load(open(REG, encoding='utf-8'))
    headreg = json.loads(run(['git', 'show', 'HEAD:notes/native_registry.json']).stdout or '{}')
    tree = run(['git', 'ls-tree', '-r', '--name-only', 'HEAD', '--', 'src/native']).stdout.split()
    head_paths = collections.defaultdict(dict)
    for p in tree:
        m = re.search(r'_([0-9a-f]{8})\.(c|h)$', p)
        if m:
            head_paths[m.group(1)][m.group(2)] = p
    disk = collections.defaultdict(dict)
    for dp, _d, fs in os.walk(NATIVE):
        for fn in fs:
            m = re.search(r'_([0-9a-f]{8})\.(c|h)$', fn)
            if m:
                disk[m.group(1)][m.group(2)] = os.path.join(dp, fn)

    want = set()
    for e, msgs in detail.items():
        for m in msgs:
            mm = re.search(r"call to undeclared function '(\w+)'", m)
            if mm:
                for e2, rec in list(reg.items()) + list(headreg.items()):
                    if rec and (rec.get('name') == mm.group(1)
                                or (rec.get('header') or '').startswith(mm.group(1) + '_')):
                        want.add(e2)
            mm = re.search(r"'([\w./+-]+\.h)' file not found", m)
            if mm:
                me = re.search(r'_([0-9a-f]{8})\.h$', mm.group(1))
                if me:
                    want.add(me.group(1))
    want |= {e for e in reg if e not in disk and e in head_paths}
    print('rows to check: %d' % len(want))
    restored = []
    absent = []
    for e in sorted(want):
        have = disk.get(e) or {}
        need = [k for k in ('c', 'h') if k not in have]
        if not need:
            continue
        hp = head_paths.get(e) or {}
        if not hp:
            absent.append(e)
            continue
        for k in need:
            if k not in hp:
                continue
            r = run(['git', 'checkout', 'HEAD', '--', hp[k]]) if do else None
            if (r is None) or r.returncode == 0:
                restored.append((e, hp[k]))
                if r is None:
                    print('   would restore %s' % hp[k])
            else:
                print('   FAILED %s: %s' % (hp[k], (r.stderr or '').strip()[:90]))
        if e in headreg and do:
            reg[e] = headreg[e]
    if do:
        json.dump(reg, open(REG, 'w', encoding='utf-8'), indent=1, sort_keys=True)
    print('%s %d files for %d rows; %d rows have no pair in HEAD at all: %s'
          % ('restored' if do else 'would restore', len(restored), len({e for e, _p in restored}),
             len(absent), absent[:12]))
    return 0


if __name__ == '__main__':
    sys.exit(main())
