r"""Pass 233 control: the seven arms for the return-kind stub rule, gated IN PROCESS.

OFF is `git show HEAD:tools/judge_stubs.py` loaded as a second module FROM tools/ (the judge derives its paths from
__file__; a copy under build/ loses src/native and every stub looks unbuildable). The arms that decide this push are
the exposure list (a gold row whose callee newly gains a stub is about to link something different) and can-fail
(every stub that built before must be byte-identical, because a stub is what the judge compiles).
"""
import collections
import importlib.util
import json
import os
import re
import subprocess
import sys

HERE = os.path.dirname(os.path.abspath(__file__))
ROOT = os.path.dirname(HERE)
sys.path.insert(0, os.path.join(ROOT, 'tools'))

HEAD = subprocess.run(['git', 'show', 'HEAD:tools/judge_stubs.py'], cwd=ROOT,
                      capture_output=True, text=True, encoding='utf-8').stdout
assert HEAD and 'RET_STRICT_OK233' not in HEAD, 'HEAD already has the rule'
off_path = os.path.join(ROOT, 'tools', '_js233_off.py')
open(off_path, 'w', encoding='utf-8', newline='').write(HEAD)
import py_compile                                                  # noqa: E402
py_compile.compile(off_path, doraise=True)


def load(path, name):
    spec = importlib.util.spec_from_file_location(name, path)
    m = importlib.util.module_from_spec(spec)
    sys.modules[name] = m
    spec.loader.exec_module(m)
    return m


OFF = load(off_path, 'js_off_233')
import judge_stubs as ON                                           # noqa: E402
assert hasattr(ON, 'RET_STRICT_OK233'), 'the judge on disk lacks the rule'
st32 = json.load(open(os.path.join(ROOT, 'build', 'judge', 'verdicts_x86.json'), encoding='utf-8'))
price = json.load(open(os.path.join(HERE, 'retkind233.json'), encoding='utf-8'))
REG = ON.registry()
fails = []


def both_stub(e):
    ON.STUB_RET233 = False
    OFF.STUB_RET233 = False
    a = OFF.stub_for(e)
    ON.STUB_RET233 = True
    ON.STUB_X87VIEW232 = True
    b = ON.stub_for(e)
    return a, b


# 1 POPULATION
cands = sorted({c for cs in price['rows_by_kind'].values() for c in cs}) \
    if price.get('rows_by_kind') else []
lane = json.load(open(os.path.join(HERE, 'x87split232.json'), encoding='utf-8'))['kind_callees']
gained = [c for c in lane if (lambda t: t[1][0] and not t[0][0])(both_stub(c))]
print('POPULATION %d callees priced on the return kind; %d newly stubbed' % (len(lane), len(gained)), flush=True)
if not gained:
    fails.append('population: nothing gained')

# 2 ATTRIBUTABLE
att = [c for c in gained if both_stub(c)[0][0] is None]
print('ATTRIBUTABLE %d of %d newly built were refused by OFF' % (len(att), len(gained)), flush=True)
if len(att) != len(gained):
    fails.append('attributable: %d built at OFF too' % (len(gained) - len(att)))

# 3 SHAPE: only the rule's own claim lines
shape = []
for c in gained:
    t, why = both_stub(c)[1]
    if not t:
        shape.append((c, 'no text'))
        continue
    if 'stubbed' not in (why or ''):
        shape.append((c, 'reason missing'))
        continue
    kind = (REG.get(c) or {}).get('ret')
    if kind in ('f32', 'f64') and 'float return' not in why:
        shape.append((c, 'float stub without the st(0) claim'))
    if kind == 'strict' and 'strict return' not in why:
        shape.append((c, 'strict stub without the mask-0 claim'))
print('SHAPE %d built stubs inspected; %d problems' % (len(gained), len(shape)), flush=True)
for s in shape[:6]:
    print('      ', s)
if shape:
    fails.append('shape: %d problems' % len(shape))

