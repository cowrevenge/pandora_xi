"""Pass 78: a TAIL bridge names the callee's arg_0xN from our own frame, in fill_reg_tail.

Why this class (measured, build/evidence_callee_78.py): **100** census rows refuse with
`bridge target 0x10316337 reads/writes machine registers (n_in 3, n_outs 2)` - one callee, the MSVC C++ frame
handler, gating 0.5 pct of the board. The reason string the census carries is singular and precise:

    the callee declares in_edx, machine_eax, arg_0x10, out_df, out_eax and
    callee parameter arg_0x10 is neither a register slot we model nor a call argument

Read the callee (build/evidence_callee_78.py): it is installed and native, its contract is `stack_args=4`, and
its generated prototype is
`(unsigned char *self, uint32_t arg1, arg2, arg3, in_eax, in_edx, machine_eax, arg_0x10, uint32_t *out_df, *out_eax)`.
So everything in the tail IS nameable except `arg_0x10` - the callee's fourth stack word.

The mechanism already exists and was proven in pass 77: a tail call is a jmp, esp is never touched, so the
callee's word at [esp+0x10] is THIS unit's own frame word at [sp0+0x10]. The gap is that it was implemented at
the register-pool step, not in `fill_reg_tail`, and the bridge path calls `conv_args` without `pushed` at all
(nativeize.py:4738), so pass 58's `arg_0xN` reading never ran for a bridge and the name fell to the refusal at
:1517.

Narrow by construction:
  * only a TAIL bridge gets the frame route. For a call bridge `pushed` stays None and the behaviour is exactly
    today's - new evidence may only ADD, never silently re-type another path;
  * the pushed route still wins when the site carries the word, so nothing that resolved before changes;
  * the buffer span is extended and the frame marked used for a read invented here, because the buffer is sized
    from the accesses (nativeize.py:5366) - without it the call compiles and overruns pnx_frame at runtime;
  * a note names the read, and the judge decides the row.
"""
import os
import sys

ROOT = os.path.dirname(os.path.dirname(os.path.abspath(__file__)))
TARGET = os.path.join(ROOT, 'tools', 'nativeize.py')
BAK = TARGET + '.bak78'

HUNKS = [
    # A. fill_reg_tail gains the two knobs. It is a TOP-LEVEL function, so it cannot close over the frame
    #    state the way the nested paths do - the span and the used flag are handed in by conv_args instead.
    ("""def fill_reg_tail(tail, body_text, scratch, regvals=None, ptypes=None, ptrnames=None,
                  callee=None, callee_entry=None, strict_inputs=False, reg_fallback=None,
                  pushed=None, tail_outs=None):""",
     """def fill_reg_tail(tail, body_text, scratch, regvals=None, ptypes=None, ptrnames=None,
                  callee=None, callee_entry=None, strict_inputs=False, reg_fallback=None,
                  pushed=None, tail_outs=None, tail_frame=False, frame=None):""",
     1),
    # B. name arg_0xN from our own frame when the call is a tail call
    ("""        _m58 = re.fullmatch(r'arg_0x([0-9a-f]+)', pn) if pushed is not None else None
        if _m58:
            _off58 = int(_m58.group(1), 16)
            _k58 = (_off58 // 4 - 1) if (_off58 >= 4 and _off58 % 4 == 0) else None
            if _k58 is not None and 0 <= _k58 < len(pushed):""",
     """        # PASS 78: a TAIL bridge carries no push array, so `pushed` is empty here and the callee's stack word
        # would fall to the refusal below. It is not unknowable: a tail call is a jmp, esp was never touched,
        # so [esp+0xN] at the callee's entry IS [sp0+0xN] of this unit's own frame.
        _m58 = re.fullmatch(r'arg_0x([0-9a-f]+)', pn) if (pushed is not None or tail_frame) else None
        if _m58:
            _off58 = int(_m58.group(1), 16)
            _k58 = (_off58 // 4 - 1) if (_off58 >= 4 and _off58 % 4 == 0) else None
            if tail_frame and frame is not None and not (
                    pushed is not None and _k58 is not None and 0 <= _k58 < len(pushed)):
                # only when the site does not already carry the word: the pushed route above still wins
                _sp, _used = frame
                vals.append('xi_ld32(pnx_sp0 + (%d))' % _off58)
                # the buffer is sized from the ACCESSES (nativeize.py:5366) and this one is being invented
                # here, so the span and the used flag have to move with it or the call compiles and reads
                # past the end of pnx_frame at runtime
                if _off58 + 4 > _sp[1]:
                    _sp[1] = _off58 + 4
                if _off58 < _sp[0]:
                    _sp[0] = _off58
                _used[0] = True
                notes.append(
                    'gives the callee its stack argument %s by reading [sp0+0x%x] of THIS unit\\'s own frame: '
                    'the call is a tail call, so esp was never touched and the words the original caller '
                    'pushed are still the words the callee sees' % (pn, _off58))
                continue
            if pushed is not None and _k58 is not None and 0 <= _k58 < len(pushed):""",
     1),
    # C. conv_args carries the flag down and hands in the frame state it closes over
    ("""    def conv_args(ent, supplied, tgt, helper, regvals=None, selector_present=False,
                  reg_fallback=None, pushed=None, tail_outs=None):""",
     """    def conv_args(ent, supplied, tgt, helper, regvals=None, selector_present=False,
                  reg_fallback=None, pushed=None, tail_outs=None, tail_frame=False):""",
     1),
    ("""            vals, notes = fill_reg_tail(params[len(_out):], out, _callee_scratch, regvals,
                                        (_ht or [None] * len(params))[len(_out):] if _ht else None,
                                        _ptr_arg_names, callee=ent, callee_entry='%08x' % tgt,
                                        strict_inputs=_aligned, reg_fallback=reg_fallback,
                                        pushed=pushed, tail_outs=tail_outs)""",
     """            vals, notes = fill_reg_tail(params[len(_out):], out, _callee_scratch, regvals,
                                        (_ht or [None] * len(params))[len(_out):] if _ht else None,
                                        _ptr_arg_names, callee=ent, callee_entry='%08x' % tgt,
                                        strict_inputs=_aligned, reg_fallback=reg_fallback,
                                        pushed=pushed, tail_outs=tail_outs,
                                        tail_frame=tail_frame,
                                        frame=(frame_span, frame_used))""",
     1),
    # D. the bridge site is the one that knows it is a tail call
    ("""        _conv = conv_args(ent, supplied, tgt, 'bridge')""",
     """        # PASS 78: tell conv_args this is a tail bridge so it can name the callee's stack words from our own
        # frame. A CALL bridge keeps pushed=None and behaves exactly as before - new evidence only ADDS.
        _conv = conv_args(ent, supplied, tgt, 'bridge',
                          pushed=([] if is_tail else None), tail_frame=bool(is_tail))""",
     1),
]

