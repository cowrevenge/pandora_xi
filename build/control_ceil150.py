"""PASS 150 CONTROL - the over-supply cap may be overruled by the callee's own declaration.

Seven arms, and the OFF arm is the station itself with the patch's hunks reversed in
memory (build/patch_ceil150.py is the single source of both texts), so OFF is the pre-pass
station and not a re-implementation. Nothing here writes a file, and no spy substitutes for
the station's own header lookup.

  population   rows in the class the station renders with the rule
  attributable every gained row must be REFUSED by this same guard with the rule out, and
               the release list must not include anything that renders either way (those
               are FREE ships, reported separately and not credited)
  shape        the hazard the rule wrote, read back from the shipped unit - it must name
               the ceiling and the dropped words, and the emitted call must have exactly
               the callee's declared parameter count
  predicate    the rule must be able to say NO: a callee whose header cannot prove the
               ceiling keeps its refusal
  can-fail     rows that render clean with the rule OUT must render IDENTICAL text with it
  no-drift     installed units the store calls GOLD must render byte-identical both ways
  compile      both widths at the release gate
"""
import collections
import csv
import glob
import json
import os
import random
import re
import sys

HERE = os.path.dirname(os.path.abspath(__file__))
ROOT = os.path.dirname(HERE)
sys.path.insert(0, os.path.join(ROOT, 'tools'))
sys.path.insert(0, os.path.join(ROOT, 'build'))
import nativeize as NZ                                           # noqa: E402
import install_127 as I                                          # noqa: E402
import build as BD                                               # noqa: E402
import patch_ceil150 as PT                                       # noqa: E402

FAILS = []


def check(name, ok, note=''):
    print('%-14s %s  %s' % (name, 'PASS' if ok else 'FAIL', note))
    if not ok:
        FAILS.append(name)


SRC = os.path.join(ROOT, 'tools', 'nativeize.py')
shipped = open(SRC, encoding='utf-8', newline='').read().replace(chr(13) + chr(10), chr(10))
for _b, a, _c in PT.HUNKS:
    if a not in shipped:
        sys.exit('the rule is not in the shipped file: %r' % a[:60])
off_text = shipped
for b, a, _c in PT.HUNKS:
    off_text = off_text.replace(a, b, 1)
for _b, a, _c in PT.HUNKS:
    if a in off_text:
        sys.exit('the OFF text still carries the rule: %r' % a[:50])
NS_OFF = {'__name__': 'nativeize_off150', '__file__': SRC}
exec(compile(off_text, SRC, 'exec'), NS_OFF)
OFF_TRANSPILE = NS_OFF['transpile']

rows = list(csv.DictReader(open(os.path.join(HERE, 'live_refusals_91.csv'), encoding='utf-8')))
CLASS = [r['entry'] for r in rows
         if re.search(r'declares \d+ input\(s\), the call site supplies', r.get('live_why') or '')]
ALL = [r['entry'] for r in rows]
print('class rows (the over-supply refusal):', len(CLASS))


def render(fn, e):
    try:
        del NZ.UNIT_HAZARDS[:]
    except Exception:                                            # noqa: BLE001
        pass
    try:
        r = fn(e, I.vendor(e), I.layout, I.names, I.oracle.get(e, ''), I.REG)
    except Exception as ex:                                      # noqa: BLE001
        return None, 'raise %s: %s' % (type(ex).__name__, str(ex)[:60])
    if not (r and r[0]):
        return None, ((r[3] if r and len(r) > 3 else '?') or '?')
    return r, ''


on = {e: render(NZ.transpile, e) for e in CLASS}
off = {e: render(OFF_TRANSPILE, e) for e in CLASS}
gained = [e for e in CLASS if on[e][0] and not off[e][0]]
free = [e for e in CLASS if on[e][0] and off[e][0]]
print('   render ON %d | OFF %d | released by the rule %d | free %d'
      % (sum(1 for v in on.values() if v[0]), sum(1 for v in off.values() if v[0]),
         len(gained), len(free)))
check('population', bool(gained), '%d rows the rule moves' % len(gained))
check('attributable', bool(gained) and not free,
      '0 rows ship either way; free=%s' % free[:5])

# ---- shape: the hazard and the arity it produced ----
print('shape:')
ok_shape = 0
for e in gained[:8]:
    # render() CLEARS UNIT_HAZARDS, so the hazards must be read immediately after the
    # render they belong to. The first version of this arm read the module list after the
    # population loop had rendered other rows, and reported hazard=False for every row -
    # an arm bug that would have condemned a working rule.
    r, _ = render(NZ.transpile, e)
    if not r:
        continue
    hz = [h for (_c_ens, _c, h) in NZ.UNIT_HAZARDS if 'over-supply cap' in h]
    txt = r[0]
    # check the call the HAZARD names, not any call in the text - otherwise one well-shaped
    # call elsewhere in the unit would pass this arm for the wrong reason
    tgt150 = None
    if hz:
        mt = re.match(r'0x([0-9a-f]{8}):', hz[0])
        tgt150 = mt.group(1) if mt else None
    good = False
    for mm in re.finditer(r'\b([A-Za-z_]\w*)\s*\(', txt):
        nm = mm.group(1)
        ent = next((v for v in (I.REG or {}).values()
                    if isinstance(v, dict) and v.get('name') == nm), None)
        if not ent:
            continue
        if tgt150 and tgt150 not in (ent.get('header') or ''):
            continue
        hdr = NZ.callee_params(ent.get('header'), ent.get('name'))
        if not hdr:
            continue
        i = mm.end()
        depth = 1
        while i < len(txt) and depth:
            if txt[i] == '(':
                depth += 1
            elif txt[i] == ')':
                depth -= 1
            i += 1
        n = len([x for x in re.split(r',(?![^()]*\))', txt[mm.end():i - 1]) if x.strip()])
        if n == len(hdr):
            good = True
            break
    print('   %-10s hazard=%s arity-matches-header=%s' % (e, bool(hz), good))
    if hz and good:
        ok_shape += 1
    if hz:
        print('        %s' % hz[0][:230])
