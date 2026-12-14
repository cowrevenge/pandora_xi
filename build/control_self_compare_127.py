"""PASS 127 control: seven arms for `a block-entry case that compares the object is not a rebind`.

The rule is two edits at one site, so `off` has to undo BOTH to be a real comparison: a copy of nativeize.py is
loaded with the `=(?!=)` guard removed and self_compare_cast made the identity. That copy is the pre-pass state
exactly, so attributable measures the rule and not the harness.

  population     the 18 rows the census blames, and how many now render classify-clean
  attributable   they render only with the rule on; free ships (rows that rendered anyway) counted separately
  shape          every `(uint32_t)<self>` the text contains is followed by == or !=; no fragment of a comparison
                 survives as if it were an assignment; and the hazard agrees with the text in BOTH directions
  predicate      ask the shipping self_compare_cast: casts when the object is pointer typed, says NO when it is
                 an integer, does not double-cast an existing cast, leaves `x->self ==` alone, and counts two
                 tests in one line
  can-fail       installed units that shipped with the rule off still ship, byte-identical, with it on
  no-drift       25 installed gold units render identical both ways
  compile        every row the rule ships compiles at x64 AND x86 (the whole point of the cast is that a
                 pointer-to-integer comparison is -Werror here)
"""
import csv
import glob
import importlib.util
import json
import os
import re
import sys

ROOT = os.path.dirname(os.path.dirname(os.path.abspath(__file__)))
sys.path.insert(0, os.path.join(ROOT, 'tools'))
sys.path.insert(0, os.path.join(ROOT, 'build'))
import nativeize as NZ                                           # noqa: E402
import build as BD                                               # noqa: E402
import price_callees_52 as P52                                    # noqa: E402

layout, names, oracle = P52.ctx()
REG = json.load(open(os.path.join(ROOT, 'notes', 'native_registry.json'), encoding='utf-8'))
RESULTS = {}

# --- the OFF module: a copy with BOTH edits undone
SRC = open(os.path.join(ROOT, 'tools', 'nativeize.py'), encoding='utf-8').read().replace('\r\n', '\n')
_a = SRC.replace(r"""rest = re.sub(r'(?<![\w>.])%s\s*=(?!=)\s*([^;]+);' % re.escape(self_var), _rebind, rest)""",
                 r"""rest = re.sub(r'(?<![\w>.])%s\s*=\s*([^;]+);' % re.escape(self_var), _rebind, rest)""")
assert _a != SRC, 'the OFF copy could not undo the regex guard'
SRC = _a
_b = SRC.replace("""    if not self_var or not (self_ct or '').endswith('*'):
        return text, 0""",
                 """    if True:
        return text, 0""")
assert _b != SRC, 'the OFF copy could not undo the cast'
SRC = _b
OFF_PATH = os.path.join(ROOT, 'build', '_nativeize_off_127.py')
open(OFF_PATH, 'w', encoding='utf-8').write(SRC)
_spec = importlib.util.spec_from_file_location('nativeize_off_127', OFF_PATH)
NZ_OFF = importlib.util.module_from_spec(_spec)
_spec.loader.exec_module(NZ_OFF)


def vendor(e):
    p = os.path.join(NZ.LIFTED, 'cow_%s.c' % e)
    return open(p, encoding='utf-8', errors='replace').read() if os.path.exists(p) else ''


def render(e, off=False, with_hazards=False):
    mod = NZ_OFF if off else NZ
    try:
        del mod.UNIT_HAZARDS[:]
        r = mod.transpile(e, vendor(e), layout, names, oracle.get(e, ''), REG)
        haz = [h for (en, _c, h) in mod.UNIT_HAZARDS if en == e]
    except Exception:                                            # noqa: BLE001
        r, haz = None, []
    return (r, haz) if with_hazards else r


def texts(r):
    if not r or not r[0]:
        return None
    return '%s\n%s' % (r[1] or '', r[0])


