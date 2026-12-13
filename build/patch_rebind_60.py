"""Pass 60: a block-entry `self` rebind over an integer expression is a guest address value.

The class (build/price_rebind_60.py): 80 uninstalled census rows / 6.5 MB refuse with

    a block-entry case re-points self from something we cannot prove is an address value: machine_ebx - 0xXu

`self = <expr>` inside a block-entry case is legal guest behaviour (the case loads the object pointer out
of a register or a field), and nativeize already converts it - `self = XI_CAST(<class> *, <expr>)` - but
only when the expression is one of THREE shapes (_rebind, nativeize.py:3068-3074): a name the model types
as uint32_t, an integer literal, or an xi_ld* load. `machine_ebx - 0x10u` is a sum of two things the model
DOES type, and it is refused for the shape rather than the substance.

XI_CAST is XI_PTR, which is `((type)(XI_BASE + (uintptr_t)(uint32_t)(guest_addr)))` (xi_native.h:56) - it
wants a 32-bit guest VALUE, so what has to be proven is that every leaf of the expression is a 32-bit
integer. This adds that prover as a MODULE-LEVEL function (so the control asks the shipping predicate
itself, not a re-coding of it) and calls it from _rebind.

Strict on purpose:
  * a leaf is an integer literal, an xi_ld*/XI_GLOBAL(uint32_t|...) read, or a bare name the model has in
    `types` as uint32_t - which is exactly what in_regs/param_names/stack words are (nativeize.py:3052-3059);
  * operators are the integer ones; an integer cast may wrap anything accepted;
  * a host-pointer crossing (`(uint32_t)(uintptr_t)x`), a call we do not model, a comma, a comparison or a
    ternary all REFUSE, so nothing is called an address on a guess; and depth is bounded.
Rows that shipped before are untouched: the three accepted shapes still take the identical branch, and the
only path that can change is one that refuses today.
"""
import os
import py_compile
import re
import shutil
import sys

ROOT = os.path.dirname(os.path.dirname(os.path.abspath(__file__)))
TARGET = os.path.join(ROOT, 'tools', 'nativeize.py')
BAK = TARGET + '.bak60rebind'

MARKERS = ('PASS 60', 'rebind_int_expr', 'provably a 32-bit guest integer value')

HELPER = '''
_INT_OK_OPS = ('+', '-', '*', '/', '%', '&', '|', '^')
_INT_OK_CASTS = ('int', 'unsigned', 'signed', 'long', 'short', 'char',
                 'int8_t', 'int16_t', 'int32_t', 'int64_t',
                 'uint8_t', 'uint16_t', 'uint32_t', 'uint64_t')
_INT_OK_LEAF = re.compile(r'(?:0x[0-9a-fA-F]+|\\d+)[uUlL]*$')
_INT_OK_LOAD = re.compile(r'(?:xi_(?:ld8|ld16|ld32|ld64|ldf32|ldf64)|'
                          r'XI_GLOBAL\\s*\\(\\s*(?:u?int(?:8|16|32|64)_t|unsigned|signed|char|short)'
                          r'(?:\\s+long)?\\s*,)[^;]*\\)$')


def rebind_int_expr(e, types, depth=0):
    """PASS 60: is this expression provably a 32-bit guest integer value?

    Used for `self = <expr>` in a block-entry case, which is emitted as XI_CAST(<class> *, <expr>) and
    therefore wants a guest ADDRESS (xi_native.h:56 adds XI_BASE to a (uint32_t) of the operand). The
    leaves this accepts are the things the model already types as 32-bit integers - an integer literal, a
    load (xi_ld*/XI_GLOBAL), or a bare name present in `types` as uint32_t, which is what the unit's
    locals, parameters, stack words and machine/in_ inputs all are (nativeize.py:3052-3059). Everything
    else refuses: a host-pointer crossing, an unmodelled call, a comma, a comparison, a ternary, a field
    read through `->`, or anything past a bounded depth. It is deliberately NOT a "looks numeric" test -
    a wrong answer here hands the object pointer to a whole unit's field accesses.
    """
    if depth > 6:
        return False
    s = (e or '').strip()
    while s[:1] in ('!', '~', '-', '+'):           # a tested flag, a complement or a negation is still
        s = s[1:].strip()                          # an integer (a LEADING sign, never a binary minus)
    if not s:
        return False
    if _INT_OK_LEAF.match(s):
        return True
    if _INT_OK_LOAD.match(s):
        return True
    if re.fullmatch(r'[A-Za-z_]\\w*', s):
        return (types or {}).get(s) == 'uint32_t'
    # one balanced pair of outer parentheses, and only if it really wraps the whole expression
    if s.startswith('(') and s.endswith(')'):
        d, whole = 0, True
        for i, ch in enumerate(s):
            if ch == '(':
                d += 1
            elif ch == ')':
                d -= 1
                if d == 0 and i != len(s) - 1:
                    whole = False
                    break
        if whole:
            return rebind_int_expr(s[1:-1], types, depth + 1)
    # a plain integer cast
    m = re.match(r'^\\(\\s*([A-Za-z_]\\w*(?:\\s+[A-Za-z_]\\w*)?)\\s*\\)(.*)$', s, re.S)
    if m and m.group(1).split()[0] in _INT_OK_CASTS:
        return rebind_int_expr(m.group(2), types, depth + 1)
    # a top-level integer operator: split on the LOWEST precedence first so the tree is the C one
    for ops in (('+', '-'), ('*', '/', '%'), ('&', '|', '^')):
        d, i = 0, len(s) - 1
        while i > 0:
            ch = s[i]
            if ch == ')':
                d += 1
            elif ch == '(':
                d -= 1
            elif d == 0 and ch in ops:
                left, right = s[:i], s[i + 1:]
                if not left.strip():              # unary minus/plus/bitwise-not
                    if ch in ('+', '-', '&', '~'):
                        return rebind_int_expr(right, types, depth + 1)
                    return False
                if rebind_int_expr(left, types, depth + 1) \\
                        and rebind_int_expr(right, types, depth + 1):
                    return True
                return False
            i -= 1
    return False

'''

