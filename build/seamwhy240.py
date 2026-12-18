# -*- coding: utf-8 -*-
"""Ask the harness why the seam arm does not reach a verdict (pass 240).

For row 10043e40 with PNX_STUB_SEAM222=1 the callee 10043f00 IS stubbed (LAST_STUBBED) and its body is
withheld, which is what a stub is for; the stub's helper cow_thiscall_cdecl is a static inline in
layout/cow_call.h, so the helper is available. Yet the row books 'no adapter'. Only the prover's own
compile/link log names the missing thing, so run the arm in a PRIVATE scratch and print the log lines.
"""
from __future__ import annotations

import glob
import json
import os
import sys

HERE = os.path.dirname(os.path.abspath(__file__))
ROOT = os.path.dirname(HERE)
sys.path.insert(0, os.path.join(ROOT, 'tools'))
sys.path.insert(0, HERE)

ROW = sys.argv[1] if len(sys.argv) > 1 else '10043e40'
ARM = sys.argv[2] if len(sys.argv) > 2 else '1'


def main() -> int:
    os.environ['PNX_STUB_SEAM222'] = ARM
    os.environ['PNX_X86_TAG'] = 'pnx32240w' + ARM
    os.environ['PNX_X86_BUILD'] = 'build/lift_pnx32_240w' + ARM
    import importlib.util
    spec = importlib.util.spec_from_file_location('jn240w%s' % ARM,
                                                  os.path.join(ROOT, 'tools', 'judge_native.py'))
    J = importlib.util.module_from_spec(spec)
    sys.modules[spec.name] = J
    spec.loader.exec_module(J)
    P = os.path.join(ROOT, 'build')
    J.TREE = os.path.join(P, 'judge_tree_240w' + ARM)
    J.JUDGE_SRC = os.path.join(P, 'judge_src_240w' + ARM)
    J.PROOF = os.path.join(P, 'judge', 'proof_x86_240w%s.json' % ARM)
    J.VERDICTS = os.path.join(P, 'judge', 'verdicts_x86_240w%s.json' % ARM)
    for d in (J.TREE, J.JUDGE_SRC, os.path.dirname(J.VERDICTS)):
        os.makedirs(d, exist_ok=True)
    shared = os.path.join(P, 'judge_src')
    import shutil
    for f in os.listdir(shared):
        dst = os.path.join(J.JUDGE_SRC, f)
        if not os.path.isfile(dst):
            try:
                shutil.copyfile(os.path.join(shared, f), dst)
            except OSError:
                pass
    r = (J.judge_x86([ROW]) or {}).get(ROW) or {}
    print('arm %s row %s -> tier=%s why=%s reasons=%s blocks=%s clean=%s'
          % (ARM, ROW, r.get('tier'), r.get('why'), r.get('reasons'), r.get('blocks'), r.get('clean')),
          flush=True)
    bd = os.path.join(J.VENDOR_WORKING, 'build', 'lift_pnx32_240w' + ARM)
    logs = sorted(glob.glob(os.path.join(bd, '*.log')), key=os.path.getmtime)
    print('prover scratch: %s (%d logs)' % (bd, len(logs)))
    for lg in logs[-3:]:
        txt = open(lg, encoding='utf-8', errors='replace').read()
        bad = [ln.strip() for ln in txt.splitlines()
               if any(k in ln for k in ('error', 'unresolved', 'not named', 'LNK', 'C1083', 'fatal'))]
        print('--- %s (%d lines, %d interesting)' % (os.path.basename(lg), len(txt.splitlines()), len(bad)))
        for b in bad[:14]:
            print('   ', b[:220])
    return 0


if __name__ == '__main__':
    sys.exit(main())
