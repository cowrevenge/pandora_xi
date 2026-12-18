# -*- coding: utf-8 -*-
"""Pass 240: the three rows that keep the seam stub switched off.

Pass 222 measured that letting a stub answer a harness SEAM call (PNX_STUB_SEAM222) cost three gold
rows - 10043e40 and 1005e300 (both 'callee-saved register') and 1011d970 ('fault') - so the switch has
been off ever since, and with it the seam half of the reference-stub lane stays unexercised. The reopen
condition written at the time was: find which callee-saved register the STUB path leaves unrestored, fix
the GENERATOR rule (tools/judge_stubs.py), never hand-edit a unit, then flip it.

This asks the harness for the unmasked line on each row in BOTH arms, in a private scratch, so the
comparison is against the same build and the counted store is untouched.

  python build\seam3_240.py
"""
from __future__ import annotations

import json
import os
import sys

HERE = os.path.dirname(os.path.abspath(__file__))
ROOT = os.path.dirname(HERE)
sys.path.insert(0, os.path.join(ROOT, 'tools'))
sys.path.insert(0, HERE)

ROWS = ['10043e40', '1005e300', '1011d970']


def fresh(tag, suffix):
    # the prover scratch in the vendor tree is keyed by PNX_X86_TAG/PNX_X86_BUILD; without a private one
    # this probe shares build/lift_pnx32_x86 with the 12 drain workers and every row comes back
    # link_error from FILE LOCKS (measured: 'x86 verdicts: {error: 3}' with LNK1104 in the log).
    os.environ['PNX_X86_TAG'] = suffix
    os.environ['PNX_X86_BUILD'] = 'build/lift_%s' % suffix
    import importlib.util
    spec = importlib.util.spec_from_file_location('jn%s_%s' % (tag, suffix),
                                                  os.path.join(ROOT, 'tools', 'judge_native.py'))
    J = importlib.util.module_from_spec(spec)
    sys.modules[spec.name] = J
    spec.loader.exec_module(J)
    P = os.path.join(ROOT, 'build')
    J.TREE = os.path.join(P, 'judge_tree_%s' % suffix)
    J.JUDGE_SRC = os.path.join(P, 'judge_src_%s' % suffix)
    J.PROOF = os.path.join(P, 'judge', 'proof_x86_%s.json' % suffix)
    J.VERDICTS = os.path.join(P, 'judge', 'verdicts_x86_%s.json' % suffix)
    for d in (J.TREE, J.JUDGE_SRC, os.path.dirname(J.VERDICTS)):
        os.makedirs(d, exist_ok=True)
    # assemble() SKIPS a native row whose shim is not in JUDGE_SRC (it only synthesises machine rows),
    # so a private scratch must be seeded from the shared dir or '0 entries' is a property of my probe,
    # not of the row. Same rule the drain's workers follow when they copy build/judge_src.
    shared = os.path.join(P, 'judge_src')
    if os.path.isdir(shared):
        import shutil
        for f in os.listdir(shared):
            dst = os.path.join(J.JUDGE_SRC, f)
            if not os.path.isfile(dst):
                try:
                    shutil.copyfile(os.path.join(shared, f), dst)
                except OSError:
                    pass
    return J


def main() -> int:
    have = json.load(open(os.path.join(ROOT, 'build', 'judge', 'verdicts_x86.json'), encoding='utf-8'))
    reg = json.load(open(os.path.join(ROOT, 'notes', 'native_registry.json'), encoding='utf-8'))
    for e in ROWS:
        v = have.get(e) or {}
        rec = reg.get(e) or {}
        print('=== %s stored tier=%s why=%s blocks=%s clean=%s verified=%s tail_seam=%s kind=%s'
              % (e, v.get('tier'), v.get('why'), v.get('blocks'), v.get('clean'), v.get('verified'),
                 rec.get('tail_seam'), rec.get('kind')), flush=True)
    for arm in ('off', 'on'):
        os.environ['PNX_STUB_SEAM222'] = '1' if arm == 'on' else '0'
        J = fresh('seam240', 'seam240_%s' % arm)
        for e in ROWS:
            try:
                r = (J.judge_x86([e]) or {}).get(e) or {}
            except Exception as exc:                              # noqa: BLE001
                print('  [%s] %s raised %r' % (arm, e, exc), flush=True)
                continue
            reasons = r.get('reasons')
            r0 = (reasons[0] if isinstance(reasons, (list, tuple)) and reasons else r.get('why')) or ''
            print('  [%s] %s tier=%-8s why=%-22s blocks=%s clean=%s afault=%s samecrash=%s judge=%s'
                  % (arm, e, r.get('tier'), r0, r.get('blocks'), r.get('clean'), r.get('afault'),
                     r.get('samecrash'), r.get('judge')), flush=True)
            raw = r.get('raw')
            if raw:
                print('       raw: %s' % str(raw)[:400], flush=True)
        # the harness line for the LAST chunk only lives in the proof file
        try:
            pf = json.load(open(J.PROOF, encoding='utf-8'))
            for e in ROWS:
                row = pf.get(e) or {}
                if row.get('raw'):
                    print('  [%s] %s proof raw: %s' % (arm, e, str(row.get('raw'))[:500]), flush=True)
        except Exception:                                         # noqa: BLE001
            pass
    os.environ.pop('PNX_STUB_SEAM222', None)
    return 0


if __name__ == '__main__':
    sys.exit(main())
