"""Pass 253: render the motivating flag row both ways and print the lines that moved.

Same instrument shape as build/liveoff252.py (which proved the pass-252 rule by printing `0u` -> `(*out_edx)`),
pointed at 10002840 - the row that made pass 252 EXCLUDE flags. Prints the vendor lift's own call line, the
callee's generated prototype, and the OFF/ON diff, so the claim "the argument at that position changed from a
typed zero to in_df" is read off the artefacts rather than inferred from the predicate answering non-None.
"""
import json
import os
import re
import sys

ROOT = os.path.dirname(os.path.dirname(os.path.abspath(__file__)))
sys.path.append(os.path.join(ROOT, 'build'))
sys.path.append(os.path.join(ROOT, 'tools'))
import price_callees_52 as P52                                        # noqa: E402
import nativeize as NZ                                                # noqa: E402

ROWS = sys.argv[1:] or ['10002840']
REG = json.load(open(os.path.join(ROOT, 'notes', 'native_registry.json'), encoding='utf-8'))
layout, names, oracle = P52.ctx()
VENDOR = os.path.join(ROOT, 'vendor', 'cow_ffxi_disassembly', 'src', 'lifted')
HDR_BY_ENTRY = {}
for base, _d, fs in os.walk(os.path.join(ROOT, 'src', 'native')):
    for f in fs:
        m = re.fullmatch(r'(.*)_([0-9a-f]{8})\.h', f)
        if m:
            HDR_BY_ENTRY.setdefault(m.group(2), os.path.join(base, f))


def render(e, on):
    if on:
        os.environ['PNX_LIVEREG253'] = '1'
    else:
        os.environ.pop('PNX_LIVEREG253', None)
    p = os.path.join(VENDOR, 'cow_%s.c' % e)
    del NZ.UNIT_HAZARDS[:]
    r = NZ.transpile(e, open(p, encoding='utf-8', errors='replace').read(), layout, names,
                     oracle.get(e, ''), REG)
    return r


def diff(a, b):
    import difflib
    out = []
    for op in difflib.SequenceMatcher(None, a, b, autojunk=False).get_opcodes():
        if op[0] == 'equal':
            continue
        for ln in a[op[1]:op[2]]:
            out.append('- ' + ln.strip())
        for ln in b[op[3]:op[4]]:
            out.append('+ ' + ln.strip())
    return out


for e in ROWS:
    lift = open(os.path.join(VENDOR, 'cow_%s.c' % e), encoding='utf-8', errors='replace').read()
    print('===== %s' % e)
    print('vendor call lines:')
    for ln in lift.splitlines():
        if 'cow_' in ln and '(' in ln:
            print('   ' + ln.strip()[:200])
    off = render(e, False)
    on = render(e, True)
    if not off or not on:
        print('  render failed off=%r on=%r' % (bool(off), bool(on)))
        continue
    print('unit diff:')
    for ln in diff(off[0].splitlines(), on[0].splitlines())[:24]:
        print('   ' + ln[:200])
    print('shim diff:')
    for ln in diff(off[1].splitlines(), on[1].splitlines())[:16]:
        print('   ' + ln[:200])
    print('hazards (ON):')
    render(e, True)
    for h in NZ.UNIT_HAZARDS[:8]:
        print('   ! ' + str(h)[:200])
os.environ.pop('PNX_LIVEREG253', None)
