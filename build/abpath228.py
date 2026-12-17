r"""Pass 228: does the drain's re-ask path agree with the judge's own probe path?

The store says `10027680` is `fail / st0` and `1002c950` is `error / no_row_output`, with no `ts` (booked before the
fingerprint era). Judged now, one row per call, in the warm tree, build/j188.py returns GOLD for both. If the drain
- which is the thing that produces the goal's number - books them differently, the difference is a bug in the drain
path, and it is suppressing verdicts across all 2,300 judged rows.

Method: take a sample of the machinery buckets, ask the PROBE (no booking, one row per chunk) what the judge says,
then ask the DRAIN (booking, one row per chunk) with the same rows, and compare tier and why row by row. A mismatch
is the finding; agreement means the buckets really are live and pass 227's conclusion stands.
"""
import json
import os
import subprocess
import sys

HERE = os.path.dirname(os.path.abspath(__file__))
ROOT = os.path.dirname(HERE)
sys.path.insert(0, HERE)

mach = json.load(open(os.path.join(HERE, 'machinery227.json'), encoding='utf-8'))
rows = sorted({e for v in mach.values() for e in v})
LIMIT = int(os.environ.get('LIMIT', '16'))
sample = rows[:LIMIT]
json.dump(sample, open(os.path.join(HERE, 'pool228.json'), 'w'))
print('sample of %d machinery rows: %s' % (len(sample), sample), flush=True)

st_path = os.path.join(ROOT, 'build', 'judge', 'verdicts_x86.json')
store_before = json.load(open(st_path, encoding='utf-8'))


def load_store():
    import time
    for _i in range(6):
        try:
            return json.load(open(st_path, encoding='utf-8'))
        except Exception:                                           # noqa: BLE001
            time.sleep(3)
    return {}


# --- PROBE: no booking (PNX_X86_BOOK unset), one row per judge_x86 call
env = dict(os.environ, PYTHONIOENCODING='utf-8')
env.pop('PNX_X86_BOOK', None)
env.pop('PNX_X86_TAG', None)
probe = {}
for e in sample:
    r = subprocess.run([sys.executable, os.path.join(HERE, 'j188.py'), e], cwd=ROOT, capture_output=True,
                       text=True, env=env)
    out = r.stdout or ''
    tier = why = None
    for line in out.splitlines():
        if line.startswith('%s tier=' % e):
            parts = dict(p.split('=', 1) for p in line.split()[1:] if '=' in p)
            tier = parts.get('tier')
            why = (parts.get('why') or '').strip()
            break
    probe[e] = (tier, why)
    print('  probe   %-10s %-9s %s' % (e, tier, why), flush=True)

json.dump(probe, open(os.path.join(HERE, 'probe228.json'), 'w'), indent=1)
print('\nwrote build/probe228.json')
print('now run the DRAIN on the same rows:  $env:XPOOL=%s; $env:XREFRESH=%s; python build\\run160.py --start queue32.py'
      % ('pool228.json', '1'), flush=True)
print('then re-run this script with --compare to diff the two paths', flush=True)

if '--compare' in sys.argv:
    st = load_store()
    mism = []
    for e in sample:
        booked = st.get(e) or {}
        bt, bw = booked.get('tier'), (booked.get('why') or '')
        (pt, pw) = probe.get(e) or (None, None)
        same = (bt == pt) and ((bw or '') == (pw or ''))
        print('  %-10s drain=%-9s %-16s | probe=%-9s %-16s %s'
              % (e, bt, bw, pt, pw, '' if same else '  <-- MISMATCH'), flush=True)
        if not same:
            mism.append((e, bt, bw, pt, pw))
    print('\nMISMATCHES: %d of %d rows - the two paths do not agree' % (len(mism), len(sample)))
    for m in mism:
        print('   ', m)
    json.dump(mism, open(os.path.join(HERE, 'mismatch228.json'), 'w'), indent=1)
