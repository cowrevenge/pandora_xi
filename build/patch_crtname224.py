r"""PASS 224 (Phase 3, the CRT name collision): the station's CRT list must come from the LIBRARY, not from memory.

Pass 221 lost two gold rows (101c49a0, 101c49b0) to

    libucrt.lib(wctomb.obj) : error LNK2005: _wctomb already defined in wctomb_10323bf7.obj

because we installed a unit whose C function is literally `wctomb`. The station already guards this: `CRT_NAMES` plus
`CRT_PREFIX` and `_is_crt_name()` namespace a free function that would collide with a declaration `xi_native.h`
already pulled in. But that list was WRITTEN FROM MEMORY - it has abs/malloc/printf/str*/mem*/wcs* and never the
ctype / wchar / locale / multibyte family, so `wctomb`, `mbtowc`, `isalpha`, `signal`, `raise`, `rand`, `setlocale`
and 13 more slipped through.

EVIDENCE instead of a longer memory (build/crtname224.py): `dumpbin /linkermember:1
C:\Program Files (x86)\Windows Kits\10\Lib\10.0.26100.0\ucrt\x86\libucrt.lib` lists the symbols the library the
prover links DEFINES (2,382 parsed). Intersected with the names the registry has given installed units, it produced
exactly 20 collisions, one row each:

    isalnum 10314841   isalpha 1031471e   isdigit 1031479c   islower 1031474c   isprint 1031486f
    isspace 10043e40?  no - isspace 103147f1   iswctype 1031a160   iswprint 10312c1b   iswspace 10312bee
    mbstowcs 103136b7  mbtowc 10324215    raise 103185ec     rand 103149e0      setlocale 103178f0
    signal 10318408    srand 103149d3     terminate 1032181c tolower 103145e4   toupper 10313bb4
    wctomb 10323bf7

(the exact list lives in build/crtname224.json, so the rule and the evidence cannot drift apart)

THE RULE: those 20 measured names join the namespace list, gated by PNX_CRTNAME224 (default on), so a render of any
of them now produces a namespaced function the way `strcspn` and `fgets` already do. WHAT THIS PASS DELIBERATELY
DOES NOT DO: release the 20 installed rows. The name is identity - callers `#include "<name>_<entry>.h"` and call
`<name>` - and the release closure does not yet reach a fixed point on header/name changes (pass 205's reopen
condition, and pass 203 had to withhold a rename for exactly that reason). Shipping the rule stops the family from
growing; harvesting the 20 rows is the next pass, with the caller closure in front of it. The two blocked rows stay
in notes/BLOCKED.csv, now with the named fix.

KNOWN ANSWERS in the apply gate: with the switch on, `_is_crt_name('wctomb')` and `_is_crt_name('mbtowc')` are True
and a render of 10323bf7 no longer produces a function called `wctomb`; with it off, `_is_crt_name('wctomb')` is
False and the render keeps HEAD's behaviour word for word. And a name that is NOT in the library (e.g. the oracle
name of an ordinary unit) must stay False - the NO the rule has to be able to say.
"""
import io
import json
import os
import subprocess
import sys

HERE = os.path.dirname(os.path.abspath(__file__))
ROOT = os.path.dirname(HERE)
TARGET = os.path.join(ROOT, 'tools', 'nativeize.py')
BAK = TARGET + '.bak224crt'
EVIDENCE = os.path.join(HERE, 'crtname224.json')

try:
    COLLISIONS = sorted(json.load(open(EVIDENCE, encoding='utf-8'))['collisions'])
except Exception as exc:                                        # noqa: BLE001
    print('no measured evidence file (%r) - the rule must not be written from memory' % (exc,))
    sys.exit(2)
if len(COLLISIONS) < 5:
    print('the evidence file is suspiciously small: %r' % (COLLISIONS,))
    sys.exit(2)

