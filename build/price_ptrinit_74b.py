"""Is the 24-file 'control' a real control? Check the DECLARED TYPE of the base name.

The pricing probe matched `uint32_t A = <base> [+-] <const>;` by NAME. That is not the hazard: the hazard is the
base being POINTER typed. If in those 24 installed units the base is an ordinary uint32_t, they are not a
control at all, and the class is genuinely open. If any of them has a pointer-typed base and compiles, then
something else already crosses it and a new rule would be a guess.
"""
import json
import os
import re
import sys

ROOT = os.path.dirname(os.path.dirname(os.path.abspath(__file__)))
os.chdir(ROOT)
sys.path.insert(0, os.path.join(ROOT, 'tools'))
sys.path.insert(0, os.path.join(ROOT, 'build'))
import nativeize as NZ                                            # noqa: E402
import price_callees_52 as P52                                     # noqa: E402

REGISTRY = json.load(open(os.path.join(ROOT, 'notes', 'native_registry.json'), encoding='utf-8'))
VENDOR = os.path.join(ROOT, 'vendor', 'cow_ffxi_disassembly', 'src', 'lifted')
DECL = re.compile(r'\b(?:u?int(?:8|16|32|64)_t|unsigned(?:\s+int)?|size_t)\s+(\w+)\s*=\s*'
                  r'([A-Za-z_]\w*(?:\s*[-+]\s*(?:0x[0-9a-fA-F]+|\d+)u?)?)\s*;')


def ptr_declared(text, name):
    """Is `name` declared with a pointer type anywhere in this translation unit?"""
    return bool(re.search(r'\b\w+\s*\*\s*%s\b' % re.escape(name), text)
                or re.search(r'\bstruct\s+\w+\s*\*\s*%s\b' % re.escape(name), text))


def report(label, e, body):
    real = []
    for n, x in DECL.findall(body):
        base = x.split()[0].rstrip('u')
        if re.match(r'^(self|arg\d|in_\w+|param_\d)$', base) and ptr_declared(body, base):
            real.append('%s = %s' % (n, x))
    print('  %-10s %-28s %d pointer-initialised int decl(s)%s'
          % (e, label, len(real), ('  e.g. ' + real[0]) if real else ''))
    return len(real)


layout, names, oracle = P52.ctx()
LISTED = [ln.split(',')[0] for ln in open(os.path.join(ROOT, 'notes', 'PASS73_LISTED.csv'),
                                          encoding='utf-8').read().splitlines()[1:] if ln.strip()]
print('--- withdrawn pass-73 rows')
bad = 0
for e in LISTED:
    p = os.path.join(VENDOR, 'cow_%s.c' % e)
    if not os.path.exists(p):
        continue
    txt = open(p, encoding='utf-8', errors='replace').read()
    try:
        res = NZ.transpile(e, txt, layout, names, oracle.get(e, ''), REGISTRY)
    except Exception as exc:                                       # noqa: BLE001
        print('  %s RAISED %s' % (e, str(exc)[:60]))
        continue
    body = (res[0] if res else '') or ''
    if body:
        bad += 1 if report('withdrawn', e, body) else 0

print('\n--- CONTROL: installed native units with the same NAME shape')
cand = []
for base, _d, files in os.walk(os.path.join(ROOT, 'src', 'native')):
    for f in files:
        if f.endswith('.c'):
            cand.append(os.path.join(base, f))
hit = 0
for p in cand:
    t = open(p, encoding='utf-8', errors='replace').read()
    if not DECL.search(t):
        continue
    for n, x in DECL.findall(t):
        b = x.split()[0].rstrip('u')
        if re.match(r'^(self|arg\d|in_\w+|param_\d)$', b) and ptr_declared(t, b):
            hit += 1
            print('   %s  %s = %s' % (os.path.basename(p), n, x))
            break
print('\nCONTROL RESULT: %d installed (therefore compiling) unit(s) initialise an int from a POINTER-typed '
      'base' % hit)
print('=> %s' % ('the class is already handled somewhere; do not write a new rule on this evidence'
                 if hit else 'no installed unit has the shape: the class is genuinely open'))
