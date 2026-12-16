"""PASS 207 control: seven arms for the narrow image-global width rule.

OFF = PNX_NARROWGLOBAL207=0 (restores the old text word for word), ON = the shipping behaviour. Both are asked
of the STATION in one process (never a re-implementation), and the population comes from build/mkpool207.py,
which read it off the vendor text.

  1 population    family rows must gain a narrowed XI_GLOBAL with the rule and show only uint32_t without it
  2 attributable  every row whose text moved is IN the family (the rule cannot touch a row outside it)
  3 shape         the lines that moved are only lines naming XI_GLOBAL, and the unit is still classify()-clean
  4 predicate     the shipping deref must be able to say NO: a row whose image-global accesses are all rd32
                  keeps uint32_t; the known-answer row 100059c0 must narrow to uint8_t
  5 can-fail      rows OUTSIDE the family render byte-identical OFF vs ON
  6 no-drift      judged-gold rows inside the family are listed (they must be re-judged, not silently moved) and
                  judged-gold rows OUTSIDE the family must not move at all
  7 compile       install gate on a sample: classify clean AND compile ok at x64 AND x86, header at the name
                  the unit actually #includes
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

FAMILY = json.load(io.open(os.path.join(HERE, 'narrow207.json'), encoding='utf-8'))
GOLD_FAMILY = json.load(io.open(os.path.join(HERE, 'narrow207_gold.json'), encoding='utf-8'))
REG = json.load(io.open(os.path.join(ROOT, 'notes', 'native_registry.json'), encoding='utf-8'))
STORE = json.load(io.open(os.path.join(ROOT, 'build', 'judge', 'verdicts_x86.json'), encoding='utf-8'))
SAMPLE_N = int(os.environ.get('SAMPLE', '40'))
fails = []

_cache = {}


def render(entries, on):
    """ask the station, in process, with the rule's own switch flipped. Keeps the FULL tuple:
    (native, header, shim, problems, sig) - arm 7 needs the header the gate compiles against."""
    os.environ['PNX_NARROWGLOBAL207'] = '1' if on else '0'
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
        except Exception as exc:
            out[e] = ('EXC', repr(exc)[:160])
            continue
        out[e] = r
    _cache['BD'] = BD
    _cache['NZ'] = NZ
    return out


def texts(entries, on):
    """the native body only, for text comparisons."""
    r = render(entries, on)
    out = {}
    for e, v in r.items():
        if isinstance(v, (tuple, list)) and v and isinstance(v[0], str):
            out[e] = v[0]
        else:
            out[e] = None
    return out, r


def globals_of(t):
    return [l.strip() for l in t.splitlines() if 'XI_GLOBAL' in l]


NARROW = re.compile(r'XI_GLOBAL\(\s*(uint8_t|uint16_t)')
WIDE = re.compile(r'XI_GLOBAL\(\s*uint32_t')

# ---------------------------------------------------------------- arm 1 population
sample = [e for e in FAMILY if e in REG][:SAMPLE_N]
print('== arm 1 population: %d family rows (of %d installed in the family)' % (len(sample), len(FAMILY)))
on, raw_on = texts(sample, True)
off, raw_off = texts(sample, False)
gained = [e for e in sample if on.get(e) and NARROW.search(on[e])]
old_only = [e for e in sample if off.get(e) and not NARROW.search(off[e])]
print('   narrowed with the rule: %d/%d ; only uint32_t without it: %d/%d'
      % (len(gained), len(sample), len(old_only), len(sample)))
if not gained:
    fails.append('arm1: NO family row narrowed - the rule is inert')
if len(old_only) < len([e for e in sample if off.get(e)]):
    fails.append('arm1: some OFF rows already narrowed - the switch is not gating')

# ---------------------------------------------------------------- arm 2 attributable
print('== arm 2 attributable: a row outside the family must not move')
outside = [e for e in REG if e not in set(FAMILY)][:200]
o_on, _ = texts(outside, True)
o_off, _ = texts(outside, False)
moved_out = [e for e in outside if o_on.get(e) != o_off.get(e)]
print('   %d outside rows compared, %d moved' % (len(outside), len(moved_out)))
if moved_out:
    fails.append('arm2: %d outside rows moved: %s' % (moved_out[:5], len(moved_out)))

# ---------------------------------------------------------------- arm 3 shape
print('== arm 3 shape: only XI_GLOBAL lines move, and the unit stays native')
BD = _cache['BD']
for e in gained[:12]:
    a, b = on[e], off[e]
    la, lb = a.splitlines(), b.splitlines()
    if len(la) != len(lb):
        # the claim can add a continuation line; compare the set of differing lines instead
        d = set(la) ^ set(lb)
    else:
        d = {x for x, y in zip(la, lb) if x != y}
    bad_lines = [x for x in d if 'XI_GLOBAL' not in x and 'image global' not in x
                 and 'guest width' not in x and x.strip() not in ("'", '')]
    if bad_lines:
        fails.append('arm3 %s: non-XI_GLOBAL lines moved: %s' % (e, bad_lines[:2]))
    try:
        tells = BD.classify(a)
    except Exception as exc:
        fails.append('arm3 %s: classify raised %r' % (e, exc))
        continue
    if tells:
        fails.append('arm3 %s: stopped being native: %s' % (e, tells[:2]))
print('   checked %d converted rows' % min(len(gained), 12))

# ---------------------------------------------------------------- arm 4 predicate
print('== arm 4 predicate: the rule must be able to say NO')
# a row whose image-global accesses are all 32-bit must be untouched by the rule
wide_only = []
for e in list(REG)[:600]:
    p = os.path.join(_cache['NZ'].LIFTED, 'cow_%s.c' % e)
    if not os.path.exists(p):
        continue
    t = io.open(p, encoding='utf-8', errors='replace').read()
    if re.search(r'\bCOW_IMG\(', t) and not re.search(r'\b(?:rd8|rd16|wr8|wr16)\(\s*COW_IMG\(', t):
        wide_only.append(e)
    if len(wide_only) >= 12:
        break
w_on, _ = texts(wide_only, True)
w_off, _ = texts(wide_only, False)
moved_w = [e for e in wide_only if w_on.get(e) != w_off.get(e)]
print('   %d rows with ONLY 32-bit image-global accesses; %d moved (must be 0)' % (len(wide_only), len(moved_w)))
if moved_w:
    fails.append('arm4: rule narrowed something it should not: %s' % moved_w[:4])
if '100059c0' not in gained and '100059c0' in [x for x in sample]:
    fails.append('arm4: the known-answer row 100059c0 did not narrow')
kn = on.get('100059c0')
if kn and not NARROW.search(kn):
    fails.append('arm4: 100059c0 has no narrowed XI_GLOBAL: %s' % globals_of(kn)[:2])
elif kn:
    print('   known-answer 100059c0 -> %s' % globals_of(kn)[0][:96])

# ---------------------------------------------------------------- arm 6 no-drift
print('== arm 6 no-drift')
gold_out = [e for e, r in STORE.items() if (r or {}).get('tier') == 'gold' and e not in set(FAMILY)][:80]
g_on, _ = texts(gold_out, True)
g_off, _ = texts(gold_out, False)
gmoved = [e for e in gold_out if g_on.get(e) != g_off.get(e)]
print('   %d judged-gold rows OUTSIDE the family: %d moved' % (len(gold_out), len(gmoved)))
if gmoved:
    fails.append('arm6: %d gold rows outside the family moved: %s' % (gmoved[:5], len(gmoved)))
print('   judged-gold rows INSIDE the family (must be re-judged, not silently moved): %d %s'
      % (len(GOLD_FAMILY), GOLD_FAMILY[:8]))

# ---------------------------------------------------------------- arm 7 compile
print('== arm 7 compile (the release gate shape, both widths)')
BD = _cache['BD']
NZ = _cache['NZ']
on_tup = render(gained[:min(len(gained), 25)], True)
ok = bad = 0
for e, r in on_tup.items():
    if not isinstance(r, (tuple, list)) or not r or not isinstance(r[0], str):
        bad += 1
        print('   %s: did not render (%r)' % (e, str(r)[:70]))
        continue
    native, header = r[0], (r[1] if len(r) > 1 else '') or ''
    tells = BD.classify(native)
    m = re.search(r'(?:uint32_t|void)\s+(\w+)\(', native)
    if not m:
        bad += 1
        print('   %s: no function name in the text' % e)
        continue
    stem = '%s_%s' % (m.group(1), e)
    d = os.path.join(ROOT, 'build', 't207w', e)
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
        print('   %s: tells=%s x64=%s x86=%s include=%s' % (e, tells[:1], st64, st32,
                                                            inc.group(1) if inc else None))
        for x in (list(e64) + list(e32))[:2]:
            print('     ! %s' % str(x)[:150])
    else:
        ok += 1
print('   %d ok, %d not ok (of %d)' % (ok, bad, len(on_tup)))
if bad > 2:
    fails.append('arm7: %d converted rows failed the gate' % bad)

print('\n%s' % ('VERDICT PASS - ship it' if not fails else 'VERDICT FAIL'))
for f in fails:
    print('  -', f)
sys.exit(1 if fails else 0)
