"""PASS 126 attributable, cheaply: the OFF arm is the stored verdict; only the ON arm needs running.

All eight rows are in the store as `error / link_error`, and that store entry was written by the code BEFORE this
rule (the store is only ever written by the prover). So re-running them OFF measures the same file twice. Ask the
ON arm only, with a per-row wall bound, and report which rows stopped being an error - that is the claim the arm
has to make. A row that runs long is recorded as `slow` and does not count either way.
"""
import json
import os
import re
import subprocess
import sys
import time
from collections import Counter

ROOT = os.path.dirname(os.path.dirname(os.path.abspath(__file__)))
sys.path.insert(0, os.path.join(ROOT, 'tools'))
import judge_native as JN                                        # noqa: E402

ROWS = sys.argv[1:] or ['10014170', '100149b0', '10014a20', '10014c10',
                        '1002a830', '1002a8b0', '1002c3e0', '1002c400']
PER = int(os.environ.get('PERROW', '420'))
BUILD_DIR = r'D:\Projects\ffxi_disassembly\Cow_kuluu_xi_anything\build\lift_pnx'


def store():
    t = json.load(open(os.path.join(ROOT, 'build', 'judge', 'verdicts.json'), encoding='utf-8'))
    return t.get('rows', t)


before = {e: dict(store().get(e) or {}) for e in ROWS}
print('OFF (stored, written by the pre-rule code):')
for e in ROWS:
    print('   %-10s %-11s %s' % (e, before[e].get('tier'), before[e].get('why')))

def clear_chunk():
    """Force a fresh render/compile/link. The prover keys a chunk by name and reuses the exe; the house
    practice for a single-row experiment is to delete lift_target_pnx*, lift_pnx*.exe/.rsp and obj_pnx* first,
    or the verdict you read is the one the PREVIOUS chunk earned (it did exactly that at 08:43 here)."""
    import glob as _g
    import shutil as _sh
    n = 0
    for pat in ('lift_target_pnx*', 'lift_pnx*.exe', 'lift_pnx*.rsp', 'compile_pnx*.log'):
        for f in _g.glob(os.path.join(BUILD_DIR, pat)):
            try:
                os.remove(f)
                n += 1
            except OSError:
                pass
    for d in _g.glob(os.path.join(BUILD_DIR, 'obj_pnx*')):
        try:
            _sh.rmtree(d, ignore_errors=True)
            n += 1
        except OSError:
            pass
    return n


env = dict(os.environ, PYTHONIOENCODING='utf-8', JNCHUNK='1')
env.pop('PNX_CANDIDATES', None)
tally = Counter()
detail = {}
for e in ROWS:
    t0 = time.time()
    cleared = clear_chunk()
    try:
        p = subprocess.run([sys.executable, os.path.join(ROOT, 'tools', 'judge_native.py'),
                            '--entries', e], cwd=ROOT, env=env, capture_output=True,
                           text=True, timeout=PER)
        out = (p.stdout or '') + (p.stderr or '')
        timed_out = False
    except subprocess.TimeoutExpired:
        out, timed_out = '', True
    r = (store().get(e) or {})
    added = (re.findall(r'link_closure: \+(\d+) unit', out) or ['?'])[0]
    copied = (re.findall(r'copied (\d+) admitted source', out) or ['0'])[0]
    codes = sorted(set(re.findall(r'error (C\d{4})|LNK(\d{4})', out and out or '')))
    flat = sorted({x for tup in re.findall(r'(error C\d{4})|(LNK\d{4})', out) for x in tup if x})
    tier = r.get('tier')
    verdict = 'slow' if timed_out else str(tier)
    tally['%s/%s -> %s' % (before[e].get('tier'), before[e].get('why'), verdict)] += 1
    detail[e] = {'off': '%s/%s' % (before[e].get('tier'), before[e].get('why')), 'on': verdict,
                 'why': r.get('why'), 'lc_added': added, 'tree_copied': copied,
                 'codes': flat[:6], 'secs': round(time.time() - t0, 1)}
    print('   %-10s lc+%-3s tree+%-3s clr=%-3d %-18s %-9s %s (%.0fs)'
          % (e, added, copied, cleared, detail[e]['off'], verdict, ' '.join(flat[:4]),
             detail[e]['secs']))

print('\ntransitions:')
for k, c in tally.most_common():
    print('   %-46s %d' % (k, c))
json.dump(detail, open(os.path.join(ROOT, 'build', 'attributable_126.json'), 'w'), indent=1, sort_keys=True)
moved = [e for e, d in detail.items() if d['on'] not in ('error', 'slow', 'None')]
print('\nrows the rule turned into a verdict: %d %s' % (len(moved), moved))
print('CONTROL ATTRIBUTABLE %s' % ('PASS' if moved else 'FAIL'))
