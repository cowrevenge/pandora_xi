"""Fix pass 181's control flow, which my previous edit inverted.

Read the emitted gate, do not guess it: the success branch (seed + demote + register) ends at a debug `print` and
then FALLS THROUGH to `return None, None, None, (refusal)` - so every row the rule fixed was still refused. The
`elif` branch, which only reports a decline, owns the `continue` - so a declined register SKIPPED the check and
shipped with the name undeclared (that is 0x101ccd20 rendering and then dying in clang).

Three edits: put `continue` back at the end of the success branch, take it out of the decline branch, and make
the decline message state the facts instead of a ladder that assumes a guard I removed.
"""
import os
import py_compile
import re
import sys

HERE = os.path.dirname(os.path.abspath(__file__))
ROOT = os.path.dirname(HERE)
TARGET = os.path.join(ROOT, 'tools', 'nativeize.py')
BAK = TARGET + '.bak181c'

HUNKS = [
    # 1. the success branch must continue
    ("""                      % (entry, _rg, _pn181))
        elif os.environ.get('PNX_INREG181_DEBUG'):""",
     """                      % (entry, _rg, _pn181))
            continue
        elif os.environ.get('PNX_INREG181_DEBUG'):""", 1),
    # 2. the decline branch must NOT skip the check - it reports, then the refusal below runs
    ("""                     'unsafe splice point'))
            continue
        return None, None, None, ('the body reads the register %s with nothing declaring it before '""",
     """                     'unsafe splice point'))
        return None, None, None, ('the body reads the register %s with nothing declaring it before '""", 1),
    # 3. say the facts
    ("""            print('  [181] %s: %s DECLINED (%s)'
                  % (entry, _rg,
                     'output of this unit' if _rg in out_regs else
                     'collides with a name this unit owns' if _pn181 in (set(in_regs) | set(param_names) | _already_declared) else
                     'not exactly one declaration to demote' if len(_dl181) != 1 else
                     'unsafe splice point'))""",
     """            print('  [181] %s: %s DECLINED (parameter %s free=%s, declarations seen=%d, splice ok=%s)'
                  % (entry, _rg, _pn181, _pn181 not in _taken181, len(_dl181),
                     'unknown' if len(_dl181) != 1 else 'see _top181'))""", 1),
]

MARKERS = ["            continue\n        elif os.environ.get('PNX_INREG181_DEBUG'):",
           "DECLINED (parameter %s free=%s, declarations seen=%d, splice ok=%s)"]


def _read():
    with open(TARGET, encoding='utf-8', newline='') as fh:
        return fh.read()


def _nl(text, block):
    if '\r\n' in text:
        return block.replace('\r\n', '\n').replace('\n', '\r\n')
    return block


def main():
    text = _read()
    if '--revert' in sys.argv:
        _write(open(BAK, encoding='utf-8', newline='').read())
        print('reverted')
        return 0
    for (b, a, c) in HUNKS:
        n = text.count(_nl(text, b))
        if n != c:
            raise SystemExit('anchor found %d time(s), expected %d:\n%s' % (n, c, b[:170]))
    if not os.path.exists(BAK):
        with open(BAK, 'w', encoding='utf-8', newline='') as fh:
            fh.write(text)
    for (b, a, c) in HUNKS:
        text = text.replace(_nl(text, b), _nl(text, a), 1)
    _write(text)
    try:
        py_compile.compile(TARGET, doraise=True)
    except py_compile.PyCompileError as exc:
        _write(open(BAK, encoding='utf-8', newline='').read())
        raise SystemExit('py_compile failed, restored: %s' % exc)
    # prove the flow with the source, not with a belief: the success branch ends in `continue`, and the
    # refusal is reached when the decline branch runs out
    body = text[text.index('PASS 181: the register was never bound'):text.index("'the judge decides the row'")]
    tail = text[text.index("'the judge decides the row'"):text.index('the body reads the register',
                                                                     text.index("'the judge decides the row'"))]
    print('success branch ends with continue : %s' % ('continue' in tail.split('elif')[0]))
    print('decline branch has no continue    : %s' % ('continue' not in tail.split('elif')[1].split('return')[0]))
    print('applied; py_compile ok')
    return 0


def _write(t):
    with open(TARGET, 'w', encoding='utf-8', newline='') as fh:
        fh.write(t)


if __name__ == '__main__':
    sys.exit(main())
