# -*- coding: utf-8 -*-
"""Pass 241: group the machine tier's FAILED rows by first mismatch and pick the smallest unit.

Phase 3 of the goal: group failed units by kind x first mismatch, take the biggest group, take its
SMALLEST unit, and find the FIRST point where side B leaves side A. The kind here is 'machine' (registry
kind=machine, 270 rows installed in pass 237) and that kind has never been analysed for a side-B
divergence - these units are the vendor body ported to a local machine model, so one systematic defect
could move many rows at once.

Smallest first, because that is where a mechanism is legible (and it is the goal's own tie-break).
"""
from __future__ import annotations

import collections
import json
import os
import sys

HERE = os.path.dirname(os.path.abspath(__file__))
ROOT = os.path.dirname(HERE)
sys.path.insert(0, os.path.join(ROOT, 'tools'))
sys.path.insert(0, HERE)


def main() -> int:
    reg = json.load(open(os.path.join(ROOT, 'notes', 'native_registry.json'), encoding='utf-8'))
    have = json.load(open(os.path.join(ROOT, 'build', 'judge', 'verdicts_x86.json'), encoding='utf-8'))
    mach = sorted(e for e, v in reg.items() if (v or {}).get('kind') == 'machine')
    fails = [e for e in mach if (have.get(e) or {}).get('tier') == 'fail']
    print('machine rows %d ; fail %d' % (len(mach), len(fails)))
    cells = collections.Counter()
    rows = []
    for e in fails:
        v = have[e]
        reasons = v.get('reasons')
        r0 = (reasons[0] if isinstance(reasons, (list, tuple)) and reasons else v.get('why')) or '?'
        cells[r0] += 1
        f = os.path.join(ROOT, reg[e].get('file') or '')
        size = os.path.getsize(f) if os.path.isfile(f) else -1
        rows.append((r0, size, e, v.get('blocks'), v.get('clean'), v.get('afault'), v.get('samecrash')))
    print('\ncells (first mismatch):')
    for k, n in cells.most_common():
        print('  %4d  %s' % (n, k))
    rows.sort(key=lambda t: (t[1] if t[1] > 0 else 1 << 40))
    print('\nSMALLEST units overall (any cell):')
    for r0, size, e, b, c, af, sc in rows[:12]:
        print('  %8d B  %s  %-20s blocks=%s clean=%s afault=%s samecrash=%s' % (size, e, r0, b, c, af, sc))
    for want in (cells.most_common(3)):
        k = want[0]
        sub = [r for r in rows if r[0] == k]
        print('\nbiggest cell %r (%d rows) - its five smallest:' % (k, len(sub)))
        for r0, size, e, b, c, af, sc in sub[:5]:
            print('  %8d B  %s  blocks=%s clean=%s afault=%s samecrash=%s' % (size, e, b, c, af, sc))
    json.dump([{'why': r0, 'size': s, 'entry': e, 'blocks': b, 'clean': c}
               for r0, s, e, b, c, _af, _sc in rows],
              open(os.path.join(HERE, 'machfail241.json'), 'w', encoding='utf-8'), indent=1)
    print('\nwritten: build/machfail241.json')
    return 0


if __name__ == '__main__':
    sys.exit(main())
