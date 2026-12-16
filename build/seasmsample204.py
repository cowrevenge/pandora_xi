"""Sample-first test of the retried ordinary-call seam (pass 204).

Take rows from the two big fault cells, re-render them so their shims carry the seam, then judge them and report
the three numbers that decide it: how many are now gold, how many are booked link_error (pass 201's killer), and
whether the harness still says 'A made 2, B made 0' on a row that used to.

Nothing here trusts the earlier run: the point of sampling is that the station and the judge have both moved on
since pass 201 (passes 202/203 landed, and link_closure now admits the callee's own units).
"""
import json
import os
import subprocess
import sys

HERE = os.path.dirname(os.path.abspath(__file__))
ROOT = os.path.dirname(HERE)
cells = json.load(open(os.path.join(HERE, 'kind200.json'), encoding='utf-8'))
REG = json.load(open(os.path.join(ROOT, 'notes', 'native_registry.json'), encoding='utf-8'))

pick = []
for cell in ('makes_calls|fault', 'pnx_frame|fault'):
    for e in (cells.get(cell) or []):
        if e in REG and len(pick) < 12:
            pick.append(e)
    if len(pick) >= 12:
        break
print('sample (%d): %s' % (len(pick), pick), flush=True)

env = dict(os.environ, TAG='204sample')
r = subprocess.run([sys.executable, os.path.join(HERE, 'reship_184.py')] + pick + ['--write'],
                   cwd=ROOT, env=env, capture_output=True, text=True,
                   encoding='utf-8', errors='replace')
out = (r.stdout or '') + (r.stderr or '')
print('release: %s' % [l for l in out.splitlines() if l.startswith('reshipped')], flush=True)
for l in out.splitlines():
    if 'KEEP OLD' in l or 'refused -' in l:
        print('   ', l[:150])

sys.path.insert(0, os.path.join(ROOT, 'tools'))
import judge_native as JN                                        # noqa: E402
v = JN.judge_x86(pick) or {}
import collections
t = collections.Counter((x or {}).get('tier') for x in v.values())
print('TIERS after the seam:', dict(t), flush=True)
for e in pick:
    x = v.get(e) or {}
    print('  %s %-10s %-22s blocks=%s clean=%s' % (e, x.get('tier'), x.get('why'),
                                                   x.get('blocks'), x.get('clean')))
json.dump({'picked': pick, 'verdicts': {k: v.get(k) for k in pick}},
          open(os.path.join(HERE, 'seasmsample204.json'), 'w'), indent=1)
