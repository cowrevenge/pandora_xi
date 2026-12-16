"""Judge ONE row on the counted 32-bit judge and print the harness's unmasked line.

build/judge/proof_x86.json keeps only the last chunk, so asking and reading must happen in one breath. The
store's `detail` masks hex as '#', which is why the proof row's `raw` field exists.
"""
import json
import os
import sys

HERE = os.path.dirname(os.path.abspath(__file__))
ROOT = os.path.dirname(HERE)
sys.path.insert(0, os.path.join(ROOT, 'tools'))
import judge_native as JN                                        # noqa: E402

e = sys.argv[1]
print('judging', e, flush=True)
v = JN.judge_x86([e]) or {}
print('verdict:', json.dumps(v.get(e))[:400])
pf = os.path.join(ROOT, 'build', 'judge', 'proof_x86.json')
if os.path.exists(pf):
    d = json.load(open(pf, encoding='utf-8'))
    r = d.get(e)
    if r:
        print('raw:', (r.get('raw') or '')[:900])
        for k in ('tier', 'why', 'blocks', 'clean', 'afault', 'states', 'cov', 'judge'):
            if k in r:
                print('   %-8s %s' % (k, r[k]))
    else:
        print('not in proof file; keys:', list(d)[:6])
print('log tail:', flush=True)
