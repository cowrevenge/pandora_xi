"""Pass 121, second look at the `address expression we cannot type` rows.

Two mistakes to correct in one instrument. (1) The sabotage arm set its switch on the SHIPPING module while the
copy I loaded reads its OWN globals, so every sabotaged render raised NameError and I read that as "the blame
did not survive" - the probe was telling me about itself. The switch now lives in the copy. (2) The price arm
only printed rows that MOVED, so an unchanged row told me nothing about what it is actually refused for. Here
every row prints its full refusal, grouped, because the census quotes ONE clause and the pipeline has many (the
pass-117 lesson).
"""
import csv
import importlib.util
import os
import re
import sys
from collections import Counter

ROOT = os.path.dirname(os.path.dirname(os.path.abspath(__file__)))
sys.path.insert(0, os.path.join(ROOT, 'tools'))
sys.path.insert(0, os.path.join(ROOT, 'build'))
import nativeize as NZ                                          # noqa: E402
import price_callees_52 as P52                                  # noqa: E402
import build as BD                                              # noqa: E402

layout, names, oracle = P52.ctx()
REG = __import__('json').load(open(os.path.join(ROOT, 'notes', 'native_registry.json'), encoding='utf-8'))
SRC = os.path.join(ROOT, 'tools', 'nativeize.py')
HDR = os.path.join(ROOT, 'src', 'native', 'include', 'xi_native.h')


def header_pure_names():
    h = open(HDR, encoding='utf-8', errors='replace').read()
    out = set()
    for m in re.finditer(r'\bstatic\s+inline\s+[^;{()]*?\b(\w+)\s*\([^;{)]*\)\s*\{', h):
        nm = m.group(1)
        if nm.startswith(('xi_st', 'xi_fpush', 'xi_fpop', 'xi_ld', 'xi_fsw_g')):
            continue
        j = m.end()
        k = h.find('\n}', j)
        body = h[j:k if k > 0 else min(j + 400, len(h))]
        if re.search(r'\bxi_st\w*\s*\(', body):
            continue
        if re.search(r'\*\s*\w+\s*(?:\[[^\]]*\])?\s*(?:\+|->)?\s*=[^=]', body):
            continue
        out.add(nm)
    return sorted(out)


def load(tag, edit, attrs=None):
    text = open(SRC, encoding='utf-8', newline='').read().replace('\r\n', '\n')
    out = edit(text)
    p = os.path.join(ROOT, 'build', '_look_%s_nativeize.py' % tag)
    open(p, 'w', encoding='utf-8', newline='\n').write(out)
    spec = importlib.util.spec_from_file_location('look_' + tag, p)
    mod = importlib.util.module_from_spec(spec)
    sys.modules['look_' + tag] = mod
    spec.loader.exec_module(mod)
    for k, v in (attrs or {}).items():
        setattr(mod, k, v)
    return mod





rows = [r for r in csv.DictReader(open(os.path.join(ROOT, 'build', 'live_refusals_91.csv'),
                                       encoding='utf-8', newline=''))]
sel = [r for r in rows if 'address expression we cannot type' in (r.get('live_why') or '')]
extra = tuple(header_pure_names())
def extend(text):
    old = "        'float', 'double'))"
    assert text.count(old) == 1
    return text.replace(old, "        'float', 'double')\n        + tuple(_EXTRA121))", 1)


def ternary(text):
    """Teach the scan our OWN shift model: the rewriter renders a variable shift as
    `(v & 0x1fu) < 0x20u ? v : 0x1fu`, and _is_address_arith refuses '?' and ':' by hand-typing them as
    'a different claim' even though every value in it is a register the guest already had. Admit them only
    INSIDE parentheses (so a label or a bitfield can never read as a ternary), and only for an expression
    _arith_scan accepts everywhere else - no new vocabulary, the same fail-closed walk.
    """
    a = "        if '[' in e or '?' in e or ':' in e:\n            return False"
    assert text.count(a) == 1, ('ternary guard anchor', text.count(a))
    text = text.replace(a, "        if '[' in e:\n            return False", 1)
    b = ("            if ch in '+-*/%&|^~<>=! \\t\\r\\n.':\n"
         "                i += 1\n                continue")
    assert text.count(b) == 1, ('operator char anchor', text.count(b))
    text = text.replace(b, "            if ch in '+-*/%&|^~<>=! \\t\\r\\n.':\n"
                           "                i += 1\n                continue\n"
                           "            if ch in '?:':\n"
                           "                if not stack:\n"
                           "                    return False      # a ternary must sit inside parentheses\n"
                           "                i += 1\n                continue", 1)
    return text


def both(text):
    return ternary(extend(text))


MOD_ON = load('on', extend, {'_EXTRA121': extra})
MOD_OFF = load('off', extend, {'_EXTRA121': ()})
MOD_TERN = load('tern', both, {'_EXTRA121': ()})
MOD_BOTH = load('both', both, {'_EXTRA121': extra})



def vendor(e):
    p = os.path.join(NZ.LIFTED, 'cow_%s.c' % e)
    return open(p, encoding='utf-8', errors='replace').read() if os.path.exists(p) else ''


def render(mod, e):
    del mod.UNIT_HAZARDS[:]
    try:
        r = mod.transpile(e, vendor(e), layout, names, oracle.get(e, ''), REG)
        return (r[3] if len(r) > 3 else '') or '', bool(r[0] and not BD.classify(r[0]))
    except Exception as exc:                                    # noqa: BLE001
        return 'EXCEPTION %s: %s' % (type(exc).__name__, exc)[:200], False


groups = Counter()
tally = Counter()
for r in sel:
    e = r['entry'].lower()
    if not vendor(e):
        groups['(no vendor unit)'] += 1
        print('%-9s : NO VENDOR UNIT' % e)
        continue
    _w0, n_off = render(MOD_OFF, e)
    _w1, n_on = render(MOD_ON, e)
    _w2, n_tern = render(MOD_TERN, e)
    w_both, n_both = render(MOD_BOTH, e)
    groups[(w_both.split(';')[0][:70] if w_both else '(NATIVE)')] += 1
    tally['helpers only' if n_on and not n_tern else
          'ternary only' if n_tern and not n_on else
          'both needed' if n_both and (n_on or n_tern) else 'none'] += 1
    print('%-9s : base=%-5s helpers=%-5s ternary=%-5s both=%-5s'
          % (e, n_off, n_on, n_tern, n_both))
    if not n_both:
        print('     %s' % w_both[:220])
print('')
print('--- what these rows are ACTUALLY refused for (first clause, both rules on) ---')
for k, v in groups.most_common():
    print('  %3d  %s' % (v, k))
print('')
print('--- which half carries each row ---')
for k, v in tally.most_common():
    print('  %3d  %s' % (v, k))



