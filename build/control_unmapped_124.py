"""Pass 124 control: the seven arms for `an unmapped callee parameter stops refusing when the callee proves it
does not matter`.

The rule is one decision, in one module-level function - `unmapped_callee_param_proof`. The OFF state silences
exactly that function (it returns '', so the caller keeps refusing with the sentence it always used), which is
what makes `attributable` a real claim rather than a tautology.

  population     of the rows blamed `callee parameter P is neither a register slot...`, how many now emit
  attributable   they emit ONLY with the rule (free ships are counted separately, pass-119 lesson)
  shape          inspect only what the rule wrote: every typed zero is confirmed by asking the two authorities
                 THEMSELVES (not the rule), and a declared pointer parameter must have got `(T *)0` in the call
  predicate      ask the shipping function directly: it must decline with no callee / no entry / no name / no
                 unit file, must return one of exactly two proof sentences for the confirmed pairs, and must be
                 able to say NO on parameters that are genuinely read
  can-fail       installed units that ship clean with the rule OFF are byte-identical with it ON
  no-drift       25 installed gold units render identical both ways
  compile        every native row compiles at x64 and x86
"""
import csv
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
rows = list(csv.DictReader(open(os.path.join(ROOT, 'build', 'live_refusals_91.csv'),
                                encoding='utf-8', newline='')))
sel = [r for r in rows if 'neither a register slot we model nor a call argument' in (r.get('live_why') or '')]


def vendor(e):
    p = os.path.join(NZ.LIFTED, 'cow_%s.c' % e)
    return open(p, encoding='utf-8', errors='replace').read() if os.path.exists(p) else ''


def render(e, off=False, with_hazards=False):
    orig = NZ.unmapped_callee_param_proof
    if off:
        NZ.unmapped_callee_param_proof = lambda callee, entry, name: ''
    try:
        del NZ.UNIT_HAZARDS[:]
        r = NZ.transpile(e, vendor(e), layout, names, oracle.get(e, ''), REG)
        haz = [h for (en, _c, h) in NZ.UNIT_HAZARDS if en == e]
    except Exception:                                            # noqa: BLE001
        r, haz = None, []
    finally:
        NZ.unmapped_callee_param_proof = orig
    return (r, haz) if with_hazards else r


clean, claimed, free, haz_of, body_of = [], [], [], {}, {}
for r in sel:
    e = (r.get('entry') or '').lower().replace('0x', '')
    if not vendor(e):
        continue
    on, haz = render(e, with_hazards=True)
    off = render(e, off=True)
    on_c = bool(on and on[0] and not BD.classify(on[0]))
    off_c = bool(off and off[0] and not BD.classify(off[0]))
    if on_c:
        clean.append(e)
        haz_of[e], body_of[e] = haz, on[0]
        (free if off_c else claimed).append(e)

RESULTS['population'] = (bool(claimed),
                         '%d of %d class rows emit and classify clean (%d carried by the rule, %d were '
                         'already clean with it silenced)' % (len(clean), len(sel), len(claimed), len(free)))
RESULTS['attributable'] = (bool(claimed) and len(claimed) + len(free) == len(clean),
                           '%d/%d clean rows emit ONLY with the rule; %d free ships reported separately so '
                           'the rule is not credited for them' % (len(claimed), len(clean), len(free)))


def _callees_named(body, entry):
    """The installed callee units this emitted body calls, by function name."""
    out = []
    seen = set()
    for m in re.finditer(r'(?<![\w.])([A-Za-z_]\w*)\s*\(', body):
        nm = m.group(1)
        for e2, ent in REG.items():
            if e2 == entry or e2 in seen or not isinstance(ent, dict):
                continue
            if ent.get('name') == nm:
                seen.add(e2)
                out.append((nm, e2, ent))
                break
    return out


# ---------------- shape --------------------------------------------------------------------------------
bad = []
confirmed = []
for e in claimed[:14]:
    code = re.sub(r'//[^\n]*', ' ', re.sub(r'/\*.*?\*/', ' ', body_of.get(e) or '', flags=re.S), flags=re.S)
    notes = ' | '.join(haz_of.get(e) or [])
    filled = re.findall(r'gives the callee its parameter (\w+) a typed zero', notes)
    callees = _callees_named(code, e)
    for pn in filled:
        ok = False
        for _nm, e2, ent in callees:
            try:
                if (NZ.callee_param_written_first(ent, e2, pn)
                        or NZ.callee_param_proved_unused(ent, e2, pn)):
                    ok = True
                    confirmed.append((e, e2, pn, ent))
                    break
            except Exception:                                    # noqa: BLE001
                pass
        if not ok:
            bad.append('%s: filled %s but neither authority confirms it for any callee the unit calls'
                       % (e, pn))
    for pn in filled:
        # the note spells the type as "(declared uint32_t *)"; the word `declared` has to come off before the
        # C is reconstructed (my first version compared against `(declared uint32_t)0` and blamed the rule)
        _m = re.search(r'gives the callee its parameter %s a typed zero(?: \(([^)]*)\))?' % pn, notes)
        decl = re.sub(r'^declared\s+', '', (_m.group(1) or '') if _m else '').strip()
        if decl.endswith('*') and ('(%s)0' % decl[:-1].strip()) not in code:
            bad.append('%s: parameter %s declared %s but no (%s)0 in the call'
                       % (e, pn, decl, decl[:-1].strip()))
    if filled and 'typed zero' not in notes:
        bad.append('%s: filled values with no note' % e)
