"""Pass 183: let fix_cast_lvalue see a PARENTHESISED assignment target.

`fix_cast_lvalue` exists to move `(uint32_t)(uintptr_t)` off an assignment TARGET and onto its value, and its
pattern matches

    (uint32_t)(uintptr_t)self->field_0x5c = ...

but NOT the form this station actually emits when the member is wrapped:

    (uint32_t)(uintptr_t)(self->field_0x5c) = (uint32_t)(0u);      error: expression is not assignable

which is why 0x101d6850 renders and then dies in the gate. fields.csv says those offsets are kind=int, and the
function already knows an integer target never needed a crossing on the left - it just never saw this line.

Two fail-closed additions come with the widening, because an optional pair of parentheses is easy to match and
easy to misuse:

  * unbalanced parens are refused (matched open without a matched close, or the reverse) - we only ever claim a
    line whose shape we actually saw; and
  * an INDEXED target (`self->field_0x5c + i`) is left alone and reported. Stripping the cast there would yield
    `self->field_0x5c + i = v`, which is not an lvalue: that shape needs real pointer arithmetic, and inventing
    it in a rule that was about parentheses is how a green control turns into a wrong unit.

Zero installed units contain this pattern today (build/price_castlvalue_182.py walked all of them), so nothing
already shipped can move on this change - which the control re-proves rather than assumes.
"""
import os
import py_compile
import re
import sys

HERE = os.path.dirname(os.path.abspath(__file__))
ROOT = os.path.dirname(HERE)
TARGET = os.path.join(ROOT, 'tools', 'nativeize.py')
BAK = TARGET + '.bak183'

H0_BEFORE = """    if re.search(r'^[ \\t]*\\(uint32_t\\)\\(uintptr_t\\)[A-Za-z_]\\w*(?:->|\\.)field_0x', native_body,
                 flags=re.M):"""

H0_AFTER = """    # PASS 183 (part 1): this admission test had the SAME blind spot as the pattern inside the function -
    # it only matched a BARE target, so `(uint32_t)(uintptr_t)(self->field_0x5c) = ...` never got as far as
    # fix_cast_lvalue and the crossing stayed on the left. The optional `(` here only decides whether we
    # ASK; the function still fail-closes line by line.
    if re.search(r'^[ \\t]*\\(uint32_t\\)\\(uintptr_t\\)\\(?[A-Za-z_]\\w*(?:->|\\.)field_0x', native_body,
                 flags=re.M):"""

H1_BEFORE = """    pat = re.compile(r'^([ \\t]*)\\(uint32_t\\)\\(uintptr_t\\)([A-Za-z_]\\w*(?:->|\\.)'
                     r'field_0x([0-9a-fA-F]+)(?:\\s*\\+\\s*\\w+)?)(\\s*=\\s*)(.+?;)$', re.M)"""

H1_AFTER = """    # PASS 183: the station also emits the target WRAPPED - (uint32_t)(uintptr_t)(self->field_0x5c) = ... -
    # and the old pattern only matched it bare, so the crossing cast stayed on the left and clang said
    # `expression is not assignable`. The parens are captured (not silently allowed) so the substitution can
    # insist they are balanced, and the index part is captured separately so an INDEXED target can be left
    # alone: `self->field_0x5c + i = v` is not an lvalue, and that shape needs pointer arithmetic rather than
    # a rule that was only ever about parentheses.
    # GROUP LAYOUT (the substitution below must stay in step with this):
    #   1 indent  2 '('  3 lhs  4 hex offset  5 index tail  6 ')'  7 '='  8 right hand side
    pat = re.compile(r'^([ \\t]*)\\(uint32_t\\)\\(uintptr_t\\)(\\()?'
                     r'([A-Za-z_]\\w*(?:->|\\.)field_0x([0-9a-fA-F]+))'
                     r'((?:\\s*\\+\\s*\\w+)?)(\\)?)(\\s*=\\s*)(.+?;)$', re.M)"""

H2_BEFORE = """    def _sub(m):
        indent, lhs, off, eq, rhs = m.group(1), m.group(2), int(m.group(3), 16), m.group(4), m.group(5)
        ent = kinds.get(off)"""

H2_AFTER = """    def _sub(m):
        # groups: 1 indent, 2 '(', 3 lhs, 4 hex, 5 index tail, 6 ')', 7 '=', 8 rhs (see the pattern above)
        (indent, _lp183, lhs, off, _idx183, _rp183, _eq,
         rhs) = (m.group(1), m.group(2), m.group(3).strip(), int(m.group(4), 16),
                 m.group(5), m.group(6), m.group(7), m.group(8))
        if bool(_lp183) != bool(_rp183):
            left_overs.append('0x%x:unbalanced parens' % off)
            return m.group(0)                           # only claim a line whose shape we actually saw
        if _idx183.strip():
            left_overs.append('0x%x:indexed target' % off)
            return m.group(0)                           # not an lvalue; needs arithmetic, not a cast move
        ent = kinds.get(off)"""

HUNKS = [(H0_BEFORE, H0_AFTER, 1), (H1_BEFORE, H1_AFTER, 1), (H2_BEFORE, H2_AFTER, 1)]
MARKERS = [
    "PASS 183 (part 1): this admission test had the SAME blind spot",
    "PASS 183: the station also emits the target WRAPPED",
    "if bool(_lp183) != bool(_rp183):",
    "'0x%x:indexed target' % off",
    "m.group(5), m.group(6), m.group(7), m.group(8))",
]


def _read():
    with open(TARGET, encoding='utf-8', newline='') as fh:
        return fh.read()


def _nl(text, block):
    if '\r\n' in text:
        return block.replace('\r\n', '\n').replace('\n', '\r\n')
    return block


def _apply(text, before, after, count):
    b, a = _nl(text, before), _nl(text, after)
    n = text.count(b)
    if n != count:
        raise SystemExit('anchor found %d time(s), expected %d:\n%s' % (n, count, before[:220]))
    return text.replace(b, a, 1)


def _write(t):
    with open(TARGET, 'w', encoding='utf-8', newline='') as fh:
        fh.write(t)


def main():
    text = _read()
    if '--revert' in sys.argv:
        for m in MARKERS:
            if _nl(text, m) not in text:
                raise SystemExit('revert: not present %s' % m[:60])
        _write(open(BAK, encoding='utf-8', newline='').read())
        print('reverted')
        return 0
    for m in MARKERS:
        if _nl(text, m) in text:
            raise SystemExit('already applied %s' % m[:60])
    for (b, a, c) in HUNKS:
        _apply(text, b, a, c)
    if not os.path.exists(BAK):
        with open(BAK, 'w', encoding='utf-8', newline='') as fh:
            fh.write(text)
    for (b, a, c) in HUNKS:
        text = _apply(text, b, a, c)
    for m in MARKERS:
        if _nl(text, m) not in text:
            raise SystemExit('marker not written %s' % m[:60])
    _write(text)
    try:
        py_compile.compile(TARGET, doraise=True)
    except py_compile.PyCompileError as exc:
        _write(open(BAK, encoding='utf-8', newline='').read())
        raise SystemExit('py_compile failed, restored: %s' % exc)
    print('applied %d hunks; py_compile ok' % len(HUNKS))
    return 0


if __name__ == '__main__':
    sys.exit(main())
