"""Pass 236: test the pass-222 reopen condition on the composition population, one row at a time.

The composition check came back 'gold in both arms' for all 25 rows AND 'stub arm never fired'. build/stubfired236.py
shows why: every one of these rows reaches its callee through the harness SEAM (the shim's pnx_seam path), and
PNX_STUB_SEAM222 is off by default because turning it on in pass 222 cost three gold rows (10043e40, 1005e300,
1011d970). So the two arms are the SAME link, and the check proves 'no gold depends on a stub' but nothing about
stub fidelity.

This is the reopen test: judge the composition rows with the seam stub ENABLED, one row per call, into a private
store, and report whether any gold falls. If none falls on this population, the wall's reopen condition is met for
this family and the switch can be reconsidered; if any falls, the row and its reason go to notes/COMPOSITION.csv
with the rest.
"""
import json
import os
import subprocess
import sys
import time

R = os.path.dirname(os.path.dirname(os.path.abspath(__file__)))
os.chdir(R)
sys.path.insert(0, os.path.join(R, 'tools'))
sys.path.insert(0, os.path.join(R, 'build'))
TAG = '236seam'
plan = json.load(open(os.path.join(R, 'build', 'composition236.json'), encoding='utf-8'))
entries = list(plan['rows'].keys())
LIMIT = int(os.environ.get('LIMIT', '8'))

out = os.path.join(R, 'build', 'judge', 'verdicts_%s.json' % TAG)
log = os.path.join(R, 'build', '%s.log' % TAG)
driver = os.path.join(R, 'build', 'seamarm_%s.py' % TAG)
open(driver, 'w', encoding='utf-8').write('''
import importlib.util, json, os, sys, time
R = r'%s'
sys.path.insert(0, os.path.join(R, 'tools'))
os.environ['PNX_X86_TAG'] = 'pnx32%s'
os.environ['PNX_X86_BUILD'] = os.path.join('build', 'lift_pnx32_%s')
os.environ['PNX_STUB_SEAM222'] = '1'
spec = importlib.util.spec_from_file_location('jn_%s', os.path.join(R, 'tools', 'judge_native.py'))
J = importlib.util.module_from_spec(spec); sys.modules['jn_%s'] = J; spec.loader.exec_module(J)
import shutil
J.TREE = os.path.join(R, 'build', 'judge_tree_%s')
J.JUDGE_SRC = os.path.join(R, 'build', 'judge_src_%s')
if not os.path.isdir(J.JUDGE_SRC) or not os.listdir(J.JUDGE_SRC):
    shutil.copytree(os.path.join(R, 'build', 'judge_src'), J.JUDGE_SRC, dirs_exist_ok=True)
J.REF_STUBS = True
J.VERDICTS = os.path.join(R, 'build', 'judge', 'verdicts_%s.json')
entries = json.load(open(os.path.join(R, 'build', 'seam_entries_%s.json'), encoding='utf-8'))
res = {}
if os.path.exists(J.VERDICTS):
    try: res = json.load(open(J.VERDICTS, encoding='utf-8'))
    except Exception: res = {}
for e in entries:
    if e in res: continue
    t0 = time.time()
    try:
        r = J.judge_x86([e]) or {}
    except Exception as exc:
        r = {e: {'tier': 'probe_exception', 'why': repr(exc)[:100]}}
    res[e] = r.get(e) or {'tier': 'missing'}
    json.dump(res, open(J.VERDICTS, 'w', encoding='utf-8'), indent=1)
    print('  %%s tier=%%s/%%s (%%.0fs)' %% (e, (res[e] or {}).get('tier'), (res[e] or {}).get('blocks'), time.time()-t0), flush=True)
print('DONE')
''' % (R, TAG, TAG, TAG, TAG, TAG, TAG, TAG, TAG))
json.dump(entries[:LIMIT], open(os.path.join(R, 'build', 'seam_entries_%s.json' % TAG), 'w', encoding='utf-8'))
import pstats  # noqa: E402  (unused; keeps import block honest)
if os.path.isfile(log):
    os.remove(log)
fh = open(log, 'wb')
env = dict(os.environ)
p = subprocess.Popen([sys.executable, driver], cwd=R, stdout=fh, stderr=subprocess.STDOUT, env=env,
                     creationflags=0x08000000)
print('seam arm pid %d (LIMIT %d) log %s' % (p.pid, LIMIT, log))
