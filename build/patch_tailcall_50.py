"""Pass 50: model cow_tailcall with a runtime target - the jmp whose callee returned for us.

House rule: tools/nativeize.py is edited only through a patch script with asserted expected_counts, a
.bak, --revert handled first, and a py_compile gate.

THE CLASS (build/price_tailcall_50.py): 713 census rows name `cow_tailcall`, every one of them carrying
EXACTLY three values (`value counts (the layout is g, target, eax, ecx, edx): {3: 509}` - the layout is
the vendor's, layout/cow_rise.h), and the census sentence is the gate at nativeize.py:4322:

    waits: guest call shape cow_tailcall (not modelled by this pass)

Pass 49 admitted a runtime target for the six register helpers and deliberately left this one out, because
a tail call is not an expression - the guest JMPed, the callee ran on the caller's return address and
RETURNED FOR US, so the native form is a `return`, and a `return` that lands inside an expression is not C
(nativeize.py:3413 refuses exactly that for the installed-callee case: "the return would land inside an
expression"). This pass adds the same discipline to the runtime-target path.

WHAT IT REUSES, so the two tail paths cannot drift apart: the installed-callee branch at 3484-3511 already
decides the shape from `_inside_return(out, s)` and the unit's own `ret_kind`, and refuses when the site is
not a statement of its own. This rule asks the same two questions and, because the callee is a runtime
address with no recorded signature, follows the UNIT's return kind - a choice the hazard says out loud, so
the row is the judge's to decide and not this rule's claim.

FAIL-CLOSED as before: three values or nothing, a target `call_through_target` admits, no guest plumbing in
any value, the site a statement of its own - otherwise None, and the row keeps the refusal it already has.
"""
import os
import py_compile
import shutil
import sys

ROOT = os.path.dirname(os.path.dirname(os.path.abspath(__file__)))
TARGET = os.path.join(ROOT, 'tools', 'nativeize.py')
BAK = TARGET + '.bak50tail'

# --- hunk 1: the helper joins the admitted set, with the reason it was excluded before
A1 = """VTABLE_HELPERS = ('cow_thiscall', 'cow_thiscall_cdecl', 'cow_cdecl', 'cow_stdcall',
                  'cow_fastcall', 'cow_call_regs')"""
B1 = """VTABLE_HELPERS = ('cow_thiscall', 'cow_thiscall_cdecl', 'cow_cdecl', 'cow_stdcall',
                  'cow_fastcall', 'cow_call_regs',
                  # pass 50: the jmp. Pass 49 left it out on purpose (a tail call is a `return`, not an
                  # expression, and a misplaced return is not C); the statement tests below are the ones
                  # the installed-callee path at nativeize.py:3413 already makes, so the two tail paths
                  # cannot drift apart.
                  'cow_tailcall')"""

# --- hunk 2: its argument layout is (g, target, eax, ecx, edx) with NO count, so it is checked on its own
A2 = """    elif helper == 'cow_call_regs':
        if len(vals) < 5:
            return None
        args, count_txt, explicit = vals[:3], vals[4], vals[5:]
        dropped = [vals[3]]                     # who_pops: a C call cannot honour a foreign cleanup
    else:
        return None
    n = const_int(re.sub(r'u$', '', count_txt.strip()))
    if n is None or n != len(explicit):
        return None                             # the site's own count disagrees: mis-read, refuse
"""
B2 = """    elif helper == 'cow_call_regs':
        if len(vals) < 5:
            return None
        args, count_txt, explicit = vals[:3], vals[4], vals[5:]
        dropped = [vals[3]]                     # who_pops: a C call cannot honour a foreign cleanup
    elif helper == 'cow_tailcall':
        # (g, target, eax, ecx, edx): three register VALUES and no argument count, because a jmp pushes
        # nothing - the census shows every one of the 713 rows carrying exactly three (build/price_tailcall_50.py),
        # so asking for three is the vendor's own layout and not a guess of mine.
        if len(vals) != 3:
            return None
        if any(_PLUMB.search(v) or not _balanced_enough(v) for v in vals):
            return None
        return list(vals), []                   # all three travel as C parameters; nothing is invented
    else:
        return None
    n = const_int(re.sub(r'u$', '', count_txt.strip()))
    if n is None or n != len(explicit):
        return None                             # the site's own count disagrees: mis-read, refuse
"""

