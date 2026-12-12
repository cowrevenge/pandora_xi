"""Pass 48: the mirror crossing - an INTEGER value into a parameter the callee DECLARES as a pointer.

House rule: tools/nativeize.py is edited only through a patch script with asserted expected_counts, a
.bak, --revert handled first, and a py_compile gate.

THE DEFECT, from the two units listed in notes/PASS40_LISTED.csv (reproduced this pass by
`python tools/nativeize.py --entries 10289ad0,1027cc40`):

  src/native/free/sqopSystemTrackAdd_10289ad0.c:13:26: error: incompatible integer to pointer
      conversion passing 'int' to parameter of type 'uint32_t *'
  src/native/free/Chn_do_sqmoMotionDispatchByType_shared_step_wrapper_a_1027cc40.c:13:52: ... 'uint32_t'
      to parameter of type 'uint32_t *'

Both call an INSTALLED native callee whose own header declares the parameter as a pointer:

  SqopTrack_Reset(uint32_t *param_1);
  Chn_do_sqmoMotionDispatchByType_shared_step(uint32_t *param_1, uint32_t param_2, ...);

and the generator passed a plain integer expression to it. conv_args ALREADY has the right branch -
`_out.append('(%s)(uintptr_t)(%s)' % (_t, _a))` - but it is guarded by

    elif _want_ptr and _got_ptr and _t not in _a:

which asks whether the wanted type STRING appears ANYWHERE in the expression. Both arguments are loads
like `(int32_t)(*(uint32_t *)((char *)(param_1) + 28u)) * 0x10 + ...`: they contain `(uint32_t *)` in an
INNER cast, so the test concludes the value is already typed and falls through to the raw `else`. The
substring test answers "does this text mention the type", not "is this value of that type".

THE FIX, deliberately narrow (a missed wrap is a compile error the gate sees; an over-wrap silently
rewrites bytes the judge already proved): a new module-level predicate `_arg_is_integer(expr, names)`
which returns True ONLY when the expression's own host type can be SHOWN to be an integer -

  * an outermost cast to an integer type            (int32_t)(a) * 0x10 + (int32_t)(b)
  * a dereference of an integer-typed pointer        (*(uint32_t *)((char *)(p) + 32u))
  * a numeric literal                                 0x10
  * a top-level arithmetic expression whose EVERY operand is shown integer

False when it can be shown to be a pointer (an outermost cast to `T *`, a `&`, a name typed as a pointer
by the generator's own sets), and None - unknown, leave it exactly as it is - for anything else, so a
call to a function whose return type we have not read stays byte-identical and cannot drift a gold unit.

It is module level on purpose (the pass-31 lesson): the control asks the SAME function rather than
re-coding the predicate, so agreement is a measurement and not a tautology.

The condition then becomes `(_t not in _a or _arg_is_integer(...) is True)`, which changes NOTHING for
the cases that already wrapped (same output text) and only converts the case that used to pass raw: the
type string was present inside the expression and the value is a provable integer. That case gets the
width-safe crossing and a hazard naming it.
"""
import os
import py_compile
import shutil
import sys

ROOT = os.path.dirname(os.path.dirname(os.path.abspath(__file__)))
TARGET = os.path.join(ROOT, 'tools', 'nativeize.py')
BAK = TARGET + '.bak48mirror'

