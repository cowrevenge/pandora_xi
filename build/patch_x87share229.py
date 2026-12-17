r"""Pass 229 rule: the machine has ONE floating-point stack, so share the caller's x87 view.

THE DEFECT (vendor-proven, vendor read only).
vendor/cow_ffxi_disassembly/src/lifted/cow_10002e80.c says, in the guest:

    cow_cdecl(g, COW_IMG(0x10002ee0u), 1, arg1);   /* the callee fld's its result onto THE stack */
    d3 = cow_take_float(g);                          /* the caller pops that same stack */

What the station emits today for that unit (nativeize.py, the x87 arm of fill_reg_tail at ~2857) is:

    double pnx_callee_st = 0.0;  unsigned pnx_callee_top = 0u;
    Gfx_GetAspectTableB(arg1, &pnx_callee_st, &pnx_callee_top, 0u);  /* callee writes a scratch */
    d3 = xi_fpop(pnx_st, pnx_top);                                    /* caller pops its OWN array */

The callee's value is dropped and the caller pops words nobody wrote. 611 installed units carry that split
(build/sharepop229.py) and NONE of them is gold on either judge, so the blast radius is measured before shipping.

THE RULE. When THIS unit is on the x87 path - which is exactly the flag that decides whether its signature
carries `double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw` (the emitter is nativeize.py:7546-7549) - and the
callee declares pnx_st / pnx_top at TEXTUALLY THE SAME TYPE, pass the caller's own parameter down instead of
minting a scratch. The caller's parameter is already a pointer, so it goes without '&', and the boundary-crossing
loop at the end of fill_reg_tail is told (by position) not to re-wrap a value that is already the declared type.

NO NEW AUTHORITY, and no drift: the spelling of the view comes from ONE module-level constant
X87_VIEW_PARAMS229 that the emitter and this arm both read.

Fail closed: any other declared shape keeps today's scratch route, and anything the scratch route cannot name
still refuses with the sentence it uses today. PNX_X87_SHARE229=0 restores the pre-pass behaviour word for word.
"""
import os
import py_compile
import shutil
import sys

ROOT = os.path.dirname(os.path.dirname(os.path.abspath(__file__)))
TARGET = os.path.join(ROOT, 'tools', 'nativeize.py')
BAK = TARGET + '.bak229'


def _read(p):
    with open(p, encoding='utf-8', newline='') as fh:
        t = fh.read()
    return t.replace('\r\n', '\n')


def _write(p, t):
    with open(p, 'w', encoding='utf-8', newline='\n') as fh:
        fh.write(t)


CONST_OLD = "def fill_reg_tail(tail, body_text, scratch, regvals=None, ptypes=None, ptrnames=None,"
CONST_NEW = r'''# PASS 229: the ONE spelling of the x87 view a unit on the x87 path receives. The emitter and the callee-sharing
# arm both read this, so the station cannot declare `double *pnx_st` in one place and compare against a different
# string in the other - the class of bug that made pass 141's two vocabularies disagree by one parameter, and the
# reason a "one rule for N KB" claim has to be measured against gold units before it is believed.
X87_VIEW_PARAMS229 = (('pnx_st', 'double *'), ('pnx_top', 'unsigned *'), ('pnx_fcw', 'uint32_t'))
X87_SHARE229 = (os.environ.get('PNX_X87_SHARE229') or '1').strip().lower() in ('1', 'on', 'yes', 'true')


def x87_view_decls():
    """The parameter declarations for a unit on the x87 path, from X87_VIEW_PARAMS229. Byte-identical to the three
    lines this replaces: a pointer type and its name have NO space between them ('double *pnx_st')."""
    return [(_t229 + _n229) if _t229.endswith('*') else ('%s %s' % (_t229, _n229))
            for (_n229, _t229) in X87_VIEW_PARAMS229]


def fill_reg_tail(tail, body_text, scratch, regvals=None, ptypes=None, ptrnames=None,'''

SIG_OLD = ("                  pushed=None, tail_outs=None, tail_frame=False, frame=None, caller_fcw=False,\n"
           "                  frame_args=None, entry=None):")
SIG_NEW = ("                  pushed=None, tail_outs=None, tail_frame=False, frame=None, caller_fcw=False,\n"
           "                  frame_args=None, entry=None, caller_x87=None):")

