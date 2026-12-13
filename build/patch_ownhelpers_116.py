"""Pass 116 rule: our OWN header's helpers are not guest plumbing.

The class (51 live rows) says `call target ... not resolvable (cow_thiscall)` and blames the target. It is the
target's neighbour: build/dbg_declines_116.py (which tags each `return None` in indirect_helper_plan by SOURCE
LINE, because my positional tags were off by one) found that 46 of the 51 decline at nativeize.py:934 - the loop
that rejects any of the site's values still carrying guest plumbing - and build/dbg_argfail_116.py (which logs
inside the shipping code, at the stations own moment, because measuring the VENDOR text counted `rd32(`/`sp0`
that the pipeline had already crossed) shows every one of those declines is the same argument shape:

    cow_f2bits(d4)   cow_f2bits((double)(float)d92)   cow_f2bits(d2) ...

`cow_f2bits` is not the guest model leaking in. It is defined by OUR header - src/native/include/xi_native.h:291
`static inline uint32_t cow_f2bits(double x)` - transcribed line for line from the vendors layout/cow_rise.h so
a native unit can bit-cast a double the way the original did, and **191 installed units already call it**. The
classifier agrees: its 'guest call' tell names cow_call / cow_bridge_ / cow_cdecl / cow_stdcall / cow_fastcall /
cow_call_regs / cow_call_va, and its typedef tell is `Cow[A-Z]`. `cow_f2bits` matches neither, so a unit shipping
with it stays native.

But `_PLUMB` (:426) has a blunt `\bcow_`, and this station consults it for the VALUES of a call - so a value
whose only guest-looking token is a helper our own header provides is refused, the helper stays in the body, and
the row is filed under a sentence that names the wrong thing.

The rule therefore asks the plumbing test with our own header's `static inline` names removed - and the list is
READ FROM THE HEADER, not typed here: if xi_native.h grows, this grows with it, and if the header cannot be read
the set is empty and every check behaves exactly as it does today. The change is deliberately confined to the
one decline that measured; the other `_PLUMB` uses are untouched, so the can-fail arm is a fact rather than a
hope.
"""
import os
import py_compile
import shutil
import subprocess
import sys

ROOT = os.path.dirname(os.path.dirname(os.path.abspath(__file__)))
TARGET = os.path.join(ROOT, 'tools', 'nativeize.py')
BAK = TARGET + '.bak116'

H1_BEFORE = """_BARE_NAME = re.compile(r'^[A-Za-z_]\\w*$')
"""
H1_AFTER = '''_BARE_NAME = re.compile(r'^[A-Za-z_]\\w*$')

_OWN_HELPERS_CACHE = [None]


def own_helper_names():
    """The `static inline` helper names OUR OWN header defines, as a set.

    src/native/include/xi_native.h is the one bridge a native unit may use, and it defines a handful of
    vendor-shaped helpers there - cow_f2bits / cow_bits2f / cow_bits2d / cow_i64 / cow_i64d / cow_mulu /
    cow_muls / cow_qlo / cow_qhi / cow_dlo / cow_dhi - transcribed line for line from the vendor\\'s
    layout/cow_rise.h so a unit can do the same bit cast and wide multiply the original did without including
    the guest model. They are ordinary C in this tree: 191 installed units already call cow_f2bits, and
    tools/build.py classify() does not flag them (its call tell names the cow_call / cow_bridge_ / cow_cdecl /
    cow_stdcall / cow_fastcall / cow_call_regs family, and its typedef tell is `Cow[A-Z]`).

    READ FROM THE HEADER, never from a list typed here: the header is the thing that makes them legal, so if it
    grows this grows with it - and if it cannot be read the set is EMPTY, which is exactly today\\'s behaviour.
    """
    if _OWN_HELPERS_CACHE[0] is not None:
        return _OWN_HELPERS_CACHE[0]
    path = os.path.join(NATIVE, 'include', 'xi_native.h')
    names = set()
    try:
        t = open(path, encoding='utf-8', errors='replace').read()
    except OSError:
        t = ''
    for m in re.finditer(r'\\bstatic\\s+inline\\s+[^;{()]*?\\b(cow_\\w+)\\s*\\(', t):
        names.add(m.group(1))
    _OWN_HELPERS_CACHE[0] = frozenset(names)
    return _OWN_HELPERS_CACHE[0]


def carries_plumbing(expr):
    """`_PLUMB`, blind to the helpers our own header provides.

    The blunt `\\bcow_` in _PLUMB is right about a call helper and wrong about `cow_f2bits(...)`, which our
    header defines and the classifier does not flag. Strip a call to one of THOSE names (and only those, read
    from the header) before asking. Everything else - a `g->`, an `sp0`, a real `cow_thiscall`, an `rd32` -
    still plumbs exactly as before.
    """
    if not expr:
        return False
    e = expr
    names = own_helper_names()
    if names:
        e = re.sub(r'\\b(?:%s)\\s*\\(' % '|'.join(sorted(re.escape(n) for n in names)), '(', e)
    return bool(_PLUMB.search(e))
'''

