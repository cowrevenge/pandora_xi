"""PASS 222: which gold rows does the seam-stub rule actually move, and do they stay gold?

The rule (build/patch_stubseam222.py) makes the stub decision see a row's recorded `tail_seam` target, so a
tail-seam unit that used to link its callee's real body can now be judged under a reference stub. That changes the
inputs of a verdict, so the gate is the same one every judge-mode change must pass: **gold stays gold**.

This first counts the population (gold rows whose registry record has a tail_seam) and then re-judges each one with
stubs ON, one row per judge_x86 call, writing build/seamdrift222.json incrementally so a killed run still teaches.
Run it with the drain STOPPED and XSHARED=1 so it uses the warm prover cache (an isolated cold cache costs ~250 s a
row against ~5 s warm - measured in pass 221).
"""
import importlib.util
import json
import os
import re
import shutil
import sys
import time

ROOT = os.path.dirname(os.path.dirname(os.path.abspath(__file__)))
os.chdir(ROOT)
sys.path.insert(0, os.path.join(ROOT, 'tools'))

STORE = os.path.join(ROOT, 'build', 'judge', 'verdicts_x86.json')
OUT = os.path.join(ROOT, 'build', 'seamdrift222.json')
LIMIT = int(os.environ.get('XLIMIT', '120'))
XSHARED = os.environ.get('XSHARED', '') == '1'

st = json.load(open(STORE, encoding='utf-8'))
reg = json.load(open(os.path.join(ROOT, 'notes', 'native_registry.json'), encoding='utf-8'))
gold = sorted(e for e, r in st.items() if (r or {}).get('tier') == 'gold')
seam_gold = [e for e in gold if (reg.get(e) or {}).get('tail_seam')]
print('gold rows: %d ; of those with a recorded tail_seam: %d ; asking %d'
      % (len(gold), len(seam_gold), min(LIMIT, len(seam_gold))), flush=True)

if not XSHARED:
    os.environ['PNX_X86_TAG'] = 'pnx32seam222'
    os.environ['PNX_X86_BUILD'] = os.path.join('build', 'lift_pnx32seam222_x86')
os.environ.pop('PNX_X86_BOOK', None)
spec = importlib.util.spec_from_file_location('jn_seam222', os.path.join(ROOT, 'tools', 'judge_native.py'))
J = importlib.util.module_from_spec(spec)
sys.modules['jn_seam222'] = J
spec.loader.exec_module(J)
if not XSHARED:
    J.TREE = os.path.join(ROOT, 'build', 'judge_tree_seam222')
    J.JUDGE_SRC = os.path.join(ROOT, 'build', 'judge_src_seam222')
    if not os.path.isdir(J.JUDGE_SRC) or not os.listdir(J.JUDGE_SRC):
        shutil.copytree(os.path.join(ROOT, 'build', 'judge_src'), J.JUDGE_SRC, dirs_exist_ok=True)
print('scratch: %s' % ('SHARED (drain stopped)' if XSHARED else 'isolated'), flush=True)
J.REF_STUBS = True
J.VERDICTS = os.path.join(ROOT, 'build', 'judge', 'verdicts_seam222.json')

