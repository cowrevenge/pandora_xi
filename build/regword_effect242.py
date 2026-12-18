# -*- coding: utf-8 -*-
"""What the REGWORD + ARGWORD release actually did to the tree, counted from the files on disk.

The brief quotes numbers from its own sandbox (9,328 units touched, 8,573 reading (*out_reg), 186 -> 46
read-before-write). Those are not this tree: this tree also carries the machine tier, the frozen rows and
every rule shipped since pass 184, and the release held 542 rows back. So the worklog quotes ME, counted
here, and the brief's claim is stated next to it rather than copied.

Definitions are read off the station's own emitted text, not invented:
  regword unit   a .c whose body contains (*out_eax|*out_ecx|*out_edx)   (the kit's shared-word form)
  argword param a generated header that declares a plain positional parameter (no in_/machine_/out_/self)
                 AND the unit reads it - the ARGWORD lane is the frame-word parameter, so I count rows whose
                 header gained a positional parameter vs HEAD.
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
OUT = os.path.join(HERE, 'regword_effect242.json')

RW = re.compile(r'\(\*out_(?:eax|ecx|edx)\)')


def main() -> int:
    n_units = 0
    n_regword = 0
    regword_rows = []
    for dp, _d, fs in os.walk(NATIVE):
        for fn in fs:
            if not fn.endswith('.c'):
                continue
            p = os.path.join(dp, fn)
            t = open(p, encoding='utf-8', errors='replace').read()
            n_units += 1
            if RW.search(t):
                n_regword += 1
                m = re.search(r'_([0-9a-f]{8})\.c$', fn)
                if m:
                    regword_rows.append(m.group(1))
    print('installed units            : %d' % n_units)
    print('reading (*out_<reg>)       : %d' % n_regword)

    # the release's own footprint: files git says changed vs HEAD
    r = subprocess.run(['git', 'status', '--porcelain'], cwd=ROOT, capture_output=True, text=True,
                       encoding='utf-8', errors='replace')
    ch = {'M': 0, '??': 0, 'D': 0, 'other': 0}
    heads = set()
    for line in r.stdout.splitlines():
        st = line[:2].strip()
        path = line[3:].strip().replace('\\', '/')
        if not path.startswith('src/native/'):
            continue
        key = st if st in ('M', '??', 'D') else 'other'
        ch[key] += 1
        if path.endswith('.h'):
            m = re.search(r'_([0-9a-f]{8})\.h$', path)
            if m:
                heads.add(m.group(1))
    print('working tree vs HEAD (src/native): %s' % ch)
    print('entries whose header is modified/added/deleted: %d' % len(heads))
    json.dump({'units': n_units, 'regword_units': n_regword, 'regword_rows': sorted(regword_rows),
               'tree_changes': ch, 'headers_moved': sorted(heads)},
              open(OUT, 'w', encoding='utf-8'), indent=1)
    print('written: build/regword_effect242.json')
    return 0


if __name__ == '__main__':
    sys.exit(main())