INIT_OLD = "    vals, notes = [], []\n    for _ti, pn in enumerate(tail):"
INIT_NEW = ("    vals, notes = [], []\n"
            "    shared229 = set()          # PASS 229: positions filled from THIS unit's own x87 view\n"
            "    for _ti, pn in enumerate(tail):")

EMIT_OLD = ("        if x87_state:\n"
            "            _a.append('double *pnx_st')\n"
            "            _a.append('unsigned *pnx_top')\n"
            "            _a.append('uint32_t pnx_fcw')\n")
EMIT_NEW = ("        if x87_state:\n"
            "            for _d229 in x87_view_decls():          # PASS 229: one vocabulary with the sharing arm\n"
            "                _a.append(_d229)\n")

ARM_OLD = ("            if _ty.rstrip().endswith('*'):\n"
           "                # the prefix is `pnx_` (four characters); slicing five named every slot local\n")
ARM_NEW = r'''            # PASS 229: THE MACHINE HAS ONE FLOATING-POINT STACK. The vendor's own lift pops the value the
            # callee pushed from the SAME state (`cow_cdecl(g, COW_IMG(0x10002ee0u), 1, arg1); d3 =
            # cow_take_float(g);`), but this generator minted a scratch local for the callee's pnx_st / pnx_top
            # and left the unit's own pop reading `pnx_st, pnx_top` - so the callee's result was dropped and the
            # pop read words nobody wrote (611 installed units carry that split, build/sharepop229.py). When this
            # unit is on the x87 path it ALREADY receives that state as parameters, and if the callee declares
            # the slot at textually the same type the faithful answer is to hand our own view down. Our
            # parameter is already a pointer, so it goes without `&`, and the position is recorded so the
            # boundary-crossing loop below does not re-wrap a value that is already the declared type. Admitted
            # only on an exact type match against X87_VIEW_PARAMS229 - the same constant the emitter uses to
            # declare it - so a callee declaring a different shape still takes the scratch route or refuses.
            if X87_SHARE229 and caller_x87 and pn in ('pnx_st', 'pnx_top'):
                _want229 = dict(caller_x87).get(pn)
                if _want229 and re.sub(r'\s+', ' ', _ty.strip()) == _want229:
                    vals.append(pn)
                    shared229.add(_ti)
                    notes.append(
                        'shares this unit\'s own x87 view %s (%s) with the callee instead of a scratch local: '
                        'the guest has one floating-point stack, the callee declares the slot at the same type, '
                        'and the pops this unit does after the call read exactly the words the callee writes'
                        % (pn, _want229))
                    continue
            if _ty.rstrip().endswith('*'):
                # the prefix is `pnx_` (four characters); slicing five named every slot local
'''

XING_OLD = ("    for _i, _v in enumerate(vals):\n"
            "        _t = (ptypes or [None] * len(vals))[_i] if _i < len(ptypes or []) else None\n"
            "        if not _t:\n"
            "            continue\n")
XING_NEW = ("    for _i, _v in enumerate(vals):\n"
            "        _t = (ptypes or [None] * len(vals))[_i] if _i < len(ptypes or []) else None\n"
            "        if not _t:\n"
            "            continue\n"
            "        if _i in shared229:\n"
            "            # PASS 229: the value IS this unit's own parameter of that exact declared type, so there\n"
            "            # is no boundary to cross - wrapping it would invent a cast the types do not need.\n"
            "            continue\n")

CALL_OLD = ("                                        # the control word this unit may hand over: the SAME flag that\n"
            "                                        # decides whether pnx_fcw is in its signature, not a guess about\n"
            "                                        # what the body happens to mention\n"
            "                                        caller_fcw=bool(x87_state))")
CALL_NEW = ("                                        # the control word this unit may hand over: the SAME flag that\n"
            "                                        # decides whether pnx_fcw is in its signature, not a guess about\n"
            "                                        # what the body happens to mention. PASS 229 passes that fact\n"
            "                                        # again under its own name: the x87 VIEW is declared by exactly\n"
            "                                        # this flag, so the sharing arm can only fire when the\n"
            "                                        # parameters exist in this unit's signature.\n"
            "                                        caller_fcw=bool(x87_state),\n"
            "                                        caller_x87=(X87_VIEW_PARAMS229 if x87_state else None))")