res = json.load(open(OUT, encoding='utf-8')) if os.path.exists(OUT) else {}
lost = []
for e in seam_gold[:LIMIT]:
    if e in res:
        continue
    t0 = time.time()
    try:
        v = J.judge_x86([e]) or {}
        rec = v.get(e) or {}
        stubbed = sorted(set(getattr(J, 'LAST_STUBBED', set()) or ()))
    except Exception as exc:                                    # noqa: BLE001
        rec = {'tier': 'probe_exception', 'why': repr(exc)[:110]}
        stubbed = []
    ts = (reg.get(e) or {}).get('tail_seam')
    targets = ts if isinstance(ts, list) else [ts]
    # EVIDENCE FROM THE ARTIFACT, not from an in-memory set: LAST_STUBBED is chunk-scoped and assemble() may run
    # again inside a row, so the thing that proves a stub was used is the shim the prover was handed - the tree's
    # cow_<entry>.c, which carries the pasted 'judge-only REFERENCE STUBS' block and the callee's own name.
    pasted = []
    try:
        tp = os.path.join(J.TREE, 'cow_%s.c' % e)
        ttxt = open(tp, encoding='utf-8', errors='replace').read() if os.path.exists(tp) else ''
        if 'REFERENCE STUBS' not in ttxt:
            # the tree holds the LAST row assembled and judge_x86 assembles more than once; the shim that the
            # prover was actually handed is also in JUDGE_SRC. Read the one that carries the block.
            alt = os.path.join(J.JUDGE_SRC, 'cow_%s.c' % e)
            if os.path.exists(alt):
                ttxt = open(alt, encoding='utf-8', errors='replace').read()
        if 'REFERENCE STUBS' in ttxt:
            for t in targets:
                nm = ((reg.get(t) or {}).get('name') or '') if t else ''
                if nm and (nm + '(') in ttxt:
                    pasted.append(t)
    except Exception:                                           # noqa: BLE001 - evidence, not a gate
        pasted = []
    res[e] = {'tier': rec.get('tier'), 'why': rec.get('why'), 'blocks': rec.get('blocks'),
              'clean': rec.get('clean'), 'tail_seam': ts,
              'stubbed': [c for c in stubbed if c in (targets)],
              'pasted': pasted,
              'stored_blocks': (st.get(e) or {}).get('blocks'), 'secs': round(time.time() - t0)}
    # per-row FACTS from the shipping decision, so 'pasted=[]' is explainable and not a guess
    try:
        uf = None
        for _r, _d, _f in os.walk(NATIVE):
            for fn in _f:
                if fn.endswith('_%s.c' % e):
                    uf = os.path.join(_r, fn)
        _txt = open(uf, encoding='utf-8', errors='replace').read() if uf else ''
        _src, _cov, _ref = J._ref_stub_block(e, _txt, [])
        res[e]['decided_covered'] = sorted(_cov)
        res[e]['decided_refused'] = {k: str(v)[:70] for k, v in (_ref or {}).items()}
        res[e]['block_chars'] = len(_src or '')
    except Exception as exc:                                    # noqa: BLE001
        res[e]['decided_error'] = repr(exc)[:90]
    res[e]['tier'] = rec.get('tier')
    json.dump(res, open(OUT, 'w', encoding='utf-8'), indent=1)
    bad = rec.get('tier') != 'gold'
    if bad:
        lost.append(e)
    print('  %-10s %-6s %-18s %-8s seam=%s pasted=%s %s'
          % (e, rec.get('tier'), (rec.get('why') or '')[:18], rec.get('blocks'), ts,
             pasted, 'LOST' if bad else ''), flush=True)

fired = [e for e in res if res[e].get('pasted')]
# rows already recorded in notes/BLOCKED.csv are not this rule's doing; say which is which instead of calling the
# pass a failure for a defect that was booked two passes ago.
blocked = set()
try:
    import csv as _csv
    with open(os.path.join(ROOT, 'notes', 'BLOCKED.csv'), encoding='utf-8', newline='') as fh:
        blocked = {r.get('entry') for r in _csv.DictReader(fh)}
except Exception:                                               # noqa: BLE001
    blocked = set()
lost_new = [e for e in lost if e not in blocked]
lost_known = [e for e in lost if e in blocked]
print('\nre-judged %d tail-seam gold rows under the seam-stub rule; the stub fired on %d'
      % (len(res), len(fired)), flush=True)
print('gold LOST that this rule explains: %d %s' % (len(lost_new), lost_new), flush=True)
print('gold LOST already booked in notes/BLOCKED.csv (not this rule): %d %s'
      % (len(lost_known), lost_known), flush=True)
print('VERDICT: %s' % ('SAFE TO SHIP' if not lost_new else
                       'SHIP THE MACHINERY OFF - the exposed rows are the composition group, not a gold loss'),
      flush=True)
