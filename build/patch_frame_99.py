"""Pass 99 rule: consult the callee's OWN ADAPTER on a CALL bridge, not only on a tail call.

fill_reg_tail already knows how to answer "which word is this parameter" without guessing: pass 93's
callee_param_frame_offset() reads the statement the callee's lifted unit makes about that very parameter
(`const uint32_t arg1 = rd32(sp0 + 0x4u);`) and admits one shape only - a 32-bit read of sp0 + N, aligned and
at least 4. It is wired into the TAIL branch, because on a tail call (a jmp) esp was never touched and the
callee sees this unit's own frame.

On a CALL bridge the same statement is equally true, and the words at [sp0+N] at the callee's entry are the
ones THIS site pushed - which is pass 58's indexing, element N/4-1, because the helper list is left-to-right
in C source order and vendor/cow_ffxi_disassembly/layout/cow_call.h says the LAST one pushed is the FIRST
argument. Pass 96 finally handed the call bridge its `pushed` list; this passes it to the one rule that still
only looked at tails. Fourth time this grind a rule existed and a path never consulted it.

The COMPILE ARM found the one thing the first version got wrong: the callee can declare a POINTER at that
position while the site pushed an integer word (0x10202110, "incompatible integer to pointer conversion
passing 'uint32_t'"). So the value crosses types the way this file already crosses every int/pointer mix - a
uintptr_t step, because the pointer-width family is -Werror on this target.

Nothing is invented: the offset is the callee's own statement, the value is the site's own word, and a site
that does not carry that many words keeps the refusal it has today.

HUNKS are (before, after, expected_count), asserted before any backup; --revert first; compile() gate.
"""
import os
import py_compile
import shutil
import sys

ROOT = os.path.dirname(os.path.dirname(os.path.abspath(__file__)))
TARGET = os.path.join(ROOT, 'tools', 'nativeize.py')
BAK = TARGET + '.bak99'

ANCHOR = """        return None, 'callee parameter %s is neither a register slot we model nor a call argument' % pn
"""

_ADDED = "\n".join([
    "        # PASS 99: the same evidence, on a CALL bridge. The callee says which word this parameter IS",
    "        # (`const uint32_t arg1 = rd32(sp0 + 0x4u);`), and on a call the words at [sp0+N] at the callee's",
    "        # entry are the ones THIS site pushed - pass 58's indexing, element N/4-1, because the helper list",
    "        # is left-to-right in C source order and vendor layout/cow_call.h says the LAST one pushed is the",
    "        # FIRST argument. Pass 93 already trusts that statement for a tail call; this consults it on the",
    "        # path that was never wired to it, and pass 96 is what makes `pushed` exist here at all. Nothing",
    "        # is invented, and a site without that many words keeps the refusal below exactly as today. The",
    "        # arg_0xN spelling is excluded because pass 58 already handled it above.",
    "        if pushed is not None and callee_entry and not _m58:",
    "            _off99 = callee_param_frame_offset(callee_entry, pn)",
    "            if _off99 is not None and _off99 >= 4 and _off99 % 4 == 0:",
    "                _k99 = _off99 // 4 - 1",
    "                if 0 <= _k99 < len(pushed):",
    "                    _val99 = pushed[_k99]",
    "                    # the callee may declare a POINTER there while the site pushed an integer word; the",
    "                    # compile arm caught that on 0x10202110, so cross it with a uintptr_t step like every",
    "                    # other int/pointer mix in this file (the pointer-width family is -Werror here).",
    "                    _ty99 = (ptypes[_ti] if ptypes and _ti < len(ptypes) else '') or ''",
    "                    if not _ty99 and callee:",
    "                        _all99 = callee_param_types(callee.get('header'), callee.get('name')) or []",
    "                        _ty99 = (_all99[len(_all99) - len(tail) + _ti]",
    "                                 if _all99 and len(_all99) >= len(tail) else '') or ''",
    "                    _ty99 = _ty99.strip()",
    "                    if _ty99.endswith('*'):",
    "                        _val99 = '(%s)(uintptr_t)%s' % (_ty99, _val99)",
    "                    elif ptrnames:",
    "                        _t099 = re.match(r'^([A-Za-z_]\\w*)', _val99)",
    "                        if _t099 and _t099.group(1) in ptrnames and '(uintptr_t)' not in _val99:",
    "                            _val99 = '(uint32_t)(uintptr_t)(%s)' % _val99",
    "                    vals.append(_val99)",
    "                    notes.append(",
    "                        'gives the callee its parameter %s the word this call site pushed at [sp0+0x%x]: '",
    "                        'the callee declares that parameter with a 32-bit read of sp0+0x%x, and element %d '",
    "                        'of the %d-word list is that word because the LAST one pushed is the FIRST '",
    "                        'argument (vendor layout/cow_call.h)%s'",
    "                        % (pn, _off99, _off99, _k99, len(pushed),",
    "                           (', crossed to %s for the pointer the callee declares' % _ty99)",
    "                           if _ty99.endswith('*') else ''))",
    "                    continue",
    "",
])

HUNKS = [(ANCHOR, _ADDED + ANCHOR, 1)]
MARKERS = ('PASS 99: the same evidence, on a CALL bridge', '_off99',
           # NOT "the callee's own adapter" - pass 93 already wrote that phrase, and the reversal probe
           # caught it: a marker must be text only THIS patch writes
           '-word list is that word because the LAST one pushed is the FIRST ')


def apply():
    text = open(TARGET, encoding='utf-8', newline='').read()
    for i, (b, a, n) in enumerate(HUNKS):
        got = text.count(b)
        if got != n:
            raise SystemExit('hunk %d anchor found %d times, expected %d' % (i + 1, got, n))
    new = text
    for _b, a, n in HUNKS:
        new = new.replace(_b, a, n)
    for m in MARKERS:
        if m not in new:
            raise SystemExit('marker missing after patch: %r' % m)
    compile(new, TARGET, 'exec')
    if not os.path.exists(BAK):
        shutil.copy2(TARGET, BAK)
    open(TARGET, 'w', encoding='utf-8', newline='').write(new)
    py_compile.compile(TARGET, doraise=True)
    print('applied pass 99 rule to %s' % os.path.relpath(TARGET, ROOT))
    return 0


def revert():
    if not os.path.exists(BAK):
        raise SystemExit('no backup at %s' % BAK)
    shutil.copy2(BAK, TARGET)
    print('reverted %s from %s' % (os.path.relpath(TARGET, ROOT), os.path.basename(BAK)))
    return 0


if __name__ == '__main__':
    if '--revert' in sys.argv:
        raise SystemExit(revert())
    if '--check' in sys.argv:
        text = open(TARGET, encoding='utf-8', newline='').read()
        for i, (b, _a, n) in enumerate(HUNKS):
            print('hunk %d anchor count %d (want %d)' % (i + 1, text.count(b), n))
        raise SystemExit(0)
    raise SystemExit(apply())