# ---------------------------------------------------------------- population
rows = list(csv.DictReader(open(os.path.join(ROOT, 'build', 'live_refusals_91.csv'),
                                encoding='utf-8', newline='')))
sel = [r['entry'] for r in rows if re.search(r'block-entry case re-points self', r.get('live_why') or '')]
sel = [e for e in sel if vendor(e)]
print('== population ==')
print('census rows blamed on the block-entry self rebind: %d (lifts present: %d)' % (len(sel), len(sel)))
RESULTS['population'] = len(sel) >= 5

# ---------------------------------------------------------------- attributable
print('\n== attributable ==')
moved, free, still, problems = [], [], [], []
for e in sel:
    on = texts(render(e))
    off = texts(render(e, off=True))
    on_clean = bool(on and not BD.classify(on))
    off_clean = bool(off and not BD.classify(off))
    if on_clean and not off_clean:
        moved.append(e)
    elif on_clean and off_clean:
        free.append(e)
    else:
        still.append(e)
print('ship only with the rule (credited): %d %s' % (len(moved), moved[:10]))
print('shipped without it too (free, not credited): %d %s' % (len(free), free[:6]))
print('still refused: %d %s' % (len(still), still[:6]))
RESULTS['attributable'] = (len(moved) >= 1, {'moved': moved, 'free': free})

# ---------------------------------------------------------------- shape
print('\n== shape ==')
problems = []
for e in moved + free:
    on, haz = render(e, with_hazards=True)
    tx = texts(on)
    body = tx.split('\n')
    n_cast = 0
    for m in re.finditer(r'\(uint32_t\)\s*(\w+)', tx):
        if m.group(1) != 'self':
            continue
        n_cast += 1
        tail = tx[m.end():m.end() + 12]
        if not re.match(r'\s*(?:==|!=)', tail):
            problems.append('%s: (uint32_t)self not followed by a comparison: %r' % (e, tail))
    claims = [h for h in haz if 'compares the object against a value' in h]
    if n_cast and not claims:
        problems.append('%s: %d cast(s) in the text and no hazard saying so' % (e, n_cast))
    if claims and not n_cast:
        problems.append('%s: a hazard claims %d cast(s) but the text has none' % (e, n_cast))
    if claims:
        k = int(re.search(r'in (\d+) case test', claims[0]).group(1))
        if k != n_cast:
            problems.append('%s: hazard says %d, text has %d' % (e, k, n_cast))
    if re.search(r'(?<![\w>.])self\s*=\s*=\s*0x', tx):
        problems.append('%s: a `self = = 0x...` fragment survived (the misparsed assignment)' % e)
print('rows inspected: %d; problems: %d' % (len(moved + free), len(problems)))
for p in problems[:8]:
    print('   ! %s' % p)
RESULTS['shape'] = (not problems, problems[:8])

# ---------------------------------------------------------------- predicate
print('\n== predicate (ask the shipping function) ==')
problems = []
t1, n1 = NZ.self_compare_cast('if (self == 0x34u) { x(); }', 'self', 'struct CowX *')
if n1 != 1 or '(uint32_t)self == 0x34u' not in t1:
    problems.append('pointer case: %r / %d' % (t1, n1))
t2, n2 = NZ.self_compare_cast('if (self == 0x34u) { x(); }', 'self', 'uint32_t')
if n2 or t2 != 'if (self == 0x34u) { x(); }':
    problems.append('integer self must be left alone, got %r / %d' % (t2, n2))
t3, n3 = NZ.self_compare_cast('if ((uint32_t)self == 0x34u) { }', 'self', 'unsigned char *')
if n3:
    problems.append('double-cast: %r / %d' % (t3, n3))
t4, n4 = NZ.self_compare_cast('if (p->self == 1u && o.self != 2u) { }', 'self', 'struct X *')
if n4:
    problems.append('a member named self must not be touched: %r / %d' % (t4, n4))
