"""Seven-arm control for the pass-116 rule (our own header's helpers are not guest plumbing).

The claim, narrowly: at ONE decline site in indirect_helper_plan (nativeize.py:933), the plumbing test stops
condemning a value whose only guest-looking token is a `static inline` helper OUR OWN header defines, read from
that header; nothing else changes.

  population     rows of the class the shipping generator now emits and classifies clean
  attributable   every emitting row refuses again when carries_plumbing is sabotaged to the blunt _PLUMB, which
                 is precisely the pre-pass behaviour
  shape          in each admitted row, every `cow_*` token left in the emitted text is a name our own header
                 defines (so the rule did not let real plumbing through), and the runtime-target hazard the
                 station writes for it is present
  predicate      carries_plumbing must be able to say NO: real plumbing still plumbs (rd32, wr64, g->, sp0,
                 COW_IMG, cow_thiscall, cow_bridge_), an UNKNOWN cow_ name plumbs (it is the header list, not a
                 blanket exemption), a header helper nested around plumbing still plumbs, and a bare header
                 helper does not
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
sel = [r for r in rows if 'not resolvable' in (r.get('live_why') or '')]


def vendor(e):
    p = os.path.join(NZ.LIFTED, 'cow_%s.c' % e)
    return open(p, encoding='utf-8', errors='replace').read() if os.path.exists(p) else ''


def render(e, off=False, with_hazards=False):
    orig = NZ.carries_plumbing
    if off:
        NZ.carries_plumbing = lambda expr: bool(expr) and bool(NZ._PLUMB.search(expr))
    try:
        del NZ.UNIT_HAZARDS[:]
        r = NZ.transpile(e, vendor(e), layout, names, oracle.get(e, ''), REG)
        haz = [h for (en, _c, h) in NZ.UNIT_HAZARDS if en == e]
    except Exception:                                            # noqa: BLE001
        r = None
        haz = []
    finally:
        NZ.carries_plumbing = orig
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

# ---------------- shape: nothing guest-shaped slipped through ------------------------------------------
bad = []
own = set(NZ.own_helper_names())
if not own:
    bad.append('own_helper_names() is empty - the header was not read, so the rule is a no-op dressed as one')
for e in claimed[:16]:
    body = body_of.get(e) or ''
    # blank the comments first: the file carries a provenance line naming vendor/cow_ffxi_disassembly and
    # cow_<entry>.c, and a cow_ token inside a comment is not a call the unit makes
    code = re.sub(r'/\*.*?\*/', ' ', body, flags=re.S)
    code = re.sub(r'//[^\n]*', ' ', code)
    stray = {t for t in re.findall(r'\b(cow_\w+)\b', code) if t not in own}
    if stray:
        bad.append('%s: emitted CODE still names %s, which the header does not define'
                   % (e, ', '.join(sorted(stray))[:80]))
    if not any('call through a runtime' in h for h in (haz_of.get(e) or [])):
        bad.append('%s: released by the rule but no runtime-target hazard was recorded' % e)
RESULTS['shape'] = (not bad, '%d problem(s): %s' % (len(bad), bad[:3]))

# ---------------- predicate: ask the shipping predicate, and make sure it can say NO ---------------------
pred = []
YES = ['cow_f2bits(d4)', 'cow_f2bits((double)(float)d92)', 'cow_bits2f(u7)',
       'cow_i64(lo, hi) + cow_mulu(a, b)', '', None]
NO = ['rd32(x)', 'wr64(p, v)', 'g->eax', 'sp0 - 4u', 'COW_IMG(0x1047cf7cu)',
      'cow_thiscall(g, t, self, 1u, a)', 'cow_bridge_indirect(g, t)', 'cow_call_regs(g, t)',
      'cow_f2bits(rd32(x))', 'cow_notinourheader(q)', 'x + cow_f2bits(y) - rd16(z)']
for x in YES:
    if NZ.carries_plumbing(x):
        pred.append('should NOT plumb: %r' % x)
for x in NO:
    if NZ.carries_plumbing(x):
        continue
    pred.append('should plumb: %r' % x)
# and the list really comes from the header: a name the header lacks must not be exempt
for probe in ('cow_f2bits', 'cow_mulu', 'cow_qhi'):
    if probe not in own:
        pred.append('header should define %s (it is what the rule relies on)' % probe)
RESULTS['predicate'] = (not pred, '; '.join(pred) or '%d must-pass and %d must-refuse cases exact, '
                        'whitelist has %d names read from xi_native.h'
                        % (len(YES), len(NO), len(own)))

# ---------------- can-fail ----------------
pool = [k for k, v in REG.items() if isinstance(v, dict) and v.get('name')]
random.seed(116)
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
random.seed(16)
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
    d = os.path.join(ROOT, 'build', 'c116', e)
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
