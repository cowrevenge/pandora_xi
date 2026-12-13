"""Pass 89: admit the native header's own pure numeric helpers to the address typer.

31 census rows refuse with `address expression we cannot type: COW_IMG(0x10344cf0u) + (cow_f2bits(d5) & 1u)
* 0x20u + ...`. The gate is not the problem - `_COW_OK` (nativeize.py:5413) already admits `f2bits` and
friends as 'not a vendor helper'. The block is `_is_address_arith` -> `_arith_scan`, whose whitelist
ARITH_PURE_CALLS does not contain them, so a call to a helper we ship ourselves makes the whole address
untypable and the row is refused.

The evidence that they are ours, not the guest's: xi_native.h DEFINES every one of them as
`static inline uint32_t cow_f2bits(double x)` etc. (verified for all 11 candidates), they touch no Guest and
no memory, and the classifier already lets them sit in a shipped native body. They are the native world's
bit/word conversion helpers, which is exactly the 'our OWN vocabulary' the typer's docstring says it admits
(COW_IMG / XI_GLOBAL / xi_ld*) while refusing 'somebody else's call name'.

Rather than hand-copy a second list that can drift from the header, the set is COMPUTED from xi_native.h at
import: a candidate is admitted only if the header really declares it `static inline`. Delete the helper from
the header and it stops being admissible here - which is the property a hand-written list never has.

One hunk; nothing else changes, so every other expression is classified exactly as before.
"""
import os
import re
import sys

ROOT = os.path.dirname(os.path.dirname(os.path.abspath(__file__)))
TARGET = os.path.join(ROOT, 'tools', 'nativeize.py')
BAK = TARGET + '.bak89'
HEADER = os.path.join(ROOT, 'src', 'native', 'include', 'xi_native.h')

CANDIDATES = ('cow_f2bits', 'cow_bits2f', 'cow_bits2d', 'cow_i64d', 'cow_i64',
              'cow_mulu', 'cow_muls', 'cow_qhi', 'cow_qlo', 'cow_dhi', 'cow_dlo')

HUNKS = [
    # A. the helper, MODULE level appended after a line known to sit at column 0 (anchoring on a nested
    # def put this block at col 0 in front of an indented def and broke the file - the compile gate caught
    # it before anything was written). The whitelist it feeds is rebuilt inside a function on every call,
    # so the header is read ONCE and cached - reading a file per _is_ptr_expr call would slow every transpile
    ("""_PLUMB = re.compile(r'\\brd\\d+\\(|\\bwr\\d+\\(|\\bg\\s*->|\\bsp0\\b|COW_IMG|\\bcow_')""",
     '''_PLUMB = re.compile(r'\\brd\\d+\\(|\\bwr\\d+\\(|\\bg\\s*->|\\bsp0\\b|COW_IMG|\\bcow_')
# PASS 89: the native header's OWN pure bit/word helpers. `COW_IMG(0x10344cf0u) + (cow_f2bits(d5) & 1u) *
# 0x20u` is a guest address built from values the guest held in registers, and cow_f2bits is a helper WE
# ship - xi_native.h defines it `static inline uint32_t cow_f2bits(double x)`, and the classifier already
# admits it into a native body via _COW_OK (nativeize.py:5413). Refusing it in the address typer stranded
# rows on a name that is not guest plumbing. Admitted by READING THE HEADER, not by a second hand-written
# list: if the helper stops being defined there, it stops being admissible here.
_NATIVE_PURE_CANDIDATES = (
    'cow_f2bits', 'cow_bits2f', 'cow_bits2d', 'cow_i64d', 'cow_i64',
    'cow_mulu', 'cow_muls', 'cow_qhi', 'cow_qlo', 'cow_dhi', 'cow_dlo')
_NATIVE_PURE_CACHE = None


def _native_pure_helpers():
    """The candidate names that xi_native.h actually declares as `static inline` (cached)."""
    global _NATIVE_PURE_CACHE
    if _NATIVE_PURE_CACHE is not None:
        return _NATIVE_PURE_CACHE
    try:
        _t = open(os.path.join(ROOT, 'src', 'native', 'include', 'xi_native.h'),
                  encoding='utf-8', errors='replace').read()
    except OSError:
        _NATIVE_PURE_CACHE = frozenset()
        return _NATIVE_PURE_CACHE
    out = set()
    for _c in _NATIVE_PURE_CANDIDATES:
        if re.search(r'static\\s+inline[\\w\\s\\*]*\\b%s\\s*\\(' % re.escape(_c), _t):
            out.add(_c)
    _NATIVE_PURE_CACHE = frozenset(out)
    return _NATIVE_PURE_CACHE''',
     1),
    # B. admit them to the typer's whitelist (the assignment is nested, so rebind it in place)
    ("""        'unsigned', 'signed', 'size_t', 'uintptr_t', 'intptr_t', 'long', 'char', 'short',
        'float', 'double'))""",
     """        'unsigned', 'signed', 'size_t', 'uintptr_t', 'intptr_t', 'long', 'char', 'short',
        'float', 'double'))
    # PASS 89: union the header-provided helpers in (see _native_pure_helpers above)
    ARITH_PURE_CALLS = ARITH_PURE_CALLS | _native_pure_helpers()""",
     1),
]
MARKERS = ['PASS 89', '_native_pure_helpers()', '_NATIVE_PURE_CANDIDATES = (',
           'ARITH_PURE_CALLS = ARITH_PURE_CALLS | _native_pure_helpers()']


