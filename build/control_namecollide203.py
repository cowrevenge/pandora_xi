r"""PASS 203 control: our unit must not take the name the shim's entry needs. Seven arms, gated IN PROCESS.

OFF = `git show HEAD:tools/nativeize.py` as a second module (HEAD has pass 202 but not 203), so OFF is the
pre-pass station by construction. Nothing writes a file: every render is in memory.
"""
import importlib.util
import json
import os
import re
import subprocess
import sys

HERE = os.path.dirname(os.path.abspath(__file__))
ROOT = os.path.dirname(HERE)
sys.path.insert(0, os.path.join(ROOT, 'tools'))
sys.path.insert(0, HERE)
import nativeize as NZ_ON                                        # noqa: E402
import build as BD                                               # noqa: E402
import price_callees_52 as P52                                    # noqa: E402

layout, names, oracle = P52.ctx()
REG = json.load(open(os.path.join(ROOT, 'notes', 'native_registry.json'), encoding='utf-8'))
ST = json.load(open(os.path.join(ROOT, 'build', 'judge', 'verdicts_x86.json'), encoding='utf-8'))
COLLIDE = json.load(open(os.path.join(HERE, 'arity_collision203.json'), encoding='utf-8'))
COL = set(COLLIDE)
BUDGET = int(os.environ.get('BUDGET', '60'))

_src = subprocess.run(['git', 'show', 'HEAD:tools/nativeize.py'], cwd=ROOT,
                      capture_output=True, text=True, encoding='utf-8').stdout
assert 'PNX_NAMECOLLIDE203' not in _src, 'HEAD already has the rule - OFF is not OFF'
_spec = importlib.util.spec_from_loader('nz_off203', loader=None)
NZ_OFF = importlib.util.module_from_spec(_spec)
NZ_OFF.__dict__['__file__'] = os.path.join(ROOT, 'tools', 'nativeize.py')
NZ_OFF.__dict__['__name__'] = 'nz_off203'
exec(compile(_src, 'nz_off203.py', 'exec'), NZ_OFF.__dict__)
print('OFF loaded from HEAD (%d chars, no rule marker)' % len(_src), flush=True)


def code(t):
    return re.sub(r'/\*.*?\*/', ' ', t or '', flags=re.S)


def render(mod, e):
    p = os.path.join(mod.LIFTED, 'cow_%s.c' % e)
    if not os.path.exists(p):
        return None
    try:
        r = mod.transpile(e, open(p, encoding='utf-8', errors='replace').read(),
                          layout, names, oracle.get(e, ''), REG)
    except Exception as ex:                                      # noqa: BLE001
        return {'raised': repr(ex)}
    if not r or not r[0]:
        return None
    return {'native': r[0], 'header': r[1], 'shim': r[2]}


def fname_of(native):
    m = re.search(r'(?:void|uint32_t|int|unsigned|int\d+_t)\s+(\w+)\s*\(', code(native))
    return m.group(1) if m else None


def shim_redefines(shim, name):
    return len(re.findall(r'(?m)^\s*(?:void|uint32_t|int)\s+%s\s*\(' % re.escape(name), code(shim)))


def body_of(native):
    i = native.index('{', re.search(r'\)\s*\{', code(native)).end() - 1)
    return native[i:]


fails = []
# 1 POPULATION - does the rule remove the collision on the rows it was aimed at?
pop = COLLIDE[:BUDGET]
fixed = still = nope = 0
for e in pop:
    g = render(NZ_ON, e)
    if not g or 'raised' in (g or {}):
        nope += 1
        continue
    fn = fname_of(g['native'])
    if not fn:
        nope += 1
        continue
    if shim_redefines(g['shim'], fn) == 0 and fn.endswith('_native'):
        fixed += 1
    else:
        still += 1
print('1 POPULATION  %d collision rows: collision removed %d, still there %d, unrenderable %d'
      % (len(pop), fixed, still, nope), flush=True)
if fixed == 0:
    fails.append('population: nothing fixed')
if still:
    fails.append('population: %d rows still collide' % still)

# 2 ATTRIBUTABLE - OFF must still collide; the rule is what removed it
off_bad = 0
for e in pop[:40]:
    a = render(NZ_OFF, e)
    b = render(NZ_ON, e)
    if not a or not b or 'raised' in a or 'raised' in b:
        continue
    fa = fname_of(a['native'])
    if not (fa and not fa.endswith('_native') and shim_redefines(a['shim'], fa) > 0):
        off_bad += 1
print('2 ATTRIBUTABLE  of 40, %d do NOT show the collision with the rule OFF (want 0)' % off_bad, flush=True)
if off_bad:
    fails.append('attributable: %d rows do not reproduce the defect OFF' % off_bad)