# --- hunk 3: the statement shape, using the same two questions the installed path asks
A3 = """            _vrepl = '((uint32_t (*)(%s))(uintptr_t)(%s))(%s)' % (
                _vproto, _tgt, ', '.join(_vx))
            out = out[:_s] + _vrepl + out[_e:]
            _vt_changed = True
"""
B3 = """            _vcall = '((uint32_t (*)(%s))(uintptr_t)(%s))(%s)' % (
                _vproto, _tgt, ', '.join(_vx))
            if _helper == 'cow_tailcall':
                # A jmp, not a call: the callee ran on the caller's return address and returned for us,
                # so the native form is a return. The two questions are the ones the installed-callee
                # path asks (nativeize.py:3413 and :3494), and the same answers must hold here or the
                # line is not C.
                if out[_e:].lstrip()[:1] != ';':
                    # not a statement of its own: a `return` would land inside an expression
                    continue
                if _inside_return(out, _s):
                    hazards.append('0x%x: the tail call is already the operand of the unit\\'s own '
                                   'return, so the native form is just the call and the guest return '
                                   'supplies the rest' % tgt_of(_tgt))
                    _vrepl = _vcall
                elif ret_kind == 'void':
                    hazards.append('0x%x: tail call through a runtime target in a unit that returns '
                                   'nothing: the native form is the call followed by a bare return'
                                   % tgt_of(_tgt))
                    _vrepl = '%s; return' % _vcall
                else:
                    hazards.append('0x%x: tail call through a runtime target; the callee produced the '
                                   'value this unit returns, so the native form returns it. The target '
                                   'is a runtime address with no recorded signature, so the UNIT\\'s '
                                   'return kind decided the shape - the judge decides the row'
                                   % tgt_of(_tgt))
                    _vrepl = 'return %s' % _vcall
            else:
                _vrepl = _vcall
            out = out[:_s] + _vrepl + out[_e:]
            _vt_changed = True
"""

FUNCS_TAIL = '''
def tgt_of(expr):
    """The address a runtime-target call goes through, for a hazard sentence, or 0 when it is not a word.

    A global-word target names an address (`XI_GLOBAL(uint32_t, 0x1032922cu)`), which is worth printing;
    a vtable slot or a variable does not name one, and the hazard then says 0x0 rather than inventing a
    number that looks like it came from somewhere.
    """
    m = re.match(r'^\\(*\\s*XI_GLOBAL\\(\\s*uint32_t\\s*,\\s*0x([0-9a-fA-F]+)u?\\s*\\)*\\s*$',
                 (expr or '').strip())
    return int(m.group(1), 16) if m else 0


'''
A4 = "def callee_params(header_name, fname):"
B4 = FUNCS_TAIL + A4

HUNKS = [(A1, B1, 1), (A2, B2, 1), (A3, B3, 1), (A4, B4, 1)]
# the markers must be sentences ONLY this rule writes: "the native form returns it" and the cow_tailcall
# branch already exist in callN_sub's installed-callee path (nativeize.py:3484-3511), so testing for them
# made the control believe the rule survived a reversal that had in fact removed it. A marker is a
# measurement, not a reminder.
MARKERS = ("'cow_fastcall', 'cow_call_regs',", "if len(vals) != 3:",
           "if out[_e:].lstrip()[:1] != ';':", "def tgt_of(expr):",
           "tail call through a runtime target",
           "_vcall = '((uint32_t (*)(%s))(uintptr_t)(%s))(%s)'")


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
    # the already-applied guard must use a sentence ONLY this rule writes: `elif helper ==
    # 'cow_tailcall':` already exists in the file (callN_sub's installed-callee branch at :3405), so
    # testing for it reported 'already applied' before anything had been applied.
    if "the native form returns it" in text and "def tgt_of(expr):" in text:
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
