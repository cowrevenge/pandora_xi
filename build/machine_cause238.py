# -*- coding: utf-8 -*-
"""Name the cause of each machine-tier machinery verdict (pass 238).

Two different things both look like 'our plumbing':
  - the PROVER has no original for the entry: side A is the vendor lift at
    <COW_VENDOR_WORKING>/src/lifted/cow_<e>.c, and if the recompiler never emitted that file the row
    can never be judged at all. That is a lane to LIST, not a bug to chase.
  - a file the chunk LINKS fails to compile (compile_blocked on a one-row chunk), which is ours.
"""
from __future__ import annotations

import collections
import json
import os
import re
import sys

HERE = os.path.dirname(os.path.abspath(__file__))
ROOT = os.path.dirname(HERE)
sys.path.insert(0, os.path.join(ROOT, 'tools'))
sys.path.insert(0, HERE)

BUCKETS = ('queue_missing', 'compile_blocked', 'C1083', 'no_adapter', 'compile_error',
           'link_error', 'no_row_output', 'build_exception')
VENDOR = os.environ.get('COW_VENDOR_WORKING') or r'D:\Projects\ffxi_disassembly\Cow_kuluu_xi_anything'


def main() -> int:
    reg = json.load(open(os.path.join(ROOT, 'notes', 'native_registry.json'), encoding='utf-8'))
    have = json.load(open(os.path.join(ROOT, 'build', 'judge', 'verdicts_x86.json'), encoding='utf-8'))
    rows = []
    for e, v in have.items():
        r = v.get('reasons')
        r0 = (r[0] if isinstance(r, (list, tuple)) and r else v.get('why')) or ''
        if reg.get(e, {}).get('kind') == 'machine' and (r0 in BUCKETS or 'C1083' in str(r0)):
            rows.append((e, r0))
    rows.sort()
    print('vendor working: %s (%s)' % (VENDOR, 'exists' if os.path.isdir(VENDOR) else 'MISSING'))
    lift_dir = os.path.join(VENDOR, 'src', 'lifted')
    print('vendor src/lifted: %s (%d files)' % (lift_dir, len(os.listdir(lift_dir)) if os.path.isdir(lift_dir) else -1))

    tab = collections.Counter()
    by_no_lift = []
    for e, r0 in rows:
        lifted = os.path.isfile(os.path.join(lift_dir, 'cow_%s.c' % e)) if os.path.isdir(lift_dir) else False
        # the generated adapter may also live in the recompiler's cycle tree
        cycle = os.path.isfile(os.path.join(VENDOR, 'build', 'cycle', 'rise_tree', 'cow_%s.c' % e))
        tab[(r0, 'vendor-lift' if lifted else ('rise-tree' if cycle else 'NO ORIGINAL'))] += 1
        if not lifted and not cycle:
            by_no_lift.append(e)
    for key, n in sorted(tab.items(), key=lambda kv: -kv[1]):
        print('  %4d  %-18s %s' % (n, key[0], key[1]))
    print('\nrows with NO original anywhere (%d): %s' % (len(by_no_lift), ','.join(by_no_lift[:40])))
    json.dump({'no_original': by_no_lift, 'vendor': VENDOR},
              open(os.path.join(HERE, 'machine238_no_original.json'), 'w', encoding='utf-8'), indent=1)
    print('written: build/machine238_no_original.json')
    return 0


if __name__ == '__main__':
    sys.exit(main())
