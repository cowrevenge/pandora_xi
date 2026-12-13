"""Pass 58: a callee parameter named arg_0xN is the word THIS call site pushed.

The class (build/price_58.py): 764 uninstalled census rows / 24.9 MB refuse with

    callee 0xX reads/writes machine registers (n_in N, n_outs M): the callee declares ..., arg_0x4, ...
    and callee parameter arg_0x4 is neither a register slot we model nor a call argument

`arg_0xN` is not a mystery name - it is the spelling THIS generator gives a callee's stack argument
(nativeize.py:2673 `frame_args[off] = ent = ['arg_0x%x' % off, ctype, False]`), so a row refuses because
the tail filler at fill_reg_tail:1450 knows in_/machine_/out_/pnx_* but not the name it wrote itself.

The value is available and it is not a guess. The callee reads [esp+N] at its entry, and the only thing
that put words there is this call site's pushes. vendor/cow_ffxi_disassembly/layout/cow_call.h states the
order - "the LAST one pushed in the assembly is the FIRST argument here" - so the word the callee reads
at [esp+4] is element 0 of the list the helper carries, [esp+8] is element 1, and in general arg_0xN is
element N/4-1. That list is `explicit` in callN_sub (the helper's arguments after the count), which is
NOT trimmed by pass 52's over-supply rule (that trims `supplied`), so the rule reads the guest's own
pushed words.

Strict, so a wrong offset cannot ship:
  * only when the name is exactly arg_0x<hex>, the offset is >= 4 and a multiple of 4, and the site
    carries at least N/4 words - otherwise it refuses with the same sentence plus what was checked;
  * the positional fill is untouched, so a callee whose stack args the site already supplied keeps the
    exact text it has today;
  * the bridge call site (nativeize.py:4387) passes no pushed list, so it behaves as before.

HUNKS are asserted for their exact count BEFORE the backup, the file is .bak'd, py_compiled, and the
MARKERS are text this script really writes (nativeize's guard restores the .bak if a marker is missing).
--revert is handled first.
"""
import os
import py_compile
import re
import shutil
import sys

ROOT = os.path.dirname(os.path.dirname(os.path.abspath(__file__)))
TARGET = os.path.join(ROOT, 'tools', 'nativeize.py')
BAK = TARGET + '.bak58stack'

MARKERS = (
    "PASS 58",
    "pushed=None",
    "has no pushed word behind it",
)

HUNKS = [
    # 1. fill_reg_tail learns about the call site's pushed words
    (
        """def fill_reg_tail(tail, body_text, scratch, regvals=None, ptypes=None, ptrnames=None,
                  callee=None, callee_entry=None, strict_inputs=False, reg_fallback=None):""",
        """def fill_reg_tail(tail, body_text, scratch, regvals=None, ptypes=None, ptrnames=None,
                  callee=None, callee_entry=None, strict_inputs=False, reg_fallback=None,
                  pushed=None):""",
        1,
    ),
    # 2. the rule itself, immediately before the sentence that refuses it today
    (
        """        return None, 'callee parameter %s is neither a register slot we model nor a call argument' % pn
    # The callee DECLARED these parameters.""",
        '''        # PASS 58: `arg_0xN` is this generator's OWN spelling of a callee's stack argument
        # (nativeize.py:2673 writes frame_args[off] = ['arg_0x%x' % off, ...]), and the words at
        # [esp+N] at the callee's entry are exactly the ones this call site pushed. The helper list is
        # left-to-right in C source order and vendor/cow_ffxi_disassembly/layout/cow_call.h says the
        # LAST one pushed is the FIRST argument, so arg_0xN is element N/4-1 of that list. Read from
        # the site, not from the caller scope, and refused when the site does not carry that many words.
        _m58 = re.fullmatch(r'arg_0x([0-9a-f]+)', pn) if pushed is not None else None
        if _m58:
            _off58 = int(_m58.group(1), 16)
            _k58 = (_off58 // 4 - 1) if (_off58 >= 4 and _off58 % 4 == 0) else None
            if _k58 is not None and 0 <= _k58 < len(pushed):
                vals.append(pushed[_k58])
                notes.append('gives the callee its stack argument %s the word this call site pushed '
                             'at [esp+0x%x]: element %d of the helper\\'s list, because the LAST one '
                             'pushed is the FIRST argument (vendor layout/cow_call.h)'
                             % (pn, _off58, _k58))
                continue
            return None, ('callee parameter %s has no pushed word behind it ([esp+0x%x] needs element '
                          '%s of the %d word(s) this site pushed)'
                          % (pn, _off58, _k58 if _k58 is not None else 'an unaligned offset',
                             len(pushed)))
        return None, 'callee parameter %s is neither a register slot we model nor a call argument' % pn
    # The callee DECLARED these parameters.''',
        1,
    ),
    # 3. conv_args accepts and forwards it (only the tail-filler call gains the argument)
    (
        """    def conv_args(ent, supplied, tgt, helper, regvals=None, selector_present=False,
                  reg_fallback=None):""",
        """    def conv_args(ent, supplied, tgt, helper, regvals=None, selector_present=False,
                  reg_fallback=None, pushed=None):""",
        1,
    ),
    (
        """            vals, notes = fill_reg_tail(params[len(_out):], out, _callee_scratch, regvals,
                                        (_ht or [None] * len(params))[len(_out):] if _ht else None,
                                        _ptr_arg_names, callee=ent, callee_entry='%08x' % tgt,
                                        strict_inputs=_aligned, reg_fallback=reg_fallback)""",
        """            vals, notes = fill_reg_tail(params[len(_out):], out, _callee_scratch, regvals,
                                        (_ht or [None] * len(params))[len(_out):] if _ht else None,
                                        _ptr_arg_names, callee=ent, callee_entry='%08x' % tgt,
                                        strict_inputs=_aligned, reg_fallback=reg_fallback,
                                        pushed=pushed)""",
        1,
    ),
    # 4. the registry call site hands it the guest's pushed words (`explicit`, untrimmed)
    (
        """        _conv = conv_args(ent, supplied, tgt, helper, regvals, selector_present=_selector_present,
                          reg_fallback=_machine_reg_input)""",
        """        # PASS 58: `explicit` is what the helper itself carries - the words the guest pushed, in the
        # helper's own order. Pass it untrimmed (pass 52 trims `supplied`, not this) so arg_0xN names
        # resolve against the call site and nothing else.
        _conv = conv_args(ent, supplied, tgt, helper, regvals, selector_present=_selector_present,
                          reg_fallback=_machine_reg_input, pushed=list(explicit))""",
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
