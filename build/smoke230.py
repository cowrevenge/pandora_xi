r"""Smoke-test worker mode of the queue before launching six of them (pass 230).

Proves three things, all of which have to be true or the parallel drain is a way to lose gold:
 1 the worker writes ONLY its private store (the counted store's sha1 must not move);
 2 the worker's judge instance points at private judge_src / judge_tree / proof paths;
 3 a real verdict comes back (not a machinery answer caused by a cold scratch).
It asks three rows that the pass-229 release rewrote, so their stored verdicts are stale by construction.
"""
import hashlib
import json
import os
import subprocess
import sys
import time

HERE = os.path.dirname(os.path.abspath(__file__))
ROOT = os.path.dirname(HERE)
COUNTED = os.path.join(ROOT, 'build', 'judge', 'verdicts_x86.json')
W = 'smoke'


def sha(p):
    return hashlib.sha1(open(p, 'rb').read()).hexdigest()[:12] if os.path.isfile(p) else 'missing'


rows = json.load(open(os.path.join(HERE, 'pool229.json'), encoding='utf-8'))
store = json.load(open(COUNTED, encoding='utf-8'))
ask = [e for e in rows if e in store][:3]
if len(ask) < 3:
    ask = rows[:3]
pf = os.path.join(HERE, 'drain230', 'pool_smoke.json')
os.makedirs(os.path.dirname(pf), exist_ok=True)
json.dump(ask, open(pf, 'w', encoding='utf-8'), indent=0)
print('asking', ask)
before = sha(COUNTED)
wdir = os.path.join(ROOT, 'build', 'drain230', 'w%s' % W)
if os.path.isdir(wdir):
    import shutil
    shutil.rmtree(wdir, ignore_errors=True)
env = dict(os.environ)
env.update({'XWORKER': W, 'XPOOL': pf, 'XBUDGET': '900', 'XCHUNK': '1', 'XREFRESH': '1',
            'PNX_X86_TAG': 'smoke230', 'PNX_X86_BUILD': 'build/lift_smoke230'})
t0 = time.time()
log = open(os.path.join(HERE, 'drain230', 'smoke.log'), 'w', encoding='utf-8')
p = subprocess.Popen([sys.executable, os.path.join(HERE, 'queue32.py')], cwd=ROOT, env=env,
                     stdout=log, stderr=subprocess.STDOUT, creationflags=0x08000000)
p.wait()
log.close()
print('exit %s in %.0fs' % (p.returncode, time.time() - t0))
after = sha(COUNTED)
print('counted store sha1 before %s after %s  -> %s' % (before, after, 'UNTOUCHED' if before == after else 'MOVED!'))
priv = os.path.join(wdir, 'verdicts_x86.json')
print('private store:', priv, os.path.isfile(priv))
if os.path.isfile(priv):
    d = json.load(open(priv, encoding='utf-8'))
    for (k, v) in d.items():
        print('   ', k, (v or {}).get('tier'), (v or {}).get('why'), 'blocks', (v or {}).get('blocks'),
              'clean', (v or {}).get('clean'), 'fp', bool((v or {}).get('fp')),
              'verified', (v or {}).get('verified'))
print('private dirs present:',
      {x: os.path.isdir(os.path.join(wdir, x)) for x in ('judge_src', 'judge_tree')},
      'proof', os.path.isfile(os.path.join(wdir, 'proof_x86.json')))
print('--- log tail ---')
print(open(os.path.join(HERE, 'drain230', 'smoke.log'), encoding='utf-8').read()[-1500:])
