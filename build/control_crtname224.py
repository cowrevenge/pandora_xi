"""PASS 224 - the 7 arms for the measured CRT-name rule (tools/nativeize.py `_is_crt_name`).

OFF is `git show HEAD:tools/nativeize.py` imported as a second module, so 'with the rule out' is the previous commit
by construction. Every arm asks the SHIPPING function or the SHIPPING renderer - no re-implementation of the solver
(the lesson that shipped inert rules in passes 146/154).

  1 population   how many installed units the rule actually renames when they are rendered.
  2 attributable the OFF name must be the colliding CRT name and the ON name must not be (so the movement is the rule).
  3 shape        the BODY must be identical once EVERY name that may legitimately differ is normalised. The first
                 version of this arm replaced only the row's own old name in the OFF text and only the new name in
                 the ON text, so callee names that EMBED the same word (`free_wctomb_lk_10323c50`) survived in one
                 side and not the other and the arm blamed the rule for a body change that did not exist.
  4 predicate    the rule must be able to say NO: an ordinary oracle name stays False, and the OLD list (strcspn)
                 still works with the switch off.
  5 can-fail     rows OUTSIDE the measured family must render identical with the rule on and off.
  6 no-drift     no judged-GOLD row may be in the renamed set (a rename is identity: callers include
                 `<name>_<entry>.h`), and no product file may have moved - this pass ships the RENDER rule only.
  7 compile      the renamed renders must still compile at BOTH widths; a colliding name is exactly the kind of
                 defect that only the compiler and linker notice.
"""
import importlib.util
import json
import os
import random
import re
import subprocess
import sys

ROOT = os.path.dirname(os.path.dirname(os.path.abspath(__file__)))
os.chdir(ROOT)
sys.path.insert(0, os.path.join(ROOT, 'tools'))
sys.path.insert(0, os.path.join(ROOT, 'build'))

ev = json.load(open(os.path.join(ROOT, 'build', 'crtname224.json'), encoding='utf-8'))
COLLISIONS = ev['collisions']
AFFECTED = sorted({e for v in COLLISIONS.values() for e in v})
print('measured collisions: %d names, %d rows' % (len(COLLISIONS), len(AFFECTED)))

HEAD = subprocess.run(['git', 'show', 'HEAD:tools/nativeize.py'], cwd=ROOT,
                      capture_output=True, text=True).stdout
HP = os.path.join(ROOT, 'build', 'nativeize_off224.py')
open(HP, 'w', encoding='utf-8').write(HEAD)


def load(path, tag):
    os.environ.pop('PNX_CRTNAME224', None)
    spec = importlib.util.spec_from_file_location(tag, path)
    M = importlib.util.module_from_spec(spec)
    sys.modules[tag] = M
    spec.loader.exec_module(M)
    return M


ON = load(os.path.join(ROOT, 'tools', 'nativeize.py'), 'nz_on224')
OFF = load(HP, 'nz_off224')
print('ON  has the measured list: %s ; OFF has it: %s (want False)'
      % (hasattr(ON, 'CRT_NAMES_MEASURED224'), hasattr(OFF, 'CRT_NAMES_MEASURED224')))
fails = []

# 4 predicate
yes = [n for n in COLLISIONS if ON._is_crt_name(n)]
no = [n for n in ('XiActor_RecvStdChat', 'YmResource_Load', 'CApp_InitScene', 'game_global_state_routine')
      if ON._is_crt_name(n)]
print('4 predicate    : %d/%d measured names True; ordinary names wrongly True: %r (want [])'
      % (len(yes), len(COLLISIONS), no))
if len(yes) != len(COLLISIONS) or no:
    fails.append('predicate')
if not OFF._is_crt_name('strcspn'):
    fails.append('predicate: the OLD list stopped working - the switch does not isolate this rule')

import price_callees_52 as P52                                   # noqa: E402
layout, names_oracle, oracle = P52.ctx()
REG = json.load(open(os.path.join(ROOT, 'notes', 'native_registry.json'), encoding='utf-8'))
VENDOR_LIFT = os.path.join(os.environ.get('COW_VENDOR_WORKING',
                                          r'D:\Projects\ffxi_disassembly\Cow_kuluu_xi_anything'),
                           'src', 'lifted')

DEF = re.compile(r'(?m)^[A-Za-z_][\w\s\*]*\b([A-Za-z_]\w*)\s*\([^;{]*\)\s*\{?\s*(?:/\*[^\n]*\*/)?\s*$')


def fname_of(text):
    if not text:
        return None
    c = [m.group(1) for m in DEF.finditer(text)]
    return c[-1] if c else None


def canon(text, *names):
    out = text or ''
    for n in names:
        if n:
            out = out.replace(n, '@NAME@')
    return out


