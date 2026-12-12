"""Pass 50c: a tail written inside a `return` in a VOID unit must call a void function.

x64 said so (build/control_tailcall_50.py, 10327f76):

    on_x64_10327f76.c:7:8: error: expected expression

Both tail paths had the same hole. When the lift already wrote `return cow_tailcall(...)`, they emit the
call in place and keep the surrounding `return` - but the raw call was always typed `uint32_t (*)(...)`,
and C does not allow `return <value-returning call>;` in a function whose return type is void. The
installed-callee path at nativeize.py:3494-3500 already knows this and only allows the in-place form when
`_cret == 'void' and ret_kind == 'void'`; the two raw paths copied the shape without copying the type test.

The fix is the same rule read off the unit: if the site is inside a return and the UNIT returns nothing,
the function being called through the value is declared to return void. Then `return CALL(...);` is the
legal void form, and the guest's behaviour is unchanged (the callee still returned for us).

Also fixes the control's claimed-tail test so it asks the shipping plan about a CONSTANT tail too, instead
of assuming any COW_IMG target was the rule's to take.
"""
import os
import py_compile
import shutil
import sys

ROOT = os.path.dirname(os.path.dirname(os.path.abspath(__file__)))
TARGET = os.path.join(ROOT, 'tools', 'nativeize.py')
BAK = TARGET + '.bak50cvoid'

# --- pass 50's runtime-target loop
A1 = """                if _inside_return(out, _s):
                    hazards.append('0x%x: the tail call is already the operand of the unit\\'s own '
                                   'return, so the native form is just the call and the guest return '
                                   'supplies the rest' % tgt_of(_tgt))
                    _vrepl = _vcall
"""
B1 = """                if _inside_return(out, _s):
                    # the lift's own `return` stays, so the call must be void-typed when this unit
                    # returns nothing: `return f();` in a void function requires f to be void
                    # (the installed path insists on exactly this at nativeize.py:3494).
                    _vin = _vcall
                    if ret_kind == 'void':
                        _vin = '((void (*)(%s))(uintptr_t)(%s))(%s)' % (
                            _vproto, _tgt, ', '.join(_vx))
                    hazards.append('0x%x: the tail call is already the operand of the unit\\'s own '
                                   'return, so the native form is just the call%s and the guest return '
                                   'supplies the rest' % (tgt_of(_tgt),
                                                          ' (declared void, because this unit returns '
                                                          'nothing)' if ret_kind == 'void' else ''))
                    _vrepl = _vin
"""

# --- pass 50b's non-native-constant fallback
A2 = """                    if in_return:
                        hazards.append('0x%x: tail call to an address this generator has not made '
                                       'native, already the operand of the unit\\'s own return, so the '
                                       'native form is just the raw call' % tgt)
                        return _rcall
"""
B2 = """                    if in_return:
                        # same type rule as the runtime path: the return is the lift's, so the call
                        # being returned must be void when the unit returns nothing
                        _rin = _rcall
                        if ret_kind == 'void':
                            _rin = '((void (*)(%s))(uintptr_t)0x%08xu)(%s)' % (
                                _proto, tgt, ', '.join(_xargs))
                        hazards.append('0x%x: tail call to an address this generator has not made '
                                       'native, already the operand of the unit\\'s own return, so the '
                                       'native form is just the raw call%s'
                                       % (tgt, ' (declared void, because this unit returns nothing)'
                                          if ret_kind == 'void' else ''))
                        return _rin
"""

HUNKS = [(A1, B1, 1), (A2, B2, 1)]
MARKERS = ("_vin = '((void (*)(%s))(uintptr_t)(%s))(%s)'", "_rin = '((void (*)(%s))(uintptr_t)0x%08xu)(%s)'",
           "declared void, because this unit returns nothing")


def main():
    text = open(TARGET, encoding='utf-8').read()
    if '--revert' in sys.argv:
        if not os.path.exists(BAK):
            print('no backup at %s' % BAK)
            return 1
        shutil.move(BAK, TARGET)
        print('reverted from %s' % os.path.basename(BAK))
        return 0
    trial = text
    for i, (before, after, count) in enumerate(HUNKS, 1):
        found = trial.count(before)
        if found != count:
            print('REFUSING hunk %d: anchor found %d, expected %d' % (i, found, count))
            print(before[:300])
            return 1
        trial = trial.replace(before, after, count)
    for marker in MARKERS:
        if marker not in trial:
            print('REFUSING: marker %r missing' % marker)
            return 1
    if "_vin = '((void (*)(%s))(uintptr_t)(%s))(%s)'" in text:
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
    print('applied %d hunk(s), py_compile clean (backup %s)' % (len(HUNKS), os.path.basename(BAK)))
    return 0


if __name__ == '__main__':
    sys.exit(main())
