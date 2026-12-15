"""PASS 190b: compile the seamed unit's shim, and KEEP the unit's sibling .c files.

The first version of link_files_for returned just the shim. The link then failed differently:

    cow_10017670.obj : error LNK2019: unresolved external symbol
        _App_SetGlobalAndClearCamera_set_global_helper referenced in function _App_SetGlobalAndClearCamera

because an entry can own MORE THAN ONE .c (the station emits a sibling for a shared step) and the shim only
`#include`s its own stem file. Dropping the whole list dropped those siblings.

Now: read the shim, find which .c it includes, drop exactly that one from the list, and put the shim in front.
Everything else the entry owns still gets compiled, nothing is compiled twice, and the wrapper is defined.
"""
import os
import py_compile
import re
import sys

HERE = os.path.dirname(os.path.abspath(__file__))
ROOT = os.path.dirname(HERE)
TARGET = os.path.join(ROOT, 'tools', 'judge_native.py')
BAK = TARGET + '.bak190b'

B1 = """    shim = os.path.join(JUDGE_SRC, 'cow_%s.c' % entry)
    if not os.path.exists(shim):
        return files                       # nothing better to compile; keep what we have
    return [shim]"""

A1 = """    shim = os.path.join(JUDGE_SRC, 'cow_%s.c' % entry)
    if not os.path.exists(shim):
        return files                       # nothing better to compile; keep what we have
    # the shim `#include`s the unit's own .c, so THAT file must not also be compiled on its own (the
    # definitions would appear twice). But an entry can own more than one .c - the station emits a sibling
    # for a shared step - and the shim does not include those, so they stay in the list (measured: dropping
    # the whole list lost `_App_SetGlobalAndClearCamera_set_global_helper`, an entry's own sibling).
    try:
        _st = open(shim, encoding='utf-8', errors='replace').read()
    except OSError:
        return files
    _inc = set(re.findall(r'#include\\s+"([\\w.]+\\.c)"', _st))
    keep = [f for f in files
            if not (f.endswith('.c') and os.path.basename(f) in _inc)]
    return [shim] + keep"""

HUNKS = [(B1, A1, 1)]
MARKERS = ['_inc = set(re.findall(r\'#include', 'return [shim] + keep']


def _read(p):
    with open(p, encoding='utf-8', newline='') as fh:
        return fh.read()


def _nl(text, block):
    if '\r\n' in text:
        return block.replace('\r\n', '\n').replace('\n', '\r\n')
    return block


def _write(p, t):
    with open(p, 'w', encoding='utf-8', newline='') as fh:
        fh.write(t)


def main():
    text = _read(TARGET)
    if '--revert' in sys.argv:
        for mk in MARKERS:
            if _nl(text, mk) not in text:
                raise SystemExit('revert: not present %s' % mk[:60])
        _write(TARGET, _read(BAK))
        print('reverted')
        return 0
    for mk in MARKERS:
        if _nl(text, mk) in text:
            raise SystemExit('already applied %s' % mk[:60])
    for (b, a, c) in HUNKS:
        n = text.count(_nl(text, b))
        if n != c:
            raise SystemExit('anchor found %d time(s), expected %d:\n%s' % (n, c, b[:200]))
    if not os.path.exists(BAK):
        _write(BAK, text)
    for (b, a, c) in HUNKS:
        text = text.replace(_nl(text, b), _nl(text, a), 1)
    for mk in MARKERS:
        if _nl(text, mk) not in text:
            _write(TARGET, _read(BAK))
            raise SystemExit('marker not written, restored: %s' % mk[:60])
    _write(TARGET, text)
    try:
        py_compile.compile(TARGET, doraise=True)
    except py_compile.PyCompileError as exc:
        _write(TARGET, _read(BAK))
        raise SystemExit('py_compile failed, restored: %s' % exc)
    print('applied %d hunks; py_compile ok' % len(HUNKS))
    return 0


if __name__ == '__main__':
    sys.exit(main())
