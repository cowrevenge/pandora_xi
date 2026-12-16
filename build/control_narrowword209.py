"""PASS 209 control: seven arms for the narrow-word rule, gated IN PROCESS.

OFF = PNX_NARROWWORD209=0 (restores today's text word for word), ON = the shipping behaviour. Both are asked of
the STATION (transpile), never a re-implementation - the lesson from the inert pass-146 esp rule and the inert
first attempt at this one (a regex that required a closing paren the vendor text does not have; only the
known-answer row inside the patch's own gate caught it).
"""
import io
import json
import os
import re
import sys

HERE = os.path.dirname(os.path.abspath(__file__))
ROOT = os.path.dirname(HERE)
sys.path.insert(0, os.path.join(ROOT, 'tools'))
sys.path.insert(0, HERE)

FAMILY = json.load(io.open(os.path.join(HERE, 'narrowcallers208.json'), encoding='utf-8'))
REG = json.load(io.open(os.path.join(ROOT, 'notes', 'native_registry.json'), encoding='utf-8'))
STORE = json.load(io.open(os.path.join(ROOT, 'build', 'judge', 'verdicts_x86.json'), encoding='utf-8'))
NPOP = int(os.environ.get('NPOP', '40'))
NCAN = int(os.environ.get('NCAN', '150'))
NDRIFT = int(os.environ.get('NDRIFT', '140'))
fails = []
_cache = {}


def render(entries, on):
    os.environ['PNX_NARROWWORD209'] = '1' if on else '0'
    for m in ('nativeize', 'build', 'price_callees_52'):
        sys.modules.pop(m, None)
    import nativeize as NZ
    import build as BD
    import price_callees_52 as P52
    layout, names, oracle = P52.ctx()
    out = {}
    for e in entries:
        p = os.path.join(NZ.LIFTED, 'cow_%s.c' % e)
        if not os.path.exists(p):
            out[e] = None
            continue
        txt = io.open(p, encoding='utf-8', errors='replace').read()
        try:
            r = NZ.transpile(e, txt, layout, names, oracle.get(e, ''), REG)
        except Exception as exc:                                # noqa: BLE001
            out[e] = ('EXC', repr(exc)[:140])
            continue
        out[e] = r
    _cache['NZ'] = NZ
    _cache['BD'] = BD
    return out


def bodies(res):
    return {e: (v[0] if isinstance(v, (tuple, list)) and v and isinstance(v[0], str) else None)
            for e, v in res.items()}


WRAP = re.compile(r'\(uint32_t\)\((?:int|uint)(?:8|16)_t\)\(')

fam = [e for e in FAMILY if e in REG][:NPOP]
on_r = render(fam, True)
off_r = render(fam, False)
on_b, off_b = bodies(on_r), bodies(off_r)

print('== arm 1 population (family, %d rows)' % len(fam))
changed = [e for e in fam if on_b.get(e) != off_b.get(e)]
wrapped = [e for e in changed if on_b.get(e) and WRAP.search(on_b[e])]
print('   %d rows changed, %d of them contain a narrowing wrap' % (len(changed), len(wrapped)))
if not changed:
    fails.append('arm1: the rule changed nothing on its own population (inert)')
if changed and not wrapped:
    fails.append('arm1: rows changed but no narrowing wrap appeared - wrong kind of change')
for e in changed[:4]:
    a = (off_b.get(e) or '').splitlines()
    b = (on_b.get(e) or '').splitlines()
    d = [x for x in set(b) - set(a) if x.strip()]
    print('   %s adds: %s' % (e, d[:1]))

print('== arm 2 attributable: rows OUTSIDE the family must not move')
outside = [e for e in REG if e not in set(FAMILY)][:NCAN]
o_on = bodies(render(outside, True))
o_off = bodies(render(outside, False))
mo = [e for e in outside if o_on.get(e) != o_off.get(e)]
print('   %d compared, %d moved' % (len(outside), len(mo)))
if mo:
    fails.append('arm2: %d outside rows moved: %s' % (mo[:5], len(mo)))

