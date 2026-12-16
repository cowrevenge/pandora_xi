"""PASS 219: judge ONE row with reference stubs on, in a fresh process, and report the link outcome from the log the
prover actually wrote THIS run (the previous run of this instrument read a stale compile log and drew a conclusion
from it - check the file's mtime before believing anything it says).
"""
import importlib.util
import io
import json
import os
import sys
import time

HERE = os.path.dirname(os.path.abspath(__file__))
ROOT = os.path.dirname(HERE)
sys.path.insert(0, os.path.join(ROOT, 'tools'))
sys.path.insert(0, HERE)

E = sys.argv[1] if len(sys.argv) > 1 else '10018ee0'
BUILD = r'D:\Projects\ffxi_disassembly\Cow_kuluu_xi_anything\build\lift_pnx32_x86'
before = {}
if os.path.isdir(BUILD):
    for f in os.listdir(BUILD):
        if f.startswith('compile_'):
            before[f] = os.path.getmtime(os.path.join(BUILD, f))

spec = importlib.util.spec_from_file_location('jn219b', os.path.join(ROOT, 'tools', 'judge_native.py'))
JN = importlib.util.module_from_spec(spec)
sys.modules['jn219b'] = JN
os.environ['PNX_REF_STUBS'] = '1'
os.environ.pop('PNX_X86_BOOK', None)
spec.loader.exec_module(JN)
JN.REF_STUBS = True
v = JN.judge_x86([E])
print('verdict:', json.dumps(v.get(E))[:300])
print('STUBBED_CALLERS after the run:', sorted(JN.STUBBED_CALLERS))
print('LAST_STUBBED:', sorted(JN.LAST_STUBBED))
time.sleep(1)
new = []
if os.path.isdir(BUILD):
    for f in os.listdir(BUILD):
        if f.startswith('compile_') and os.path.getmtime(os.path.join(BUILD, f)) != before.get(f):
            new.append(f)
print('compile logs written this run:', new)
for f in new[-1:]:
    t = io.open(os.path.join(BUILD, f), encoding='utf-8', errors='replace').read()
    bad = [l for l in t.splitlines() if 'LNK' in l or 'error' in l.lower()]
    print('--- %s (%d error lines)' % (f, len(bad)))
    for l in bad[:8]:
        print('   ', l[:200])
shim = os.path.join(JN.TREE, 'cow_%s.c' % E)
if os.path.isfile(shim):
    t = io.open(shim, encoding='utf-8', errors='replace').read()
    print('compiled shim carries the stub block:', 'REFERENCE STUBS' in t)
