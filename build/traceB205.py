"""Where does side B actually go wrong? Ask the harness to trace the blamed state.

The judge links one chunk exe per run in the vendor tree and the harness writes its diagnostics to
build/lift_pnx32_x86/run_pnx32c000*.log. Setting COWDIFF_TRACE_STATE makes it print `trace: <addr>: <disasm>`
and the per-state verdict line, which is the only way to see the LAST site side B executed before it faults at
address 0 - the store's `detail` masks hex and the raw line gives only the outcome.

Standing lesson honoured: trace only on the TABLE path (that is what lift_proof/the judge runs), never the
single-entry path, which reports no traces at all and a PASS that is not a verdict. The previous run's log is
deleted first so what we read is this row's.
"""
import glob
import json
import os
import subprocess
import sys

HERE = os.path.dirname(os.path.abspath(__file__))
ROOT = os.path.dirname(HERE)
VENDOR = r'D:\Projects\ffxi_disassembly\Cow_kuluu_xi_anything'
BD = os.path.join(VENDOR, 'build', 'lift_pnx32_x86')

e = sys.argv[1]
state = sys.argv[2] if len(sys.argv) > 2 else '0'

for p in glob.glob(os.path.join(BD, 'run_pnx32*.log')):
    try:
        os.remove(p)
    except OSError:
        pass

os.environ['COWDIFF_TRACE_STATE'] = state
os.environ['COWDIFF_PINS'] = '1'
sys.path.insert(0, os.path.join(ROOT, 'tools'))
import judge_native as JN                                        # noqa: E402

v = JN.judge_x86([e]) or {}
print('verdict:', json.dumps(v.get(e))[:300], flush=True)

logs = sorted(glob.glob(os.path.join(BD, 'run_pnx32*.log')), key=os.path.getsize, reverse=True)
if not logs:
    print('no run log written; files:', sorted(os.listdir(BD))[:12])
    sys.exit(0)
for lp in logs[:1]:
    print('=== %s (%d bytes) ===' % (os.path.basename(lp), os.path.getsize(lp)), flush=True)
    txt = open(lp, encoding='utf-8', errors='replace').read().splitlines()
    keep = [l for l in txt if ('trace:' in l or 'PINSTATE' in l or 'COWDIFF CALLS' in l
                               or 'fault' in l.lower() or 'TRACESTATE' in l)]
    print('kept %d of %d lines' % (len(keep), len(txt)))
    for l in keep[-60:]:
        print('   ', l[:200])