H2_BEFORE = """    for _a in list(args) + list(explicit) + list(dropped):
        if _PLUMB.search(_a) or not _balanced_enough(_a):
            return None
    return args + explicit, dropped
"""
H2_AFTER = """    for _a in list(args) + list(explicit) + list(dropped):
        # PASS 116: ask the plumbing test with OUR header's helpers removed. This is the one decline that
        # measured (46 of the 51 rows in the `call target ... not resolvable` class, all of them on a
        # `cow_f2bits(...)` value), so the other _PLUMB uses in this file are left exactly as they were:
        # a wider change than the evidence supports is how a pass starts shipping what it cannot name.
        if carries_plumbing(_a) or not _balanced_enough(_a):
            return None
    return args + explicit, dropped
"""

HUNKS = [(H1_BEFORE, H1_AFTER, 1), (H2_BEFORE, H2_AFTER, 1)]
MARKERS = ('def own_helper_names():', 'def carries_plumbing(expr):',
           "_OWN_HELPERS_CACHE[0] = frozenset(names)",
           'if carries_plumbing(_a) or not _balanced_enough(_a):',
           'the other _PLUMB uses in this file are left exactly as they were')


def _read():
    raw = open(TARGET, encoding='utf-8', newline='').read()
    return raw.replace('\r\n', '\n'), '\r\n' in raw


def _write(text, crlf):
    open(TARGET, 'w', encoding='utf-8', newline='').write(
        text.replace('\n', '\r\n') if crlf else text)


def apply():
    text, crlf = _read()
    for i, (b, a, n) in enumerate(HUNKS):
        got = text.count(b)
        if got != n:
            raise SystemExit('hunk %d anchor found %d times, expected %d' % (i + 1, got, n))
    new = text
    for _b, a, n in HUNKS:
        new = new.replace(_b, a, n)
    for m in MARKERS:
        if m not in new:
            raise SystemExit('marker missing after patch: %r' % m)
    bad = sorted({hex(ord(c)) for c in new if ord(c) < 32 and c not in '\t\n\r'})
    if bad:
        raise SystemExit('control character(s) %s - a non-raw escape in the patch script' % ', '.join(bad))
    compile(new, TARGET, 'exec')
    tmp = os.path.join(ROOT, 'build', '_import_gate_nativeize.py')
    open(tmp, 'w', encoding='utf-8', newline='').write(new)
    gate = subprocess.run([sys.executable, '-c',
                           'import sys; sys.path.insert(0, %r); import _import_gate_nativeize'
                           % os.path.dirname(tmp)],
                          capture_output=True, text=True, timeout=240)
    if gate.returncode != 0:
        raise SystemExit('the text to be written does not IMPORT: %s'
                         % (gate.stderr.strip().splitlines()[-1] if gate.stderr else 'unknown'))
    if not os.path.exists(BAK):
        shutil.copy2(TARGET, BAK)
    _write(new, crlf)
    py_compile.compile(TARGET, doraise=True)
    print('applied pass 116 rule (our own header helpers are not guest plumbing)')
    return 0


def revert():
    if not os.path.exists(BAK):
        raise SystemExit('no backup at %s' % BAK)
    shutil.copy2(BAK, TARGET)
    print('reverted %s' % os.path.basename(BAK))
    return 0


if __name__ == '__main__':
    if '--revert' in sys.argv:
        raise SystemExit(revert())
    if '--check' in sys.argv:
        text, _ = _read()
        for i, (b, _a, n) in enumerate(HUNKS):
            print('hunk %d anchor count %d (want %d)' % (i + 1, text.count(b), n))
        compile(open(__file__, encoding='utf-8').read(), __file__, 'exec')
        print('this script compiles: True')
        raise SystemExit(0)
    raise SystemExit(apply())
