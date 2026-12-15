"""Pass 179: the station knows `arg_0xN`, but not the callee's own rise spelling `argN`.

Twelve census rows die at `callee parameter argN is neither a register slot we model nor a call argument` after a
`callee 0xX reads/writes machine registers` prefix. build/probe_argn179.py asked the callee's OWN vendor text
(read only) whether it defines that parameter as a 32-bit read of the stack, with a control on text whose answer
is known (arg1 -> 0x4, arg2 -> 0x8, arg4 -> 0x10 on 0x1011c080; a name the callee does not define -> None). Seven
of the twelve are proved, and the proof is stronger than pass 93's because the parameter NAME carries a number
that has to agree with the offset it is read from: `arg4` may only be filled from [esp+0x10].

This is three hunks: a module-level helper next to the one pass 93 added, a fallback in the pass-99 arm of
fill_reg_tail, and a note that names which of the two authorities answered. The existing shape is untouched, so a
row that pass 93 already released renders exactly as it did.
"""
import os
import py_compile
import re
import sys

HERE = os.path.dirname(os.path.abspath(__file__))
ROOT = os.path.dirname(HERE)
TARGET = os.path.join(ROOT, 'tools', 'nativeize.py')
BAK = TARGET + '.bak179'

HELPER = '''
_ARGN179 = {}


def _argn_frame_offset_179(entry, name):
    """PASS 179: does the callee's own RISE text define `argN` as the word at [esp + 4N]?

    A conveyor adapter declares its parameters in the adapter (`param = rd32((uint32_t)(sp0 + 4u + 0x0u))`, which
    callee_param_frame_offset reads) and a rise unit declares them inside cow_fn with the offset written INTO THE
    NAME: `const uint32_t arg4 = rd32(g->esp + 0x10u);`. Those are the same fact about the same call, spelled by
    two generators. This file knows the first and its own `arg_0xN` form (pass 58), so the second is the one
    spelling left that makes a caller refuse a call it can already describe.

    Stricter than pass 93 on purpose, because here the name is a claim and not a label: the parameter must be
    spelled argK with K >= 1, the read must be a single 32-bit rd32 of `g->esp + 0xNu` with no register and no
    computed base, and N must equal 4K EXACTLY. A callee that names a parameter arg4 but reads it from anywhere
    else, or reads a displacement that disagrees with the number in its name, returns None and the caller keeps
    refusing - which is the only reason the mapping is a reading and not a guess. The lookup itself goes through
    callee_param_sources, so the statement has to be one this callee really makes about that name. Cached.
    """
    if not entry or not name:
        return None
    m = re.fullmatch(r'arg([1-9][0-9]?)', name)
    if not m:
        return None
    key = (entry, name)
    if key in _ARGN179:
        return _ARGN179[key]
    out = None
    try:
        rhs = (callee_param_sources(entry).get(name) or '').strip()
        mm = re.fullmatch(r'\\(?(?:\\s*\\(\\s*uint32_t\\s*\\))?\\s*rd32\\s*\\(\\s*g->esp\\s*\\+\\s*'
                          r'0x([0-9a-fA-F]+)u\\s*\\)\\s*\\)?', rhs)
        if mm:
            _n = int(mm.group(1), 16)
            if _n == 4 * int(m.group(1)) and 4 <= _n < 0x10000:
                out = _n
    except Exception:                                          # noqa: BLE001
        out = None
    _ARGN179[key] = out
    return out


'''

