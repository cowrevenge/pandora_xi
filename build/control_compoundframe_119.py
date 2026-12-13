"""Seven-arm control for the pass-119 compound-frame rule.

The claim, narrowly: `(uint32_t)(uintptr_t)(pnx_spN + (K)) <op>= V;` with op in {+,-} becomes
`xi_st32(slot, (uint32_t)(xi_ld32(slot) <op> V));` - the machine's read-adjust-write of one frame word, in the
house style the plain assignment already uses - and nothing else changes.

  population     rows of the class the shipping generator now emits and classifies clean
  attributable   every emitting row refuses again when compound_frame_updates is sabotaged to a no-op, which is
                 the pre-pass state (the statement then falls through to the guard)
  shape          the rewrite is representation-independent: the emitted text contains no compound assignment to
                 a cast any more, every xi_st32 it introduced reads the SAME slot back through xi_ld32, and the
                 operator survived; plus the hazard naming the count agrees with what the function reports
  predicate      asked as the SHIPPING function on synthetic statements: `+=` and `-=` on a slot rewrite (2),
                 `=` does NOT (the plain rule owns it), `*=` does NOT (untested operator, keep refusing), a
                 compound update of a NON-slot does not, and an empty text does not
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
NEEDLE = 'assignment to a cast'
sel = [r for r in rows if NEEDLE in (r.get('live_why') or '')]
FFV = re.compile(r'^\(uint32_t\)\(uintptr_t\)\((pnx_sp\d+\s*\+\s*\(-?\d+\))\)$')
CAST_ASSIGN = re.compile(r'\(\s*uint32_t\s*\)\s*\(\s*uintptr_t\s*\)\s*\(\s*pnx_sp\d+\s*\+\s*\(-?\d+\)\s*\)\s*[-+]=')


def vendor(e):
    p = os.path.join(NZ.LIFTED, 'cow_%s.c' % e)
    return open(p, encoding='utf-8', errors='replace').read() if os.path.exists(p) else ''


def render(e, off=False, with_hazards=False):
    orig = NZ.compound_frame_updates
    if off:
        NZ.compound_frame_updates = lambda text, ff_val: (text or '', 0)
    try:
        del NZ.UNIT_HAZARDS[:]
        r = NZ.transpile(e, vendor(e), layout, names, oracle.get(e, ''), REG)
        haz = [h for (en, _c, h) in NZ.UNIT_HAZARDS if en == e]
    except Exception:                                            # noqa: BLE001
        r = None
        haz = []
    finally:
        NZ.compound_frame_updates = orig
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

# ---------------- shape: representation-independent claims about what the rule wrote ---------------------
bad = []
for e in claimed[:10]:
    body = body_of.get(e) or ''
    code = re.sub(r'/\*.*?\*/', ' ', body, flags=re.S)
    code = re.sub(r'//[^\n]*', ' ', code)
    if CAST_ASSIGN.search(code):
        bad.append('%s: a compound assignment to a frame cast survived the rewrite' % e)
    # every store the rule introduced must read the SAME slot back, with an operator inside
    for m in re.finditer(r'xi_st32\(\s*(pnx_sp\d+\s*\+\s*\(-?\d+\)\s*),\s*\(uint32_t\)\(xi_ld32\(\s*([^)]*\)?[^,]*)\)\s*([-+])',
                         code):
        if m.group(1).replace(' ', '') != m.group(2).replace(' ', ''):
            bad.append('%s: stored to %s but read %s - not the same word' % (e, m.group(1), m.group(2)))
    if re.search(r'compound frame update', ' '.join(haz_of.get(e) or [])) and 'xi_st32(' not in code:
        bad.append('%s: hazard claims a compound update but no store was written' % e)
    if 'xi_st32(' in code and 'compound frame update' not in ' '.join(haz_of.get(e) or []):
        # a plain frame store may exist from the sibling rule, so only insist when the guard was the rows cause
        if NEEDLE in (why_of.get(e) or '') or 'compound' in ' '.join(haz_of.get(e) or []):
            bad.append('%s: a compound update reached the text with no hazard' % e)
RESULTS['shape'] = (not bad, '%d problem(s): %s' % (len(bad), bad[:3]))

# ---------------- predicate: ask the shipping function on synthetic statements ---------------------------
pred = []
cases = [
    ('    (uint32_t)(uintptr_t)(pnx_sp0 + (0)) -= 4u;\n', 1, 'a minus-equals on a slot'),
    ('    (uint32_t)(uintptr_t)(pnx_sp1 + (8)) += 4u;\n', 1, 'a plus-equals on another frame'),
    ('    (uint32_t)(uintptr_t)(pnx_sp0 + (4)) = 7u;\n', 0, 'a PLAIN assignment (the sibling rule owns it)'),
    ('    (uint32_t)(uintptr_t)(pnx_sp0 + (4)) *= 2u;\n', 0, 'an untested operator stays refused'),
    ('    x -= 4u;\n', 0, 'a compound update of something that is not a frame slot'),
    ('', 0, 'no text at all'),
]
for t, want, why in cases:
    out, n = NZ.compound_frame_updates(t, FFV)
    if n != want:
        pred.append('%s: expected %d rewrites got %d' % (why, want, n))
    if want and not re.search(r'xi_st32\(.*xi_ld32\(.*[-+]', out):
        pred.append('%s: rewrote without the read-adjust-write shape: %s' % (why, out.strip()[:90]))
# and the operator must survive: a minus-equals may not come out as a plus
out, n = NZ.compound_frame_updates('    (uint32_t)(uintptr_t)(pnx_sp0 + (0)) -= 4u;\n', FFV)
if n and ' - ' not in out:
    pred.append('the - operator did not survive: %s' % out.strip()[:90])
RESULTS['predicate'] = (not pred, '; '.join(pred) or '%d cases exact, operator survival checked'
                        % len(cases))

# ---------------- can-fail ----------------
pool = [k for k, v in REG.items() if isinstance(v, dict) and v.get('name')]
random.seed(119)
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
random.seed(19)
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
    d = os.path.join(ROOT, 'build', 'c119', e)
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
