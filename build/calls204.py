"""Ask the harness directly: on the blamed state, how many calls does each side make?

Decides whether pnx_frame x fault is the pass-201 asymmetry (A's call ANSWERED by the stub table, B running the
real body) rather than a per-row state problem. COWDIFF_CALLS=1 makes the harness write its per-call log into
the prover's build dir; the previous run's log is deleted first so what we read is this row's.
"""
import json
import os
import subprocess
import sys

HERE = os.path.dirname(os.path.abspath(__file__))
ROOT = os.path.dirname(HERE)
VENDOR = r'D:\Projects\ffxi_disassembly\Cow_kuluu_xi_anything'
LOG = os.path.join(VENDOR, 'build', 'lift_pnx32_x86', 'run_pnx32c000.log')

e = sys.argv[1]
for p in (LOG, LOG.replace('.log', 'r1.log')):
    if os.path.exists(p):
        os.remove(p)
os.environ['COWDIFF_CALLS'] = '1'
sys.path.insert(0, os.path.join(ROOT, 'tools'))
import judge_native as JN                                        # noqa: E402

v = JN.judge_x86([e]) or {}
print('verdict:', json.dumps(v.get(e))[:300], flush=True)
if os.path.exists(LOG):
    txt = open(LOG, encoding='utf-8', errors='replace').read()
    lines = [l for l in txt.splitlines() if 'COWDIFF CALLS' in l or ' A ' in l or ' B ' in l]
    print('log lines with call info: %d' % len(lines))
    for l in lines[:24]:
        print('   ', l[:190])
else:
    print('no run log at', LOG)
    d = os.path.join(VENDOR, 'build', 'lift_pnx32_x86')
    if os.path.isdir(d):
        print('files there:', sorted(os.listdir(d))[:12])
