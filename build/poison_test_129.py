"""PASS 129: the decisive test on the four gold rows that lost their poison-control certification.

Pass 126 widened link_closure's candidates to the whole registry, and right afterwards four rows that had been
gold AND verified (1000d620, 100552f0, 10124010, 10200aa0 - four of the six the harness fix recovered) came back
gold with the SAME blocks and clean but verified=False. The suspicion is that admitting extra objects gives the
chunk a second definition of something the poisoned shim also touches, so scribbling the guest global no longer
flips the verdict and the control passes for the wrong reason.

The test is the switch: grade the row with PNX_CANDIDATES=copied (pass-125b behaviour, no registry widening) and
compare `verified` before and after. Nothing else may be running - the prover shares build/lift_pnx.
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


def clear_chunk():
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
    before = dict(store().get(e) or {})
    for off in (False, True):
        clear_chunk()
        env = dict(os.environ, PYTHONIOENCODING='utf-8', JNCHUNK='1')
        if off:
            env['PNX_CANDIDATES'] = 'copied'
        else:
            env.pop('PNX_CANDIDATES', None)
        t0 = time.time()
        p = subprocess.run([sys.executable, os.path.join(ROOT, 'tools', 'judge_native.py'),
                            '--entries', e], cwd=ROOT, env=env, capture_output=True,
                           text=True, timeout=900)
        out = (p.stdout or '') + (p.stderr or '')
        r = store().get(e) or {}
        lc = (re.findall(r'link_closure: \+(\d+) unit', out) or ['0'])[0]
        poison = re.findall(r'poison control: (.*)', out)
        print('  %-10s %-8s tier=%-6s verified=%-5s blocks=%-6s clean=%-4s lc+%-3s %s (%.0fs)'
              % (e, 'OFF(widen)' if off else 'ON', r.get('tier'), r.get('verified'),
                 r.get('blocks'), r.get('clean'), lc,
                 (poison[0][:60] if poison else ''), time.time() - t0))
    print('')
