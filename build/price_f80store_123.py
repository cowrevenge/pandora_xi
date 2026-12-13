"""Pass 123 price: let an 80-bit x87 STORE cross to xi_st80, the way pass 118 let the LOAD cross to xi_ld80.

Pass 118 split the 80-bit guard by direction and wrote the reason down: it admitted the load (our header
transcribes the vendor's own runtime/guest.h:354-383) and refused the store because the store path has no 80-bit
cast - `cast = {1: 'uint8_t', 2: 'uint16_t', 4: 'uint32_t', 8: 'uint64_t'}[width]` raises KeyError on a width of
10. That KeyError is the whole reason the guard existed.

But the header already ships the other half too:

    static inline void xi_st80(unsigned char *p, double v)   # src/native/include/xi_native.h:330

so the store is as transcribed as the load. The candidate rule is therefore narrow and symmetric:

  * the guard stops refusing the store form;
  * wr_sub renders an 80-bit write ONLY through the sanctioned address form (the `PTR:` boundary), as
    `xi_st80(<boundary address>, (double)(<value>))`;
  * an 80-bit store to anything that is not an address form (a typed struct member, say) still refuses, with a
    sentence naming the destination - so the rule cannot ship a wrong assignment that merely compiles.

Measured on a copy before anything is touched: which rows become native, and which move to a different
refusal.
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
import build as BD                                              # noqa: E402
import price_callees_52 as P52                                  # noqa: E402

layout, names, oracle = P52.ctx()
REG = __import__('json').load(open(os.path.join(ROOT, 'notes', 'native_registry.json'), encoding='utf-8'))
SRC = os.path.join(ROOT, 'tools', 'nativeize.py')

GUARD_OLD = """def f80_refuses(text):"""
STORE_OLD = """        width = OPW[op]
        cast = {1: 'uint8_t', 2: 'uint16_t', 4: 'uint32_t', 8: 'uint64_t'}[width]
        dest_t = member_types.get(nd)
        if nd.startswith('PTR:'):"""
STORE_NEW = """        width = OPW[op]
        if width == 10:
            # PASS 123: the load crossed in pass 118 and the store is the same transcription - our header
            # defines xi_st80(unsigned char *, double) line for line from the vendor's runtime/guest.h.
            # Only the sanctioned address form may take it: an 80-bit write to a typed member would be an
            # assignment the struct cannot hold, so that still refuses, naming the destination.
            if nd.startswith('PTR:'):
                hazards.append('stores an 80-bit x87 value through xi_st80 at %s: the helper is this '
                               'tree\\'s transcription of the vendor\\'s own encoding '
                               '(src/native/include/xi_native.h, from runtime/guest.h:354-383), and the '
                               'store is what the instruction does' % nd[4:][:60])
                return 'xi_st80(%s, (double)(%s))\\n' % (nd[4:], val)
            problems.append('an 80-bit store to %s, which is not an address form this rule can hand to '
                            'xi_st80' % nd[:60])
            return None
        cast = {1: 'uint8_t', 2: 'uint16_t', 4: 'uint32_t', 8: 'uint64_t'}[width]
        dest_t = member_types.get(nd)
        if nd.startswith('PTR:'):"""


def load(tag, on):
    text = open(SRC, encoding='utf-8', newline='').read().replace('\r\n', '\n')
    if on:
        assert text.count(STORE_OLD) == 1, ('store anchor', text.count(STORE_OLD))
        text = text.replace(STORE_OLD, STORE_NEW, 1)
        # stop the guard refusing the store half
        a = text.index('def f80_refuses(text):')
        b = text.index('\n', text.index('return True', a))
        seg = text[a:b + 200]
        text = text.replace("    if _F80_STORE.search(t):",
                            "    if False and _F80_STORE.search(t):", 1)
    p = os.path.join(ROOT, 'build', '_f80st_%s_nativeize.py' % tag)
    open(p, 'w', encoding='utf-8', newline='\n').write(text)
    spec = importlib.util.spec_from_file_location('f80st_' + tag, p)
    mod = importlib.util.module_from_spec(spec)
    sys.modules['f80st_' + tag] = mod
    spec.loader.exec_module(mod)
    return mod


MOD_ON = load('on', True)
MOD_OFF = load('off', False)

rows = [r for r in csv.DictReader(open(os.path.join(ROOT, 'build', 'live_refusals_91.csv'),
                                       encoding='utf-8', newline=''))]
sel = [r for r in rows if '80-bit access' in (r.get('live_why') or '')]
# also every not-installed unit that names wrf80 at all: the census is one snapshot, the population is the tree
import glob
for f in glob.glob(os.path.join(NZ.LIFTED, 'cow_*.c')):
    e = os.path.basename(f)[4:12]
    if e in [r['entry'] for r in sel]:
        continue
    if os.path.exists(os.path.join(ROOT, 'src', 'native')) and e in REG:
        continue
    t = open(f, encoding='utf-8', errors='replace').read()
    i = t.find('/* COW_ADAPTER BEGIN')
    body = t[:i] if i > 0 else t
    if re.search(r'(?<![\w.])wrf80\s*\(', re.sub(r'/\*.*?\*/', ' ', body, flags=re.S)):
        sel.append({'entry': e, 'live_why': '(population scan: names a wrf80 store)'})
print('rows to ask: %d' % len(sel))


def vendor(e):
    p = os.path.join(NZ.LIFTED, 'cow_%s.c' % e)
    return open(p, encoding='utf-8', errors='replace').read() if os.path.exists(p) else ''


native_now, moved, same = [], Counter(), 0
for r in sel:
    e = r['entry'].lower()
    txt = vendor(e)
    if not txt:
        continue
    def render(mod):
        del mod.UNIT_HAZARDS[:]
        try:
            return mod.transpile(e, txt, layout, names, oracle.get(e, ''), REG)
        except Exception as exc:                                # noqa: BLE001
            return (None, None, None, 'EXCEPTION %s: %s' % (type(exc).__name__, str(exc)[:120]))
    a = render(MOD_OFF)
    b = render(MOD_ON)
    wa = (a[3] if a and len(a) > 3 else '') or ''
    wb = (b[3] if b and len(b) > 3 else '') or ''
    is_nat = bool(b and b[0] and not BD.classify(b[0]))
    if is_nat:
        native_now.append(e)
        print('  %-9s : NATIVE  (was: %s)' % (e, wa[:90]))
        for _en, _c, h in MOD_ON.UNIT_HAZARDS:
            if 'xi_st80' in h:
                print('              hazard: %s' % h[:150])
    elif wb != wa:
        moved[wb.split(';')[0][:80]] += 1
    else:
        same += 1
print('\nbecame native: %d %s' % (len(native_now), native_now))
print('refusal moved: %d rows across %d new reasons' % (sum(moved.values()), len(moved)))
for k, v in moved.most_common(6):
    print('   %3d  %s' % (v, k))
print('unchanged: %d' % same)
