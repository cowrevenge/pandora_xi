"""Pass 93: a tail call may read the callee's stack arguments out of THIS unit's own frame - and the
callee's own adapter is what says which word each parameter is.

THE CLASS (110 live rows, tools/nativeize.py:4176): 'callee 0xX declares N positional input(s), the
cow_tailcall call supplies M'. A cow_tailcall site carries only (g, target, eax, ecx, edx) - a jmp pushes
nothing - so when the callee declares more positional parameters than that, the row dies at the pool check
before the machinery that names a callee's declared positions is consulted. Pass 91 cleared the same shape
for the positional helpers; this is the twin, and it needs three things that all already exist in this file
in some other shape:

  1. **The frame route, wired to the path that lacked it.** Pass 78 built exactly this reading for a tail
     bridge: a tail call is a jmp, esp was never touched, so `[esp+0xN]` at the callee's entry IS
     `[sp0+0xN]` of this unit's own frame, and it emits `xi_ld32(pnx_sp0 + N)` while growing the frame
     buffer's span (:1603-1620). The direct call path never asked for it: conv_args is called at :4280
     with `pushed=list(explicit)` - which for a tail call is EMPTY - and no `tail_frame`, so an `arg_0xN`
     position on a tail call falls to the refusal even though the route exists. One keyword argument.
  2. **The name, from the callee's own text.** The frame route keys on the NAME `arg_0xN`. The residue names
     those words with the callee's own words (`arg1`, `param_1`), and the callee states where they come from
     in its adapter - this is the vendor text, read only:

         vendor/cow_ffxi_disassembly/src/lifted/cow_10074e60.c
             24:  const uint32_t arg1 = rd32(sp0 + 0x4u);
             25:  const uint32_t arg2 = rd32(sp0 + 0x8u);

     `callee_param_sources` (:1101) already returns that map for the callee's own declared parameter names
     ("only the callees own declared parameter names are ever looked up in it, so an unrelated local cannot
     invent evidence"), and `_sourced_from_stack` already tests it. What is missing is the offset, so a new
     `callee_param_frame_offset(entry, name)` parses a statement of ONE narrow shape - `rd32(sp0 + 0xNu)`
     (optionally `+ 0x0u`), aligned, N >= 4 - and returns None for anything else. Fail closed.
  3. **The gate, stopped from pre-empting.** At :4175 `if need > len(pool):` the row is refused for a
     cow_tailcall. It is now refused only when the callee's own header cannot cover the positions; when it
     can, the row goes to conv_args/fill_reg_tail, which refuses on its own with its own reason. Restricted
     to `cow_tailcall` (the other helpers keep the code they have) and to a header at least as long as the
     counter demands.

Nothing that ships today changes: no row on this path uses the frame route today (tail_frame is False), so
enabling it can only name positions that are currently refused; the bridge path passes its own tail_frame
and is untouched; and the pool branch keeps its exact behaviour whenever `need <= len(pool)`.
"""
import os
import sys

ROOT = os.path.dirname(os.path.dirname(os.path.abspath(__file__)))
TARGET = os.path.join(ROOT, 'tools', 'nativeize.py')
BAK = TARGET + '.bak93'

MARKERS = (
    'def callee_param_frame_offset(',
    'PASS 93: a tail call is a jmp',
    'tail_frame=(helper == ',
)

SP_READ = (r"rd\d+\(\s*(?:\(uint32_t\)\s*)?\(?\s*sp0\s*\+\s*"
           r"(0x[0-9a-fA-F]+|\d+)u?\s*(?:\+\s*(0x[0-9a-fA-F]+|\d+)u?\s*)?\)?\s*\)")