t5, n5 = NZ.self_compare_cast('while (self == a && self != b) { }', 'self', 'struct X *')
if n5 != 2:
    problems.append('two tests should give 2 casts, got %d' % n5)
t6, n6 = NZ.self_compare_cast('self = g->ecx;', 'self', 'struct X *')
if n6:
    problems.append('an assignment is not a comparison: %r' % t6)
print('predicate problems: %d' % len(problems))
for p in problems:
    print('   ! %s' % p)
RESULTS['predicate'] = (not problems, problems)

# ---------------------------------------------------------------- can-fail / no-drift
print('\n== can-fail + no-drift ==')
ver = json.load(open(os.path.join(ROOT, 'build', 'judge', 'verdicts.json'), encoding='utf-8'))
vrows = ver.get('rows', ver)
installed = set()
for p in glob.glob(os.path.join(ROOT, 'src', 'native', '*', '*.c')):
    m = re.search(r'_([0-9a-f]{8})\.c$', os.path.basename(p))
    if m:
        installed.add(m.group(1))
gold = [e for e, r in (vrows.items() if isinstance(vrows, dict) else [])
        if isinstance(r, dict) and r.get('tier') == 'gold' and e in installed]
picked = list(dict.fromkeys(gold[:25] + sorted(installed)[:60]))[:85]
drift, failed = [], []
for e in picked:
    on, off = texts(render(e)), texts(render(e, off=True))
    if off is None and on is None:
        continue
    if off is not None and on is None:
        failed.append(e)
        continue
    if on != off:
        drift.append(e)
print('rendered %d installed units; shipped-off but broken-on: %d %s' % (len(picked), len(failed), failed[:6]))
print('text drifted: %d %s' % (len(drift), drift[:6]))
RESULTS['can-fail'] = (not failed, failed[:6])
RESULTS['no-drift'] = (not drift, drift[:6])

# ---------------------------------------------------------------- compile
print('\n== compile (both widths) ==')
bad = []
for e in moved + free:
    r = render(e)
    if not r or not r[0]:
        continue
    mi = re.search(r'#include\s+"([\w.]+)\.h"', r[0])
    m = re.search(r'(?:uint32_t|void)\s+(\w+)\(', r[0])
    stem = mi.group(1) if mi else '%s_%s' % (m.group(1) if m else 'unit', e)
    d = os.path.join(ROOT, 'build', 't127', e)
    os.makedirs(d, exist_ok=True)
    open(os.path.join(d, '%s.h' % stem), 'w', encoding='utf-8').write(r[1] or '')
    open(os.path.join(d, '%s.c' % stem), 'w', encoding='utf-8').write(r[0])
    for arch in ('x64', 'x86'):
        try:
            st, errs, _w = BD.compile_unit(os.path.join(d, '%s.c' % stem), arch)
        except Exception as ex:                                  # noqa: BLE001
            st, errs = 'fail', [str(ex)]
        if st != 'ok':
            bad.append('%s/%s: %s' % (e, arch, (errs or ['?'])[0][:130]))
print('compile failures: %d' % len(bad))
for b in bad[:8]:
    print('   ! %s' % b)
RESULTS['compile'] = (not bad, bad[:8])

print('\n== verdict ==')
ok = True
for k, v in RESULTS.items():
    good = v[0] if isinstance(v, tuple) else bool(v)
    ok = ok and good
    print('   %-14s %s' % (k, 'PASS' if good else 'FAIL'))
print('\nCONTROL %s' % ('PASS' if ok else 'FAIL'))
json.dump({k: (list(v) if isinstance(v, tuple) else v) for k, v in RESULTS.items()},
          open(os.path.join(ROOT, 'build', 'self_compare_127_control.json'), 'w'), indent=1, default=str)
print('shippable rows: %s' % (moved + free))
json.dump(moved + free, open(os.path.join(ROOT, 'build', 'self_compare_127_ship.json'), 'w'))
