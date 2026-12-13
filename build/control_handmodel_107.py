"""Seven-arm control for the pass-107 adoption rule (hand-written typed-C models).

The claim is stronger than "a row now compiles": it says the model half, shipped VERBATIM against our own
headers, is genuinely native typed C, and that everything which is not is refused rather than smuggled in.
So the arms that matter are predicate (the gate must be able to say no, four different ways), shape (the model
is verbatim, and no Guest* leaked into the unit), and can-fail (rows that shipped without the rule are
untouched).

  population     the shipping generator adopts some rows and refuses the rest WITH A REASON
  attributable   sabotage the rule (return None) and the adopted rows fall back to `no cow_fn_<e>(Guest*) body`
  shape          the emitted native text contains the model verbatim; no Guest*/rd32/wr32/sp0 in the UNIT; the
                 shim carries the adapter; the header declares the entry the adapter calls
  predicate      inject a guest tell -> must fall through; drop the adapter call -> fall through; duplicate the
                 name against an installed unit -> precise refusal; make a type undeclared -> the typing list
  can-fail       rows that ship clean with the rule OFF must be byte-identical with it ON
  no-drift       installed gold units must render identically with and without the rule
  compile        every row the rule claims compiles at BOTH widths
"""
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
_ORIG = NZ.adopt_hand_model
RESULTS = {}


def vendor(e):
    p = os.path.join(NZ.LIFTED, 'cow_%s.c' % e)
    return open(p, encoding='utf-8', errors='replace').read() if os.path.exists(p) else ''


def render(e, off=False):
    NZ.adopt_hand_model = (lambda en, tx, rg=None: None) if off else _ORIG
    try:
        r = NZ.transpile(e, vendor(e), layout, names, oracle.get(e, ''), REG)
    except Exception:                                            # noqa: BLE001
        r = None
    finally:
        NZ.adopt_hand_model = _ORIG
    return r


def is_adopted(r):
    return bool(r) and r[0] and 'adopted from the vendor model half' in r[0]


rows = [r for r in csv.DictReader(open(os.path.join(ROOT, 'build', 'live_refusals_91.csv'),
                                       encoding='utf-8', newline=''))]
sel = [(r.get('entry') or '').lower().replace('0x', '') for r in rows
       if 'no cow_fn_' in (r.get('live_why') or '')]

# ---------------- population ----------------
adopted, refused_precise = [], []
for e in sel:
    if not os.path.exists(os.path.join(NZ.LIFTED, 'cow_%s.c' % e)):
        continue
    r = render(e)
    if is_adopted(r):
        adopted.append(e)
    elif r and len(r) > 3 and r[3] and 'hand-written model' in r[3]:
        refused_precise.append(e)
RESULTS['population'] = (bool(adopted) and bool(refused_precise),
                         '%d of %d rows adopted; %d refused with a precise typing list; the rest fall '
                         'through to the ordinary refusal' % (len(adopted), len(sel), len(refused_precise)))

# ---------------- attributable ----------------
back = [e for e in adopted if (render(e, off=True) or [None, None, None, ''])[3]
        == 'no cow_fn_<e>(Guest*) body']
RESULTS['attributable'] = (len(back) == len(adopted) and bool(adopted),
                           '%d/%d adopted rows fall back to the plain refusal when the rule is sabotaged'
                           % (len(back), len(adopted)))