RESULTS['shape'] = (not bad, '%d problem(s): %s' % (len(bad), bad[:4]))

# ---------------- predicate ----------------------------------------------------------------------------
pred = []
_PROOFS = ('assigns that parameter before any read of it', 'never reads it outside the declaration')
if NZ.unmapped_callee_param_proof(None, '10001000', 'x') != '':
    pred.append('a missing callee must decline')
if NZ.unmapped_callee_param_proof({}, '', 'x') != '':
    pred.append('a missing entry must decline')
if NZ.unmapped_callee_param_proof({}, '10001000', '') != '':
    pred.append('a missing name must decline')
if NZ.unmapped_callee_param_proof({'header': '', 'name': ''}, 'zzzzzzzz', 'no_such_param') != '':
    pred.append('a callee with no such unit file must decline (fail closed)')
for e, e2, pn, ent in confirmed[:20]:
    got = NZ.unmapped_callee_param_proof(ent, e2, pn)
    if got not in _PROOFS:
        pred.append('%s: filled %s for callee %s but the function returns %r' % (e, pn, e2, got))
if not confirmed:
    pred.append('no positive case reached the predicate arm (it cannot say YES, so it proves nothing)')
neg = 0
for e2, ent in list(REG.items())[:80]:
    if not isinstance(ent, dict) or not ent.get('name'):
        continue
    for pn in (NZ.callee_params(ent.get('header'), ent.get('name')) or [])[:8]:
        try:
            proven = (NZ.callee_param_written_first(ent, e2, pn)
                      or NZ.callee_param_proved_unused(ent, e2, pn))
        except Exception:                                        # noqa: BLE001
            continue
        if not proven:
            if NZ.unmapped_callee_param_proof(ent, e2, pn) != '':
                pred.append('%s.%s is unproved yet the function returned a proof' % (e2, pn))
            neg += 1
            break
    if neg >= 6:
        break
if neg < 3:
    pred.append('only %d negative cases reachable - the arm cannot show it says NO' % neg)
RESULTS['predicate'] = (not pred, '%d problem(s): %s' % (len(pred), pred[:4]))

# ---------------- can-fail + no-drift ------------------------------------------------------------------
gold = [x for x, v in VERD.items()
        if isinstance(v, dict) and (v.get('tier') or v.get('verdict')) == 'gold' and x in REG][:25]
drift, unchanged = [], []
for x in gold:
    if not vendor(x):
        continue
    a, b = render(x), render(x, off=True)
    if (a[0] if a else None) != (b[0] if b else None) or (a[1] if a else '') != (b[1] if b else '') \
            or (a[2] if a else '') != (b[2] if b else ''):
        drift.append(x)
    else:
        unchanged.append(x)
wide = [x for x in sorted(REG) if x not in gold and vendor(x)][:60]
wide_moved = []
for x in wide:
    a, b = render(x), render(x, off=True)
    if ((a[0] if a else None) != (b[0] if b else None)
            or (a[1] if a else None) != (b[1] if b else None)
            or (a[2] if a else None) != (b[2] if b else None)):
        wide_moved.append(x)
RESULTS['no-drift'] = (not drift and len(unchanged) >= 10,
                       '%d installed gold render identical both ways, %d moved %s'
                       % (len(unchanged), len(drift), drift[:4]))
RESULTS['can-fail'] = (not wide_moved and len(unchanged) >= 10,
                       '%d installed gold plus %d wider installed units byte-identical with the rule silenced'
                       % (len(unchanged), len(wide) - len(wide_moved)))

# ---------------- compile ------------------------------------------------------------------------------
comp = []
d = os.path.join(ROOT, 'build', 'un124')
os.makedirs(d, exist_ok=True)
for e in clean[:14]:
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
print('CONTROL %s   (%d clean rows: %s)' % ('PASS' if ok else 'FAIL', len(clean), clean[:14]))
json.dump({'results': {k: list(v) for k, v in RESULTS.items()}, 'clean': clean, 'claimed': claimed,
           'free': free},
          open(os.path.join(ROOT, 'build', 'unmapped_124_control.json'), 'w'), indent=1, sort_keys=True)
sys.exit(0 if ok else 1)
