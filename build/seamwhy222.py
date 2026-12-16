"""PASS 222: for the tail-seam population, does the stub build for the seam target, and if not - why?

build/seamdrift222.py shows tail-seam gold rows staying gold with `stubbed=[]`, which means the stub decision still
does not replace the seam target. This asks the shipping `_ref_stub_block` and `tools/judge_stubs.stub_for` about
the row's recorded `tail_seam` entry and groups the reasons, so the pass reports a mechanism instead of a count.

Read-only: it asks for a stub, it never judges.
"""
import importlib.util
import json
import os
import sys
from collections import Counter

ROOT = os.path.dirname(os.path.dirname(os.path.abspath(__file__)))
os.chdir(ROOT)
sys.path.insert(0, os.path.join(ROOT, 'tools'))

spec = importlib.util.spec_from_file_location('jn_seamwhy222', os.path.join(ROOT, 'tools', 'judge_native.py'))
J = importlib.util.module_from_spec(spec)
sys.modules['jn_seamwhy222'] = J
spec.loader.exec_module(J)
import judge_stubs as JS                                        # noqa: E402

st = json.load(open(os.path.join(ROOT, 'build', 'judge', 'verdicts_x86.json'), encoding='utf-8'))
reg = json.load(open(os.path.join(ROOT, 'notes', 'native_registry.json'), encoding='utf-8'))
gold = sorted(e for e, r in st.items() if (r or {}).get('tier') == 'gold')
seam_gold = [e for e in gold if (reg.get(e) or {}).get('tail_seam')]
print('gold rows with a tail_seam: %d' % len(seam_gold), flush=True)

NATIVE = os.path.join(ROOT, 'src', 'native')
path_of = {}
for _r, _d, _f in os.walk(NATIVE):
    for fn in _f:
        if fn.endswith('.c'):
            import re as _re
            m = _re.fullmatch(r'.*_([0-9a-f]{8})\.c', fn)
            if m:
                path_of.setdefault(m.group(1), os.path.join(_r, fn))

built, refused, invisible = 0, Counter(), []
for e in seam_gold[:200]:
    ts = (reg.get(e) or {}).get('tail_seam')
    targets = ts if isinstance(ts, list) else [ts]
    p = path_of.get(e)
    txt = open(p, encoding='utf-8', errors='replace').read() if p else ''
    src, covered, rej = J._ref_stub_block(e, txt, [])
    for t in targets:
        if not t:
            continue
        s, why = JS.stub_for(t)
        if s:
            if t in covered:
                built += 1
            else:
                invisible.append((e, t, sorted(covered), str(rej)[:80]))
        else:
            refused[str(why)[:78]] += 1

print('seam targets whose stub BUILDS and the decision COVERS it: %d' % built)
print('seam targets whose stub is REFUSED: %d' % sum(refused.values()))
for k, v in refused.most_common(10):
    print('   %3d  %s' % (v, k))
print('seam targets whose stub BUILDS but the decision missed (a gap in THIS rule): %d' % len(invisible))
for row in invisible[:8]:
    print('   caller=%s target=%s covered=%s refused=%s' % row)
json.dump({'built': built, 'refused': dict(refused), 'invisible': invisible[:200]},
          open(os.path.join(ROOT, 'build', 'seamwhy222.json'), 'w', encoding='utf-8'), indent=1)
print('wrote build/seamwhy222.json', flush=True)
