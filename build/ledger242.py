# -*- coding: utf-8 -*-
"""Rebuild the WITHHOLD ledger from the tree (fast: one git call, not one per row).

A row is a WITHHOLD if the fixed point asked to render it (it is in build/fixpoint_rendered.txt) and its
installed .c/.h are the HEAD bytes now. 'Asked to render, ended up at HEAD' is what a withhold means.

The first version shelled out to `git diff --quiet` twice per row for 21k rows and was killed at the 295 s
cap having printed nothing. `git status --porcelain` answers the same question for the whole tree in one call:
a path that is NOT listed there is byte-identical to HEAD.

Writes build/withheld242.json - the ledger every tool must read.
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
RENDERED = os.path.join(ROOT, 'build', 'fixpoint_rendered.txt')
OUT = os.path.join(HERE, 'withheld242.json')
PLANS = ('fixred242_plan.json', 'withholdheld242_plan.json')


def main() -> int:
    asked = {x.strip().lower() for x in open(RENDERED, encoding='utf-8') if x.strip()}
    reg = json.load(open(os.path.join(ROOT, 'notes', 'native_registry.json'), encoding='utf-8'))
    headreg = json.loads(subprocess.run(['git', '-C', ROOT, 'show', 'HEAD:notes/native_registry.json'],
                                        capture_output=True, text=True, encoding='utf-8', errors='replace'
                                        ).stdout or '{}')
    r = subprocess.run(['git', '-C', ROOT, 'status', '--porcelain'], capture_output=True, text=True,
                       encoding='utf-8', errors='replace')
    dirty = set()
    for line in r.stdout.splitlines():
        p = line[3:].strip().replace('\\', '/')
        dirty.add(os.path.normcase(p))
    print('rows the fixed point asked to render: %d ; dirty paths in the tree: %d' % (len(asked), len(dirty)))

    disk = {}
    for dp, _d, fs in os.walk(NATIVE):
        for fn in fs:
            m = re.search(r'_([0-9a-f]{8})\.(c|h)$', fn)
            if m:
                disk.setdefault(m.group(1), {})[m.group(2)] = os.path.join(dp, fn)

    withheld = []
    for e in sorted(asked):
        d = disk.get(e)
        if not d or 'c' not in d or 'h' not in d:
            continue
        if any(os.path.normcase(os.path.relpath(d[k], ROOT).replace('\\', '/')) in dirty for k in ('c', 'h')):
            continue
        if reg.get(e) != headreg.get(e):
            continue
        withheld.append(e)
    for f in PLANS:
        p = os.path.join(HERE, f)
        if os.path.isfile(p):
            try:
                dd = json.load(open(p, encoding='utf-8'))
            except Exception:
                dd = {}
            for e in (dd.get('withheld') or []):
                e = str(e).lower()
                if e in disk and e not in withheld:
                    withheld.append(e)
    json.dump({'withheld': sorted(withheld)}, open(OUT, 'w', encoding='utf-8'), indent=1)
    print('WITHHOLD LEDGER: %d rows -> build/withheld242.json' % len(withheld))
    return 0


if __name__ == '__main__':
    sys.exit(main())