MARKERS = ['PASS 78', 'tail_frame=False, frame=None', "xi_ld32(pnx_sp0 + (%d))' % _off58",
           'tail_frame=bool(is_tail)', 'reading [sp0+0x%x] of THIS']


def main():
    if '--revert' in sys.argv:
        if not os.path.exists(BAK):
            raise SystemExit('no pass-78 backup to revert')
        open(TARGET, 'w', encoding='utf-8', newline='').write(open(BAK, encoding='utf-8', newline='').read())
        os.remove(BAK)
        print('reverted tools/nativeize.py to the pre-pass-78 file')
        return 0
    if os.path.exists(BAK):
        raise SystemExit('a previous pass-78 backup exists; revert it first')
    text = open(TARGET, encoding='utf-8', newline='').read()
    for i, (before, _after, expected) in enumerate(HUNKS):
        found = text.count(before)
        if found != expected:
            raise SystemExit('hunk %d: BEFORE found %d, expected %d - %r'
                             % (i + 1, found, expected, before[:70]))
    for i, (_b, after, _n) in enumerate(HUNKS):
        if text.count(after) > HUNKS[i][2]:
            raise SystemExit('hunk %d looks ALREADY applied (%r) - refusing to double-apply'
                             % (i + 1, after[:60]))
    out = text
    for before, after, expected in HUNKS:
        out = out.replace(before, after, expected)
    for m in MARKERS:
        if m not in out:
            raise SystemExit('MARKER %r is not in the patched file' % m)
    open(BAK, 'w', encoding='utf-8', newline='').write(text)
    open(TARGET, 'w', encoding='utf-8', newline='').write(out)
    import py_compile
    try:
        py_compile.compile(TARGET, doraise=True)
        sys.path.insert(0, os.path.join(ROOT, 'tools'))
        for m in list(sys.modules):
            if m == 'nativeize':
                del sys.modules[m]
        import nativeize as NZ                                      # noqa: F401
    except Exception as exc:                                        # noqa: BLE001
        open(TARGET, 'w', encoding='utf-8', newline='').write(text)
        os.remove(BAK)
        raise SystemExit('py_compile/import failed, file restored: %s' % exc)
    print('applied %d hunk(s); markers present; py_compile and import clean' % len(HUNKS))
    return 0


if __name__ == '__main__':
    sys.exit(main())
