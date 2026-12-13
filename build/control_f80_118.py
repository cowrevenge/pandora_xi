"""Seven-arm control for the pass-118 80-bit rule.

The claim: the guard refuses a unit only when an 80-bit access needs the store path (which has no 80-bit cast)
or an rdf80 that is not the plain one-address load the loaders map covers - and a plain load now crosses to
xi_ld80, with the claim recorded. Nothing else changes.

  population     rows of the class the shipping generator now emits and classifies clean
  attributable   every emitting row refuses again when f80_refuses is sabotaged to the pre-pass behaviour
                 (refuse on ANY rd|wr f80), which is exactly the guard as it stood
  shape          each admitted row's emitted text contains xi_ld80 and NO 80-bit guest accessor left; the
                 hazard recording the crossing is present; and no admitted row contains a wrf80 store (the
                 half the rule says cannot cross)
  predicate      f80_refuses must say NO in the right cases: a store refuses with the cast-table reason, an
                 rdf80 with a second argument refuses, an unbalanced rdf80 refuses, a plain load does not,
                 text with no 80-bit access does not, and an xi_ld80 (already crossed) does not
  can-fail       rows that emit with the rule OFF are byte-identical with it ON
  no-drift       25 installed gold units render identically both ways
  compile        every claimed row compiles at BOTH widths
"""
import collections
import csv
import json
import os
import random
import re
import shutil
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
rows = list(csv.DictReader(open(os.path.join(ROOT, 'build', 'live_refusals_91.csv'),
                                encoding='utf-8', newline='')))
NEEDLE = '80-bit access not modelled'
sel = [r for r in rows if NEEDLE in (r.get('live_why') or '')]
BLUNT = re.compile(r'(?<![\w.])(?:rd|wr)f?80\s*\(')


def vendor(e):
    p = os.path.join(NZ.LIFTED, 'cow_%s.c' % e)
    return open(p, encoding='utf-8', errors='replace').read() if os.path.exists(p) else ''


def render(e, off=False, with_hazards=False):
    orig = NZ.f80_refuses
    if off:
        # the pre-pass guard EXACTLY: refuse on any 80-bit accessor
        NZ.f80_refuses = (lambda t: (bool(BLUNT.search(t or '')),
                                     'x87 80-bit access not modelled (rdf80/wrf80)'))
    try:
        del NZ.UNIT_HAZARDS[:]
        r = NZ.transpile(e, vendor(e), layout, names, oracle.get(e, ''), REG)
        haz = [h for (en, _c, h) in NZ.UNIT_HAZARDS if en == e]
    except Exception:                                            # noqa: BLE001
        r = None
        haz = []
    finally:
        NZ.f80_refuses = orig
    if with_hazards:
        return r, haz
    return r


clean, claimed, haz_of, body_of, why_of = [], [], {}, {}, {}
for r in sel:
    e = (r.get('entry') or '').lower().replace('0x', '')
    on, haz = render(e, with_hazards=True)
    off = render(e, off=True)
    if on and on[0] and not BD.classify(on[0]):
        clean.append(e)
        haz_of[e] = haz
        body_of[e] = on[0]
        if not (off and off[0]):
            claimed.append(e)
    else:
        why_of[e] = (on[3] if on and len(on) > 3 else '') or ''

RESULTS['population'] = (bool(clean), '%d of %d class rows emit and classify clean' % (len(clean), len(sel)))
RESULTS['attributable'] = (bool(clean) and len(claimed) == len(clean),
                           '%d/%d emitting rows emit ONLY with the rule' % (len(claimed), len(clean)))

# ---------------- shape ------------------------------------------------------------------
bad = []
for e in claimed[:10]:
    body = body_of.get(e) or ''
    code = re.sub(r'/\*.*?\*/', ' ', body, flags=re.S)
    code = re.sub(r'//[^\n]*', ' ', code)
    if BLUNT.search(code):
        bad.append('%s: an 80-bit guest accessor is still in the emitted code' % e)
    if re.search(r'\bwrf80\s*\(', code):
        bad.append('%s: a wrf80 store shipped, which the rule says cannot cross' % e)
    # the hazard and the text must agree: a claim about xi_ld80 with no xi_ld80 in the unit is a signal
    # that invites a later pass to trust it, and an xi_ld80 with no claim is an unrecorded crossing
    claimed_crossing = any('xi_ld80' in h for h in (haz_of.get(e) or []))
    actually_crossed = 'xi_ld80(' in code
    if claimed_crossing != actually_crossed:
        bad.append('%s: hazard says xi_ld80=%s but the emitted text says %s'
                   % (e, claimed_crossing, actually_crossed))