print('== arm 3 shape: only the wrap is added, and the unit stays native')
BD = _cache['BD']
for e in wrapped[:12]:
    a, b = off_b[e], on_b[e]
    la, lb = a.splitlines(), b.splitlines()
    diff = [x for x in set(lb) - set(la) if x.strip()]
    bad = [x for x in diff if 'uint32_t' not in x and 'adapter' not in x]
    if bad:
        fails.append('arm3 %s: non-wrap lines added: %s' % (e, bad[:2]))
    if len(la) != len(lb):
        fails.append('arm3 %s: line count changed (%d -> %d) - a wrap should not add lines' % (e, len(la), len(lb)))
    try:
        tells = BD.classify(b)
        if tells:
            fails.append('arm3 %s: stopped being native: %s' % (e, tells[:2]))
    except Exception as exc:                                    # noqa: BLE001
        fails.append('arm3 %s: classify raised %r' % (e, exc))
print('   checked %d converted rows' % min(len(wrapped), 12))

print('== arm 4 predicate: the shipping helper must be able to say NO')
NZ = _cache['NZ']
if NZ.callee_param_word_forms('1000d0f0') != ['sext16']:
    fails.append('arm4: known answer 1000d0f0 != [sext16] but %r' % (NZ.callee_param_word_forms('1000d0f0'),))
else:
    print('   known answer 1000d0f0 -> [sext16]  OK')
says_no = 0
for e in list(REG)[:200]:
    f = NZ.callee_param_word_forms(e)
    if f is None or all(x is None for x in f):
        says_no += 1
print('   %d/200 rows the helper refuses (it can say NO)' % says_no)
if says_no < 50:
    fails.append('arm4: the helper rarely refuses - too eager, it will wrap things it should not')

print('== arm 6 no-drift: judged-gold rows must not move')
gold = [e for e, v in STORE.items() if (v or {}).get('tier') == 'gold' and e in REG][:NDRIFT]
g_on = bodies(render(gold, True))
g_off = bodies(render(gold, False))
gm = [e for e in gold if g_on.get(e) != g_off.get(e)]
print('   %d gold rows compared, %d moved (0 gold live in the family)' % (len(gold), len(gm)))
if gm:
    fails.append('arm6: %d gold rows moved: %s' % (gm[:5], len(gm)))

print('== arm 7 compile (the release gate shape, both widths)')
ok = bad = 0
for e, r in list(on_r.items())[:30]:
    if not isinstance(r, (tuple, list)) or not r or not isinstance(r[0], str):
        bad += 1
        continue
    native, header = r[0], (r[1] if len(r) > 1 else '') or ''
    tells = BD.classify(native)
    m = re.search(r'(?:uint32_t|void)\s+(\w+)\(', native)
    if not m:
        bad += 1
        continue
    stem = '%s_%s' % (m.group(1), e)
    d = os.path.join(ROOT, 'build', 't209w', e)
    os.makedirs(d, exist_ok=True)
    hp, cp = os.path.join(d, '%s.h' % stem), os.path.join(d, '%s.c' % stem)
    io.open(hp, 'w', encoding='utf-8').write(header)
    io.open(cp, 'w', encoding='utf-8').write(native)
    st64, e64, _w = BD.compile_unit(cp, 'x64')
    st32, e32, _w = BD.compile_unit(cp, 'x86')
    inc = re.search(r'#include\s+"([\w.]+\.h)"', native)
    good = (not tells and st64 == 'ok' and st32 == 'ok' and inc and inc.group(1) == '%s.h' % stem)
    if not good:
        bad += 1
        print('   %s: tells=%s x64=%s x86=%s inc=%s' % (e, tells[:1], st64, st32, inc.group(1) if inc else None))
        for x in (list(e64) + list(e32))[:2]:
            print('     ! %s' % str(x)[:150])
    else:
        ok += 1
print('   %d ok, %d not ok' % (ok, bad))
if bad > 2:
    fails.append('arm7: %d converted rows failed the gate' % bad)

print('\n%s' % ('VERDICT PASS - release it' if not fails else 'VERDICT FAIL'))
for f in fails:
    print('  -', f)
json.dump({'changed': changed, 'wrapped': wrapped, 'family_asked': fam},
          io.open(os.path.join(HERE, 'narrowword_control209.json'), 'w', encoding='utf-8'), indent=1)
sys.exit(1 if fails else 0)
