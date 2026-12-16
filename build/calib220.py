"""PASS 220: does a stored gold row still reproduce when the drain itself would judge it?

WHY THIS EXISTS. build/smoke220.py re-judged the stored-gold row 10002c00 in its own isolated scratch and got
`fail / memory / blocks=13/13 / clean=139`, while the store says `gold / 13/13 / clean=100`. Two explanations
are on the table and they mean very different things:
  (a) my ISOLATION differs from the drain (its own TREE, its own JUDGE_SRC, its own prover scratch) - a probe bug;
  (b) the store is STALE: the 32-bit store's `src` field is the constant label 'native-x86', not a hash, so a
      row booked before pass 207 re-rendered 1,627 units (the narrow-global-width rule) or before pass 219
      changed the judge's inputs is still counted gold although the bytes no longer agree. The goal already
      assigns that work ('then any unit whose bytes changed').
This script decides it by running the DRAIN'S OWN configuration - shared build/judge_tree and build/judge_src,
no PNX_X86_TAG override, one row per call, PNX_X86_BOOK left unset so the counted store is not touched - over
several stored-gold rows, and printing tier/blocks/clean against the store. Run it with the drain stopped.
"""
import importlib.util
import json
import os
import sys
import time

ROOT = os.path.dirname(os.path.dirname(os.path.abspath(__file__)))
os.chdir(ROOT)
sys.path.insert(0, os.path.join(ROOT, 'tools'))

for k in ('PNX_X86_TAG', 'PNX_X86_BUILD'):
    os.environ.pop(k, None)
os.environ.pop('PNX_X86_BOOK', None)

spec = importlib.util.spec_from_file_location('jn_cal220', os.path.join(ROOT, 'tools', 'judge_native.py'))
J = importlib.util.module_from_spec(spec)
sys.modules['jn_cal220'] = J
spec.loader.exec_module(J)
J.VERDICTS = os.path.join(ROOT, 'build', 'judge', 'verdicts_calib220.json')

STORE = os.path.join(ROOT, 'build', 'judge', 'verdicts_x86.json')
st = json.load(open(STORE, encoding='utf-8'))
rows = json.load(open(os.path.join(ROOT, 'build', 'composition220.json'), encoding='utf-8'))['rows']
entries = sys.argv[1:] or list(rows)[:6]

ARM = (os.environ.get('XARM', 'stub') == 'stub')
J.REF_STUBS = ARM
print('arm=%s REF_STUBS=%s  shared TREE=%s JUDGE_SRC=%s (the drain s own)'
      % (ARM, J.REF_STUBS, os.path.basename(J.TREE), os.path.basename(J.JUDGE_SRC)), flush=True)
out = {}
for e in entries:
    s = st.get(e) or {}
    t0 = time.time()
    try:
        r = J.judge_x86([e]) or {}
    except Exception as exc:
        print('  %-10s RAISED %r' % (e, exc), flush=True)
        continue
    rec = r.get(e) or {}
    out[e] = rec
    same = (rec.get('tier') == s.get('tier') and rec.get('blocks') == s.get('blocks')
            and rec.get('clean') == s.get('clean'))
    print('  %-10s store=%-6s %-8s clean=%-4s | now=%-6s %-8s clean=%-4s %5.0fs  %s'
          % (e, s.get('tier'), s.get('why'), s.get('clean'), rec.get('tier'), rec.get('why'),
             rec.get('clean'), time.time() - t0, 'SAME' if same else 'DIFFERS'), flush=True)
json.dump(out, open(os.path.join(ROOT, 'build', 'calib220_results.json'), 'w', encoding='utf-8'), indent=1)
diff = [e for e in out if (out[e].get('tier') != (st.get(e) or {}).get('tier')
                           or out[e].get('clean') != (st.get(e) or {}).get('clean'))]
print('rows whose verdict did not reproduce: %d of %d  %s' % (len(diff), len(out), diff), flush=True)
print('DONE', flush=True)
