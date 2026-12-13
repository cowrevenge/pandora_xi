"""Pass 96: a CALL bridge must hand the argument filler the words it pushes - the same one-argument wiring
gap as pass 85 (the machine-input hook) and pass 93-D (tail_frame).

THE CLASS (live panel: 133 not-installed rows name it, **117 of them coverable by the site itself**):

    bridge target 0xX reads/writes machine registers (...): the callee declares in_edx, machine_edx,
    arg_0x4, out_eax, out_ecx, out_edx and callee parameter arg_0x4 is neither a register slot we model
    nor a call argument

`arg_0xN` is this generator's OWN spelling of a callee's stack argument - nativeize.py:2984 writes
`frame_args[off] = ['arg_0x%x' % off, ...]` from the callee's reads of `sp0 + off` - and pass 58 names it
from the words the CALL SITE pushed, with the vendor's order (layout/cow_call.h: the LAST one pushed is the
FIRST argument), so arg_0xN is element N/4-1 of that list.

A bridge HAS that list: `values` is the array the bridge pushes, which the comment at :5075 calls "the
callee's TRAILING (stack) arguments". But conv_args is called with `pushed=([] if is_tail else None)`, so on
a CALL bridge the filler is handed None and cannot look - the words are in the call site and the rule that
reads them never got them. (A tail bridge keeps `[]` and goes through the frame route instead, which is
correct: a jmp leaves the caller's frame standing.)

Fix: pass `list(values)` when it is not a tail. Everything else is pass 58's own code, including its
fail-closed refusal when the site does not carry that many words - which is why this changes no row that
ships today: with `pushed=None` an `arg_0xN` position could only ever reach the final refusal, so any
position this now names was previously a refused row.

The 202 B-class callee is `gcZoneSendQueSearch` at 0x100fc3c0 (28 rows).
"""
import os
import sys

ROOT = os.path.dirname(os.path.dirname(os.path.abspath(__file__)))
TARGET = os.path.join(ROOT, 'tools', 'nativeize.py')
BAK = TARGET + '.bak96'

MARKERS = (
    'PASS 96: a CALL bridge has the pushed words in hand',
    'pushed=([] if is_tail else list(values)), tail_frame=bool(is_tail),',
)

HUNKS = [
    ("""        _conv = conv_args(ent, supplied, tgt, 'bridge',
                          pushed=([] if is_tail else None), tail_frame=bool(is_tail),
                          reg_fallback=_machine_reg_input)""",
     '''        # PASS 96: a CALL bridge has the pushed words in hand and never handed them over. `values` is the
        # array the bridge pushes - the comment above calls it "the callee's TRAILING (stack) arguments" -
        # and `arg_0xN` (this generator's own spelling of a callee stack argument, :2984) is named from that
        # list by pass 58, element N/4-1, because the helper list is left-to-right in C source order (vendor
        # layout/cow_call.h: the LAST one pushed is the FIRST argument). With None here the filler could not
        # look, so every such position died at 'neither a register slot we model nor a call argument' even
        # though the words were in the call site. A tail bridge keeps `[]`: a jmp leaves the caller's frame
        # standing, and pass 78/93 read it from there. Pass 58 still refuses, with its own reason, when the
        # site does not carry that many words - so a row that ships today cannot move.
        _conv = conv_args(ent, supplied, tgt, 'bridge',
                          pushed=([] if is_tail else list(values)), tail_frame=bool(is_tail),
                          reg_fallback=_machine_reg_input)''',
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
        for mk in MARKERS:
            if mk not in text:
                raise SystemExit('marker %r absent' % mk)
    open(BAK, 'w', encoding='utf-8', newline='').write(
        open(TARGET, encoding='utf-8', newline='').read())
    compile(text, TARGET, 'exec')
    open(TARGET, 'w', encoding='utf-8', newline='').write(text)
    print('patched %s (%d hunks), backup at %s' % (TARGET, len(HUNKS), BAK))
    return 0


if __name__ == '__main__':
    raise SystemExit(main())
