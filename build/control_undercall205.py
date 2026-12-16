r"""PASS 205 control: the under-supply delegation must see bare cdecl/stdcall. Seven arms, gated IN PROCESS.

OFF = `git show HEAD:tools/nativeize.py` as a second module (HEAD has passes 202-204, not 205).

This rule changes UNIT TEXT (a raw call becomes a call by name), unlike 202/203 which touched the shim or the
name - so the no-drift arm is the one that can stop the pass: any installed gold unit that gains or loses a call
here is a verdict at risk, and the goal says a change that turns any gold unit non-gold is not pushed until the
rule is fixed.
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
sys.path.insert(0, HERE)
import nativeize as NZ_ON                                        # noqa: E402
import build as BD                                               # noqa: E402
import price_callees_52 as P52                                    # noqa: E402

layout, names, oracle = P52.ctx()
REG = json.load(open(os.path.join(ROOT, 'notes', 'native_registry.json'), encoding='utf-8'))
ST = json.load(open(os.path.join(ROOT, 'build', 'judge', 'verdicts_x86.json'), encoding='utf-8'))
RAWROWS = json.load(open(os.path.join(HERE, 'rawcall205.json'), encoding='utf-8'))
POP = [r['entry'] for r in RAWROWS]
BUDGET = int(os.environ.get('BUDGET', '90'))

_src = subprocess.run(['git', 'show', 'HEAD:tools/nativeize.py'], cwd=ROOT,
                      capture_output=True, text=True, encoding='utf-8').stdout
assert 'PNX_UNDERCALL205' not in _src, 'HEAD already has the rule - OFF is not OFF'
_spec = importlib.util.spec_from_loader('nz_off205', loader=None)
NZ_OFF = importlib.util.module_from_spec(_spec)
NZ_OFF.__dict__['__file__'] = os.path.join(ROOT, 'tools', 'nativeize.py')
NZ_OFF.__dict__['__name__'] = 'nz_off205'
exec(compile(_src, 'nz_off205.py', 'exec'), NZ_OFF.__dict__)
print('OFF loaded from HEAD (%d chars, no 205 marker)' % len(_src), flush=True)

RAW = re.compile(r'\(uintptr_t\)\s*(0x[0-9a-fA-F]{6,8})u?\s*\)\s*\(')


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


def raws(native):
    return sorted({m.group(1).lower()[-8:] for m in RAW.finditer(native)})


def names_called(native):
    return sorted({m.group(1) for m in re.finditer(r'(?<![\w])([A-Za-z_]\w*)\s*\(', native)})


fails = []
# 1 POPULATION
pop = POP[:BUDGET]
gained = same = refused = 0
for e in pop:
    b = render(NZ_ON, e)
    a = render(NZ_OFF, e)
    if not a or not b or 'raised' in a or 'raised' in b:
        refused += 1
        continue
    if raws(b['native']) != raws(a['native']):
        gained += 1
    else:
        same += 1
print('1 POPULATION  %d raw-call rows: raw calls removed on %d, unchanged %d, unrenderable/refused %d'
      % (len(pop), gained, same, refused), flush=True)
if gained == 0:
    fails.append('population: the rule moved nothing it was aimed at')

# 2 ATTRIBUTABLE - every moved row must have had the raw call with the rule OFF
notattrib = 0
for e in pop[:60]:
    a = render(NZ_OFF, e)
    b = render(NZ_ON, e)
    if not a or not b or 'raised' in a or 'raised' in b:
        continue
    if raws(a['native']) == raws(b['native']):
        continue
    if not raws(a['native']):
        notattrib += 1
print('2 ATTRIBUTABLE  moved rows whose OFF text had no raw call (want 0): %d' % notattrib, flush=True)
if notattrib:
    fails.append('attributable: %d moved rows had nothing to fix' % notattrib)

# 3 SHAPE - the new call must be a real call to a registry name, and stay native (no guest tells)
bad_shape = 0
for e in pop[:40]:
    b = render(NZ_ON, e)
    a = render(NZ_OFF, e)
    if not a or not b or 'raised' in a or 'raised' in b:
        continue
    if raws(a['native']) == raws(b['native']):
        continue
    tells = BD.classify(b['native'])
    if tells:
        bad_shape += 1
        print('    SHAPE %s tells=%s' % (e, tells[:2]))
print('3 SHAPE  40 moved rows: %d are no longer classified native (want 0)' % bad_shape, flush=True)
if bad_shape:
    fails.append('shape: %d rows stopped being native' % bad_shape)

# 4 PREDICATE - known answers: the diagnosed row must change; a row the filler cannot name must still refuse
pred = []
g = render(NZ_ON, '1002da70')
o = render(NZ_OFF, '1002da70')
if not (g and o and raws(g['native']) == [] and '10028700' in raws(o['native'])):
    pred.append('1002da70 did not behave as measured')
os.environ['PNX_UNDERCALL205'] = '0'
sw = render(NZ_ON, '1002da70')
os.environ.pop('PNX_UNDERCALL205', None)
if not (sw and raws(sw['native']) == raws(o['native'])):
    pred.append('switch-off does not reproduce HEAD')
STILL = [e for e in pop if render(NZ_ON, e) and raws(render(NZ_ON, e)['native'])]
print('4 PREDICATE  diagnosed row ok: %s | switch-off == HEAD: %s | rows that STILL keep a raw call with the '
      'rule on (the filler must still be able to say no): %d'
      % (not pred, bool(sw and raws(sw['native']) == raws(o['native'])), len(STILL)), flush=True)
if not STILL:
    pred.append('nothing can make this rule say NO - the filler may be too permissive')
if pred:
    for p in pred:
        print('    PREDICATE FAIL %s' % p)
    fails.append('predicate: %s' % pred)

# 5 CAN-FAIL - rows outside the population must be identical
outside = [e for e in sorted(REG) if e not in set(POP)][:150]
moved_out = 0
for e in outside:
    a = render(NZ_OFF, e)
    b = render(NZ_ON, e)
    if not a or not b or 'raised' in a or 'raised' in b:
        continue
    if a['native'] != b['native'] or a['header'] != b['header']:
        moved_out += 1
print('5 CAN-FAIL  %d rows outside the family: %d moved (want 0)' % (len(outside), moved_out), flush=True)
if moved_out:
    fails.append('can-fail: %d outside rows moved' % moved_out)

# 6 NO-DRIFT - the arm that can stop this pass
gold = [e for e in sorted(REG) if (ST.get(e) or {}).get('tier') == 'gold']
gold_in_pop = [e for e in gold if e in set(POP)]
gmove = []
for e in gold[:140]:
    a = render(NZ_OFF, e)
    b = render(NZ_ON, e)
    if not a or not b or 'raised' in a or 'raised' in b:
        continue
    if a['native'] != b['native'] or a['header'] != b['header'] or a['shim'] != b['shim']:
        gmove.append(e)
print('6 NO-DRIFT  gold rows in the raw-call population: %d %s | of 140 gold re-rendered, %d moved'
      % (len(gold_in_pop), gold_in_pop[:6], len(gmove)), flush=True)
if gmove:
    fails.append('no-drift: %d gold units moved (%s)' % (len(gmove), gmove[:5]))

# 7 COMPILE - the converted rows must compile at both widths
okc = badc = skip = 0
for e in pop[:40]:
    b = render(NZ_ON, e)
    if not b or 'raised' in b:
        skip += 1
        continue
    m = re.search(r'(?:uint32_t|void)\s+(\w+)\(', b['native'])
    if not m:
        badc += 1
        continue
    # write the header at the name the UNIT actually #includes. Deriving it from the function name produced
    # '<fn>.h' while the unit includes '<fn>_<entry>.h', so clang fell back to the INSTALLED header in
    # src/native (an older render) and reported 'conflicting types' - my harness's bug, not the rule's.
    inc = re.search(r'#include\s+"([\w.]+\.h)"', b['native'])
    stem = inc.group(1)[:-2] if inc else m.group(1)
    d = os.path.join(HERE, 't205', e)
    os.makedirs(d, exist_ok=True)
    open(os.path.join(d, '%s.h' % stem), 'w', encoding='utf-8').write(b['header'] or '')
    cp = os.path.join(d, '%s.c' % stem)
    open(cp, 'w', encoding='utf-8').write(b['native'])
    s64, e64, _w = BD.compile_unit(cp, 'x64')
    s32, e32, _w = BD.compile_unit(cp, 'x86')
    if s64 == 'ok' and s32 == 'ok':
        okc += 1
    else:
        badc += 1
        print('    COMPILE %s x64=%s x86=%s' % (e, s64, s32))
        for x in ((e64 or []) + (e32 or []))[:2]:
            print('       ', x[:200])
print('7 COMPILE  ok %d bad %d skipped %d' % (okc, badc, skip), flush=True)
if badc:
    fails.append('compile: %d bad' % badc)

print('\nVERDICT %s' % ('PASS - ship it' if not fails else 'FAIL - do not ship: %s' % fails))
json.dump({'population': len(POP), 'sampled': len(pop), 'gained': gained, 'fails': fails,
           'gold_in_pop': gold_in_pop},
          open(os.path.join(HERE, 'control_undercall205_result.json'), 'w'), indent=1)
