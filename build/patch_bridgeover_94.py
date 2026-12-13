"""Pass 94: a bridge that hands MORE values than its target declares is trimmed by the callee's own
declaration - pass 52's reading, which the bridge path never got.

THE CLASS (live panel: 147 rows name it, **75 releasable** under the conditions below):

    bridge target 0xX declares N input(s), the bridge hands M        (tools/nativeize.py:5133)

A bridge carries both conventions at once: the words it pushes are the callee's trailing stack arguments
and the forwarded register slots are its leading ones (the comment at :5075 says counting only the push
array refused 703 units). The arithmetic at :5093 compares that with the callee's declared input count; the
UNDER-supply side is served (the register pool, and pass 77/93's frame words for a tail), but the
OVER-supply side simply refuses the row.

Pass 52 solved this exact direction for the call helpers with `oversupply_split` (:979): the helper list is
left-to-right in C source order (vendor layout/cow_call.h: the LAST one pushed is the FIRST argument), so
the leading `declared` values ARE the arguments and the tail is words the guest pushed that this callee does
not read - and it keeps the bound OVERSUPPLY_MAX=8, because a huge surplus says the site was mis-parsed.
The bridge path has the same list and the same callee, so it deserves the same reading - with two guards
that make the trim a statement about the callee rather than an arithmetic convenience:

  - the surplus must be within OVERSUPPLY_MAX (a 71-word surplus stays the refusal it is), and
  - the callee's own generated header must declare EXACTLY `declared` plain parameters (excluding the
    register-effect positions `in_`/`machine_`/`out_` and the block-entry selector, which are not the
    caller's to hand). If the header and the registry disagree, the trim is not a reading of the callee and
    the row keeps refusing - which is what 10 of the 147 rows do.
  - and the drop comes off the END of the bridge's pushed words, never from the head (the object and the
    entry selector), which the callee must receive; if `declared` does not even cover the head, refuse.

Nothing that ships today moves: every row reaching this branch is refused by the code that runs now, so the
change can only turn a refusal into a call - and it stays a refusal unless all three guards hold.
"""
import os
import sys

ROOT = os.path.dirname(os.path.dirname(os.path.abspath(__file__)))
TARGET = os.path.join(ROOT, 'tools', 'nativeize.py')
BAK = TARGET + '.bak94'

MARKERS = (
    'PASS 94: the OVER-supply side of the bridge',
    '_keep94 = declared - len(head)',
)

HUNKS = [
    ("""        elif need < 0:
            problems.append('bridge target 0x%x declares %d input(s), the bridge hands %d'
                            % (tgt, declared, len(head) + len(supplied)))
            return None""",
     '''        elif need < 0:
            # PASS 94: the OVER-supply side of the bridge arithmetic used to be a refusal, although this
            # path has the same left-to-right list pass 52 read for the call helpers (vendor
            # layout/cow_call.h: the LAST one pushed in the assembly is the FIRST argument), the same
            # callee, and a header that says exactly which of the carried values are its parameters. So
            # the leading `declared` values are the arguments and the tail is words the guest pushed that
            # this callee does not read as parameters - a reading of the callee, not a trim. Three guards
            # keep it honest: the surplus must be inside OVERSUPPLY_MAX (a huge surplus is a mis-read
            # site, and it stays the refusal), the callee's own header must AGREE with the registry
            # counter on how many plain parameters it has (in_/machine_/out_ positions and the block-entry
            # selector are not ours to hand, so they are excluded from the count), and the drop comes off
            # the END of the pushed words - never from the head, which carries the object and the entry
            # selector the callee must receive.
            _keep94 = declared - len(head)
            _surplus94 = len(supplied) - _keep94
            _hdr94 = callee_params(ent.get('header'), ent.get('name'))
            _plain94 = None if _hdr94 is None else [
                p for p in _hdr94
                if not (p.startswith(('in_', 'machine_', 'out_')) or p == 'pnx_entry')]
            if (_keep94 < 0 or _surplus94 <= 0 or _surplus94 > OVERSUPPLY_MAX
                    or _plain94 is None or len(_plain94) != declared):
                problems.append('bridge target 0x%x declares %d input(s), the bridge hands %d'
                                % (tgt, declared, len(head) + len(supplied)))
                return None
            _drop94 = supplied[_keep94:]
            supplied = supplied[:_keep94]
            hazards.append(
                '0x%x: the bridge carries %d pushed word(s) plus %d head parameter(s) but %s declares %d '
                'input(s), and its own header declares exactly %d plain parameter(s), so the native call '
                'passes the leading %d and drops the trailing %d (%s) as words this callee does not read '
                'as parameters; who pops them is the C compiler, as it already is for cow_call_regs'
                % (tgt, len(supplied) + len(_drop94), len(head),
                   ent.get('name') or ('0x%08x' % tgt), declared, len(_plain94),
                   _keep94, len(_drop94), ', '.join(v[:24] for v in _drop94)[:150]))''',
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