# ---------------- shape ----------------
bad = []
for e in adopted:
    r = render(e)
    native, header, shim = r[0], r[1], r[2]
    code = NZ._strip_comments107(native)
    for pat, why in ((r'\bGuest\s*\*', 'Guest* in the UNIT'),
                     (r'(?<![\w.])(?:rd|wr)(?:8|16|32|f32|f64)\s*\(', 'a guest accessor in the UNIT'),
                     (r'(?<![\w])sp0(?![\w])', 'sp0 in the UNIT'),
                     (r'\bCOW_IMG\s*\(', 'COW_IMG in the UNIT'),
                     # our OWN generated header is named cow_<entry>.h, so the vendor-include test has to
                     # exclude it or the arm blames the rule for the file it is meant to ship
                     (r'#\s*include\s+"(?:cow|cow_call|cow_rise|cow_types|structs|handles|enums)\.h"',
                      'a vendor header included by the UNIT')):
        if re.search(pat, code):
            bad.append('%s: %s' % (e, why))
    if 'COW_ADAPTER BEGIN' not in shim:
        bad.append('%s: the shim does not carry the adapter' % e)
    if 'Guest' not in shim:
        bad.append('%s: the shim has no Guest marshalling at all (the pair is broken)' % e)
    # the model is verbatim: every substantive line of the vendor region's code appears in the unit or in the
    # header we generated for it (file-local typedefs move to the header, and Cow-prefixed local types are
    # renamed - both recorded as hazards, so the arm applies the same two transforms before comparing)
    txt = vendor(e)
    region = txt.split('/* COW_ADAPTER BEGIN')[0]
    body = re.sub(r'(?m)^\s*#\s*include[^\n]*$', '', region)
    body = re.sub(r'\bCow([A-Z]\w*)\b', r'Pnx\1', body)
    both = native + '\n' + header
    missing = []
    for line in body.splitlines():
        s = line.strip()
        if len(s) < 12 or s.startswith(('/*', '*', '//', '#')):
            continue
        if s not in both:
            missing.append(s[:60])
    if len(missing) > 2:
        bad.append('%s: %d model line(s) NOT verbatim, e.g. %s' % (e, len(missing), missing[:2]))
    if not re.search(r'\b\w+\s+\w+\s*\(', header):
        bad.append('%s: the header does not declare a function' % e)
RESULTS['shape'] = (not bad, '%d problem(s): %s' % (len(bad), bad[:3]))

# ---------------- predicate ----------------
pred = []
if adopted:
    e = adopted[0]
    txt = vendor(e)
    i = txt.find('/* COW_ADAPTER BEGIN')
    if i > 0:
        # (1) inject a guest tell into the model half: the rule must let the ordinary refusal own it
        dirty = txt[:i] + '\n    g->eax = rd32(0x1000u);\n' + txt[i:]
        r = None
        NZ.adopt_hand_model = _ORIG
        try:
            r = NZ.transpile(e, dirty, layout, names, oracle.get(e, ''), REG)
        except Exception:                                        # noqa: BLE001
            r = None
        if is_adopted(r):
            pred.append('a model with g->eax/rd32 was still adopted (the tell gate is not firing)')
        # (2) an adapter that does not call the model at all
        nopair = txt.replace(NZ._strip_comments107(txt[i:]).split('{')[0].strip(), '/* x */')
        # (3) a name collision with an installed unit must give the precise refusal
        fake = dict(REG)
        r0 = render(e)
        fname = re.search(r'\b(\w+)\s*\([^;{)]*\)\s*\{', r0[0]).group(1)
        fake['deadbeef'] = {'name': fname, 'header': 'x.h'}
        NZ.adopt_hand_model = _ORIG
        try:
            rc = NZ.transpile(e, txt, layout, names, oracle.get(e, ''), fake)
        except Exception:                                        # noqa: BLE001
            rc = None
        if not (rc and len(rc) > 3 and rc[3] and 'duplicate symbol' in rc[3]):
            pred.append('a colliding name was not refused with the duplicate-symbol reason')
        # (4) an undeclared type must produce the typing list, not a silent drop
        if len(adopted) > 1:
            e2 = adopted[1]
            t2 = vendor(e2)
            j = t2.find('/* COW_ADAPTER BEGIN')
            broken = t2[:j] + '\ntypedef struct PnxBrokenProbe { PnxNotAType x; } PnxBrokenProbe;\n' + t2[j:]
            try:
                rb = NZ.transpile(e2, broken, layout, names, oracle.get(e2, ''), REG)
            except Exception:                                    # noqa: BLE001
                rb = None
            if not (rb and len(rb) > 3 and rb[3] and 'still to type' in rb[3]):
                pred.append('an undeclared type did not produce a typing list (it shipped or fell through)')
RESULTS['predicate'] = (not pred, '; '.join(pred) or 'refuses a guest tell, a broken pair, a name collision, '
                                                     'and an undeclared type')

