"""Does ARITH_PURE_CALLS actually govern the 12 `address expression we cannot type` rows?

The extension measured nothing (12/12 unchanged), which is either "this station is not the blocker" or "my copy
was not the code that ran". Settle it by SABOTAGE in the other direction: rebuild the copy with the constant
emptied. If the rows move, the constant is live at that site and the extension simply was not the missing
thing; if they do not move, the sentence comes from somewhere else and I have been reading the wrong station.
Also prints, for one row, the failing expression with the parts _is_address_arith refuses on.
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

layout, names, oracle = P52.ctx()
REG = __import__('json').load(open(os.path.join(ROOT, 'notes', 'native_registry.json'), encoding='utf-8'))
SRC = os.path.join(ROOT, 'tools', 'nativeize.py')


def load(tag, edit):
    text = open(SRC, encoding='utf-8', newline='').read().replace('\r\n', '\n')
    out = edit(text)
    p = os.path.join(ROOT, 'build', '_sab_%s_nativeize.py' % tag)
    open(p, 'w', encoding='utf-8', newline='\n').write(out)
    spec = importlib.util.spec_from_file_location('sab_' + tag, p)
    mod = importlib.util.module_from_spec(spec)
    sys.modules['sab_' + tag] = mod
    spec.loader.exec_module(mod)
    return mod


def empty(text):
    old = "        'float', 'double'))"
    assert text.count(old) == 1
    return text.replace(old, "        'float', 'double')) - set(_SAB_DROP121)", 1)


rows = [r for r in csv.DictReader(open(os.path.join(ROOT, 'build', 'live_refusals_91.csv'),
                                       encoding='utf-8', newline=''))]
sel = [r for r in rows if 'address expression we cannot type' in (r.get('live_why') or '')]
print('class size: %d' % len(sel))


def why(mod, e):
    txt = open(os.path.join(NZ.LIFTED, 'cow_%s.c' % e), encoding='utf-8', errors='replace').read()
    del mod.UNIT_HAZARDS[:]
    try:
        r = mod.transpile(e, txt, layout, names, oracle.get(e, ''), REG)
        return (r[3] if len(r) > 3 else '') or ''
    except Exception as exc:                                    # noqa: BLE001
        return 'EXCEPTION %s: %s' % (type(exc).__name__, exc)


print('\n--- sabotage: remove every name the site is allowed to call ---')
moved = 0
for r in sel:
    e = r['entry'].lower()
    for drop in (('xi_fist32', 'cow_qhi', 'cow_f2bits'), ('COW_IMG',), ('xi_ld32',)):
        NZ._SAB_DROP121 = frozenset(drop)
        MOD = load('drop' + '_'.join(drop), empty)
        w = why(MOD, e)
        if 'address expression we cannot type' in w:
            print('%-9s : blamed by dropping %s' % (e, drop))
            moved += 1
            break
print('rows whose blame SURVIVES at least one drop: %d of %d' % (moved, len(sel)))

print('\n--- what does the expression contain that the predicate refuses? ---')
for r in sel[:4]:
    e = r['entry'].lower()
    m = re.search(r'address expression we cannot type: (.*)', r['live_why'] or '')
    expr = m.group(1) if m else ''
    print('%-9s  bracket=%s ternary=%s' % (e, '[' in expr, ('?' in expr or ':' in expr)))
    print('     %s' % expr[:200])
