r"""PASS 222c: gate the seam-stub machinery behind ONE switch and ship it measured-but-OFF.

build/seamdrift222.py re-judged all 72 tail-seam gold rows with the seam rule (build/patch_stubseam222.py) and the
paste fix (build/patch_stubpaste222b.py) in place. Result: **the stub arm now actually fires - the callee was
replaced in 58 of 72 rows** (before this pass: 0). That is the point of Phase 1, and it also EXPOSED three rows that
were gold only because their caller was linked against the real callee body:

    10043e40  fail  callee-saved register   (stub replaced 10043f00)
    1005e300  fail  callee-saved register   (stub replaced 10081550)
    1011d970  fail  fault                   (stub replaced 1011d440)

plus two rows already booked in notes/BLOCKED.csv for the CRT `wctomb` collision (101c49a0, 101c49b0). Those three
are the composition group the goal asks for and they go in notes/COMPOSITION.csv - but the standing rule is 'a
change that turns any gold unit non-gold is not pushed until the rule is fixed'. The drift run did NOT write the
counted store (PNX_X86_BOOK unset), so no gold was actually lost; the machinery ships INERT by default with a named
reopen condition, exactly the way pass 215 shipped reference stubs off.

WHAT THIS PATCH DOES: one switch, PNX_STUB_SEAM222, default OFF, gates BOTH halves - the seam target entering the
stub decision AND the `cow_lift_<entry>` binding - so with no environment set the code is byte-for-byte what HEAD
does (`_paste_stubs` looks only for `cow_fn_<entry>`; `_ref_stub_block` sees only what the unit text names).
`PNX_STUB_SEAM222=1` restores the measured behaviour for the composition work.

MECHANICS: the function is EXTRACTED from the file and transformed with asserted counts (pass 218's lesson - read
the anchor out of the target instead of typing escapes), so a wrong assumption fails loudly instead of silently.

KNOWN ANSWERS: switch off -> the seam target is invisible AND the seam shim refuses to paste; switch on -> the
target is covered and the paste binds inside cow_lift_100299e0.
"""
import io
import os
import subprocess
import sys

HERE = os.path.dirname(os.path.abspath(__file__))
ROOT = os.path.dirname(HERE)
TARGET = os.path.join(ROOT, 'tools', 'judge_native.py')
BAK = TARGET + '.bak222c'

OLD_DEFAULT = "STUB_SEAM222 = (os.environ.get('PNX_STUB_SEAM222') or '1').strip().lower() not in ('0', 'off', 'no', '')\n"
NEW_DEFAULT = ("# PASS 222c: MEASURED AND SHUT OFF BY DEFAULT. build/seamdrift222.py showed the seam stub firing on 58 of\n"
               "# 72 tail-seam gold rows, and three of those rows (10043e40, 1005e300, 1011d970) were gold ONLY because\n"
               "# their caller was linked against the real callee body - they are the composition group in\n"
               "# notes/COMPOSITION.csv. Until that group is worked, gold-stays-gold outranks the coverage, so the whole\n"
               "# seam path is one switch: set PNX_STUB_SEAM222=1 to measure it again.\n"
               "STUB_SEAM222 = (os.environ.get('PNX_STUB_SEAM222') or '0').strip().lower() not in ('0', 'off', 'no', '')\n")

HELPER = """def _paste_alt(entry):
    \"\"\"The name(s) the entry's own function may go by in a generated shim.

    PASS 222: an ordinary shim defines `cow_fn_<entry>`; a TAIL-SEAM shim (pass 189) defines `cow_lift_<entry>` and
    the seam wrapper is what receives the Guest*. Accepting only the first spelling made the paste silently give up
    on every seam row. Gated by STUB_SEAM222 so the shipped default is HEAD's behaviour exactly.
    \"\"\"
    return 'cow_(?:fn|lift)_%s' % entry if STUB_SEAM222 else 'cow_fn_%s' % entry


"""


def _read():
    raw = io.open(TARGET, encoding='utf-8', newline='').read()
    return raw.replace('\r\n', '\n'), '\r\n' in raw


def _write(text, crlf):
    io.open(TARGET, 'w', encoding='utf-8', newline='').write(text.replace('\n', '\r\n') if crlf else text)


def _restore(crlf):
    _write(io.open(BAK, encoding='utf-8', newline='').read().replace('\r\n', '\n'), crlf)


