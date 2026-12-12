"""Pass 50b: a tail call to a NON-INSTALLED constant address - the other 326 rows of the class.

House rule: tools/nativeize.py is edited only through a patch script with asserted expected_counts, a
.bak, --revert handled first, and a py_compile gate.

WHY THESE 326 ARE NOT THE SAME AS PASS 50's 277 (build/split_tail_50.py, counted off the lifts):

    326  constant-not-installed   cow_tailcall(g, COW_IMG(0xT), a, b, c)  with 0xT not in the registry
    277  runtime                  cow_tailcall(g, rd32(t1 + 0x18u), ...)   -> pass 50
    127  constant-callee-installed  (they fail the register-mapping arity check - another class)

The 326 die in callN_sub's `if not ent:` fallback, which asks `raw_helper_plan` - and cow_tailcall is
excluded from REG_HELPER_FALLBACK by a comment that explains itself:

    # The four helpers that place values in registers before the call. cow_tailcall is deliberately NOT
    # here: it is a jmp whose callee returned for us, and it has its own rules in callN_sub.

Its 'own rules' live on the INSTALLED path (nativeize.py:3405), so with no registry entry the helper had
neither path: the fallback refused it and the installed rules never ran. That is the whole 326. The reason
it was excluded - the return shape - is exactly what pass 50 wrote, so this patch admits it to the fallback
and applies the same two statement tests there: the site must be a statement of its own, and the return is
shaped by the unit's own `ret_kind`, with the same hazards said out loud.

Fail-closed, same as the family: exactly the three values the vendor layout defines, no plumbing in any of
them, and None otherwise - which returns the row to the refusal it has today.
"""
import os
import py_compile
import shutil
import sys

ROOT = os.path.dirname(os.path.dirname(os.path.abspath(__file__)))
TARGET = os.path.join(ROOT, 'tools', 'nativeize.py')
BAK = TARGET + '.bak50btail'

A1 = """REG_HELPER_FALLBACK = ('cow_thiscall', 'cow_thiscall_cdecl', 'cow_call_regs', 'cow_fastcall')"""
B1 = """# pass 50b joined cow_tailcall to this set. It was excluded because "it is a jmp whose callee returned
# for us, and it has its own rules in callN_sub" - true, but those rules live on the INSTALLED path
# (nativeize.py:3405), so a tail to an address this generator has not made native had NEITHER path and
# was refused by the fallback. The return shape was written for pass 50; applying the same two statement
# tests here is what makes the fallback safe for a jmp.
REG_HELPER_FALLBACK = ('cow_thiscall', 'cow_thiscall_cdecl', 'cow_call_regs', 'cow_fastcall',
                       'cow_tailcall')"""

A2 = """    elif helper == 'cow_call_regs':
        if len(vals) < 5:
            return None
        dropped, count_txt, explicit = vals[:4], vals[4], vals[5:]
    else:
        return None
    n = const_int(re.sub(r'u$', '', count_txt.strip()))
    if n is None or n != len(explicit):
        return None
"""
B2 = """    elif helper == 'cow_call_regs':
        if len(vals) < 5:
            return None
        dropped, count_txt, explicit = vals[:4], vals[4], vals[5:]
    elif helper == 'cow_tailcall':
        # (g, target, eax, ecx, edx): three register values and NO count, because a jmp pushes nothing.
        # They travel as C parameters - the guest had them in registers and a raw call has no other way
        # to hand anything over - which the caller's hazard says out loud.
        if len(vals) != 3:
            return None
        for _a in vals:
            if _PLUMB.search(_a) or not _balanced_enough(_a):
                return None
        return list(vals), []
    else:
        return None
    n = const_int(re.sub(r'u$', '', count_txt.strip()))
    if n is None or n != len(explicit):
        return None
"""

A3 = """                return '((uint32_t (*)(%s))(uintptr_t)0x%08xu)(%s)' % (
                    _proto, tgt, ', '.join(_xargs))
"""
B3 = """                _rcall = '((uint32_t (*)(%s))(uintptr_t)0x%08xu)(%s)' % (
                    _proto, tgt, ', '.join(_xargs))
                if helper == 'cow_tailcall':
                    # a jmp, not a call: the callee ran on the caller's return address and returned for
                    # us, so the native form is a return - and only where a return is legal C. The two
                    # tests are the ones the installed path makes (nativeize.py:3413, :3494).
                    if not tail_semi:
                        problems.append('a tail call to 0x%x is not a statement of its own (the return '
                                        'would land inside an expression)' % tgt)
                        return None
                    if in_return:
                        hazards.append('0x%x: tail call to an address this generator has not made '
                                       'native, already the operand of the unit\\'s own return, so the '
                                       'native form is just the raw call' % tgt)
                        return _rcall
                    if ret_kind == 'void':
                        hazards.append('0x%x: tail call to a non-native address in a unit that returns '
                                       'nothing: the native form is the raw call followed by a bare '
                                       'return' % tgt)
                        return '%s; return' % _rcall
                    hazards.append('0x%x: tail call to a non-native address; the callee produced the '
                                   'value this unit returns, so the native form returns it. The three '
                                   'register values travel as C parameters and the address has no '
                                   'recorded signature, so the judge and not this rule decides the row'
                                   % tgt)
                    return 'return %s' % _rcall
                return _rcall
"""

HUNKS = [(A1, B1, 1), (A2, B2, 1), (A3, B3, 1)]
# markers only this rule writes - 'if len(vals) != 3:' already exists in pass 50's plan
MARKERS = ("'cow_tailcall')", "already the operand of the unit", "the raw call followed by a bare",
           "_rcall = '((uint32_t (*)(%s))(uintptr_t)0x%08xu)(%s)'", "pass 50b joined cow_tailcall")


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
            print('--- anchor ---\n%s' % before[:300])
            return 1
        trial = trial.replace(before, after, count)
    for marker in MARKERS:
        if marker not in trial:
            print('REFUSING: marker %r absent from the text to be written' % marker)
            return 1
    if 'pass 50b joined cow_tailcall' in text:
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