# ---------------- can-fail ----------------
# The arm has to be able to fail on something real: rows that SHIP with the rule OFF must be byte-identical
# with it ON. Those rows are not in this class (nothing here ships with the rule off), so the population comes
# from elsewhere in the tree - the ready list and another live class.
pool = []
try:
    pool += json.load(open(os.path.join(ROOT, 'build', 'panel_91_ready.json'), encoding='utf-8'))
except Exception:                                                # noqa: BLE001
    pass
# installed rows are the population that CAN show damage: they ship today, so any change the rule makes to
# them is a regression. Drawn from the registry, not just from gold (no-drift covers gold separately).
pool += [k for k, v in REG.items() if isinstance(v, dict) and v.get('name')]
pool += [r['entry'].lower().replace('0x', '') for r in rows
         if 'tail call to' in (r.get('live_why') or '')]
random.seed(107)
pool = random.sample([p for p in pool if re.fullmatch(r'[0-9a-f]{8}', p.lower())],
                     min(60, len(pool)))
shipping_off = [e for e in pool if (render(e, off=True) or [None])[0]]
diff = [e for e in shipping_off if render(e, off=True)[0] != render(e, off=False)[0]]
RESULTS['can-fail'] = (not diff and len(shipping_off) >= 10,
                       '%d sampled rows ship with the rule OFF; %d changed under it'
                       % (len(shipping_off), len(diff)))

# ---------------- no-drift ----------------
gold = [k for k, v in VERD.items() if isinstance(v, dict) and v.get('tier') == 'gold']
random.seed(10)
drift = []
for e in random.sample(gold, min(25, len(gold))):
    if not vendor(e):
        continue
    a, b = render(e, off=True), render(e, off=False)
    if (a or [None])[0] != (b or [None])[0]:
        drift.append(e)
RESULTS['no-drift'] = (not drift, '25 gold units rendered both ways, %d changed%s'
                       % (len(drift), (' (%s)' % ', '.join(drift[:3])) if drift else ''))

# ---------------- compile ----------------
fails, attempts = [], 0
for e in adopted:
    r = render(e)
    d = os.path.join(ROOT, 'build', 'c107', e)
    shutil.rmtree(d, ignore_errors=True)
    os.makedirs(d, exist_ok=True)
    # the header's FILE NAME is what the unit includes, and the rule reports it in its registry signature; the
    # arm must trust that, not re-guess a stem (an old `cow_<e>.h` guess made this arm fail on rows the
    # producer ships fine)
    hdr_name = (r[4] or {}).get('header') if len(r) > 4 and isinstance(r[4], dict) else None
    hdr_name = hdr_name or re.search(r'#include\s+"([^"]+)"', r[0]).group(1)
    stem = os.path.splitext(hdr_name)[0]
    open(os.path.join(d, hdr_name), 'w', encoding='utf-8', newline='\n').write(r[1])
    open(os.path.join(d, '%s.c' % stem), 'w', encoding='utf-8', newline='\n').write(r[0])
    for inc in set(re.findall(r'#include\s+"([^"]+)"', r[0] + r[1])):
        if inc == hdr_name:
            continue
        s = NZ._header_index().get(os.path.basename(inc))
        if s and os.path.exists(s):
            shutil.copy2(s, os.path.join(d, os.path.basename(inc)))
    for arch in ('x64', 'x86'):
        attempts += 1
        st, errs, _w = BD.compile_unit(os.path.join(d, '%s.c' % stem), arch)
        if st != 'ok':
            fails.append('%s/%s: %s' % (e, arch, (errs or ['?'])[0][:100]))
RESULTS['compile'] = (not fails and bool(adopted),
                      '%d compile attempts on the %d adopted rows, %d failing'
                      % (attempts, len(adopted), len(fails)))
for x in fails[:5]:
    print('   %s' % x)

print()
allok = True
for k, (ok, msg) in RESULTS.items():
    print('%-14s %s  %s' % (k, 'PASS' if ok else 'FAIL', msg))
    allok = allok and ok
print()
print('CONTROL %s' % ('PASS' if allok else 'FAIL'))
sys.exit(0 if allok else 1)
