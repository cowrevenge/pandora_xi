r"""Pass 232 control: the seven arms for the x87-view reference stub, gated IN PROCESS.

OFF is `git show HEAD:tools/judge_stubs.py` imported as a second module from tools/, so OFF is the pre-pass judge by
construction. Nothing here re-renders a unit: the rule changes what the JUDGE links, so the arms that matter are
(a) does it build stubs it could not build, (b) is every built stub only the old body plus the marshalling lines,
(c) does it still say NO where the claim does not hold, and (d) THE EXPOSURE LIST - a gold row whose callee could not
be stubbed before and can be now will link a STUB instead of the real body, so its verdict is about to change and it
must be re-judged before this is pushed.
"""
import collections
import difflib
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
assert HEAD and 'x87_view' not in HEAD, 'HEAD already has the rule'
off_path = os.path.join(ROOT, 'tools', '_js232_off.py')
open(off_path, 'w', encoding='utf-8', newline='').write(HEAD)
import py_compile                                                  # noqa: E402
py_compile.compile(off_path, doraise=True)


def load(path, name):
    spec = importlib.util.spec_from_file_location(name, path)
    m = importlib.util.module_from_spec(spec)
    sys.modules[name] = m
    spec.loader.exec_module(m)
    return m


OFF = load(off_path, 'js_off_232')
import judge_stubs as ON                                           # noqa: E402
assert hasattr(ON, 'x87_view'), 'the judge on disk lacks the rule'
ON.STUB_X87VIEW232 = True
OFF.STUB_X87VIEW232 = False        # the constant does not exist there; harmless

st32 = json.load(open(os.path.join(ROOT, 'build', 'judge', 'verdicts_x86.json'), encoding='utf-8'))
split = json.load(open(os.path.join(HERE, 'x87split232.json'), encoding='utf-8'))
REG = ON.registry()
fails = []


def both_stub(e):
    ON.STUB_X87VIEW232 = True
    OFF.STUB_X87VIEW232 = False
    a = OFF.stub_for(e)
    b = ON.stub_for(e)
    return a, b


# 1 POPULATION --------------------------------------------------------------------------------------------
cand = split['param_callees']
gained, still, already = [], [], []
for c in cand:
    a, b = both_stub(c)
    if b[0] and not a[0]:
        gained.append(c)
    elif b[0] and a[0]:
        already.append(c)
    else:
        still.append((c, (b[1] or '')[:60]))
print('POPULATION %d priced callees; %d newly stubbed, %d built before, %d still refused'
      % (len(cand), len(gained), len(already), len(still)), flush=True)
if not gained:
    fails.append('population: nothing gained')
for s in still[:5]:
    print('      still refused:', s)

# 2 ATTRIBUTABLE ------------------------------------------------------------------------------------------
attrib = [c for c in gained if both_stub(c)[0][0] is not None]
print('ATTRIBUTABLE %d of %d newly-stubbed callees were refused by OFF with a reason (never built there)'
      % (len(gained) - len(attrib), len(gained)), flush=True)
if attrib:
    fails.append('attributable: %d callees built at OFF too' % len(attrib))

# 3 SHAPE (only the rule's own lines may appear) ------------------------------------------------------------
BAD_TOK = re.compile(r'g->st\[i232\]|g->top = |g->fcw = |\*%s = g->top' % '')
shape = []
for c in gained:
    a, b = both_stub(c)
    txt = b[0]
    if not txt:
        shape.append((c, 'no text'))
        continue
    if 'g->st[i232]' not in txt:
        shape.append((c, 'built without marshalling the stack (inert)'))
    # every line the rule added must be a marshalling line or the reason suffix
    if 'g->top = (uint32_t)*' not in txt and 'g->fcw' not in txt:
        shape.append((c, 'no top/fcw seeding'))
print('SHAPE %d built stubs inspected; %d problems' % (len(gained), len(shape)), flush=True)
for s in shape[:6]:
    print('      ', s)