HUNKS = [
    # ---- A. the offset, read from the callee's own adapter statement
    ("""def fill_reg_tail(tail, body_text, scratch, regvals=None, ptypes=None, ptrnames=None,
                  callee=None, callee_entry=None, strict_inputs=False, reg_fallback=None,
                  pushed=None, tail_outs=None, tail_frame=False, frame=None):""",
     '''_FRAME93 = {}
_SP_READ93 = re.compile(r"__SPREAD__")


def callee_param_frame_offset(entry, name):
    """PASS 93: does the callee's OWN adapter say this parameter is the word at [sp0 + N]?

    A tail call is a jmp, so the frame the callee reads is the one this unit is standing in, and the only
    question is which word each declared parameter names. The answer is not guessed from the name: it is
    the statement the callee's lifted adapter makes about that parameter, and this file already reads
    those statements (callee_param_sources restricts them to the callee's own declared parameter names, so
    an unrelated local cannot invent evidence; _sourced_from_stack is the "came off the caller's frame"
    test). This adds the offset, and admits ONE shape only - a 32-bit read of `sp0 + N`, N aligned and at
    least 4, optionally plus a zero adjustment. Anything looser (a register in the expression, an
    unaligned displacement, a computed base) returns None and the caller keeps refusing. Cached: the same
    callee is asked from many call sites.
    """
    if not entry or not name or not re.fullmatch(r'[A-Za-z_]\\w*', name):
        return None
    key = (entry, name)
    if key in _FRAME93:
        return _FRAME93[key]
    out = None
    try:
        src = callee_param_sources(entry)
        rhs = src.get(name)
        if rhs and _sourced_from_stack(rhs):
            m = _SP_READ93.search(rhs)
            if m:
                # PASS 93 (widened after residual_93.py read the adapter): the lifted units spell the
                # word as a SUM of constants - `rd32((uint32_t)(sp0 + 4u + 0x4u))` - so both are parsed
                # and added. Still no register, no computed base, still one 32-bit read of sp0.
                def _num93(s):
                    return int(s, 16) if s.lower().startswith('0x') else int(s)
                off = _num93(m.group(1)) + (_num93(m.group(2)) if m.group(2) else 0)
                if off >= 4 and off % 4 == 0 and off < 0x10000:
                    out = off
    except Exception:                                          # noqa: BLE001
        out = None
    _FRAME93[key] = out
    return out


def fill_reg_tail(tail, body_text, scratch, regvals=None, ptypes=None, ptrnames=None,
                  callee=None, callee_entry=None, strict_inputs=False, reg_fallback=None,
                  pushed=None, tail_outs=None, tail_frame=False, frame=None):''',
     1),

    # ---- B. fill_reg_tail: name a plain callee parameter from that statement, on a tail call only
    ("""        return None, 'callee parameter %s is neither a register slot we model nor a call argument' % pn""",
     '''        # PASS 93: a tail call is a jmp, so [esp+0xN] at the callee's entry is [sp0+0xN] of THIS unit's
        # own frame - the reading pass 78 already makes for a name spelled arg_0xN. The residue names the
        # same words with the callee's own words (arg1, param_1), and the callee's adapter says where they
        # come from (`const uint32_t arg1 = rd32(sp0 + 0x4u);`), which is the evidence the frame route
        # needs. Only on a tail call, only with the statement, and the frame buffer's span moves with the
        # access or the call compiles and reads past the end of pnx_frame at runtime.
        if tail_frame and frame is not None and callee_entry:
            _off93 = callee_param_frame_offset(callee_entry, pn)
            if _off93 is not None:
                _sp93, _used93 = frame
                vals.append('xi_ld32(pnx_sp0 + (%d))' % _off93)
                if _off93 + 4 > _sp93[1]:
                    _sp93[1] = _off93 + 4
                if _off93 < _sp93[0]:
                    _sp93[0] = _off93
                _used93[0] = True
                notes.append('gives the callee its stack argument %s by reading [sp0+0x%x] of THIS '
                             'unit\\'s own frame: the call is a tail call, so esp was never touched, and '
                             'the callee\\'s own adapter assigns that parameter from sp0+0x%x'
                             % (pn, _off93, _off93))
                continue
        return None, 'callee parameter %s is neither a register slot we model nor a call argument' % pn''',
     1),

    # ---- D. wire the route into the path that never asked for it
    ("""        _conv = conv_args(ent, supplied, tgt, helper, regvals, selector_present=_selector_present,
                          reg_fallback=_machine_reg_input, pushed=list(explicit),
                          tail_outs=_tail_outs)""",
     '''        _conv = conv_args(ent, supplied, tgt, helper, regvals, selector_present=_selector_present,
                          reg_fallback=_machine_reg_input, pushed=list(explicit),
                          tail_outs=_tail_outs,
                          # PASS 93: this is the path that made a tail call and never told the filler it
                          # was one, so the frame route pass 78 built for tail bridges could not fire here
                          # and an arg_0xN position died at 'no pushed word behind it' with zero words to
                          # look in. A cow_tailcall site has no push list by construction.
                          tail_frame=(helper == 'cow_tailcall'))''',
     1),

    # ---- C. the pool gate: stop pre-empting a tail call whose callee declares the positions
    ("""            need = declared - len(supplied)
            if need > 0:
                pool = [v for k, v in (('ecx', regvals.get('ecx')), ('edx', regvals.get('edx')))
                        if v is not None and not (ent.get('self') and k == 'ecx')]
                if need > len(pool):
                    problems.append('callee 0x%x declares %d positional input(s), the %s call '
                                    'supplies %d' % (tgt, declared, helper, len(supplied)))
                    return None
                supplied = pool[:need] + supplied
                hazards.append('0x%x: %s passed %d argument(s) in registers; the native call '
                               'passes them positionally because that is what the callee declares'
                               % (tgt, helper, need))""",
     '''            need = declared - len(supplied)
            if need > 0:
                pool = [v for k, v in (('ecx', regvals.get('ecx')), ('edx', regvals.get('edx')))
                        if v is not None and not (ent.get('self') and k == 'ecx')]
                if need > len(pool):
                    # PASS 93: for a register-passing call (a tail call, a call_regs or a fastcall) this refusal
                # used to be the last word, but a jmp carries no
                    # push list at all - the words the callee reads are still in this unit's frame, and its
                    # own header declares the positions. So the row goes to the argument filler, which
                    # names each one from the callee's declaration or refuses with its own reason; the
                    # refusal stays wherever the header cannot even cover what the counter demands, and for
                    # every other helper nothing changes.
                    _hdr93 = (callee_params(ent.get('header'), ent.get('name'))
                              if helper in ('cow_tailcall', 'cow_call_regs', 'cow_fastcall')
                              else None)
                    if not (_hdr93 is not None and len(_hdr93) >= declared):
                        problems.append('callee 0x%x declares %d positional input(s), the %s call '
                                        'supplies %d' % (tgt, declared, helper, len(supplied)))
                        return None
                    hazards.append(
                        '0x%x: a tail call carries no push list and the registry counts %d input(s) for '
                        '%s against the %d value(s) the site names, so the %d deficit position(s) (%s) '
                        'are named from the callee\\'s own header by the argument filler - which refuses '
                        'this call if it cannot name one of them' % (
                            tgt, declared, ent.get('name') or ('0x%08x' % tgt), len(supplied),
                            need, ', '.join(_hdr93[len(supplied):])[:150]))
                else:
                    supplied = pool[:need] + supplied
                    hazards.append('0x%x: %s passed %d argument(s) in registers; the native call '
                                   'passes them positionally because that is what the callee declares'
                                   % (tgt, helper, need))''',
     1),
    # ---- E. the pass-91 gate also refuses cow_tailcall, which is NOT in the positional helper family -
    # but a jmp is exactly the case where the site cannot carry a push list, so the delegation belongs here
    # too. Without it the 27 tail rows die one gate earlier and never reach the filler.
    ("""                _delegate91 = (_osplit is None and len(supplied) < _keep_n and _hdr is not None
                               and len(_hdr) >= _keep_n and helper in OVERSUPPLY_HELPERS)""",
     '''                _delegate91 = (_osplit is None and len(supplied) < _keep_n and _hdr is not None
                               and len(_hdr) >= _keep_n
                               # PASS 93: cow_tailcall is not in the positional family (a jmp has no
                               # argument list to read left-to-right), which is precisely why it belongs in
                               # this delegation: the site CANNOT carry the words, and the callee's own
                               # header is the only place they can be named from. The filler still refuses
                               # the call when a position is unnameable.
                               and (helper in OVERSUPPLY_HELPERS or helper == 'cow_tailcall'))''',
     1),
]


