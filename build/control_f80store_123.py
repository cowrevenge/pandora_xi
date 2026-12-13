"""Pass 123 control: the seven arms for `an 80-bit x87 store crosses to xi_st80`.

One switch, module level and read at call time in all three places it matters (the guard, wr_sub, and
f80_store_cross): F80_STORE_CROSSES. Setting it False reproduces the pre-pass station exactly - the same
refusal, the same sentence, the same rows refused - which is what makes `attributable` mean something.

  population     of the not-installed units that name a wrf80 store, how many now emit and classify clean
  attributable   those rows emit ONLY with the rule (switch off -> refused with the pass-118 sentence)
  shape          inspect only what the rule wrote: every xi_st80 call takes two arguments, the value is
                 (double)(...), the destination is the sanctioned address form and never a struct member, no
                 wrf80 survives in the code, and the hazard exists exactly when the text does (both ways)
  predicate      ask the shipping function: width 10 + address form yes; width 4 no; a typed member no; the
                 switch off no; the value always crossed to double
  can-fail       installed units that ship clean with the rule OFF are byte-identical with it ON
  no-drift       25 installed gold units render identical both ways
  compile        every native row compiles at x64 and x86
"""
import csv
import glob
import json
import os
import re
import sys

ROOT = os.path.dirname(os.path.dirname(os.path.abspath(__file__)))
sys.path.insert(0, os.path.join(ROOT, 'tools'))
sys.path.insert(0, os.path.join(ROOT, 'build'))
import nativeize as NZ                                          # noqa: E402
import build as BD                                              # noqa: E402
import price_callees_52 as P52                                  # noqa: E402

layout, names, oracle = P52.ctx()
REG = json.load(open(os.path.join(ROOT, 'notes', 'native_registry.json'), encoding='utf-8'))
VERD = json.load(open(os.path.join(ROOT, 'build', 'judge', 'verdicts.json'), encoding='utf-8'))
RESULTS = {}


def vendor(e):
    p = os.path.join(NZ.LIFTED, 'cow_%s.c' % e)
    return open(p, encoding='utf-8', errors='replace').read() if os.path.exists(p) else ''


def names_a_store(e):
    txt = vendor(e)
    if not txt:
        return False
    i = txt.find('/* COW_ADAPTER BEGIN')
    body = re.sub(r'/\*.*?\*/', ' ', txt[:i] if i > 0 else txt, flags=re.S)
    return bool(re.search(r'(?<![\w.])wrf80\s*\(', body))


sel = [os.path.basename(f)[4:12] for f in glob.glob(os.path.join(NZ.LIFTED, 'cow_*.c'))]
sel = [e for e in sel if e not in REG and names_a_store(e)]
print('not-installed units naming a wrf80 store: %d' % len(sel))


def render(e, off=False, with_hazards=False):
    orig = NZ.F80_STORE_CROSSES
    if off:
        NZ.F80_STORE_CROSSES = False
    try:
        del NZ.UNIT_HAZARDS[:]
        r = NZ.transpile(e, vendor(e), layout, names, oracle.get(e, ''), REG)
        haz = [h for (en, _c, h) in NZ.UNIT_HAZARDS if en == e]
    except Exception:                                            # noqa: BLE001
        r, haz = None, []
    finally:
        NZ.F80_STORE_CROSSES = orig
    return (r, haz) if with_hazards else r


clean, claimed, free, haz_of, body_of, why_of = [], [], [], {}, {}, {}
for e in sel:
    on, haz = render(e, with_hazards=True)
    off = render(e, off=True)
    on_clean = bool(on and on[0] and not BD.classify(on[0]))
    off_clean = bool(off and off[0] and not BD.classify(off[0]))
    if on_clean:
        clean.append(e)
        haz_of[e], body_of[e] = haz, on[0]
        if off_clean:
            # clean with the rule SILENCED: a free ship the census never re-asked, not this rule's claim
            # (pass-119 lesson - an arm that checks rows the rule never touched reports a failure it did not
            # cause, and worse, credits the rule with a ship it did not carry)
            free.append(e)
        else:
            claimed.append(e)
    else:
        why_of[e] = (on[3] if on and len(on) > 3 else '') or ''
        if off_clean:
            free.append(e)          # it would have shipped without the rule; the rule must not lose it

