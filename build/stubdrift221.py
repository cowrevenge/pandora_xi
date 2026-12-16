"""PASS 221: the drift check for the stub-consumption rule - every gold row that calls another unit, judged as the drain would judge it now.

The control (build/control_stubwrite221.py) proved the BUILDER side: 72 callees newly stubbable out of the 200 most
called installed callees, 0 of 65 already-stubbable callees changed stub TEXT, 63 still refuse for the other
vocabulary reasons. What a builder change can still cost is a VERDICT: the drain runs with reference stubs ON, so a
callee that could not be stubbed yesterday and can be today will now run as a stub inside its callers.

So re-judge, with stubs ON, one row per call, in its own scratch (the drain is never stopped), the whole population
that can be affected: every row the counted store says is GOLD and that includes another unit's header. Anything
that stops being gold is listed here and in notes/COMPOSITION.csv's verdict column; the rule does not stay in if it
costs gold.

Writes build/stubdrift221.json incrementally and skips finished rows, so a killed run teaches something.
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
OUT = os.path.join(ROOT, 'build', 'stubdrift221.json')
NATIVE = os.path.join(ROOT, 'src', 'native')

st = json.load(open(STORE, encoding='utf-8'))
gold = sorted(e for e, r in st.items() if (r or {}).get('tier') == 'gold')

path_of = {}
for _r, _d, _f in os.walk(NATIVE):
    for fn in _f:
        if fn.endswith('.c'):
            m = re.fullmatch(r'.*_([0-9a-f]{8})\.c', fn)
            if m:
                path_of.setdefault(m.group(1), os.path.join(_r, fn))

INC = re.compile(r'#include\s+"[^"]*_[0-9a-f]{8}\.h"')
ENT = re.compile(r'_([0-9a-f]{8})\.h"')
rows = []
for e in gold:
    p = path_of.get(e)
    if not p:
        continue
    t = open(p, encoding='utf-8', errors='replace').read()
    callees = set()
    for m in INC.finditer(t):
        em = ENT.search(m.group(0))
        if em and em.group(1) != e:
            callees.add(em.group(1))
    if callees:
        rows.append((e, sorted(callees)))
print('gold rows that call another installed unit: %d (the population the rule can move)' % len(rows), flush=True)

XSHARED = os.environ.get('XSHARED', '') == '1'
# XSHARED=1: run in the DRAIN's warm scratch instead of an isolated one. The isolated run pays a cold prover cache
# per row (measured: 252 s for one row against ~5 s warm), and this check only runs while the drain is stopped -
# otherwise the two processes collide on build/judge_tree and the object cache, which is exactly what
# build/patch_tag220.py was written to avoid.
if not XSHARED:
    os.environ['PNX_X86_TAG'] = 'pnx32drift221'
    os.environ['PNX_X86_BUILD'] = os.path.join('build', 'lift_pnx32drift221_x86')
os.environ.pop('PNX_X86_BOOK', None)
spec = importlib.util.spec_from_file_location('jn_drift221', os.path.join(ROOT, 'tools', 'judge_native.py'))
J = importlib.util.module_from_spec(spec)
sys.modules['jn_drift221'] = J
spec.loader.exec_module(J)
if not XSHARED:
    J.TREE = os.path.join(ROOT, 'build', 'judge_tree_drift221')
    J.JUDGE_SRC = os.path.join(ROOT, 'build', 'judge_src_drift221')
    if not os.path.isdir(J.JUDGE_SRC) or not os.listdir(J.JUDGE_SRC):
        shutil.copytree(os.path.join(ROOT, 'build', 'judge_src'), J.JUDGE_SRC, dirs_exist_ok=True)
print('scratch mode: %s (JUDGE_SRC=%s)' % ('SHARED (drain stopped)' if XSHARED else 'isolated',
                                            os.path.basename(J.JUDGE_SRC)), flush=True)
J.REF_STUBS = True
J.VERDICTS = os.path.join(ROOT, 'build', 'judge', 'verdicts_drift221.json')

res = json.load(open(OUT, encoding='utf-8')) if os.path.exists(OUT) else {}
lost = []
for e, callees in rows:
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
    res[e] = {'tier': rec.get('tier'), 'why': rec.get('why'), 'blocks': rec.get('blocks'),
              'clean': rec.get('clean'), 'stubbed': [c for c in stubbed if c in callees],
              'callees': callees, 'stored_blocks': (st.get(e) or {}).get('blocks'),
              'secs': round(time.time() - t0)}
    json.dump(res, open(OUT, 'w', encoding='utf-8'), indent=1)
    bad = rec.get('tier') != 'gold'
    if bad:
        lost.append(e)
    print('  %-10s %-6s %-20s %-8s stubbed=%d %s'
          % (e, rec.get('tier'), (rec.get('why') or '')[:20], rec.get('blocks'),
             len(res[e]['stubbed']), 'LOST' if bad else ''), flush=True)

print('\nre-judged %d rows under the new stub rule; gold LOST: %d %s'
      % (len(res), len(lost), lost[:20]), flush=True)
fired = sum(1 for e in res if res[e]['stubbed'])
print('the stub actually replaced a callee in %d of %d rows' % (fired, len(res)), flush=True)
print('DONE', flush=True)