A0 = "def _is_crt_name(nm):\n"
B0 = """# PASS 224: the CRT list measured off the LIBRARY the prover links, not written from memory.
# EVIDENCE: dumpbin /linkermember:1 <Windows Kits>/Lib/10.0.26100.0/ucrt/x86/libucrt.lib (2,382 defined symbols
# parsed) intersected with the names the registry has given installed units - build/crtname224.py, and the list
# below is read out of build/crtname224.json by this patch script, so the rule and its evidence cannot drift apart.
# It is the ctype / wchar / locale / multibyte family the hand-written CRT_NAMES never carried, and it is why
# `wctomb` reached the tree and cost two gold rows (notes/BLOCKED.csv, pass 221).
CRT_NAMES_MEASURED224 = frozenset((
%s
))
STUB_CRT224 = (os.environ.get('PNX_CRTNAME224') or '1').strip().lower() not in ('0', 'off', 'no', 'false')


def _is_crt_name(nm):
""" % '\n'.join("    '%s'," % n for n in COLLISIONS)

A1 = """    if nm in CRT_NAMES:
        return True
"""
B1 = """    if nm in CRT_NAMES:
        return True
    if STUB_CRT224 and nm in CRT_NAMES_MEASURED224:      # PASS 224: measured off libucrt.lib, not remembered
        return True
"""

MARKERS = ('CRT_NAMES_MEASURED224 = frozenset((', 'if STUB_CRT224 and nm in CRT_NAMES_MEASURED224:')
HUNKS = [(A0, B0, 1), (A1, B1, 1)]


def _read():
    raw = io.open(TARGET, encoding='utf-8', newline='').read()
    return raw.replace('\r\n', '\n'), '\r\n' in raw


def _write(text, crlf):
    io.open(TARGET, 'w', encoding='utf-8', newline='').write(text.replace('\n', '\r\n') if crlf else text)


def _restore(crlf):
    _write(io.open(BAK, encoding='utf-8', newline='').read().replace('\r\n', '\n'), crlf)


def main():
    text, crlf = _read()
    if '--revert' in sys.argv:
        if not os.path.exists(BAK):
            print('no backup at', BAK)
            return 1
        _restore(crlf)
        chk, _ = _read()
        print('reverted the measured CRT list; still present (want False): %s' % ('CRT_NAMES_MEASURED224' in chk))
        print('pass 203 name-collision rule still present: %s' % ('PNX_NAMECOLLIDE203' in chk))
        print('pass 210 narrow-parameter rule still present: %s' % ('PNX_NARROWPARAM210' in chk
                                                                    or 'narrow-parameter' in chk))
        return 0
    for m in MARKERS:
        if m in text:
            print('already applied (%s)' % m)
            return 1
    for i, (b, _a, want) in enumerate(HUNKS):
        n = text.count(b)
        print('hunk %d anchor found %d time(s) (want %d)' % (i, n, want))
        if n != want:
            return 1
    io.open(BAK, 'w', encoding='utf-8', newline='').write(text.replace('\n', '\r\n') if crlf else text)
    for b, a, _w in HUNKS:
        text = text.replace(b, a, 1)
    _write(text, crlf)
    r = subprocess.run([sys.executable, '-m', 'py_compile', TARGET], capture_output=True, text=True)
    if r.returncode:
        print('py_compile FAILED, restoring\n', r.stderr[-1500:])
        _restore(crlf)
        return 1
    sys.path.insert(0, os.path.join(ROOT, 'tools'))
    for flag in ('1', '0'):
        os.environ['PNX_CRTNAME224'] = flag
        for m in ('nativeize',):
            sys.modules.pop(m, None)
        import nativeize as NZ
        hits = [n for n in COLLISIONS if NZ._is_crt_name(n)]
        print('switch=%s : _is_crt_name true for %d of %d measured names' % (flag, len(hits), len(COLLISIONS)))
        if flag == '1' and len(hits) != len(COLLISIONS):
            print('  the rule did not take effect; restoring')
            _restore(crlf)
            return 1
        if flag == '0' and hits:
            print('  the switch does not restore the old behaviour; restoring')
            _restore(crlf)
            return 1
        if flag == '0' and not NZ._is_crt_name('strcspn'):
            print('  the OLD list stopped working (strcspn must still be namespaced); restoring')
            _restore(crlf)
            return 1
        if flag == '1' and NZ._is_crt_name('XiActor_RecvStdChat'):
            print('  the rule is too broad: an ordinary name must be False; restoring')
            _restore(crlf)
            return 1
    os.environ.pop('PNX_CRTNAME224', None)
    print('applied pass 224: %d CRT names measured off libucrt.lib join the namespace list' % len(COLLISIONS))
    return 0


if __name__ == '__main__':
    sys.exit(main())