HUNKS = [
    # 1. the prover, inserted before the machine-scalar helpers it sits beside
    (
        "\ndef _is_crt_name(nm):",
        HELPER + "\ndef _is_crt_name(nm):",
        1,
    ),
    # 2. _rebind asks it
    (
        """        def _rebind(m):
            rhs = m.group(1).strip()
            if (rhs in types and types[rhs] == 'uint32_t') or _int_lit.match(rhs) \\
                    or _loader.match(rhs):
                return '%s = XI_CAST(%s, %s);' % (self_var, _self_ct, rhs)
            _rebind.bad = rhs
            return m.group(0)""",
        """        def _rebind(m):
            rhs = m.group(1).strip()
            if (rhs in types and types[rhs] == 'uint32_t') or _int_lit.match(rhs) \\
                    or _loader.match(rhs):
                return '%s = XI_CAST(%s, %s);' % (self_var, _self_ct, rhs)
            # PASS 60: the three shapes above are leaves. An EXPRESSION built only out of things the
            # model already types as uint32_t is just as much a 32-bit guest value, and XI_CAST wants
            # exactly that - so ask the prover instead of refusing on the shape. It is module level so
            # the control can put the same question to the shipping function.
            if rebind_int_expr(rhs, types):
                hazards_frame.append('re-points self from %s, an expression whose every leaf the model '
                                     'types as uint32_t (a 32-bit guest value, which is what XI_CAST '
                                     'takes)' % rhs[:48])
                return '%s = XI_CAST(%s, %s);' % (self_var, _self_ct, rhs)
            _rebind.bad = rhs
            return m.group(0)""",
        1,
    ),
]


def main():
    revert = '--revert' in sys.argv
    src = open(TARGET, encoding='utf-8', newline='').read()
    if revert:
        if not os.path.exists(BAK):
            print('no backup at %s' % BAK)
            return 1
        shutil.copyfile(BAK, TARGET)
        print('reverted from %s' % os.path.basename(BAK))
        return 0
    for mk in MARKERS:
        if mk in src:
            print('REFUSING to patch: marker %r already present' % mk)
            return 1
    for before, _after, want in HUNKS:
        found = src.count(before)
        if found != want:
            print('REFUSING to patch: expected %d, found %d for anchor %r' % (want, found, before[:70]))
            return 1
    shutil.copyfile(TARGET, BAK)
    for before, after, _want in HUNKS:
        src = src.replace(before, after, 1)
    open(TARGET, 'w', encoding='utf-8', newline='').write(src)
    try:
        py_compile.compile(TARGET, doraise=True)
    except py_compile.PyCompileError as exc:
        shutil.copyfile(BAK, TARGET)
        print('py_compile failed, restored:\n%s' % exc)
        return 1
    check = open(TARGET, encoding='utf-8', newline='').read()
    for mk in MARKERS:
        if mk not in check:
            shutil.copyfile(BAK, TARGET)
            print('MARKER %r missing after apply, restored' % mk)
            return 1
    print('applied %d hunks; py_compile clean; markers present' % len(HUNKS))
    return 0


if __name__ == '__main__':
    sys.exit(main())