def main():
    if '--revert' in sys.argv:
        if not os.path.exists(BAK):
            raise SystemExit('no pass-89 backup to revert')
        open(TARGET, 'w', encoding='utf-8', newline='').write(open(BAK, encoding='utf-8', newline='').read())
        os.remove(BAK)
        print('reverted tools/nativeize.py')
        return 0
    if os.path.exists(BAK):
        raise SystemExit('a previous pass-89 backup exists; revert it first')
    if not os.path.exists(HEADER):
        raise SystemExit('the evidence file is missing (%s) - the rule would admit nothing' % HEADER)
    text = open(TARGET, encoding='utf-8', newline='').read()
    for i, (before, _a, expected) in enumerate(HUNKS):
        found = text.count(before)
        if found != expected:
            raise SystemExit('hunk %d: BEFORE found %d, expected %d - %r'
                             % (i + 1, found, expected, before[:70]))
    out = text
    for before, after, expected in HUNKS:
        out = out.replace(before, after, expected)
    for m in MARKERS:
        if m not in out:
            raise SystemExit('MARKER %r missing from the text about to be written' % m)
    import warnings
    with warnings.catch_warnings():
        warnings.simplefilter('error', SyntaxWarning)
        try:
            compile(out, TARGET, 'exec')
        except SyntaxWarning as exc:                                # noqa: BLE001
            raise SystemExit('SyntaxWarning introduced: %s' % exc)
    open(BAK, 'w', encoding='utf-8', newline='').write(text)
    open(TARGET, 'w', encoding='utf-8', newline='').write(out)
    import py_compile
    try:
        py_compile.compile(TARGET, doraise=True)
        sys.path.insert(0, os.path.join(ROOT, 'tools'))
        for m in list(sys.modules):
            if m in ('nativeize', 'build'):
                del sys.modules[m]
        import nativeize as NZ                                      # noqa: F401
        # known answers on the SHIPPING helper (the whitelist itself is nested inside a function, so the
        # end-to-end decision is proved by the measure run, not claimed here)
        _s = NZ._native_pure_helpers()
        assert 'cow_f2bits' in _s, 'the header declares it; it must be admitted'
        assert 'cow_qhi' in _s and 'cow_dlo' in _s
        assert 'cow_entry_at' not in _s, 'not a pure numeric helper'
        assert 'strcmp' not in _s
        assert _s is NZ._native_pure_helpers(), 'the header must be read once (cached)'
        assert _s == frozenset(CANDIDATES), \
            'every candidate is declared in the header; a missing one means the header changed'
    except Exception as exc:                                        # noqa: BLE001
        open(TARGET, 'w', encoding='utf-8', newline='').write(text)
        os.remove(BAK)
        raise SystemExit('py_compile/import/self-check failed, restored: %s' % exc)
    print('applied %d hunk(s); py_compile clean; set derived from xi_native.h and self-checks pass'
          % len(HUNKS))
    return 0


if __name__ == '__main__':
    sys.exit(main())