NEW_FUNCS = '''
_CAST_TYPE_RE = re.compile(r'^(?:(?:const|volatile|unsigned|signed|struct|enum|long|short)\\s+)*'
                           r'[A-Za-z_]\\w*(?:\\s*\\*)*$')
_INT_TYPE_RE = re.compile(r'^(?:(?:const|volatile)\\s+)*(?:(?:unsigned|signed)\\s+)?'
                          r'(?:u?int(?:8|16|32|64)_t|char|short|int|long|size_t|ptrdiff_t)'
                          r'(?:\\s+long)?$')
_NUM_LITERAL_RE = re.compile(r'^(?:0[xX][0-9a-fA-F]+|\\d+)(?:[uUlL]{0,3})?$')
_TOP_OPS = ('<<', '>>', '<=', '>=', '==', '!=', '&&', '||', '+', '-', '*', '/', '%', '|', '&', '^',
            '<', '>', '?', ':')


def _is_int_type(ty):
    """Is this C type spelling an integer (not a pointer, not a float)?"""
    t = ' '.join((ty or '').split())
    if not t or t.endswith('*'):
        return False
    if t in ('float', 'double', 'long double'):
        return False
    return bool(_INT_TYPE_RE.match(t))


def _top_cast_type(e):
    """The type of the OUTERMOST cast of `e`, or None when it does not begin with a cast.

    `(int32_t)(a) * 0x10` -> 'int32_t'; `(uint32_t *)(uintptr_t)(x)` -> 'uint32_t *';
    `*(uint32_t *)(p)` -> None, because it begins with a dereference, not a cast.
    A parenthesised sub-expression `(a + b) * 2` is not a cast, so the contents must read like a type.
    """
    m = re.match(r'^\\(\\s*([^()]+?)\\s*\\)', e or '')
    if not m:
        return None
    ty = ' '.join(m.group(1).split())
    return ty if _CAST_TYPE_RE.match(ty) else None


def _split_top_ops(e):
    """Split on operators that sit outside every parenthesis, or None if there are none."""
    parts, buf, depth, i, seen = [], [], 0, 0, False
    while i < len(e):
        ch = e[i]
        if ch in '([':
            depth += 1
        elif ch in ')]':
            depth -= 1
        elif depth == 0:
            two = e[i:i + 2]
            if two in _TOP_OPS:
                parts.append(''.join(buf)); buf = []; i += 2; seen = True; continue
            if ch in _TOP_OPS and len(ch) == 1:
                prev = ''.join(buf).rstrip()
                # a leading unary sign is not a split point; neither is `*` starting a deref
                if prev and (prev[-1].isalnum() or prev[-1] in '_)]'):
                    parts.append(prev); buf = []; i += 1; seen = True; continue
        buf.append(ch)
        i += 1
    if not seen:
        return None
    parts.append(''.join(buf))
    parts = [p.strip() for p in parts if p.strip()]
    return parts or None


def _arg_is_integer(expr, ptr_names=()):
    """True when this expression's HOST type can be SHOWN to be an integer; False when it can be shown
    to be a pointer; None when we cannot tell, which means "leave the text alone".

    Why three answers: this decides whether to wrap a value in a pointer crossing. A wrap that is not
    needed rewrites bytes the judge already proved, and an unnecessary crossing of a real pointer through
    uintptr_t also destroys its type information for the rest of the expression. So everything that is
    not provable is left exactly as the earlier passes emitted it.
    """
    e = _strip_outer_parens(expr)
    if not e:
        return None
    if '(uintptr_t)' in e:
        return False                      # already a crossing: a pointer value by construction
    if e.startswith('&'):
        return False
    names = set(ptr_names or ())
    if e in names:
        return False                      # the generator typed this name as a pointer
    if _NUM_LITERAL_RE.match(e):
        return True
    cast = _top_cast_type(e)
    ops = _split_top_ops(e)
    if ops:
        # an arithmetic expression is an integer only if EVERY operand is shown integer. This must be
        # decided BEFORE the leading cast: in `(int32_t)a + (struct Vec4 *)b` the cast belongs to the
        # FIRST operand only, and reading it as the type of the whole expression called the sum an
        # integer - in C an integer plus a pointer is a pointer. A shown pointer among the operands
        # makes the result a pointer; an operand we cannot type means we do not know. Neither wraps.
        verdicts = [_arg_is_integer(p, names) for p in ops]
        if any(v is False for v in verdicts):
            return False
        if all(v is True for v in verdicts):
            return True
        return None
    if cast is not None:
        return True if _is_int_type(cast) else (False if cast.endswith('*') else None)
    dm = re.match(r'^\\*+\\s*\\(\\s*([^()]+?)\\s*\\)', e)
    if dm:
        # `*(uint32_t *)(p)` LOADS a uint32_t: the type of the VALUE is what the cast points AT, so one
        # star level comes off before asking. Reading the cast type itself answered "pointer" and
        # refused to cross the very expression this rule exists for (0x1027cc40). `*(Foo **)(p)` loads a
        # Foo *, which really is a pointer, and correctly stays unwrapped.
        ty = ' '.join(dm.group(1).split())
        if not _CAST_TYPE_RE.match(ty):
            return None
        loaded = ty[:-1].strip() if ty.endswith('*') else ty    # the dereference consumes one pointer
        if not loaded:
            return None
        return True if _is_int_type(loaded) else (False if loaded.endswith('*') else None)
    if re.match(r'^[A-Za-z_]\\w*$', e):
        return None                       # a bare identifier whose type we have not been told
    return None


'''