MARKERS = ("X87_VIEW_PARAMS229 = ((", "def x87_view_decls()", "entry=None, caller_x87=None):",
           "shared229 = set()", "if X87_SHARE229 and caller_x87 and pn in ('pnx_st', 'pnx_top'):",
           "for _d229 in x87_view_decls():", "if _i in shared229:",
           "caller_x87=(X87_VIEW_PARAMS229 if x87_state else None))")


def main():
    if '--revert' in sys.argv[1:]:
        if not os.path.isfile(BAK):
            print('no backup to revert')
            return 1
        shutil.copyfile(BAK, TARGET)
        print('reverted from', BAK)
        return 0
    txt = _read(TARGET)
    for sub in MARKERS:
        if sub in txt:
            print('ALREADY APPLIED (%s) - refusing to double-apply' % sub)
            return 1
    hunks = [(CONST_OLD, CONST_NEW, 1), (SIG_OLD, SIG_NEW, 1), (INIT_OLD, INIT_NEW, 1),
             (EMIT_OLD, EMIT_NEW, 1), (ARM_OLD, ARM_NEW, 1), (XING_OLD, XING_NEW, 1),
             (CALL_OLD, CALL_NEW, 1)]
    for (before, after, count) in hunks:
        n = txt.count(before)
        if n != count:
            print('ANCHOR MISSING (%d of %d): %r' % (n, count, before[:80]))
            return 1
    if os.path.isfile(BAK):
        os.remove(BAK)
    shutil.copyfile(TARGET, BAK)
    for (before, after, _count) in hunks:
        txt = txt.replace(before, after, 1)
    _write(TARGET, txt)
    try:
        py_compile.compile(TARGET, doraise=True)
    except py_compile.PyCompileError as exc:
        shutil.copyfile(BAK, TARGET)
        print('py_compile FAILED, restored:\n%s' % exc)
        return 1
    # IMPORT gate + KNOWN ANSWERS: ask the shipping function, both ways, on the shape the rule exists for.
    sys.path.insert(0, os.path.join(ROOT, 'tools'))
    if 'nativeize' in sys.modules:
        del sys.modules['nativeize']
    import nativeize as NZ                                       # noqa: E402
    ans = []
    if NZ.X87_VIEW_PARAMS229 != (('pnx_st', 'double *'), ('pnx_top', 'unsigned *'), ('pnx_fcw', 'uint32_t')):
        ans.append('constant moved: %r' % (NZ.X87_VIEW_PARAMS229,))
    if NZ.x87_view_decls() != ['double *pnx_st', 'unsigned *pnx_top', 'uint32_t pnx_fcw']:
        ans.append('emitter text moved: %r' % (NZ.x87_view_decls(),))
    tail = ['pnx_st', 'pnx_top']
    ptypes = ['double *', 'unsigned *']
    vals, notes = NZ.fill_reg_tail(tail, '', {}, ptypes=ptypes, caller_x87=NZ.X87_VIEW_PARAMS229)
    if vals != ['pnx_st', 'pnx_top']:
        ans.append('sharing arm did not fire, or the crossing loop re-wrapped it: %r' % (vals,))
    if not notes or 'one floating-point stack' not in notes[0]:
        ans.append('the claim is not in the note: %r' % (notes,))
    vals2, _n2 = NZ.fill_reg_tail(tail, '', {}, ptypes=ptypes, caller_x87=None)
    if vals2 != ['&pnx_callee_st', '&pnx_callee_top']:
        ans.append('switch-off text is not today\'s scratch: %r' % (vals2,))
    vals3, _n3 = NZ.fill_reg_tail(['pnx_st'], '', {}, ptypes=['float *'],
                                  caller_x87=NZ.X87_VIEW_PARAMS229)
    if vals3 != ['&pnx_callee_st']:
        ans.append('type mismatch did not fall through to the scratch: %r' % (vals3,))
    if ans:
        shutil.copyfile(BAK, TARGET)
        print('KNOWN ANSWERS FAILED, restored:\n  ' + '\n  '.join(ans))
        return 1
    print('applied: X87_VIEW_PARAMS229 + x87_view_decls() + the sharing arm + crossing exemption')
    print('known answers pass: share fires / switch-off is today\'s scratch / a float* callee falls through')
    return 0


if __name__ == '__main__':
    sys.exit(main())
