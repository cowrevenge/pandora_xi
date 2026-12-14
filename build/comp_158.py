"""PASS 158 compile arm, run on its own (the control crashed printing a list of error lines).

Mirrors build/install_127.py's gate exactly: write <stem>.h and <stem>.c into build/t127w/<e>/
and ask BD.compile_unit at x64 and x86, printing every error line so the cause is read, not
guessed. The rule is APPLIED when this runs (build/patch_frnd158.py --apply).
"""
import os
import re
import sys

HERE = os.path.dirname(os.path.abspath(__file__))
ROOT = os.path.dirname(HERE)
sys.path.insert(0, os.path.join(ROOT, 'tools'))
sys.path.insert(0, HERE)
os.chdir(ROOT)
import nativeize as NZ  # noqa: E402
import build as BD  # noqa: E402
import install_127 as I  # noqa: E402

TARGETS = [a for a in sys.argv[1:] if not a.startswith('--')] or \
    ['10311c6c', '10312ec5', '1031ae9e', '1031aee1', '10321ee0']

for e in TARGETS:
    del NZ.UNIT_HAZARDS[:]
    try:
        r = NZ.transpile(e, I.vendor(e), I.layout, I.names, I.oracle.get(e, ''), I.REG)
    except Exception as ex:                                      # noqa: BLE001
        print('%s: raised %r' % (e, ex))
        continue
    if not r or not r[0]:
        print('%s: refused - %s' % (e, ((r[3] if r and len(r) > 3 else '?') or '?')[:140]))
        continue
    native, header = r[0], r[1]
    tells = BD.classify(native)
    m = re.search(r'(?:uint32_t|void)\s+(\w+)\(', native)
    if not m:
        print('%s: no function name' % e)
        continue
    stem = '%s_%s' % (m.group(1), e)
    d = os.path.join(ROOT, 'build', 't127w', e)
    os.makedirs(d, exist_ok=True)
    hp, cp = os.path.join(d, '%s.h' % stem), os.path.join(d, '%s.c' % stem)
    open(hp, 'w', encoding='utf-8').write(header or '')
    open(cp, 'w', encoding='utf-8').write(native)
    st64, e64, _w = BD.compile_unit(cp, 'x64')
    st32, e32, _w = BD.compile_unit(cp, 'x86')
    inc = re.search(r'#include\s+"([\w.]+\.h)"', native)
    print('\n%s cls=%-20s tells=%s x64=%s x86=%s include-ok=%s'
          % (e, (I.oracle.get(e) or 'free')[:20], tells[:3], st64, st32,
             bool(inc and inc.group(1) == '%s.h' % stem)))
    for x in (e64 or [])[:6]:
        print('   64! %s' % x[:220])
    for x in (e32 or [])[:4]:
        print('   32! %s' % x[:220])
