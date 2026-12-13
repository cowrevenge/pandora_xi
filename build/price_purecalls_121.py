"""Pass 121 price: the 12 rows blamed `address expression we cannot type`.

The station (`_is_address_arith` / `_arith_scan`, tools/nativeize.py:3890-3953) admits an expression as an
address when EVERY call in it is one of OUR pure forms - and the list of "ours" is a HAND-TYPEL frozenset:

    ARITH_PURE_CALLS = frozenset(('COW_IMG','XI_GLOBAL','XI_PTR','XI_PTRP','XI_CAST',
                                  'xi_ld8','xi_ld16','xi_ld32','xi_ld64','xi_ldf32','xi_ldf64', <casts>))

Meanwhile src/native/include/xi_native.h defines 45 `static inline` helpers of our own - cow_qhi, cow_f2bits,
xi_fist32, xi_fr, xi_divu and the rest - which 20,000-odd installed units already call and the classifier
tolerates. This is the pass-116 defect in a second station: two authorities in our own tree disagree about what
counts as ours, and the stricter one is the admission gate.

This instrument does NOT edit the shipping file. It patches a COPY to extend the set from the header (the same
source of truth pass 116 used: names read out of xi_native.h, the store/push family excluded by name and by
body), renders each row both ways, and prints what the station said before and after - so the decision to ship
rests on what the pipeline does, not on my reading of the regex.
"""
import csv
import importlib.util
import os
import re
import sys

ROOT = os.path.dirname(os.path.dirname(os.path.abspath(__file__)))
sys.path.insert(0, os.path.join(ROOT, 'tools'))
sys.path.insert(0, os.path.join(ROOT, 'build'))
import nativeize as NZ                                          # noqa: E402
import price_callees_52 as P52                                  # noqa: E402
import build as BD                                              # noqa: E402

layout, names, oracle = P52.ctx()
REG = __import__('json').load(open(os.path.join(ROOT, 'notes', 'native_registry.json'), encoding='utf-8'))
HDR = os.path.join(ROOT, 'src', 'native', 'include', 'xi_native.h')
SRC = os.path.join(ROOT, 'tools', 'nativeize.py')
COPY = os.path.join(ROOT, 'build', '_purecalls_121_nativeize.py')


def header_pure_names():
    """Our own static-inline helpers, from the header that defines them. Stores and the x87 stack pushes are
    not pure, so they are excluded twice: by name (xi_st*, xi_fpush, xi_fpop) and by body (an assignment
    through a pointer)."""
    h = open(HDR, encoding='utf-8', errors='replace').read()
    out = set()
    for m in re.finditer(r'\bstatic\s+inline\s+[^;{()]*?\b(\w+)\s*\([^;{)]*\)\s*\{', h):
        nm = m.group(1)
        if nm.startswith(('xi_st', 'xi_fpush', 'xi_fpop', 'xi_ld', 'xi_fsw_g')):
            continue
        # take the body up to the matching close brace at column 0 (these helpers are one level deep)
        j = m.end()
        k = h.find('\n}', j)
        body = h[j:k if k > 0 else min(j + 400, len(h))]
        if re.search(r'\bxi_st\w*\s*\(', body):
            continue
        if re.search(r'\*\s*\w+\s*(?:\[[^\]]*\])?\s*(?:\+|->)?\s*=[^=]', body):
            continue
        out.add(nm)
    return sorted(out)


def make_copy(extra):
    text = open(SRC, encoding='utf-8', newline='').read().replace('\r\n', '\n')
    old = "        'float', 'double'))"
    assert text.count('ARITH_PURE_CALLS = frozenset((') == 1
    new = ("        'float', 'double')\n        + (" + repr(tuple(extra)) + ",))")
    assert text.count(old) == 1, text.count(old)
    out = text.replace(old, new, 1)
    open(COPY, 'w', encoding='utf-8', newline='\n').write(out)
    spec = importlib.util.spec_from_file_location('pure121', COPY)
    mod = importlib.util.module_from_spec(spec)
    sys.modules['pure121'] = mod
    spec.loader.exec_module(mod)
    return mod


rows = [r for r in csv.DictReader(open(os.path.join(ROOT, 'build', 'live_refusals_91.csv'),
                                       encoding='utf-8', newline=''))]
sel = [r for r in rows if 'address expression we cannot type' in (r.get('live_why') or '')]
if len(sys.argv) > 1:
    keep = set(x.strip().lower() for x in sys.argv[1].split(','))
    sel = [r for r in sel if r['entry'].lower() in keep]

extra = header_pure_names()
print('pure helpers read from xi_native.h: %d\n   %s\n' % (len(extra), ', '.join(extra)))
MOD = make_copy(extra)


def vendor(e):
    p = os.path.join(NZ.LIFTED, 'cow_%s.c' % e)
    return open(p, encoding='utf-8', errors='replace').read() if os.path.exists(p) else ''


def render(mod, e):
    del mod.UNIT_HAZARDS[:]
    try:
        r = mod.transpile(e, vendor(e), layout, names, oracle.get(e, ''), REG)
        return r, [h for (en, _c, h) in mod.UNIT_HAZARDS if en == e]
    except Exception as exc:                                    # noqa: BLE001
        return ('EXCEPTION %s: %s' % (type(exc).__name__, exc),), []


moved, same, broke = [], [], []
for r in sel:
    e = r['entry'].lower()
    if not vendor(e):
        print('%-9s : no vendor unit' % e)
        continue
    before, _hb = render(NZ, e)
    after, ha = render(MOD, e)
    wb = (before[3] if len(before) > 3 else '') or ''
    wa = (after[3] if isinstance(after, tuple) and len(after) > 3 else '') or ''
    native = bool(isinstance(after, tuple) and after[0] and not BD.classify(after[0]))
    tag = 'NATIVE' if native else ('moved' if wa != wb else 'same')
    (moved if native else (same if wa == wb else broke)).append(e)
    print('%-9s : %-6s' % (e, tag))
    if wa != wb:
        print('     before: %s' % wb[:170])
        print('     after : %s' % wa[:170])
    if native:
        for h in ha:
            if 'address' in h or 'boundary' in h:
                print('     hazard: %s' % h[:160])
print()
print('rows priced %d : became native %d, refusal moved %d, unchanged %d'
      % (len(sel), len(moved), len(broke), len(same)))
print('native: %s' % moved)