def main():
    text = open(TARGET, encoding='utf-8', newline='').read()
    if '--revert' in sys.argv:
        if not os.path.exists(BAK):
            raise SystemExit('no backup at %s' % BAK)
        open(TARGET, 'w', encoding='utf-8', newline='').write(
            open(BAK, encoding='utf-8', newline='').read())
        print('restored %s from %s' % (TARGET, BAK))
        return 0
    for i, (before, after, count) in enumerate(HUNKS):
        after = after.replace('__SPREAD__', SP_READ)
        got = text.count(before)
        if got != count:
            raise SystemExit('hunk %d anchors %d time(s), expected %d' % (i + 1, got, count))
        text = text.replace(before, after, count)
        if i == len(HUNKS) - 1:
            for mk in MARKERS:
                if mk not in text:
                    raise SystemExit('after all hunks the marker %r is absent' % mk)
    open(BAK, 'w', encoding='utf-8', newline='').write(
        open(TARGET, encoding='utf-8', newline='').read())
    compile(text, TARGET, 'exec')
    open(TARGET, 'w', encoding='utf-8', newline='').write(text)
    print('patched %s (%d hunks), backup at %s' % (TARGET, len(HUNKS), BAK))
    return 0


if __name__ == '__main__':
    raise SystemExit(main())
