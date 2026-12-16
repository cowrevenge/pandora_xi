"""PASS 212 control: seven arms for the float-store value rule, gated IN PROCESS.

OFF = PNX_FLOATSTORE212=0 inside the shipping function (restores today's text word for word), ON = the shipping
behaviour. Both arms ask the STATION (transpile) on the same rows - never a re-implementation of the type
decision. The inert pass-209 rule and the inert pass-146 esp rule both came from measuring a helper instead of
the pass, so this control only ever calls NZ.transpile.

Population: build/floatstore212.json = the 619 installed units that emit an INTEGER value into xi_stf32/xi_stf64.
Known answer: 0x1001d000 (full block coverage 25/25, clean=79, why=memory) must go from
`xi_stf32(ptr, (uint32_t)((float)d4))` to `xi_stf32(ptr, (float)(...))`.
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

POP = json.load(io.open(os.path.join(HERE, 'floatstore212.json'), encoding='utf-8'))
REG = json.load(io.open(os.path.join(ROOT, 'notes', 'native_registry.json'), encoding='utf-8'))
STORE = json.load(io.open(os.path.join(ROOT, 'build', 'judge', 'verdicts_x86.json'), encoding='utf-8'))
NPOP = int(os.environ.get('NPOP', '250'))
NCAN = int(os.environ.get('NCAN', '150'))
NDRIFT = int(os.environ.get('NDRIFT', '140'))
fails = []


def render(entries, on):
    os.environ['PNX_FLOATSTORE212'] = '1' if on else '0'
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
            out[e] = NZ.transpile(e, txt, layout, names, oracle.get(e, ''), REG)
        except Exception as exc:                                # noqa: BLE001
            out[e] = ('EXC', repr(exc)[:140])
    render.NZ = NZ
    render.BD = BD
    return out


def bodies(res):
    return {e: (v[0] if isinstance(v, (tuple, list)) and v and isinstance(v[0], str) else None)
            for e, v in res.items()}


INTO_FLOAT_STORE = re.compile(r'\bxi_stf(?:32|64)\s*\([^;]*,\s*\(uint32_t\)\s*\(')
FLOAT_VALUED = re.compile(r'\bxi_stf(?:32|64)\s*\([^;]*,\s*\((?:float|double)\)\s*\(')

pop = [e for e in POP if e in REG][:NPOP]
on_r, off_r = render(pop, True), render(pop, False)
on_b, off_b = bodies(on_r), bodies(off_r)

print('== arm 1 population (%d rows of the 619)' % len(pop))
changed = [e for e in pop if on_b.get(e) != off_b.get(e)]
clean_now = [e for e in changed if on_b.get(e) and not INTO_FLOAT_STORE.search(on_b[e])
             and FLOAT_VALUED.search(on_b[e])]
print('   %d rows changed; %d no longer pass an integer into a float storer and do pass a float'
      % (len(changed), len(clean_now)))
if not changed:
    fails.append('arm1: nothing changed on its own population (inert)')
if changed and not clean_now:
    fails.append('arm1: rows changed but none fixed its float store value (wrong kind of change)')
still = [e for e in pop if on_b.get(e) and INTO_FLOAT_STORE.search(on_b[e])]
print('   %d rows STILL pass an integer (a different spelling the rule does not own)' % len(still))
ka = '1001d000'
a, b = (off_b.get(ka) or ''), (on_b.get(ka) or '')
ka_ok = ('(uint32_t)((float)' in a) and ('(uint32_t)((float)' not in b) and bool(FLOAT_VALUED.search(b))
print('   KNOWN ANSWER %s: OFF had the integer value=%s, ON has a float value=%s -> %s'
      % (ka, '(uint32_t)((float)' in a, bool(FLOAT_VALUED.search(b)), 'OK' if ka_ok else 'FAIL'))
if not ka_ok:
    fails.append('arm1: known-answer row %s did not move as the header demands' % ka)
for e in changed[:3]:
    d = [x.strip()[:150] for x in sorted(set((on_b[e] or '').splitlines())
                                         - set((off_b[e] or '').splitlines())) if x.strip()]
    print('   %s adds: %s' % (e, d[:1]))

print('== arm 2 attributable: rows OUTSIDE the population must not move')
outside = [e for e in REG if e not in set(POP)][:NCAN]
o_on, o_off = bodies(render(outside, True)), bodies(render(outside, False))
mo = [e for e in outside if o_on.get(e) != o_off.get(e)]
print('   %d compared, %d moved' % (len(outside), len(mo)))
if mo:
    fails.append('arm2: %d outside rows moved: %s' % (mo[:5], len(mo)))

print('== arm 3 shape: only the value cast changes, and the unit stays native')
BD = render.BD
for e in clean_now[:12]:
    la, lb = (off_b[e] or '').splitlines(), (on_b[e] or '').splitlines()
    if len(la) != len(lb):
        fails.append('arm3 %s: line count changed (%d -> %d)' % (e, len(la), len(lb)))
    added = [x for x in set(lb) - set(la) if x.strip()]
    bad = [x for x in added if 'xi_stf' not in x]
    if bad:
        fails.append('arm3 %s: non-float-store lines changed: %s' % (e, bad[:2]))
    try:
        tells = BD.classify(lb and '\n'.join(lb))
        if tells:
            fails.append('arm3 %s: stopped being native: %s' % (e, tells[:2]))
    except Exception as exc:                                    # noqa: BLE001
        fails.append('arm3 %s: classify raised %r' % (e, exc))
print('   checked %d converted rows' % min(len(clean_now), 12))

print('== arm 4 predicate: the shipping map must be exact and able to say NO')
NZ = render.NZ
want = {'wrf32': 'float', 'wrf64': 'double', 'wrf80': 'double'}
if getattr(NZ, 'FLOAT_STORE_VALUE_TYPES212', None) != want:
    fails.append('arm4: FLOAT_STORE_VALUE_TYPES212 = %r (want %r)'
                 % (getattr(NZ, 'FLOAT_STORE_VALUE_TYPES212', None), want))
else:
    print('   FLOAT_STORE_VALUE_TYPES212 == %s  OK' % (want,))
# an integer store must keep its integer cast - the rule must be able to say NO
n_keep = 0
for e in pop[:60]:
    t = on_b.get(e)
    if not t:
        continue
    if re.search(r'\bxi_st(?:32|64)\s*\([^;]*,\s*\(uint(?:32|64)_t\)\s*\(', t):
        n_keep += 1
print('   %d/%d rows still use an integer cast on an INTEGER storer (correct, the rule says NO there)'
      % (n_keep, min(60, len(pop))))
if n_keep == 0:
    print('   note: no integer storer observed among these rows')

print('== arm 6 no-drift: judged-gold rows must not move')
gold = [e for e, v in STORE.items() if (v or {}).get('tier') == 'gold' and e in REG][:NDRIFT]
g_on, g_off = bodies(render(gold, True)), bodies(render(gold, False))
gm = [e for e in gold if g_on.get(e) != g_off.get(e)]
print('   %d judged-gold rows compared, %d moved' % (len(gold), len(gm)))
if gm:
    fails.append('arm6: %d gold rows moved: %s' % (gm[:5], len(gm)))
ingold = [e for e in gold if e in set(POP)]
print('   gold rows inside the population: %d (the census said 0)' % len(ingold))

print('== arm 7 compile (the release gate shape, both widths)')
ok = bad = 0
for e, r in list(on_r.items())[:NPOP]:
    if not isinstance(r, (tuple, list)) or not r or not isinstance(r[0], str):
        bad += 1
        continue
    native, header = r[0], (r[1] if len(r) > 1 else '') or ''
    tells = BD.classify(native)
    m = re.search(r'(?:uint32_t|void|float|double|int)\s+(\w+)\(', native)
    if not m:
        bad += 1
        continue
    stem = '%s_%s' % (m.group(1), e)
    d = os.path.join(ROOT, 'build', 't212w', e)
    os.makedirs(d, exist_ok=True)
    io.open(os.path.join(d, '%s.h' % stem), 'w', encoding='utf-8').write(header)
    cp = os.path.join(d, '%s.c' % stem)
    io.open(cp, 'w', encoding='utf-8').write(native)
    st64, e64, _w = BD.compile_unit(cp, 'x64')
    st32, e32, _w = BD.compile_unit(cp, 'x86')
    inc = re.search(r'#include\s+"([\w.]+\.h)"', native)
    good = (not tells and st64 == 'ok' and st32 == 'ok' and inc and inc.group(1) == '%s.h' % stem)
    if not good:
        bad += 1
        print('   %s: tells=%s x64=%s x86=%s' % (e, tells[:1], st64, st32))
        for x in (list(e64) + list(e32))[:2]:
            print('     ! %s' % str(x)[:160])
    else:
        ok += 1
print('   %d ok, %d not ok' % (ok, bad))
if bad > max(2, int(0.1 * NPOP)):
    fails.append('arm7: %d converted rows failed the gate' % bad)

print('\n%s' % ('VERDICT PASS - release it' if not fails else 'VERDICT FAIL'))
for f in fails:
    print('  -', f)
json.dump({'changed': changed, 'fixed': clean_now, 'asked': pop},
          io.open(os.path.join(HERE, 'floatstore_control212.json'), 'w', encoding='utf-8'), indent=1)
sys.exit(1 if fails else 0)