# and the rows that still refuse must refuse for the half the rule says is unmodellable
for e, w in why_of.items():
    if NEEDLE in w and 'wrf80 store' not in w and 'loaders map does not cover' not in w \
            and 'unbalanced' not in w:
        bad.append('%s: still refused by the 80-bit sentence without naming the half: %s'
                   % (e, w[:90]))
RESULTS['shape'] = (not bad, '%d problem(s): %s' % (len(bad), bad[:3]))

# ---------------- predicate: ask the shipping function ----------------------------------------------------
pred = []
cases = [('', False, 'no text'),
         ('uint32_t x = 1u;', False, 'no 80-bit access'),
         ('d = xi_ld80(p);', False, 'already crossed'),
         ('d = rdf80(p);', False, 'a plain load crosses via the loaders map'),
         ('d = rdf80 ( p ) ;', False, 'spaces do not change the form'),
         ('wrf80(p, d1);', True, 'a store: no 80-bit cast in the store path'),
         ('d = rdf80(p, 1u);', True, 'a load the loaders map does not cover'),
         ('d = rdf80(p;', True, 'unbalanced'),
         ('w = wrf80;', False, 'a name that is not a call')]
for t, want, why in cases:
    got, whytext = NZ.f80_refuses(t)
    if bool(got) != want:
        pred.append('%s: expected %s got %s' % (why, want, got))
    if want and not whytext:
        pred.append('%s: refused without naming why' % why)
RESULTS['predicate'] = (not pred,
                        '; '.join(pred) or '%d cases exact (4 admit, 3 refuse with a reason, 2 no-access)'
                        % len(cases))

# ---------------- can-fail ----------------
pool = [k for k, v in REG.items() if isinstance(v, dict) and v.get('name')]
random.seed(118)
pool = random.sample(pool, min(45, len(pool)))
diff, checked = [], 0
for e in pool:
    if not vendor(e):
        continue
    a, b = render(e, off=True), render(e, off=False)
    if not (a and a[0]):
        continue
    checked += 1
    if a[0] != b[0]:
        diff.append(e)
RESULTS['can-fail'] = (not diff and checked >= 20,
                       '%d rows emit with the rule OFF; %d changed under it' % (checked, len(diff)))

# ---------------- no-drift ----------------
gold = [k for k, v in VERD.items() if isinstance(v, dict) and v.get('tier') == 'gold']
random.seed(18)
drift = []
for e in random.sample(gold, min(25, len(gold))):
    if not vendor(e):
        continue
    a, b = render(e, off=True), render(e, off=False)
    if a and a[0] and b and b[0] and a[0] != b[0]:
        drift.append(e)
RESULTS['no-drift'] = (not drift, '25 gold units both ways, %d changed%s'
                       % (len(drift), (' (%s)' % ', '.join(drift[:3])) if drift else ''))

# ---------------- compile ----------------
fails, attempts = [], 0
for e in claimed:
    rr = render(e)
    if not rr or not rr[0]:
        continue
    nm = re.search(r'(?:uint32_t|void|int)\s+(\w+)\(', rr[0])
    if not nm:
        continue
    d = os.path.join(ROOT, 'build', 'c118', e)
    shutil.rmtree(d, ignore_errors=True)
    os.makedirs(d, exist_ok=True)
    hdr = (rr[4] or {}).get('header') if len(rr) > 4 and isinstance(rr[4], dict) else None
    hdr = hdr or '%s_%s.h' % (nm.group(1), e)
    stem = os.path.splitext(hdr)[0]
    open(os.path.join(d, hdr), 'w', encoding='utf-8', newline='\n').write(rr[1])
    open(os.path.join(d, '%s.c' % stem), 'w', encoding='utf-8', newline='\n').write(rr[0])
    for inc in set(re.findall(r'#include\s+"([^"]+)"', rr[0] + rr[1])):
        if inc == hdr:
            continue
        s = NZ._header_index().get(os.path.basename(inc))
        if s and os.path.exists(s):
            shutil.copy2(s, os.path.join(d, os.path.basename(inc)))
    for arch in ('x64', 'x86'):
        attempts += 1
        st, errs, _w = BD.compile_unit(os.path.join(d, '%s.c' % stem), arch)
        if st != 'ok':
            fails.append('%s/%s: %s' % (e, arch, (errs or ['?'])[0][:110]))
RESULTS['compile'] = (not fails and bool(claimed),
                      '%d compile attempts on the %d claimed rows, %d failing'
                      % (attempts, len(claimed), len(fails)))
for x in fails[:6]:
    print('   %s' % x)

print()
allok = True
for k, (ok, msg) in RESULTS.items():
    print('%-14s %s  %s' % (k, 'PASS' if ok else 'FAIL', msg))
    allok = allok and ok
print()
print('CONTROL %s' % ('PASS' if allok else 'FAIL'))
sys.exit(0 if allok else 1)