# --- hunk 1: put the predicate at module level, right before the other crossing predicate
A1 = "def _ret_crosses(expr, ptr_names, host_ptr=None):"
B1 = NEW_FUNCS + A1

# --- hunk 2: use it in conv_args, replacing the substring comfort test
A2 = """            elif _want_ptr and _got_ptr and _t not in _a:
                # from an integer to a pointer type the only width-safe route is uintptr_t, and the
                # VALUE must be parenthesised: `(unsigned char *)(uintptr_t)a * 4u` casts `a`, so
                # x64 computes pointer-times-integer and rejects it
                _out.append('(%s)(uintptr_t)(%s)' % (_t, _a))
"""
B2 = """            elif _want_ptr and _got_ptr and (_t not in _a
                                             or _arg_is_integer(_a, _ptr_arg_names) is True):
                # from an integer to a pointer type the only width-safe route is uintptr_t, and the
                # VALUE must be parenthesised: `(unsigned char *)(uintptr_t)a * 4u` casts `a`, so
                # x64 computes pointer-times-integer and rejects it.
                # PASS 48: the guard used to be only `_t not in _a`, a SUBSTRING test. An argument like
                # `(int32_t)(*(uint32_t *)((char *)(param_1) + 28u)) * 0x10` mentions `uint32_t *` in an
                # inner load, so the old test believed the value was already that type and passed it raw
                # into a `uint32_t *` parameter - which is x64's "incompatible integer to pointer
                # conversion passing 'int'" (0x10289ad0, 0x1027cc40, both listed in notes/PASS40_LISTED.csv
                # for exactly this). Now the case is decided by whether the expression's own host type can
                # be SHOWN to be an integer; anything unprovable keeps the old raw behaviour, so no gold
                # unit moves on a guess.
                if _t in _a:
                    hazards.append(
                        '0x%x: the callee declares parameter %d as %s and the call hands it an INTEGER '
                        'expression (%s). The wanted type string appears inside it only as a cast on an '
                        'inner load, so it is not the type of the value; crossed through uintptr_t, and '
                        'the judge decides the row' % (tgt, _i, _t, _a[:120]))
                _out.append('(%s)(uintptr_t)(%s)' % (_t, _a))
"""

HUNKS = [(A1, B1, 1), (A2, B2, 1)]
MARKERS = ("def _arg_is_integer(expr, ptr_names=())", "_arg_is_integer(_a, _ptr_arg_names) is True",
           "def _top_cast_type(e):", "def _split_top_ops(e):", "incompatible integer to pointer")


def main():
    text = open(TARGET, encoding='utf-8').read()
    if '--revert' in sys.argv:
        if not os.path.exists(BAK):
            print('no backup at %s' % BAK)
            return 1
        shutil.move(BAK, TARGET)
        print('reverted %s from %s' % (os.path.basename(TARGET), os.path.basename(BAK)))
        return 0

    trial = text
    for i, (before, after, count) in enumerate(HUNKS, 1):
        found = trial.count(before)
        if found != count:
            print('REFUSING hunk %d: anchor found %d time(s), expected %d' % (i, found, count))
            print('--- anchor ---\n%s' % before[:400])
            return 1
        trial = trial.replace(before, after, count)
    for marker in MARKERS:
        if marker not in trial:
            print('REFUSING: marker %r absent from the text to be written' % marker)
            return 1
    if 'def _arg_is_integer(' in text:
        print('already applied')
        return 0

    shutil.copy2(TARGET, BAK)
    open(TARGET, 'w', encoding='utf-8', newline='\n').write(trial)
    try:
        py_compile.compile(TARGET, doraise=True)
    except py_compile.PyCompileError as exc:
        shutil.move(BAK, TARGET)
        print('py_compile FAILED, restored:\n%s' % exc)
        return 1
    print('applied %d hunk(s) to %s (backup %s), py_compile clean'
          % (len(HUNKS), os.path.basename(TARGET), os.path.basename(BAK)))
    return 0


if __name__ == '__main__':
    sys.exit(main())
