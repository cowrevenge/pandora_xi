"""Pass 121 control: the seven arms for `an address expression may be built from our own vocabulary`.

The rule under test is _is_address_arith / _arith_scan in tools/nativeize.py, and it has TWO switches, both
module-level so the control can silence exactly them:
    xi_pure_helper_calls()      -> sabotage to frozenset(): the allowed-call list is the old hand-typed five
    address_allows_ternary()    -> sabotage to `lambda ch, depth: False`: the ternary is refused as before
OFF for both is byte-for-byte the pre-pass station.

  population     of the 12 rows blamed `address expression we cannot type`, how many now render and classify clean
  attributable   those rows are native ONLY with the rule (both switches off -> refused again)
  shape          inspect only what the rule changed: the address is converted at ONE boundary macro, every call
                 in it is admitted, a ternary only ever appears inside parentheses, and the hazard and the text
                 agree in BOTH directions
  predicate      ask the shipping functions: the helper set must exclude stores and the guest-call family, the
                 ternary must be refused at paren depth zero and allowed inside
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
sel = [r for r in rows if 'address expression we cannot type' in (r.get('live_why') or '')]
BASE_ALLOWED = {'COW_IMG', 'XI_GLOBAL', 'XI_PTR', 'XI_PTRP', 'XI_CAST', 'xi_ld8', 'xi_ld16', 'xi_ld32',
                'xi_ld64', 'xi_ldf32', 'xi_ldf64', 'uint8_t', 'uint16_t', 'uint32_t', 'uint64_t',
                'int8_t', 'int16_t', 'int32_t', 'int64_t', 'unsigned', 'signed', 'size_t', 'uintptr_t',
                'intptr_t', 'long', 'char', 'short', 'float', 'double'}
OURS = set(NZ.xi_pure_helper_calls())


def vendor(e):
    p = os.path.join(NZ.LIFTED, 'cow_%s.c' % e)
    return open(p, encoding='utf-8', errors='replace').read() if os.path.exists(p) else ''


def render(e, off=False, with_hazards=False):
    orig_pure, orig_tri = NZ.xi_pure_helper_calls, NZ.address_allows_ternary
    if off:
        NZ.xi_pure_helper_calls = lambda: frozenset()
        NZ.address_allows_ternary = lambda ch, depth: False
    try:
        del NZ.UNIT_HAZARDS[:]
        r = NZ.transpile(e, vendor(e), layout, names, oracle.get(e, ''), REG)
        haz = [h for (en, _c, h) in NZ.UNIT_HAZARDS if en == e]
    except Exception:                                            # noqa: BLE001
        r, haz = None, []
    finally:
        NZ.xi_pure_helper_calls, NZ.address_allows_ternary = orig_pure, orig_tri
    return (r, haz) if with_hazards else r


clean, claimed, haz_of, body_of, why_of = [], [], {}, {}, {}
for r in sel:
    e = (r.get('entry') or '').lower().replace('0x', '')
    if not vendor(e):
        continue
    on, haz = render(e, with_hazards=True)
    off = render(e, off=True)
    if on and on[0] and not BD.classify(on[0]):
        clean.append(e)
        haz_of[e], body_of[e] = haz, on[0]
        if not (off and off[0]):
            claimed.append(e)
    else:
        why_of[e] = (on[3] if on and len(on) > 3 else '') or ''

RESULTS['population'] = (len(clean) >= 8,
                         '%d of %d class rows render and classify clean (the rest are blocked by another '
                         'station, and one of them - 102f2c9b - names a callee that reads/writes machine '
                         'registers, which is not this rule to decide)' % (len(clean), len(sel)))
RESULTS['attributable'] = (bool(clean) and len(claimed) == len(clean),
                           '%d/%d emitting rows emit ONLY with the rule (both switches off -> refused)'
                           % (len(claimed), len(clean)))

# ---------------- shape --------------------------------------------------------------------------------
def _macro_args(code, name):
    """Yield the balanced argument list of every NAME(...) in the text - not a regex span that runs past
    the closing paren (my first version did exactly that and then reported a depth error of its own)."""
    for m in re.finditer(r'(?<![\w.])%s\s*\(' % name, code):
        i = m.end() - 1
        depth, j = 0, i
        while j < len(code):
            if code[j] == '(':
                depth += 1
            elif code[j] == ')':
                depth -= 1
                if depth == 0:
                    yield code[i + 1:j]
                    break
            j += 1
        else:
            yield None                      # never closed: the caller must notice


def _split_top(text):
    parts, depth, last = [], 0, 0
    for k, c in enumerate(text):
        if c == '(':
            depth += 1
        elif c == ')':
            depth -= 1
        elif c == ',' and depth == 0:
            parts.append(text[last:k])
            last = k + 1
    parts.append(text[last:])
    return parts


bad = []
for e in claimed[:12]:
    body = body_of.get(e) or ''
    code = re.sub(r'/\*.*?\*/', ' ', body, flags=re.S)
    code = re.sub(r'//[^\n]*', ' ', code)
    haz = ' '.join(haz_of.get(e) or [])
    admitted = []
    for name in ('XI_PTR', 'XI_PTRP'):
        for args in _macro_args(code, name):
            if args is None:
                bad.append('%s: %s( never closes' % (e, name))
                continue
            parts = _split_top(args)
            expr = parts[-1] if len(parts) > 1 else args
            admitted.append(expr)
            # every call inside an admitted address must be one the station is allowed to call
            for m in re.finditer(r'(?<![\w.])([A-Za-z_]\w*)\s*\(', expr):
                nm = m.group(1)
                if nm not in BASE_ALLOWED and nm not in OURS:
                    bad.append('%s: %s reached an admitted address, and neither the old list nor '
                               'xi_native.h admits it' % (e, nm))
            # a ternary is only legal where the RULE admitted it: inside parentheses of the expression
            depth = 0
            for ch in expr:
                if ch == '(':
                    depth += 1
                elif ch == ')':
                    depth -= 1
                elif ch in '?:' and depth <= 0:
                    bad.append('%s: a ternary sits at depth 0 of an admitted address (%s)'
                               % (e, expr[:60]))
                    break
    # hazard and text agree in BOTH directions
    any_tri = any(('?' in x or ':' in x) for x in admitted)
    if any_tri and 'ternary our own shift model rendered' not in haz:
        bad.append('%s: an admitted address has a ternary but the hazard never says so' % e)
    if 'ternary our own shift model rendered' in haz and not any_tri:
        bad.append('%s: the hazard claims a ternary no admitted address contains' % e)
    ours_used = sorted({n for x in admitted for n in OURS
                        if re.search(r'(?<![\w.])%s\s*\(' % re.escape(n), x)})
    if ours_used and 'every call in it is one of ours' not in haz:
        bad.append('%s: %s is in an admitted address with no hazard naming the admission'
                   % (e, ours_used[0]))
    if 'every call in it is one of ours' in haz and not ours_used:
        bad.append('%s: the hazard claims our own helper but no admitted address uses one' % e)
RESULTS['shape'] = (not bad, '%d problem(s): %s' % (len(bad), bad[:4]))

# ---------------- predicate ----------------------------------------------------------------------------
pred = []
if 'xi_st32' in OURS or 'xi_st80' in OURS:
    pred.append('a STORE is in the pure set: %s' % [n for n in OURS if n.startswith('xi_st')])
if any(n.startswith(('cow_bridge', 'cow_thiscall', 'cow_cdecl', 'cow_stdcall', 'cow_fastcall',
                    'cow_call_regs', 'cow_tailcall')) for n in OURS):
    pred.append('a GUEST CALL is in the pure set')
if any(n.startswith('rt_') for n in OURS):
    pred.append('a RUNTIME helper is in the pure set')
for n in ('cow_qhi', 'cow_f2bits', 'cow_bits2f', 'xi_fist32', 'xi_fr'):
    if n not in OURS:
        pred.append('%s should be admitted (it is our own static-inline value helper)' % n)
if not NZ.address_allows_ternary('?', 1):
    pred.append('a ternary inside parentheses should be allowed')
if NZ.address_allows_ternary('?', 0):
    pred.append('a ternary at depth 0 should be refused')
if NZ.address_allows_ternary(':', 0):
    pred.append('a colon at depth 0 should be refused')
if not NZ.address_allows_ternary('+', 0):
    pred.append('an ordinary operator must still pass')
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
                       '%d installed gold plus %d wider installed units are byte-identical with the rule '
                       'silenced (the rule is not load-bearing for any of them)'
                       % (len(unchanged), len(wide) - len(wide_moved)))

# ---------------- compile ------------------------------------------------------------------------------
comp = []
d = os.path.join(ROOT, 'build', 'pc121')
os.makedirs(d, exist_ok=True)
for e in clean[:12]:
    body = body_of[e]
    m = re.search(r'#include\s+"([^"]+\.h)"', body)
    if m:
        # write the header the generator produced (transpile returns it) under the name the unit includes,
        # or the compile tests a missing file instead of the crossing
        open(os.path.join(d, m.group(1)), 'w', encoding='utf-8', newline='\n').write(
            render(e)[1] or '')
    f = os.path.join(d, 'c_%s.c' % e)
    open(f, 'w', encoding='utf-8', newline='\n').write(body)
    for arch in ('x64', 'x86'):
        st, errs, _w = BD.compile_unit(f, arch, extra=['-I', d])
        if st != 'ok':
            comp.append('%s/%s: %s' % (e, arch, (errs or ['?'])[0][:110]))
RESULTS['compile'] = (not comp, '%d failing compile attempt(s): %s' % (len(comp), comp[:3]))

ok = True
for k, (good, msg) in RESULTS.items():
    print('%-14s : %-5s  %s' % (k, 'PASS' if good else 'FAIL', msg))
    ok = ok and bool(good)
print('')
print('CONTROL %s   (native rows: %s)' % ('PASS' if ok else 'FAIL', clean))
json.dump({'results': {k: list(v) for k, v in RESULTS.items()}, 'clean': clean,
           'claimed': claimed, 'why': why_of, 'ours': sorted(OURS)},
          open(os.path.join(ROOT, 'build', 'purecalls_121_control.json'), 'w'), indent=1, sort_keys=True)
sys.exit(0 if ok else 1)
