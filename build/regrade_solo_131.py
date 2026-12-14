"""PASS 131: restore certification by grading the affected rows ONE PER CHUNK, and prove the cause.

poison_control() poisons every shim in the chunk and re-runs once. With 16 rows in a chunk that answers the wrong
question for any row whose verdict does not depend on its neighbours' shims: nothing changes, the control reports
'still gold after sabotage', and the row loses `verified` - while the row itself is untouched (identical tier,
blocks, clean). Reproduced twice on the same four rows, and only in batch mode.

This grades them with JNCHUNK=1 (one shim per chunk, so the poison can only affect the row under test) and prints
verified before/after. The standing rule it implies: never re-judge a certified gold row inside a multi-row chunk.
"""
import json
import os
import re
import subprocess
import sys
import time

ROOT = os.path.dirname(os.path.dirname(os.path.abspath(__file__)))
V = os.path.join(ROOT, 'build', 'judge', 'verdicts.json')
BUILD = r'D:\Projects\ffxi_disassembly\Cow_kuluu_xi_anything\build\lift_pnx'
ROWS = sys.argv[1:] or ['1000d620', '100552f0', '10124010', '10200aa0']


def clear():
    import glob as _g
    import shutil as _sh
    for pat in ('lift_target_pnx*', 'lift_pnx*.exe', 'lift_pnx*.rsp', 'compile_pnx*.log'):
        for f in _g.glob(os.path.join(BUILD, pat)):
            try:
                os.remove(f)
            except OSError:
                pass
    for d in _g.glob(os.path.join(BUILD, 'obj_pnx*')):
        _sh.rmtree(d, ignore_errors=True)


def store():
    s = json.load(open(V, encoding='utf-8'))
    return s.get('rows', s)


for e in ROWS:
    b = dict(store().get(e) or {})
    clear()
    env = dict(os.environ, PYTHONIOENCODING='utf-8', JNCHUNK='1')
    env.pop('PNX_CANDIDATES', None)
    t0 = time.time()
    p = subprocess.run([sys.executable, os.path.join(ROOT, 'tools', 'judge_native.py'),
                        '--entries', e], cwd=ROOT, env=env, capture_output=True, text=True,
                       timeout=900)
    out = (p.stdout or '') + (p.stderr or '')
    a = dict(store().get(e) or {})
    pc = re.findall(r'poison control: (.*)', out)
    print('  %-10s %-9s %s/%s  ->  %s/%s   blocks %s clean %s  %s (%.0fs)'
          % (e, 'chunk=1', b.get('tier'), 'verified=%s' % b.get('verified'),
             a.get('tier'), 'verified=%s' % a.get('verified'),
             a.get('blocks'), a.get('clean'), (pc[0][:52] if pc else ''), time.time() - t0))

t = store()
n = sum(1 for r in t.values() if isinstance(r, dict) and r.get('tier') == 'gold' and r.get('verified'))
print('\ncertified gold in store now: %d' % n)