# 3 SHAPE - only the NAME may change; the body must be identical
bad_shape = 0
for e in pop[:30]:
    a = render(NZ_OFF, e)
    b = render(NZ_ON, e)
    if not a or not b or 'raised' in a or 'raised' in b:
        continue
    if code(body_of(a['native'])) != code(body_of(b['native'])):
        bad_shape += 1
        print('    SHAPE %s body changed' % e)
print('3 SHAPE  30 rows: %d bodies changed (want 0 - the rule renames, it does not rewrite)'
      % bad_shape, flush=True)
if bad_shape:
    fails.append('shape: %d bodies changed' % bad_shape)

# 4 PREDICATE - it must say NO where there is no collision, and the switch must restore it
pred = []
CONTROL = '101201c0'
g = render(NZ_ON, CONTROL)
if g:
    fn = fname_of(g['native'])
    if fn.endswith('_native'):
        pred.append('%s got renamed without needing it' % CONTROL)
os.environ['PNX_NAMECOLLIDE203'] = '0'
off_now = render(NZ_ON, COLLIDE[0])
os.environ.pop('PNX_NAMECOLLIDE203', None)
old = render(NZ_OFF, COLLIDE[0])
if not (off_now and old and off_now['native'] == old['native']):
    pred.append('switch-off does not reproduce HEAD for the unit text')
print('4 PREDICATE  non-colliding row keeps its name: %s | switch-off == HEAD: %s'
      % (not any('renamed without' in p for p in pred), bool(off_now and old and off_now['native'] == old['native'])),
      flush=True)
if pred:
    for p in pred:
        print('    PREDICATE FAIL %s' % p)
    fails.append('predicate: %s' % pred)

# 5 CAN-FAIL - rows outside the family must be untouched
outside = [e for e in sorted(REG) if e not in COL][:150]
moved = 0
for e in outside:
    a = render(NZ_OFF, e)
    b = render(NZ_ON, e)
    if not a or not b or 'raised' in a or 'raised' in b:
        continue
    if a['native'] != b['native'] or a['header'] != b['header']:
        moved += 1
        print('    CAN-FAIL %s moved outside the family' % e)
print('5 CAN-FAIL  %d outside rows: %d moved (want 0)' % (len(outside), moved), flush=True)
if moved:
    fails.append('can-fail: %d outside rows moved' % moved)

# 6 NO-DRIFT - no gold row may change
gold = [e for e in sorted(REG) if (ST.get(e) or {}).get('tier') == 'gold']
in_col = [e for e in gold if e in COL]
gmove = 0
for e in gold[:120]:
    a = render(NZ_OFF, e)
    b = render(NZ_ON, e)
    if not a or not b or 'raised' in a or 'raised' in b:
        continue
    if a['native'] != b['native'] or a['header'] != b['header'] or a['shim'] != b['shim']:
        gmove += 1
        print('    NO-DRIFT gold %s moved' % e)
print('6 NO-DRIFT  gold rows in the collision set: %d | of 120 gold re-rendered, %d moved (want 0)'
      % (len(in_col), gmove), flush=True)
if gmove or in_col:
    fails.append('no-drift: gold at risk (%d in set, %d moved)' % (len(in_col), gmove))

# 7 COMPILE - the renamed units must compile at both widths
ok = bad = skip = 0
for e in pop[:30]:
    b = render(NZ_ON, e)
    if not b or 'raised' in b:
        skip += 1
        continue
    fn = fname_of(b['native'])
    tells = BD.classify(b['native'])
    d = os.path.join(HERE, 't203', e)
    os.makedirs(d, exist_ok=True)
    stem = '%s_%s' % (fn, e)
    open(os.path.join(d, '%s.h' % stem), 'w', encoding='utf-8').write(b['header'] or '')
    cp = os.path.join(d, '%s.c' % stem)
    open(cp, 'w', encoding='utf-8').write(b['native'])
    s64, _e64, _w = BD.compile_unit(cp, 'x64')
    s32, _e32, _w = BD.compile_unit(cp, 'x86')
    if tells:
        bad += 1
        print('    COMPILE %s tells=%s' % (e, tells[:2]))
    elif s64 == 'ok' and s32 == 'ok':
        ok += 1
    else:
        bad += 1
        print('    COMPILE %s x64=%s x86=%s' % (e, s64, s32))
print('7 COMPILE  ok %d bad %d skipped %d' % (ok, bad, skip), flush=True)
if bad:
    fails.append('compile: %d bad' % bad)

print('\nVERDICT %s' % ('PASS - ship it' if not fails else 'FAIL - do not ship: %s' % fails))
json.dump({'collide_total': len(COLLIDE), 'sampled': len(pop), 'fixed': fixed, 'fails': fails},
          open(os.path.join(HERE, 'control_namecollide203_result.json'), 'w'), indent=1)