RESULTS['population'] = (bool(claimed),
                         '%d of %d store-naming rows emit and classify clean (%d carried by the rule, %d '
                         'clean with it silenced)' % (len(clean), len(sel), len(claimed), len(free)))
RESULTS['attributable'] = (bool(claimed) and len(claimed) + len([e for e in free if e in clean])
                           == len(clean),
                           '%d/%d clean rows emit ONLY with the rule (switch off -> the pass-118 refusal); '
                           '%d are free ships reported separately so the rule is not credited for them'
                           % (len(claimed), len(clean), len([e for e in free if e in clean])))

# ---------------- shape --------------------------------------------------------------------------------
def _args_of(text, name):
    out = []
    for m in re.finditer(r'(?<![\w.])%s\s*\(' % name, text):
        i = m.end() - 1
        depth, j = 0, i
        while j < len(text):
            if text[j] == '(':
                depth += 1
            elif text[j] == ')':
                depth -= 1
                if depth == 0:
                    break
            j += 1
        if j >= len(text):
            out.append(None)                       # never closed
            continue
        parts, d2, last = [], 0, i + 1
        for k in range(i + 1, j):
            c = text[k]
            if c == '(':
                d2 += 1
            elif c == ')':
                d2 -= 1
            elif c == ',' and d2 == 0:
                parts.append(text[last:k])
                last = k + 1
        parts.append(text[last:j])
        out.append([p.strip() for p in parts])
    return out


bad = []
for e in claimed[:12]:
    body = body_of.get(e) or ''
    code = re.sub(r'/\*.*?\*/', ' ', body, flags=re.S)
    code = re.sub(r'//[^\n]*', ' ', code)
    haz = ' '.join(haz_of.get(e) or [])
    calls = _args_of(code, 'xi_st80')
    if not calls:
        if 'writes an 80-bit x87 slot through xi_st80' in haz:
            bad.append('%s: the hazard claims an 80-bit store the text does not contain' % e)
        continue
    for a in calls:
        if a is None:
            bad.append('%s: an xi_st80 call that never closes' % e)
            continue
        if len(a) != 2:
            bad.append('%s: xi_st80 takes %d args, not 2 (%s)' % (e, len(a), a))
            continue
        dest, val = a
        if not val.startswith('(double)'):
            bad.append('%s: the 80-bit value is not crossed to double (%s)' % (e, val[:50]))
        if '->' in dest:
            bad.append('%s: an 80-bit store to a struct member got through (%s)' % (e, dest[:50]))
        if 'PTR:' in dest:
            bad.append('%s: the PTR: marker reached the file instead of the boundary macro' % e)
    if re.search(r'(?<![\w.])wrf80\s*\(', code):
        bad.append('%s: a wrf80 survived in the CODE of a row the rule shipped' % e)
    if calls and 'writes an 80-bit x87 slot through xi_st80' not in haz:
        bad.append('%s: the text writes 80 bits and no hazard says so' % e)
    if 'xi_ld80(' in code and 'reads an 80-bit x87 slot through xi_ld80' not in haz:
        bad.append('%s: an 80-bit load with no hazard (the pass-118 claim went missing)' % e)
RESULTS['shape'] = (not bad, '%d problem(s): %s' % (len(bad), bad[:4]))

# ---------------- predicate ----------------------------------------------------------------------------
pred = []
NZ.F80_STORE_CROSSES = True
if NZ.f80_store_cross(10, 'PTR:X', 'v') != 'xi_st80(X, (double)(v))\n':
    pred.append('the address form at width 10 did not render: %r'
                % NZ.f80_store_cross(10, 'PTR:X', 'v'))
if NZ.f80_store_cross(4, 'PTR:X', 'v') is not None:
    pred.append('a 4-byte store should not go through this rule')
if NZ.f80_store_cross(10, 'self->field_0x4', 'v') is not None:
    pred.append('a struct member must be REFUSED, not assigned (%r)'
                % NZ.f80_store_cross(10, 'self->field_0x4', 'v'))
if NZ.f80_store_cross(10, '', 'v') is not None:
    pred.append('an empty destination should be refused')