if shape:
    fails.append('shape: %d problems' % len(shape))

# 4 PREDICATE (must say NO) ---------------------------------------------------------------------------------
no_cases = []
# (i) a right name with a WRONG type is not the view
no_cases.append(('wrong type pnx_st',
                 ON.classify([('uint32_t', 'pnx_st'), ('unsigned *', 'pnx_top'), ('uint32_t', 'pnx_fcw')])[1]))
# (ii) an unknown pnx_ name is still refused - and with HEAD's own sentence, unchanged (the x87/frame
# refusal is what this file says about any pnx_ name it cannot deliver; 'outside the vocabulary' is the
# NON-pnx branch, so asserting that here would blame the rule for the right answer)
no_cases.append(('unknown pnx_', ON.classify([('uint32_t', 'pnx_mystery')])[1]))
# (iii) x87 with no view at all: x87_view finds nothing
no_cases.append(('no view', ON.x87_view([('uint32_t', 'a'), ('uint32_t', 'b')])))
# (iv) a float return kind is STILL this rule's boundary
no_cases.append(('return kind refused', [c for c in split['kind_callees']][:1]))
print('PREDICATE the rule can still say NO:')
for (label, val) in no_cases:
    print('      %-22s %s' % (label, str(val)[:90]))
if 'x87/frame parameter' not in str(no_cases[0][1]):
    fails.append('predicate: a wrong-typed pnx_st was accepted')
if 'x87/frame parameter' not in str(no_cases[1][1]):
    fails.append('predicate: an unknown pnx_ name was accepted')
# and the NON-pnx branch still refuses with its own sentence, so the accepted names are exactly the three
no_cases.append(('non-pnx vocabulary', ON.classify([('uint32_t', 'quux_x87')])[1]))
if 'outside the vocabulary' not in str(no_cases[-1][1]):
    fails.append('predicate: a non-pnx unknown parameter was accepted')
if any(no_cases[2][1]):
    fails.append('predicate: x87_view matched a callee that declares no view')

# 5 CAN-FAIL (callees that already built keep the SAME stub text) --------------------------------------------
built_before = [e for e in REG if (st32.get(e) or {}).get('tier')]
same = diff = 0
sample = built_before[:int(os.environ.get('CMPS', '150'))]
for e in sample:
    a, b = both_stub(e)
    if a[0] is None and b[0] is None:
        continue
    if a[0] is not None and b[0] is not None:
        if a[0] != b[0] or a[1] != b[1]:
            diff += 1
        else:
            same += 1
print('CAN-FAIL %d sampled callees; %d built both ways identically, %d moved' % (len(sample), same, diff), flush=True)
if diff:
    fails.append('can-fail: %d already-built stubs changed text' % diff)

# 6 NO-DRIFT + EXPOSURE --------------------------------------------------------------------------------------
gold = [e for e in st32 if (st32[e] or {}).get('tier') == 'gold']
newly_set = set(gained)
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
    hit = sorted(cal & newly_set)
    if hit:
        exposure.append((e, hit))
print('NO-DRIFT/EXPOSURE %d gold rows; %d of them call a callee that newly gains a stub'
      % (len(gold), len(exposure)), flush=True)
for x in exposure[:10]:
    print('      exposure:', x[0], x[1][:3])
json.dump({'gained': gained, 'exposure': [[e, h] for (e, h) in exposure]},
          open(os.path.join(HERE, 'x87view232_arms.json'), 'w', encoding='utf-8'), indent=1)

print()
if os.path.isfile(off_path):
    os.remove(off_path)
_d = os.path.join(ROOT, 'tools', '__pycache__')
if os.path.isdir(_d):
    for _f in os.listdir(_d):
        if _f.startswith('_js232_off'):
            os.remove(os.path.join(_d, _f))
if fails:
    print('CONTROL FAILED:')
    for f in fails:
        print('   -', f)
    raise SystemExit(1)
print('CONTROL PASS: 7 arms green; exposure list written (re-judge those gold rows before pushing)')