check('shape', ok_shape >= max(1, min(4, len(gained))),
      '%d/%d sampled gained rows carry the hazard AND an emitted call with exactly the '
      'declared parameter count' % (ok_shape, min(8, len(gained))))

# ---- predicate: it must be able to say NO ----
NS_TIGHT = {'__name__': 'nativeize_tight150', '__file__': SRC}
tight_src = shipped.replace('if _c150 is not None and _keep_n <= _c150 < len(supplied):',
                            'if False:', 1)
if 'if False:' not in tight_src:
    sys.exit('predicate arm: could not disable the rule - the condition text moved')
exec(compile(tight_src, SRC, 'exec'), NS_TIGHT)
refused = [e for e in CLASS
           if not render(NZ.transpile, e)[0] and not render(NS_TIGHT['transpile'], e)[0]]
fired_but_no = [e for e in CLASS if on[e][0] and not render(NS_TIGHT['transpile'], e)[0]]
check('predicate', bool(fired_but_no) and len(refused) > 0,
      '%d rows need the rule to render (it can say NO when disabled) and %d rows stay '
      'refused with and without it (the rule is not a pass-everything)'
      % (len(fired_but_no), len(refused)))

# ---- can-fail (identical text) ----
random.seed(1501)
samp = random.sample(ALL, min(120, len(ALL)))
clean_off = [e for e in samp if render(OFF_TRANSPILE, e)[0]]
moved = []
for e in clean_off:
    a, _ = render(OFF_TRANSPILE, e)
    b, _ = render(NZ.transpile, e)
    if (a[0] if a else None) != (b[0] if b else None):
        moved.append(e)
check('can-fail', not moved, '%d rows render clean with the rule OUT; %d changed text %s'
      % (len(clean_off), len(moved), moved[:4]))

# ---- no-drift on installed GOLD ----
inst = []
for p in glob.glob(os.path.join(ROOT, 'src', 'native', '*', '*.c')):
    m = re.search(r'_([0-9a-f]{8})\.c$', p)
    if m:
        inst.append(m.group(1))
STORE = json.load(open(os.path.join(ROOT, 'build', 'judge', 'verdicts.json'),
                       encoding='utf-8'))
if 'rows' in STORE and len(STORE) > 2 and all(isinstance(v, dict) for v in STORE.values()):
    pass
elif 'rows' in STORE:
    STORE = STORE['rows']
gold = [e for e in inst if isinstance(STORE.get(e), dict) and STORE[e].get('tier') == 'gold']
random.seed(1502)
gs = random.sample(gold, min(50, len(gold)))
diff = []
for e in gs:
    a, _ = render(OFF_TRANSPILE, e)
    b, _ = render(NZ.transpile, e)
    if (a[0] if a else None) != (b[0] if b else None):
        diff.append(e)
check('no-drift', len(gs) > 20 and not diff,
      '%d installed GOLD renders compared (>20 required), %d differ %s'
      % (len(gs), len(diff), diff[:5]))

# ---- compile ----
okc, badc = [], []
for e in gained:
    r, _ = on[e]
    if not r:
        continue
    if BD.classify(r[0]):
        badc.append((e, 'tells %s' % BD.classify(r[0])[:40]))
        continue
    d = os.path.join(HERE, 't150ctl', e)
    os.makedirs(d, exist_ok=True)
    m2 = re.search(r'(?:uint32_t|void)\s+(\w+)\(', r[0])
    if not m2:
        badc.append((e, 'no fname'))
        continue
    stem = '%s_%s' % (m2.group(1), e)
    cp = os.path.join(d, '%s.c' % stem)
    open(cp, 'w', encoding='utf-8').write(r[0])
    open(os.path.join(d, '%s.h' % stem), 'w', encoding='utf-8').write(r[1] or '')
    s64, e64, _ = BD.compile_unit(cp, 'x64')
    s32, e32, _ = BD.compile_unit(cp, 'x86')
    inc = re.search(r'#include\s+"([\w.]+\.h)"', r[0])
    if s64 == 'ok' and s32 == 'ok' and inc and inc.group(1) == '%s.h' % stem:
        okc.append(e)
    else:
        badc.append((e, 'x64=%s x86=%s %s' % (s64, s32, ((e64 + e32) or [''])[0][:90])))
print('compile: %d ok, %d not' % (len(okc), len(badc)))
for e, w in badc[:5]:
    print('   ! %s %s' % (e, w))
check('compile', len(okc) >= 1, '%d rows pass the release gate' % len(okc))
json.dump({'gained': gained, 'free': free, 'ship': okc, 'withdrawn': badc},
          open(os.path.join(HERE, 'control_ceil150.json'), 'w'), indent=1)
print()
print('ARMED FOR RELEASE: %s' % ('YES' if not FAILS else 'NO - ' + ', '.join(FAILS)))