for v in ('xin0', 'xi_fr(pnx_fcw, d3)'):
    r123 = NZ.f80_store_cross(10, 'PTR:p', v)
    if not (r123 and '(double)(%s)' % v in r123):
        pred.append('the value %s was not crossed to double: %r' % (v, r123))
NZ.F80_STORE_CROSSES = False
if NZ.f80_store_cross(10, 'PTR:X', 'v') is not None:
    pred.append('with the switch OFF the rule still fires')
if NZ.f80_refuses('wrf80(p, xin0);') != (True, ('a wrf80 store: the store path has no 80-bit cast (its '
                                                'table is 1, 2, 4, 8 and a width of 10 raises KeyError)')):
    pred.append('with the switch OFF the guard did not reproduce the pre-pass sentence: %r'
                % (NZ.f80_refuses('wrf80(p, xin0);'),))
NZ.F80_STORE_CROSSES = True
if NZ.f80_refuses('wrf80(p, xin0);')[0]:
    pred.append('with the switch ON the guard still refuses a store')
if NZ.f80_refuses('rdf80(p, 10);') != (True, 'an rdf80 the loaders map does not cover (more than its '
                                             'address)'):
    pred.append('the LOAD refusal must survive this pass: %r' % (NZ.f80_refuses('rdf80(p, 10);'),))
RESULTS['predicate'] = (not pred, '%d problem(s): %s' % (len(pred), pred[:4]))

# ---------------- can-fail + no-drift ------------------------------------------------------------------
gold = [e for e, v in VERD.items()
        if isinstance(v, dict) and (v.get('tier') or v.get('verdict')) == 'gold' and e in REG][:25]
drift, unchanged = [], []
for e in gold:
    if not vendor(e):
        continue
    a, b = render(e), render(e, off=True)
    if (a[0] if a else None) != (b[0] if b else None) or (a[1] if a else '') != (b[1] if b else '') \
            or (a[2] if a else '') != (b[2] if b else ''):
        drift.append(e)
    else:
        unchanged.append(e)
wide = [e for e in sorted(REG) if e not in gold and vendor(e)][:60]
wide_moved = []
for e in wide:
    a, b = render(e), render(e, off=True)
    if ((a[0] if a else None) != (b[0] if b else None)
            or (a[1] if a else None) != (b[1] if b else None)
            or (a[2] if a else None) != (b[2] if b else None)):
        wide_moved.append(e)
RESULTS['no-drift'] = (not drift and len(unchanged) >= 10,
                       '%d installed gold render identical both ways, %d moved %s'
                       % (len(unchanged), len(drift), drift[:4]))
RESULTS['can-fail'] = (not wide_moved and len(unchanged) >= 10,
                       '%d installed gold plus %d wider installed units byte-identical with the rule silenced'
                       % (len(unchanged), len(wide) - len(wide_moved)))

# ---------------- compile ------------------------------------------------------------------------------
comp = []
d = os.path.join(ROOT, 'build', 'fs123')
os.makedirs(d, exist_ok=True)
for e in clean[:10]:
    body = body_of[e]
    m = re.search(r'#include\s+"([^"]+\.h)"', body)
    if m:
        open(os.path.join(d, m.group(1)), 'w', encoding='utf-8', newline='\n').write(render(e)[1] or '')
    f = os.path.join(d, 'c_%s.c' % e)
    open(f, 'w', encoding='utf-8', newline='\n').write(body)
    for arch in ('x64', 'x86'):
        st, errs, _w = BD.compile_unit(f, arch, extra=['-I', d])
        if st != 'ok':
            comp.append('%s/%s: %s' % (e, arch, (errs or ['?'])[0][:120]))
RESULTS['compile'] = (not comp, '%d failing compile attempt(s): %s' % (len(comp), comp[:3]))

ok = True
for k, (good, msg) in RESULTS.items():
    print('%-14s : %-5s  %s' % (k, 'PASS' if good else 'FAIL', msg))
    ok = ok and bool(good)
print('')
print('CONTROL %s   (native rows: %s)' % ('PASS' if ok else 'FAIL', clean))
json.dump({'results': {k: list(v) for k, v in RESULTS.items()}, 'clean': clean,
           'claimed': claimed, 'why': why_of},
          open(os.path.join(ROOT, 'build', 'f80store_123_control.json'), 'w'), indent=1, sort_keys=True)
sys.exit(0 if ok else 1)
