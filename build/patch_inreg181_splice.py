"""Widen pass 181's splice guard: a body may legitimately begin with a control statement.

0x101ccd20 declined with `parameter in_edx free=True, declarations seen=1` - so the only thing that stopped it
was the splice point, and reading the emitted body says why: it opens with

    while (ecx != 0u)
    {

`this station puts the brace on its own line`, so my "the head must end in ';' or be a definition line" test
rejected a perfectly ordinary function-scope statement. Inserting BEFORE such a line is safe and keeps the
declaration at function scope; what actually has to be refused is cutting in front of something a jump can land
on. So: refuse a `case`, a `default`, a label, or any line ending in ':' - and otherwise insert at the head's own
indentation, with the single special case of a definition line (ends in '{' and contains '('), where the body
starts after that brace.
"""
import os
import py_compile
import sys

HERE = os.path.dirname(os.path.abspath(__file__))
ROOT = os.path.dirname(HERE)
TARGET = os.path.join(ROOT, 'tools', 'nativeize.py')
BAK = TARGET + '.bak181d'

BEFORE = """            if _top181 >= len(_lines181):
                _ok181 = False                       # nothing to put anything before
            else:
                _head181 = _lines181[_top181].strip()
                if _head181.endswith('{') and '(' in _head181:
                    _top181 += 1                     # a definition line: the body begins after its brace
                elif not _head181.endswith(';'):
                    _ok181 = False                   # a label, a case, or something we would cut into"""

AFTER = """            if _top181 >= len(_lines181):
                _ok181 = False                       # nothing to put anything before
            else:
                _head181 = _lines181[_top181].strip()
                # this station writes the brace of a control statement on its own line, so a body that opens
                # with `while (ecx != 0u)` has a head ending in ')' - ordinary function scope, and inserting
                # BEFORE it is right. What must be refused is cutting in front of something a jump can land on.
                if _head181.endswith('{') and '(' in _head181:
                    _top181 += 1                     # a definition line: the body begins after its brace
                elif re.match(r'^(case|default)\\b', _head181) or _head181.endswith(':'):
                    _ok181 = False                   # a label or a case: a jump could land below the seed"""

HUNKS = [(BEFORE, AFTER, 1)]
MARKERS = ["this station writes the brace of a control statement on its own line",
           "a label or a case: a jump could land below the seed"]


def _read():
    with open(TARGET, encoding='utf-8', newline='') as fh:
        return fh.read()


def _nl(text, block):
    if '\r\n' in text:
        return block.replace('\r\n', '\n').replace('\n', '\r\n')
    return block


def _write(t):
    with open(TARGET, 'w', encoding='utf-8', newline='') as fh:
        fh.write(t)


def main():
    text = _read()
    if '--revert' in sys.argv:
        for m in MARKERS:
            if _nl(text, m) not in text:
                raise SystemExit('revert: not present %s' % m[:50])
        _write(open(BAK, encoding='utf-8', newline='').read())
        print('reverted')
        return 0
    for m in MARKERS:
        if _nl(text, m) in text:
            raise SystemExit('already applied %s' % m[:50])
    for (b, a, c) in HUNKS:
        n = text.count(_nl(text, b))
        if n != c:
            raise SystemExit('anchor found %d expected %d:\n%s' % (n, c, b[:200]))
    if not os.path.exists(BAK):
        with open(BAK, 'w', encoding='utf-8', newline='') as fh:
            fh.write(text)
    for (b, a, c) in HUNKS:
        text = text.replace(_nl(text, b), _nl(text, a), 1)
    for m in MARKERS:
        if _nl(text, m) not in text:
            raise SystemExit('marker not written %s' % m[:50])
    _write(text)
    try:
        py_compile.compile(TARGET, doraise=True)
    except py_compile.PyCompileError as exc:
        _write(open(BAK, encoding='utf-8', newline='').read())
        raise SystemExit('py_compile failed, restored: %s' % exc)
    print('applied; py_compile ok')
    return 0


if __name__ == '__main__':
    sys.exit(main())