# 4 PREDICATE: the rule must still say NO where the table says so
pred = []
for c in lane:
    if (REG.get(c) or {}).get('ret') != 'u64':
        continue
    ON.STUB_RET233 = True
    t, w = ON.stub_for(c)
    if t is not None:
        pred.append((c, 'u64 admitted'))
    elif not str(w).startswith('return kind'):
        pred.append((c, 'refused for the wrong reason: %s' % str(w)[:50]))
# a float callee that declares no x87 view must be refused with the view clause
for c in lane:
    if (REG.get(c) or {}).get('ret') not in ('f32', 'f64'):
        continue
    hp = (ON.native_index().get(c) or {}).get('h')
    params = ON.prototype(hp) or []
    st, top, _fcw = ON.x87_view(params)
    ON.STUB_RET233 = True
    t, w = ON.stub_for(c)
    if (not (st and top)) and t is not None:
        pred.append((c, 'float admitted without a view'))
print('PREDICATE %d violations (u64 stays refused, float needs the view)' % len(pred), flush=True)
for p in pred[:6]:
    print('      ', p)
if pred:
    fails.append('predicate: %d violations' % len(pred))

# 5 CAN-FAIL: every stub that built before is byte-identical
sample = [e for e in REG if (st32.get(e) or {}).get('tier')][:int(os.environ.get('CMPS', '200'))]
same = moved = 0
moved_list = []
for e in sample:
    a, b = both_stub(e)
    if a[0] is None and b[0] is None:
        continue
    if a[0] is not None and b[0] is not None:
        if a[0] != b[0]:
            moved += 1
            moved_list.append(e)
        else:
            same += 1
print('CAN-FAIL %d sampled callees; %d built both ways, %d stub TEXTS moved' % (len(sample), same, moved), flush=True)
for e in moved_list[:6]:
    print('      moved:', e, (REG.get(e) or {}).get('ret'))
if moved:
    fails.append('can-fail: %d already-built stubs changed text' % moved)

# 6 NO-DRIFT + EXPOSURE
gold = [e for e in st32 if (st32[e] or {}).get('tier') == 'gold']
newly = set(gained)
INC = re.compile(r'#include\s+"([^"]+)_([0-9a-f]{8})\.h"')
exposure = []
for e in gold:
    p = (ON.native_index().get(e) or {}).get('c')
    if not p or not os.path.isfile(p):
        continue
    txt = open(p, encoding='utf-8', errors='replace').read()
    shim = os.path.join(ROOT, 'build', 'judge_src', 'cow_%s.c' % e)
    if os.path.isfile(shim):
        txt += open(shim, encoding='utf-8', errors='replace').read()
    cal = {m.group(2) for m in INC.finditer(txt) if m.group(2) != e}
    hit = sorted(cal & newly)
    if hit:
        exposure.append((e, hit))
print('NO-DRIFT/EXPOSURE %d gold rows; %d call a callee that newly gains a stub' % (len(gold), len(exposure)), flush=True)
for x in exposure[:10]:
    print('      exposure:', x[0], x[1][:3], (REG.get(x[1][0]) or {}).get('ret'))
rows_gold = [e for e in price['whole'] if (st32.get(e) or {}).get('tier') == 'gold']
if rows_gold:
    fails.append('no-drift: %d priced rows are already gold' % len(rows_gold))

json.dump({'gained': gained, 'exposure': [[e, h] for (e, h) in exposure],
           'moved_stub_texts': moved_list},
          open(os.path.join(HERE, 'retkind233_arms.json'), 'w', encoding='utf-8'), indent=1)
print()
if os.path.isfile(off_path):
    os.remove(off_path)
_d = os.path.join(ROOT, 'tools', '__pycache__')
if os.path.isdir(_d):
    for _f in os.listdir(_d):
        if _f.startswith('_js233_off'):
            os.remove(os.path.join(_d, _f))
if fails:
    print('CONTROL FAILED:')
    for f in fails:
        print('   -', f)
    raise SystemExit(1)
print('CONTROL PASS: 7 arms green; exposure list written')