HUNKS = [
    # 1. the helper, module level, immediately before the next function after pass 93's reader
    ("""def reverse_tail_eax_proof(callee, callee_entry, unit_ret):""",
     HELPER.lstrip('\n') + """def reverse_tail_eax_proof(callee, callee_entry, unit_ret):""", 1),
    # 2. the pass-99 arm consults the second spelling when the first has nothing to say
    ("""            _off99 = callee_param_frame_offset(callee_entry, pn)
            if _off99 is not None and _off99 >= 4 and _off99 % 4 == 0:""",
     """            _off99 = callee_param_frame_offset(callee_entry, pn)
            _auth99 = 'the callee declares that parameter with a 32-bit read of sp0+0x%x'
            if _off99 is None:
                # PASS 179: the same fact, spelled by the rise generator instead of the conveyor adapter. Only
                # consulted when pass 93 had nothing, so a row that already shipped renders byte-identically.
                _off99 = _argn_frame_offset_179(callee_entry, pn)
                if _off99 is not None:
                    _auth99 = ('the callee defines that very parameter as rd32(g->esp + 0x%x) in its own unit, '
                               'and the number in the parameter name agrees with that offset')
            if _off99 is not None and _off99 >= 4 and _off99 % 4 == 0:""", 1),
    # 3. the note says WHICH authority answered
    ("""                    notes.append(
                        'gives the callee its parameter %s the word this call site pushed at [sp0+0x%x]: '
                        'the callee declares that parameter with a 32-bit read of sp0+0x%x, and element %d '
                        'of the %d-word list is that word because the LAST one pushed is the FIRST '
                        'argument (vendor layout/cow_call.h)%s'
                        % (pn, _off99, _off99, _k99, len(pushed),""",
     """                    notes.append(
                        ('gives the callee its parameter %s the word this call site pushed at [sp0+0x%x]: '
                         + _auth99 + ', and element %d '
                         'of the %d-word list is that word because the LAST one pushed is the FIRST '
                         'argument (vendor layout/cow_call.h)%s')
                        % (pn, _off99, _off99, _k99, len(pushed),""", 1),
]

MARKERS = [
    "def _argn_frame_offset_179(entry, name):",
    "_off99 = _argn_frame_offset_179(callee_entry, pn)",
    "_auth99 = 'the callee declares that parameter with a 32-bit read of sp0+0x%x'",
    "and the number in the parameter name agrees with that offset",
    "+ _auth99 + ', and element %d '",
]


def _read():
    with open(TARGET, encoding='utf-8', newline='') as fh:
        return fh.read()


def _nl(text, block):
    """nativeize.py is CRLF. An anchor typed with \n never matches a \r\n file, and the failure looks exactly
    like 'the code is not there' - so every anchor is translated to the line ending the file actually uses."""
    if '\r\n' in text:
        return block.replace('\r\n', '\n').replace('\n', '\r\n')
    return block


def _apply(text, before, after, count):
    b, a = _nl(text, before), _nl(text, after)
    n = text.count(b)
    if n != count:
        raise SystemExit('anchor found %d time(s), expected %d:\n%s' % (n, count, before[:200]))
    return text.replace(b, a, 1)


def _write(t):
    with open(TARGET, 'w', encoding='utf-8', newline='') as fh:
        fh.write(t)


def main():
    revert = '--revert' in sys.argv
    text = _read()
    if revert:
        if not os.path.exists(BAK):
            raise SystemExit('revert: no backup')
        for m in MARKERS:
            if _nl(text, m) not in text:
                raise SystemExit('revert: not present: %s' % m[:60])
        _write(open(BAK, encoding='utf-8', newline='').read())
        print('reverted from %s' % os.path.basename(BAK))
        return 0
    for m in MARKERS:
        if _nl(text, m) in text:
            raise SystemExit('already applied: %s' % m[:60])
    for (before, after, count) in HUNKS:
        _apply(text, before, after, count)          # prove every anchor BEFORE touching the file
    if not os.path.exists(BAK):
        with open(BAK, 'w', encoding='utf-8', newline='') as fh:
            fh.write(text)
    for (before, after, _c) in HUNKS:
        text = _apply(text, before, after, _c)
    for m in MARKERS:
        if _nl(text, m) not in text:
            raise SystemExit('marker not written: %s' % m[:60])
    _write(text)
    try:
        py_compile.compile(TARGET, doraise=True)
    except py_compile.PyCompileError as exc:
        _write(open(BAK, encoding='utf-8', newline='').read())
        raise SystemExit('py_compile failed, restored: %s' % exc)
    print('applied %d hunks; py_compile ok; backup %s' % (len(HUNKS), os.path.basename(BAK)))
    return 0


if __name__ == '__main__':
    sys.exit(main())
