"""Append the pass 78 worklog section and record the pass."""
import io
import json
import os
import sys

ROOT = r'D:\Projects\Working\cowrevenge\pandora_xi'
PATH = os.path.join(ROOT, 'docs', 'WORKLOG.md')
BEGIN = '<!-- PANDORA-PASS-78:BEGIN -->'
END = '<!-- PANDORA-PASS-78:END -->'
ANCHOR = '<!-- PANDORA-PASS-77:END -->'


def n(p):
    try:
        return len(json.load(open(os.path.join(ROOT, p), encoding='utf-8')))
    except (OSError, ValueError):
        return 0


REL78 = n(os.path.join('build', 'released_78.json'))

BLOCK = u'''
<!-- PANDORA-PASS-78:BEGIN -->
## Pass 78 (taken): a tail bridge names the callee\'s stack words from our own frame, inside `fill_reg_tail`

### One callee was gating 0.5 pct of the board

Pass 77 closed by naming a target instead of a number, and this pass spent it: of the rows still blocked on the
tail-bridge class, **100 of 112** said the same sentence about the **same function** -
`bridge target 0x10316337 reads/writes machine registers (n_in 3, n_outs 2)`. Reading it (build/evidence_callee_78.py)
showed it is installed, native, and typed: `COW_CONTRACT ret=u32 stack_args=4`, prototype

    (unsigned char *self, uint32_t arg1, arg2, arg3, in_eax, in_edx, machine_eax,
     uint32_t arg_0x10, uint32_t *out_df, uint32_t *out_eax)

and the census carries the precise reason, which is the part worth keeping: **every** tail parameter is nameable
except `arg_0x10` - the callee\'s fourth stack word. `in_edx`, `machine_eax`, `out_df`, `out_eax` were already
fine. So this was never a missing capability, it was one word.

### Why it was refused, and why the fix is small

Pass 58 taught `fill_reg_tail` to resolve the generator\'s own `arg_0xN` spelling by indexing **the call site\'s
pushed words**. The bridge path calls `conv_args(ent, supplied, tgt, \'bridge\')` (nativeize.py:4738) **without
`pushed` at all** - and for a tail bridge there is no push array to pass anyway - so the name fell straight
through to `callee parameter arg_0xN is neither a register slot we model nor a call argument`.

The mechanism is the one pass 77 proved: a tail call is a `jmp`, esp was never touched, so the callee\'s
`[esp+0xN]` **is** this unit\'s `[sp0+0xN]`. Emitted, it reads honestly:

    free_CxxFrameHandler_10316337(XI_CAST(unsigned char *, in_ecx), in_edx, 0x1034b6d8u,
                                  xi_ld32(pnx_sp0 + (4)), xi_ld32(pnx_sp0 + (8)), 0u, 0u, ...)

Narrow by construction: only a **tail** bridge gets the frame route; a call bridge keeps `pushed=None` and
behaves exactly as before (new evidence may only ADD, never silently re-type another path); the pushed route
still wins when the site carries the word; and the frame is marked used and its span extended for a read
invented inside `fill_reg_tail` - which has to be done explicitly there because, unlike the nested paths,
`fill_reg_tail` is a **top-level** function and cannot close over `frame_span`/`frame_used`, so `conv_args` hands
them in as `frame=(frame_span, frame_used)`. Forget that and the call compiles and overruns `pnx_frame` at
runtime - the same trap in the same place for the third pass running, which is why the control\'s shape arm
asserts the read lies **inside the declared buffer** rather than merely that it exists.

### Control, producer, and a producer defect fixed on the way

build/control_tailarg_78.py - **seven arms PASS**: population 112 rows, **100 ship**; attributable 40 of 40 need
the rule and reversed they come back with the **original** sentence, so what changed is this rule rather than a
different refusal being reached; shape 24 bodies, all 24 with a frame-named argument inside the buffer, 0
defects; **predicate 3 of 3** (the tail bridge names it; **zeroing the register slots still refuses for the
missing object** instead of the rule hiding it; a unit with no tail bridge is byte-identical); can-fail 385
byte-identical; no-drift 40 installed gold units byte-identical; compile 30 clean at both widths.

The rule is not callee-specific, so the producer re-asked the **whole bridge class** - and that exposed a real
defect in the instrument: `harvest_66` selects with `any(s in why for s in SELECT)`, so a two-phrase SELECT is
an **OR**. `\'reads/writes machine registers\'` is emitted by the direct-call path too (`callee 0xX reads/writes
machine registers`), so asking for the bridge class would have swept in 674 rows this rule does not gate and
burned the budget re-asking them. The producer now supports `SELECT_ALL` (AND semantics), and this pass selected
`(\'bridge target\', \'reads/writes machine registers\')` - **351 rows asked, 106 shipped, 106 kept, 0 withdrawn**:
the largest single release of the session.

Judged and compiled stay two numbers; x64, x86 and pointer-width errors are re-measured by the full build.
<!-- PANDORA-PASS-78:END -->
'''


def main():
    text = io.open(PATH, encoding='utf-8', newline='').read()
    if BEGIN in text:
        i = text.index(BEGIN)
        j = text.index(END) + len(END)
        text = text[:i] + BLOCK.strip() + text[j:]
        print('replaced')
    else:
        if ANCHOR not in text:
            raise SystemExit('anchor missing - refusing to guess')
        i = text.index(ANCHOR) + len(ANCHOR)
        text = text[:i] + '\n' + BLOCK.strip() + text[i:]
        print('appended')
    if text.count(BEGIN) != 1 or text.count(END) != 1:
        raise SystemExit('marker count wrong (%d/%d) - nothing written'
                         % (text.count(BEGIN), text.count(END)))
    io.open(PATH, 'w', encoding='utf-8', newline='').write(text)
    print('%d chars; released_78=%d' % (len(BLOCK), REL78))

    sys.path.insert(0, os.path.join(ROOT, 'tools'))
    import status as ST
    spec = ('class=pass 78 the tail bridge names the callees arg_0xN from this units own frame in '
            'fill_reg_tail (span extended, frame marked used)'
            ';native_delta=106;gold_delta=0;x64_before=0;x64_after=0')
    d = ST.record_pass(spec)
    print('recorded: %s (native_delta=%s gold_delta=%s x64 %s -> %s)'
          % (d.get('class'), d.get('native_delta'), d.get('gold_delta'),
             d.get('x64_before'), d.get('x64_after')))


if __name__ == '__main__':
    main()
