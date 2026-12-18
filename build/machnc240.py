# -*- coding: utf-8 -*-
"""Is the machine tier's `nocompile` bucket stale, and what does it judge to now? (pass 240)

Machine rows are assembled from artifacts WE generate (the synthesised shim, the published copy,
runtime/pnx_mach_judge.c, the per-entry bridges the generator emits), so 'nocompile' on one of them is
a claim about our plumbing as much as about the unit. `nocompile` is also NOT in NO_ANSWER, so the
re-ask lane never touches it and the queue only revisits it if the fingerprint moved.

Two questions, both cheap:
  1. for each row, is the stored verdict fingerprint still the fingerprint of the bytes on disk?
     (moved  -> the stale pool will ask it; same -> the queue is frozen on this verdict)
  2. re-judge a sample in a PRIVATE scratch and report what the harness says today.
"""
from __future__ import annotations

import argparse
import collections
import json
import os
import sys

HERE = os.path.dirname(os.path.abspath(__file__))
ROOT = os.path.dirname(HERE)
sys.path.insert(0, os.path.join(ROOT, 'tools'))
sys.path.insert(0, HERE)


def main() -> int:
    ap = argparse.ArgumentParser()
    ap.add_argument('--judge', type=int, default=4)
    a = ap.parse_args()
    reg = json.load(open(os.path.join(ROOT, 'notes', 'native_registry.json'), encoding='utf-8'))
    have = json.load(open(os.path.join(ROOT, 'build', 'judge', 'verdicts_x86.json'), encoding='utf-8'))
    mach = sorted(e for e, v in reg.items() if (v or {}).get('kind') == 'machine')
    nc = [e for e in mach if (have.get(e) or {}).get('tier') == 'nocompile']
    print('machine nocompile rows: %d' % len(nc))

    import importlib.util
    spec = importlib.util.spec_from_file_location('jn240', os.path.join(ROOT, 'tools', 'judge_native.py'))
    JN = importlib.util.module_from_spec(spec)
    sys.modules['jn240'] = JN
    spec.loader.exec_module(JN)

    moved = same = nofp = 0
    for e in nc:
        v = have[e] or {}
        try:
            now = JN.verdict_fingerprint_220(e)
        except Exception:                                       # noqa: BLE001
            now = None
        if not v.get('fp'):
            nofp += 1
        elif now == v.get('fp'):
            same += 1
        else:
            moved += 1
    print('fingerprint vs the bytes on disk: moved %d, SAME %d, no stored fp %d' % (moved, same, nofp))
    print('  -> rows the stale pool will ask: %d ; rows FROZEN on a verdict it will never revisit: %d'
          % (moved, same + nofp))

    # what do they actually judge to today?
    sample = nc[:a.judge]
    if not sample:
        return 0
    os.environ['PNX_X86_TAG'] = 'pnx32240a'
    os.environ['PNX_X86_BUILD'] = 'build/lift_pnx32_240a'
    spec2 = importlib.util.spec_from_file_location('jn240j', os.path.join(ROOT, 'tools', 'judge_native.py'))
    J = importlib.util.module_from_spec(spec2)
    sys.modules['jn240j'] = J
    spec2.loader.exec_module(J)
    P = os.path.join(ROOT, 'build')
    J.TREE = os.path.join(P, 'judge_tree_240a')
    J.JUDGE_SRC = os.path.join(P, 'judge_src_240a')
    J.PROOF = os.path.join(P, 'judge', 'proof_x86_240a.json')
    J.VERDICTS = os.path.join(P, 'judge', 'verdicts_x86_240a.json')
    for d in (J.TREE, J.JUDGE_SRC, os.path.dirname(J.VERDICTS)):
        os.makedirs(d, exist_ok=True)
    out = collections.Counter()
    for e in sample:
        v = (have.get(e) or {})
        r = (J.judge_x86([e]) or {}).get(e) or {}
        reasons = r.get('reasons')
        r0 = (reasons[0] if isinstance(reasons, (list, tuple)) and reasons else r.get('why')) or ''
        out['%s -> %s/%s' % (v.get('tier'), r.get('tier'), r0)] += 1
        print('  %s stored %-9s %-16s || today %-9s %-16s blocks=%s clean=%s'
              % (e, v.get('tier'), v.get('why'), r.get('tier'), r0, r.get('blocks'), r.get('clean')),
              flush=True)
    print('\ntransitions: %s' % dict(out))
    return 0


if __name__ == '__main__':
    sys.exit(main())