def render(M, e):
    p = os.path.join(VENDOR_LIFT, 'cow_%s.c' % e)
    if not os.path.exists(p):
        return None
    txt = open(p, encoding='utf-8', errors='replace').read()
    try:
        return M.transpile(e, txt, layout, names_oracle, (oracle or {}).get(e, ''), REG)
    except Exception:                                             # noqa: BLE001
        return None


renamed, same_name, norow = [], [], []
for e in AFFECTED:
    a, b = render(ON, e), render(OFF, e)
    if not a or not b:
        norow.append(e)
        continue
    fa, fb = fname_of(a[0]), fname_of(b[0])
    if fa and fb and fa != fb:
        renamed.append((e, fb, fa, a, b))
    else:
        same_name.append((e, fa, fb))
print('1 population   : %d of %d affected rows change their function name under the rule' % (len(renamed), len(AFFECTED)))
print('   examples: %s' % [(e, o, n) for (e, o, n, _a, _b) in renamed[:5]])
print('   unchanged: %s ; no render: %s' % ([(e, x, y) for (e, x, y) in same_name[:5]], norow[:5]))
if not renamed:
    fails.append('population: the rule renames nothing (INERT)')

# 2 attributable: OFF must be the CRT name, ON must not be
attr_bad = [(e, o, n) for (e, o, n, _a, _b) in renamed if o not in COLLISIONS or n in COLLISIONS]
print('2 attributable : %d of %d renamed rows not explained by the rule (want 0) %s'
      % (len(attr_bad), len(renamed), attr_bad[:4]))
if attr_bad:
    fails.append('attributable %r' % (attr_bad[:3],))

# 3 shape
bad_shape = []
for (e, o, n, a, b) in renamed:
    if canon(a[0], o, n) != canon(b[0], o, n):
        bad_shape.append(e)
    if canon(a[1], o, n) != canon(b[1], o, n):
        bad_shape.append(e + ':header')
print('3 shape        : %d renamed rows whose body or header differs beyond the name (want 0) %s'
      % (len(bad_shape), bad_shape[:6]))
if bad_shape:
    fails.append('shape %r' % (bad_shape[:3],))

# 5 can-fail
others = sorted(set(REG) - set(AFFECTED))
random.seed(224)
sample = random.sample(others, 60)
moved = [e for e in sample
         if (lambda x, y: (x and y and (x[0] or '') != (y[0] or '')))(render(ON, e), render(OFF, e))]
print('5 can-fail     : %d rows outside the family rendered, %d moved (want 0) %s' % (len(sample), len(moved), moved[:5]))
if moved:
    fails.append('can-fail %r' % (moved[:3],))

# 6 no-drift
st32 = json.load(open(os.path.join(ROOT, 'build', 'judge', 'verdicts_x86.json'), encoding='utf-8'))
gold_hit = [e for (e, _o, _n, _a, _b) in renamed if (st32.get(e) or {}).get('tier') == 'gold']
diff = subprocess.run(['git', 'diff', '--name-only', 'HEAD', '--', 'src/native', 'types',
                       'notes/native_registry.json'], cwd=ROOT, capture_output=True, text=True).stdout.strip()
print('6 no-drift     : renamed rows that are judged gold: %r (want []) ; product files moved: %r (want empty)'
      % (gold_hit, diff))
if gold_hit:
    fails.append('no-drift: renaming a gold row breaks its callers %r' % (gold_hit,))
if diff:
    fails.append('no-drift: product files moved (%s)' % diff)

# 7 compile both widths
import build as BD                                               # noqa: E402
okc = badc = skipped = 0
for (e, o, n, a, b) in renamed[:14]:
    d = os.path.join(ROOT, 'build', 'crtcompile224', e)
    os.makedirs(d, exist_ok=True)
    open(os.path.join(d, '%s_%s.h' % (n, e)), 'w', encoding='utf-8').write(a[1] or '')
    uc = os.path.join(d, '%s_%s.c' % (n, e))
    open(uc, 'w', encoding='utf-8').write(a[0] or '')
    s64, e64, _ = BD.compile_unit(uc, 'x64')
    s32, e32, _ = BD.compile_unit(uc, 'x86')
    if s64 == 'ok' and s32 == 'ok':
        okc += 1
    else:
        badc += 1
        print('    %s x64=%s x86=%s %s' % (e, s64, s32, ((e64 or '') + (e32 or '')).strip()[:150]))
print('7 compile      : %d ok both widths, %d failed, %d not attempted' % (okc, badc, max(0, len(renamed) - okc - badc)))
if badc:
    fails.append('compile: %d renamed renders do not build' % badc)

print('\nVERDICT: %s' % ('PASS' if not fails else 'FAIL'))
for f in fails:
    print('   - %s' % f)
json.dump({'renamed': [(e, o, n) for (e, o, n, _a, _b) in renamed],
           'same_name': same_name, 'norow': norow, 'collisions': COLLISIONS},
          open(os.path.join(ROOT, 'build', 'control_crtname224.json'), 'w', encoding='utf-8'), indent=1)
sys.exit(0 if not fails else 1)