def transform(block):
    """Rewrite the three patterns to ask _paste_alt(), with the expected count asserted for each."""
    subs = [(r"\bcow_(?:fn|lift)_%s\s*\(' % entry", r"\b%s\s*\(' % _paste_alt(entry)", 1),
            (r"\bcow_(?:fn|lift)_%s\s*\([^)]*\)\s*\{' % entry",
             r"\b%s\s*\([^)]*\)\s*\{' % _paste_alt(entry)", 1),
            (r"\bcow_(?:fn|lift)_%s\s*\([^)]*\)\s*\n\s*\{' % entry",
             r"\b%s\s*\([^)]*\)\s*\n\s*\{' % _paste_alt(entry)", 1)]
    out = block
    for old, new, want in subs:
        n = out.count(old)
        if n != want:
            raise AssertionError('pattern %r found %d time(s), want %d - the function is not what I think'
                                 % (old[:40], n, want))
        out = out.replace(old, new, want)
    return out


def main():
    text, crlf = _read()
    if '--revert' in sys.argv:
        if not os.path.exists(BAK):
            print('no backup at', BAK)
            return 1
        _restore(crlf)
        chk, _ = _read()
        print('reverted 222c; seam machinery still present: %s' % ('STUB_SEAM222 =' in chk))
        print('pass 219 STUBBED_CALLERS still present: %s' % ('STUBBED_CALLERS' in chk))
        return 0
    if 'def _paste_alt(entry)' in text:
        print('already applied')
        return 1
    if text.count(OLD_DEFAULT) != 1:
        print('default anchor found %d time(s) (want 1) - abort' % text.count(OLD_DEFAULT))
        return 1
    i = text.index('def _paste_stubs(shim_txt, entry, stub_src):')
    j = text.index('\n_NATIVE_INDEX', i)
    old_block = text[i:j]
    try:
        new_block = transform(old_block)
    except AssertionError as exc:
        print('transform refused: %s' % exc)
        return 1
    if new_block == old_block:
        print('the transformation changed nothing - abort')
        return 1
    io.open(BAK, 'w', encoding='utf-8', newline='').write(text.replace('\n', '\r\n') if crlf else text)
    text = text.replace(OLD_DEFAULT, NEW_DEFAULT, 1)
    i = text.index('def _paste_stubs(shim_txt, entry, stub_src):')
    j = text.index('\n_NATIVE_INDEX', i)
    text = text[:i] + HELPER + new_block + text[j:]
    _write(text, crlf)
    r = subprocess.run([sys.executable, '-m', 'py_compile', TARGET], capture_output=True, text=True)
    if r.returncode:
        print('py_compile FAILED\n', r.stderr[-1500:])
        _restore(crlf)
        return 1
    sys.path.insert(0, os.path.join(ROOT, 'tools'))
    unit = os.path.join(ROOT, 'src', 'native')
    txt = None
    for _r, _d, _f in os.walk(unit):
        for fn in _f:
            if fn.endswith('_100299e0.c'):
                txt = open(os.path.join(_r, fn), encoding='utf-8', errors='replace').read()
    sp = os.path.join(ROOT, 'build', 'judge_src', 'cow_100299e0.c')
    shim = open(sp, encoding='utf-8', errors='replace').read() if os.path.exists(sp) else None
    if not txt or not shim:
        print('missing the known-answer row or its generated shim; restoring')
        _restore(crlf)
        return 1
    STUB = 'void MathVector_Nop(void) { (void)0; }   /* STUBMARK */\n'
    for flag, want in (('0', False), ('1', True)):
        os.environ['PNX_STUB_SEAM222'] = flag
        sys.modules.pop('judge_native', None)
        import judge_native as JN
        _, cov, _ = JN._ref_stub_block('100299e0', txt, [])
        pasted = JN._paste_stubs(shim, '100299e0', STUB)
        got_cov = '100279a0' in cov
        got_paste = bool(pasted and 'STUBMARK' in pasted)
        print('switch=%s : seam target covered=%s (want %s)  paste=%s (want %s)'
              % (flag, got_cov, want, got_paste, want))
        if got_cov != want or got_paste != want:
            print('  the switch does not gate both halves; restoring')
            os.environ.pop('PNX_STUB_SEAM222', None)
            _restore(crlf)
            return 1
    os.environ.pop('PNX_STUB_SEAM222', None)
    print('applied pass 222c: the seam stub path is one switch, measured and off by default')
    return 0


if __name__ == '__main__':
    sys.exit(main())
