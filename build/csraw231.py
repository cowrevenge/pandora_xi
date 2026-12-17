"""Pass 231: the unmasked harness line for named rows, in its own scratch so the drain never stops.

Phase 3 step 2 is 'find the FIRST point where side B leaves side A'. The store masks that to a tier and a why, so
the only authority is the harness's own line, which names the register and both values. This runs judge_x86 with a
PRIVATE scratch (PNX_X86_TAG from pass 220) and a private proof/verdict path, so nothing here can book a verdict or
collide with the standing drain - and one row per call, because a chunk over the 32,767-character
COW_LIFT_EXTRA_SRCS cap is booked as link_error rather than judged.

Entries come from CS231_ENTRIES=comma,list (run160 --start forwards no argv).
"""
import importlib.util
import json
import os
import re
import sys

HERE = os.path.dirname(os.path.abspath(__file__))
ROOT = os.path.dirname(HERE)
sys.path.insert(0, os.path.join(ROOT, 'tools'))

ENTRIES = [a.strip() for a in (os.environ.get('CS231_ENTRIES') or '').split(',') if a.strip()]
ENTRIES = [a for a in ENTRIES if re.fullmatch(r'[0-9a-f]{8}', a)]
if not ENTRIES:
    raise SystemExit('CS231_ENTRIES=comma,separated,entries')
TAG = (os.environ.get('CS231_TAG') or 'cs231').strip()
os.environ['PNX_X86_TAG'] = TAG
os.environ['PNX_X86_BUILD'] = os.path.join('build', 'lift_%s_x86' % TAG)
os.environ.setdefault('PNX_REF_STUBS', '0')


def load_judge(tag):
    spec = importlib.util.spec_from_file_location('jg_' + tag, os.path.join(ROOT, 'tools', 'judge_native.py'))
    mod = importlib.util.module_from_spec(spec)
    sys.modules['jg_' + tag] = mod
    spec.loader.exec_module(mod)
    return mod


for e in ENTRIES:
    J = load_judge('t231_' + e)                    # a fresh module per row: one row per judge_x86 call
    J.REF_STUBS = False
    J.VERDICTS = os.path.join(ROOT, 'build', 'judge', 'probe231_%s.json' % e)
    J.PROOF_X86 = os.path.join(ROOT, 'build', 'judge', 'probe231_proof_%s.json' % e)
    try:
        v = J.judge_x86([e])
    except Exception as ex:                                        # noqa: BLE001
        import traceback
        traceback.print_exc()
        print('%s RAISED %r' % (e, ex), flush=True)
        continue
    r = (v or {}).get(e) or {}
    print('%s tier=%-9s why=%-22s blocks=%s clean=%s afault=%s'
          % (e, r.get('tier'), r.get('why'), r.get('blocks'), r.get('clean'), r.get('afault')), flush=True)
    pf = J.PROOF_X86
    proof = json.load(open(pf, encoding='utf-8')) if os.path.isfile(pf) else {}
    p = proof.get(e) or {}
    raw = (p.get('raw') or r.get('raw') or '')
    if not raw:
        print('    (no raw recorded; proof keys=%s)' % list(p.keys())[:12], flush=True)
    for line in str(raw).splitlines():
        s = line.strip()
        if not s:
            continue
        if any(k in s for k in ('mismatch', 'reg=', 'PASS', 'FAIL', 'COWDIFF', 'FAULT', 'fault', 'last=')):
            print('    RAW %s' % s[:300], flush=True)
