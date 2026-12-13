"""Pass 91: stop the arity gate from condemning an under-supplied call before the callee's own
declaration gets to name the deficit positions - and name them only where the callee proves it never
reads the value.

THE CLASS (the biggest live one, from build/live_refusals_91.csv): 321 not-installed rows refuse with
'callee 0xX declares N input(s), the call site supplies M (cow_thiscall)'. 68 of them are one callee,
ChatLog_AddMessage7Code37B (0x10129e30), whose own header says

    uint32_t ChatLog_AddMessage7Code37B(unsigned char *self, uint32_t in_edx, uint32_t in_esi,
        uint32_t machine_edx, uint32_t arg_0x4, uint32_t arg_0x5, uint32_t arg_0x6,
        uint32_t *out_eax, uint32_t *out_edx);

and whose call site is `cow_thiscall(g, COW_IMG(0x10129e30u), <self>, 1, 0xb3u)`: the guest pushed ONE
word (0xb3) and passed the object in ecx. The registry counts 4 inputs (self + arg_0x4/5/6), so the gate
at nativeize.py:4191 sees 4 != 2 and refuses - before conv_args (:3900-3921) and fill_reg_tail, the two
functions that exist precisely to name a callee's declared positions from the callee's own header, are
ever consulted. The over-supply direction was given that treatment in pass 52; the under-supply direction
was refused here on the theory that 'the site owes values' - which build/read_sites_91.py measured to be
only partly true:

    parameter arg_0x4 : read before it is written      <- a real argument (0xb3 lands here)
    parameter arg_0x5 : WRITTEN before any read        <- arg_0x5 = 3u on its own line 31
    parameter arg_0x6 : WRITTEN before any read        <- arg_0x6 = 0u on its own line 32

A parameter the callee assigns before it ever reads it is NOT a value the call site owes: whatever we
pass is overwritten before it can reach a branch, a store or a return. That is the same evidence shape
this file already accepts for `pnx_fcw` (callee_param_proved_unused), widened from 'never mentioned' to
'written before its first read', and it is a fact about the callee's installed text, not a guess.

SO THIS IS A PAIR, and neither half ships without the other (measured: the fill_reg_tail half alone leaves
the row refused at the gate; the gate half alone leaves it refused by fill_reg_tail for want of a word):

  A. callee_param_written_first(callee, entry, name) - the callee's own unit, comments blanked, the body
     of the function only (so the parameter DECLARATION is not a use): the first mention of `name` is an
     assignment, or there is no read before the first assignment. FAIL CLOSED: no header, no unit file,
     no parseable definition, or any read (including `&name`) before the first write -> not proved.
  B. fill_reg_tail: when a `arg_0xN` position has no pushed word behind it, ask A before refusing. Proved
     -> the callee's own declared type gets a typed zero (`(T *)0` for a pointer, `0u` otherwise) and the
     note says which line-of-evidence made it safe. Unproved -> the SAME refusal as today, unchanged.
  C. the arity gate: in the under-supply direction, when the callee's header is readable and declares at
     least as many positions as the registry counter demands, do not refuse here - hand the row to
     conv_args/fill_reg_tail, which refuses on its own when it cannot name a position. Restricted to the
     positional helper family (OVERSUPPLY_HELPERS), and the over-supply hazard sentence is suppressed on
     this path because it describes a trim that did not happen.

Nothing on a path that ships today changes: rows where declared == len(supplied), and every over-supply
row that oversupply_split accepts, take exactly the code they took before.
"""
import os
import sys

ROOT = os.path.dirname(os.path.dirname(os.path.abspath(__file__)))
TARGET = os.path.join(ROOT, 'tools', 'nativeize.py')
BAK = TARGET + '.bak91d'

MARKERS = (
    'def callee_param_written_first(',
    'PASS 91: the deficit positions the callee declares',
    '_delegate91 = (_osplit is None and len(supplied) < _keep_n',
)

