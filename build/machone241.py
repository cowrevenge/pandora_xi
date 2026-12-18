# -*- coding: utf-8 -*-
"""Pass 241: the FIRST point where side B leaves side A, for one machine row.

Phase 3 says take the biggest group's SMALLEST unit. The biggest machine cell is 'fault' (64 rows) and
the smallest unit in it is 1011df80 (1,494 B, blocks=10/10, clean=40) - full coverage, so this is not a
reachability problem: the unit goes everywhere and disagrees somewhere.

Print the harness's own unmasked line (the store masks numbers as 0/-#), and the prover's per-side run
log, because 'fault' has exactly two sources in the harness and only the log says which one fired.

  python build\machone241.py [entry]
"""
from __future__ import annotations

import glob
import json
import os
import re
import sys

HERE = os.path.dirname(os.path.abspath(__file__))
ROOT = os.path.dirname(HERE)
sys.path.insert(0, os.path.join(ROOT, 'tools'))
sys.path.insert(0, HERE)

ENTRY = sys.argv[1] if len(sys.argv) > 1 else '1011df80'


def main() -> int:
    reg = json.load(open(os.path.join(ROOT, 'notes', 'native_registry.json'), encoding='utf-8'))
    rec = reg.get(ENTRY) or {}
    print('row %s kind=%s name=%s adapter=%s ret=%s'
          % (ENTRY, rec.get('kind'), rec.get('name'), rec.get('adapter'), rec.get('ret')))
    f = os.path.join(ROOT, rec.get('file') or '')
    if os.path.isfile(f):
        txt = open(f, encoding='utf-8', errors='replace').read()
        print('--- unit (%d bytes) ---' % len(txt))
        print(txt[:2400])

    os.environ['PNX_X86_TAG'] = 'pnx32241o'
    os.environ['PNX_X86_BUILD'] = 'build/lift_pnx32_241o'
    import importlib.util
    spec = importlib.util.spec_from_file_location('jn241o', os.path.join(ROOT, 'tools', 'judge_native.py'))
    J = importlib.util.module_from_spec(spec)
    sys.modules[spec.name] = J
    spec.loader.exec_module(J)
    P = os.path.join(ROOT, 'build')
    J.TREE = os.path.join(P, 'judge_tree_241o')
    J.JUDGE_SRC = os.path.join(P, 'judge_src_241o')
    J.PROOF = os.path.join(P, 'judge', 'proof_x86_241o.json')
    J.VERDICTS = os.path.join(P, 'judge', 'verdicts_x86_241o.json')
    for d in (J.TREE, J.JUDGE_SRC, os.path.dirname(J.VERDICTS)):
        os.makedirs(d, exist_ok=True)
    shared = os.path.join(P, 'judge_src')
    import shutil
    for fn in os.listdir(shared):
        dst = os.path.join(J.JUDGE_SRC, fn)
        if not os.path.isfile(dst):
            try:
                shutil.copyfile(os.path.join(shared, fn), dst)
            except OSError:
                pass
    r = (J.judge_x86([ENTRY]) or {}).get(ENTRY) or {}
    print('\n--- verdict ---')
    for k in ('tier', 'why', 'reasons', 'blocks', 'clean', 'states', 'afault', 'samecrash', 'judge', 'raw'):
        if k in r:
            print('  %-10s %s' % (k, str(r.get(k))[:500]))
    try:
        pf = json.load(open(J.PROOF, encoding='utf-8'))
        row = pf.get(ENTRY) or {}
        for k in ('raw', 'why', 'first', 'detail'):
            if row.get(k):
                print('  proof.%-8s %s' % (k, str(row.get(k))[:600]))
    except Exception as exc:                                      # noqa: BLE001
        print('  (proof unreadable: %r)' % exc)
    bd = os.path.join(J.VENDOR_WORKING, 'build', 'lift_pnx32_241o')
    for lg in sorted(glob.glob(os.path.join(bd, '*.log')), key=os.path.getmtime)[-2:]:
        txt = open(lg, encoding='utf-8', errors='replace').read()
        keep = [ln.strip() for ln in txt.splitlines()
                if re.search(r'COWDIFF|FAIL|PASS|mismatch|fault|state|error', ln)]
        print('\n--- %s (%d lines, %d kept) ---' % (os.path.basename(lg), len(txt.splitlines()), len(keep)))
        for ln in keep[:24]:
            print('   ', ln[:220])
    return 0


if __name__ == '__main__':
    sys.exit(main())
