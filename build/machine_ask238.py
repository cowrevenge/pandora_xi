# -*- coding: utf-8 -*-
"""Do the machine rows that never reached a verdict judge NOW? (pass 238)

Every machinery bucket is dominated by ONE signature: no usable shim. Those verdicts were booked
before the pass-237 fix that synthesises the machine shim on EVERY run, so they are stale. This
re-judges a sample in a PRIVATE scratch (tag, tree, judge_src, store) and asks the harness itself
what it says now. Nothing here books into the counted store.

  python build\machine_ask238.py [--limit 10]
"""
from __future__ import annotations

import argparse
import collections
import json
import os
import re
import sys

HERE = os.path.dirname(os.path.abspath(__file__))
ROOT = os.path.dirname(HERE)
sys.path.insert(0, os.path.join(ROOT, 'tools'))
sys.path.insert(0, HERE)

MACHINE_DIRS = ('src', 'native', 'machine')
BUCKETS = ('queue_missing', 'compile_blocked', 'C1083', 'no_adapter', 'compile_error',
           'link_error', 'no_row_output', 'build_exception')


def main() -> int:
    ap = argparse.ArgumentParser()
    ap.add_argument('--limit', type=int, default=10)
    a = ap.parse_args()

    reg = json.load(open(os.path.join(ROOT, 'notes', 'native_registry.json'), encoding='utf-8'))
    have = json.load(open(os.path.join(ROOT, 'build', 'judge', 'verdicts_x86.json'), encoding='utf-8'))
    want = []
    for e, v in have.items():
        r = v.get('reasons')
        r0 = (r[0] if isinstance(r, (list, tuple)) and r else v.get('why')) or ''
        if reg.get(e, {}).get('kind') == 'machine' and (r0 in BUCKETS or 'C1083' in str(r0)):
            want.append((e, r0))
    want.sort(key=lambda kv: (kv[1], kv[0]))
    sample = [e for e, _ in want[:a.limit]]
    print('re-asking %d rows in a private scratch: %s' % (len(sample), ','.join(sample)))

    os.environ['PNX_X86_TAG'] = 'pnx32238a'
    os.environ['PNX_X86_BUILD'] = 'build/lift_pnx32_238a'
    import judge_native as JN
    P = os.path.join(ROOT, 'build')
    JN.TREE = os.path.join(P, 'judge_tree_238a')
    JN.JUDGE_SRC = os.path.join(P, 'judge_src_238a')
    JN.PROOF = os.path.join(P, 'judge', 'proof_x86_238a.json')
    JN.VERDICTS = os.path.join(P, 'judge', 'verdicts_x86_238a.json')
    for d in (JN.TREE, JN.JUDGE_SRC, os.path.dirname(JN.VERDICTS)):
        os.makedirs(d, exist_ok=True)

    tiers = collections.Counter()
    for e in sample:
        rec = reg.get(e) or {}
        shim = JN.machine_shim_237(e)
        if not shim:
            print('  %s NO SYNTHESISED SHIM (registry adapter=%r)' % (e, rec.get('adapter')))
            tiers['no_shim'] += 1
            continue
        inc = re.findall(r'#\s*include\s+"([^"]+)"', shim)
        r = JN.judge_x86([e]) or {}
        v = r.get(e) or {}
        why = v.get('why')
        reasons = v.get('reasons')
        r0 = (reasons[0] if isinstance(reasons, (list, tuple)) and reasons else why) or ''
        tiers['%s/%s' % (v.get('tier'), r0)] += 1
        print('  %s -> tier=%-9s why=%-22s blocks=%s clean=%s  shim_includes=%s'
              % (e, v.get('tier'), why, v.get('blocks'), v.get('clean'), inc))
    print('\nresult: %s' % dict(tiers))
    real = sum(n for k, n in tiers.items() if not k.startswith(('error', 'nocompile')) and 'no_shim' not in k)
    print('rows that now reach a REAL verdict: %d of %d' % (real, len(sample)))
    return 0


if __name__ == '__main__':
    sys.exit(main())