HUNKS = [
    # ---- A. the evidence helper, module level so a control can ask the shipping one
    ("""def fill_reg_tail(tail, body_text, scratch, regvals=None, ptypes=None, ptrnames=None,
                  callee=None, callee_entry=None, strict_inputs=False, reg_fallback=None,
                  pushed=None, tail_outs=None, tail_frame=False, frame=None):""",
     '''def callee_param_written_first(callee, entry, name):
    """PASS 91: does the callee's OWN generated unit assign this parameter before it reads it?

    The claim needed by the arity rule is narrower than "the callee ignores it": a callee that overwrites
    a parameter before the first read also makes the value the call passes unreachable, which is the only
    thing a typed zero has to be safe against. Evidence is the callee's installed unit - the same source
    callee_param_proved_unused uses, and for the same reason: it is the text this toolchain wrote from the
    callee's own semantics, so what it does with a name is a fact, not an assumption.

    Only the BODY is scanned (the definition line is cut at its opening brace), so the parameter
    declaration does not count as a use. FAIL CLOSED: no header, no unit file, no parseable definition,
    or any mention that is not an assignment before the first assignment - including `&name`, which would
    let somebody else read it - and the caller keeps refusing.
    """
    if not callee or not entry or not name:
        return False
    nm = callee.get('name') or ''
    p = _header_index().get(callee.get('header') or '')
    dirs = [os.path.dirname(p)] if p else []
    dirs.append(NATIVE)
    src = None
    for d in dirs:
        if not d or not os.path.isdir(d):
            continue
        for f in os.listdir(d):
            if f.endswith('_%s.c' % entry) and (not nm or f.startswith(nm)):
                src = os.path.join(d, f)
                break
        if src:
            break
    if not src:
        return False                                       # cannot see it, cannot claim it
    try:
        t = open(src, encoding='utf-8', errors='replace').read()
    except OSError:
        return False
    t = re.sub(r'/\\*.*?\\*/', ' ', t, flags=re.S)
    t = re.sub(r'//[^\\n]*', ' ', t)
    m = re.search(r'(?m)^[\\w \\t\\*]*\\b%s\\s*\\([^)]*\\)\\s*\\{' % re.escape(nm), t)
    if not m:
        return False                                       # cannot tell declaration from use
    body = t[m.end():]
    first_write = None
    first_read = None
    for hit in re.finditer(r'(?<![\\w.])%s\\b' % re.escape(name), body):
        after = body[hit.end():hit.end() + 8].lstrip()
        if re.match(r'(?:=|\\+=|-=|\\*=|/=|&=|\\|=|\\^=|<<=|>>=|\\+\\+|--)(?!=)', after):
            first_write = hit.start()
            break                                      # where it is first written is all we need
        if first_read is None:
            first_read = hit.start()
    if first_write is None:
        return False                                   # never assigned: the call owns its value
    return first_read is None or first_write < first_read


def fill_reg_tail(tail, body_text, scratch, regvals=None, ptypes=None, ptrnames=None,
                  callee=None, callee_entry=None, strict_inputs=False, reg_fallback=None,
                  pushed=None, tail_outs=None, tail_frame=False, frame=None):''',
     1),

    # ---- B. fill_reg_tail: name a missing pushed word from the callee's own proof, or refuse as before
    ("""            return None, ('callee parameter %s has no pushed word behind it ([esp+0x%x] needs element '
                          '%s of the %d word(s) this site pushed)'
                          % (pn, _off58, _k58 if _k58 is not None else 'an unaligned offset',
                             len(pushed)))""",
     '''            # PASS 91: the deficit positions the callee declares but this site does not carry. The
            # pushed-word reading above is the evidence; when there is no word behind the name, the next
            # best evidence is the callee's OWN installed unit: if it assigns that parameter before any
            # read of it, the value the call carries cannot reach a branch, a store or a return, so a
            # typed zero is a statement about that text and not a guess. Fail closed - unproved, or no
            # unit file, and the row keeps the refusal below with its existing wording.
            if callee and callee_param_written_first(callee, callee_entry, pn):
                _ty91 = (ptypes[_ti] if ptypes and _ti < len(ptypes) else '') or ''
                if not _ty91:
                    _all91 = callee_param_types(callee.get('header'), callee.get('name')) or []
                    _ty91 = (_all91[len(_all91) - len(tail) + _ti]
                             if _all91 and len(_all91) >= len(tail) else '') or ''
                _ty91 = _ty91.strip()
                if _ty91.endswith('*'):
                    vals.append('(%s)0' % _ty91[:-1].strip())
                else:
                    vals.append('0u')
                notes.append(
                    'gives the callee its stack argument %s a typed zero: its own unit assigns that '
                    'parameter before any read of it%s, so the value this call carries cannot reach a '
                    'branch, a store or a return' % (pn, (' (declared %s)' % _ty91) if _ty91 else ''))
                continue
            return None, ('callee parameter %s has no pushed word behind it ([esp+0x%x] needs element '
                          '%s of the %d word(s) this site pushed)'
                          % (pn, _off58, _k58 if _k58 is not None else 'an unaligned offset',
                             len(pushed)))''',
     1),

    # ---- C. the arity gate: defer the under-supply direction to the callee's declaration.
    # This is an exact block replacement (the existing hazards.append is re-indented under the new
    # `if not _delegate91:`, which only works if the whole call is rewritten verbatim).
    ("""            else:
                _osplit = oversupply_split(helper, _keep_n, supplied)
                if _osplit is None:
                    problems.append('callee 0x%x declares %d input(s), the call site supplies %d (%s)'
                                    % (tgt, declared, len(supplied), helper))
                    return None
                supplied, _odrop = _osplit
                hazards.append(
                    '0x%x: the call site carries %d value(s) but %s declares %d input(s)%s, so the native '
                    'call passes the leading %d - the helper list is left-to-right in C source order '
                    '(vendor layout/cow_call.h: the LAST one pushed in the assembly is the FIRST '
                    'argument), which makes this a reading of the callee and not a trim. The %d dropped '
                    'value(s) (%s) are words the guest pushed that this callee does not read as '
                    'parameters; who pops them is now the C compiler, as it already is for cow_call_regs'
                    % (tgt, len(supplied) + len(_odrop), ent.get('name') or ('0x%08x' % tgt), declared,
                       (' and its header declares %d parameter(s)' % _hdr_n)
                       if _hdr_n is not None else '', _keep_n, len(_odrop),
                       ', '.join(v[:24] for v in _odrop)[:150]))""",
     '''            else:
                _osplit = oversupply_split(helper, _keep_n, supplied)
                # PASS 91: the under-supply direction used to be refused HERE, on the theory that the
                # site owes values. Measured, it does not always: the callee's own header declares the
                # positions, and fill_reg_tail names them from the pushed words, the register slots, or -
                # for a parameter the callee writes before reading - a typed zero, and refuses with its
                # own precise reason when it cannot. So hand the row to that machinery instead of
                # pre-empting it, but only where the callee's declaration covers the positions the
                # counter demands, and only for the positional helper family this reading is about.
                _delegate91 = (_osplit is None and len(supplied) < _keep_n and _hdr is not None
                               and len(_hdr) >= _keep_n and helper in OVERSUPPLY_HELPERS)
                if _osplit is None:
                    if not _delegate91:
                        problems.append(
                            'callee 0x%x declares %d input(s), the call site supplies %d (%s)'
                            % (tgt, declared, len(supplied), helper))
                        return None
                    _osplit = (list(supplied), [])
                    hazards.append(
                        '0x%x: the call site carries %d value(s) and the registry counts %d input(s) for '
                        '%s, whose own header declares %d parameter(s) - the %d deficit position(s) (%s) '
                        'are named from that declaration by the argument filler, which refuses this call '
                        'if it cannot name one of them' % (
                            tgt, len(supplied), declared, ent.get('name') or ('0x%08x' % tgt), len(_hdr),
                            _keep_n - len(supplied), ', '.join(_hdr[len(supplied):])[:150]))
                supplied, _odrop = _osplit
                if not _delegate91:
                    hazards.append(
                        '0x%x: the call site carries %d value(s) but %s declares %d input(s)%s, so the native '
                        'call passes the leading %d - the helper list is left-to-right in C source order '
                        '(vendor layout/cow_call.h: the LAST one pushed in the assembly is the FIRST '
                        'argument), which makes this a reading of the callee and not a trim. The %d dropped '
                        'value(s) (%s) are words the guest pushed that this callee does not read as '
                        'parameters; who pops them is now the C compiler, as it already is for cow_call_regs'
                        % (tgt, len(supplied) + len(_odrop), ent.get('name') or ('0x%08x' % tgt), declared,
                           (' and its header declares %d parameter(s)' % _hdr_n)
                           if _hdr_n is not None else '', _keep_n, len(_odrop),
                           ', '.join(v[:24] for v in _odrop)[:150]))''',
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
        got = text.count(before)
        if got != count:
            raise SystemExit('hunk %d anchors %d time(s), expected %d' % (i + 1, got, count))
        text = text.replace(before, after, count)
        if i == len(HUNKS) - 1:                     # markers quote text the LAST hunk writes too
            for mk in MARKERS:
                if mk not in text:
                    raise SystemExit('after all hunks the marker %r is absent' % mk)
    open(BAK, 'w', encoding='utf-8', newline='').write(
        open(TARGET, encoding='utf-8', newline='').read())
    compile(text, TARGET, 'exec')                     # the gate: a SyntaxWarning-class mistake dies here
    open(TARGET, 'w', encoding='utf-8', newline='').write(text)
    print('patched %s (%d hunks), backup at %s' % (TARGET, len(HUNKS), BAK))
    return 0


if __name__ == '__main__':
    raise SystemExit(main())
