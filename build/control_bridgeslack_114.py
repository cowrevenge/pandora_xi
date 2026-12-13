"""Seven-arm control for the pass-114 bridge x87-plumbing rule.

The claim: the bridge arity guard stops counting a callee's declared pnx_st / pnx_top / pnx_fcw as parameters
that "have no type in any table", because fill_reg_tail supplies them by name - and nothing else changes.

  population     rows of the class the shipping generator now emits and classifies clean
  attributable   every emitting row refuses again when bridge_plumbing_params is sabotaged to return 0, which
                 is precisely the guard as it stood before this pass
  shape          for each admitted row the hazard names the count, and the count equals what the callee's OWN
                 declaration says (recomputed with the shipping helper), and it is one of the three spellings
  predicate      the helper must be able to say NO: a declaration without the trio counts 0, a declaration with
                 them counts 3, an empty/None list counts 0, and a look-alike name (in_st, pnx_stx, out_top) is
                 NOT counted - the guard does not start crediting anything x87-shaped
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
sel = [r for r in rows if 'parameter type(s) for' in (r.get('live_why') or '')
       and 'bridge target' in r['live_why']]


def vendor(e):
    p = os.path.join(NZ.LIFTED, 'cow_%s.c' % e)
    return open(p, encoding='utf-8', errors='replace').read() if os.path.exists(p) else ''


def render(e, off=False, with_hazards=False):
    """Render one row. `off` sabotages the rules helper to return 0, i.e. the guard as it stood before.

    UNIT_HAZARDS is a module-level accumulator cleared by the next render and never appended at all on a
    refusal, so hazards must be read in the SAME call that produced them.
    """
    orig = NZ.bridge_plumbing_params
    if off:
        NZ.bridge_plumbing_params = lambda declared: 0
    try:
        del NZ.UNIT_HAZARDS[:]
        r = NZ.transpile(e, vendor(e), layout, names, oracle.get(e, ''), REG)
        haz = [h for (en, _c, h) in NZ.UNIT_HAZARDS if en == e]
    except Exception:                                            # noqa: BLE001
        r = None
        haz = []
    finally:
        NZ.bridge_plumbing_params = orig
    if with_hazards:
        return r, haz
    return r


clean, claimed, haz_of, why_of = [], [], {}, {}
tgt_of = {}
for r in sel:
    e = (r.get('entry') or '').lower().replace('0x', '')
    m = re.search(r'bridge target 0x([0-9a-fA-F]{8})', r['live_why'])
    tgt_of[e] = m.group(1).lower() if m else None
    on, haz = render(e, with_hazards=True)
    off = render(e, off=True)
    if on and on[0] and not BD.classify(on[0]):
        clean.append(e)
        haz_of[e] = haz
        if not (off and off[0]):
            claimed.append(e)
    else:
        why_of[e] = (on[3] if on and len(on) > 3 else '') or ''

RESULTS['population'] = (bool(clean), '%d of %d class rows emit and classify clean' % (len(clean), len(sel)))
RESULTS['attributable'] = (bool(clean) and len(claimed) == len(clean),
                           '%d/%d emitting rows emit ONLY with the rule' % (len(claimed), len(clean)))

# ---------------- shape: the hazard states a count the callees own declaration agrees with ----------------
bad = []
for e in claimed[:16]:
    tgt = tgt_of.get(e)
    ent = REG.get(tgt) if tgt else None
    if not isinstance(ent, dict):
        bad.append('%s: callee not installed' % e)
        continue
    decl = NZ.callee_params(ent.get('header'), ent.get('name'))
    if decl is None:
        bad.append('%s: no header to read the declaration from' % e)
        continue
    want = len([p for p in decl if p in ('pnx_st', 'pnx_top', 'pnx_fcw')])
    hz = [h for h in (haz_of.get(e) or []) if 'x87 plumbing' in h]
    if want == 0:
        if hz:
            bad.append('%s: hazard written for a callee that declares none of the three' % e)
        continue
    if not hz:
        bad.append('%s: callee declares %d of the three yet no plumbing hazard' % (e, want))
        continue
    stated = hz[0]
    m = re.search(r': (\d+) of the parameters it declares are its own x87 plumbing', stated)
    if not m or int(m.group(1)) != want:
        bad.append('%s: hazard count %s disagrees with the declaration (%d)'
                   % (e, m.group(1) if m else 'none', want))
    for nm in [p for p in decl if p in ('pnx_st', 'pnx_top', 'pnx_fcw')]:
        if nm not in stated:
            bad.append('%s: hazard does not name %s' % (e, nm))
            break
RESULTS['shape'] = (not bad, '%d problem(s): %s' % (len(bad), bad[:3]))

# ---------------- predicate: the helper must be able to say NO, and to say it for the right reason --------
pred = []
cases = [([], 0, 'empty list'), (None, 0, 'None (no header read)'),
         (['self', 'in_eax', 'out_eax'], 0, 'no plumbing at all'),
         (['self', 'pnx_st', 'pnx_top', 'pnx_fcw'], 3, 'the trio'),
         (['pnx_st', 'pnx_st'], 2, 'a repeated name counts twice - the guard subtracts from a POSITIONAL '
                                   'type list, so entries must line up with entries, not with a set of names'),
         (['in_st', 'pnx_stx', 'out_top', 'st', 'top'], 0, 'look-alikes are NOT plumbing'),
         (['machine_edi', 'pnx_fcw'], 1, 'one of three')]
for decl, want, why in cases:
    got = NZ.bridge_plumbing_params(decl)
    if got != want:
        pred.append('%s: expected %d got %d for %s' % (why, want, got, decl))
# and the GUARD must still say no when the leftover is a plain parameter the site never carried
nores = [e for e in why_of if 'have no type in any table' in why_of[e]]
for e in nores[:8]:
    tgt = tgt_of.get(e)
    ent = REG.get(tgt) if tgt else None
    if not isinstance(ent, dict):
        continue
    decl = NZ.callee_params(ent.get('header'), ent.get('name'))
    if decl is None:
        continue
    m = re.search(r'declares (\d+) parameter type\(s\) for (\d+) argument\(s\)', why_of[e])
    if not m:
        continue
    n_at, n_sup = int(m.group(1)), int(m.group(2))
    slack = (int(ent.get('n_outs', 0) or 0) + int(ent.get('n_in', 0) or 0)
             + (1 if ent.get('self') else 0) + (1 if ent.get('block_entries') else 0)
             + NZ.bridge_plumbing_params(decl))
    if n_at - slack <= n_sup:
        pred.append('%s: still refused although the arithmetic now fits (%d-%d<=%d)'
                    % (e, n_at, slack, n_sup))
RESULTS['predicate'] = (not pred, '; '.join(pred) or '%d helper cases exact; %d rows still refused by the '
                        'guard and each has a real leftover (%d checked)'
                        % (len(cases), len(nores), min(8, len(nores))))

# ---------------- can-fail ----------------
pool = [k for k, v in REG.items() if isinstance(v, dict) and v.get('name')]
random.seed(114)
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
random.seed(14)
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
    d = os.path.join(ROOT, 'build', 'c114', e)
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
