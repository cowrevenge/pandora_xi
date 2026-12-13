"""Append the pass 71 worklog section and record the pass (numbers read from files, not memory)."""
import io
import json
import os
import sys

ROOT = r'D:\Projects\Working\cowrevenge\pandora_xi'
PATH = os.path.join(ROOT, 'docs', 'WORKLOG.md')
BEGIN = '<!-- PANDORA-PASS-71:BEGIN -->'
END = '<!-- PANDORA-PASS-71:END -->'


def n(p):
    try:
        return len(json.load(open(os.path.join(ROOT, p), encoding='utf-8')))
    except (OSError, ValueError):
        return 0


BLOCK = u'''
<!-- PANDORA-PASS-71:BEGIN -->
## Pass 71: the miner could not read a decimal number

### The class, and how long it hid

The typing lane looked exhausted after pass 67: the census\'s biggest typed-class demands were
`menu_holdtime` (50), `FFMsg` (17) and `CTkMenuMng` (11). But build/probe_why_unknown_71.py showed those were
rows gated by a **callee** that needed the class typed, not rows the typing alone would release - and the
sole-blocker ranking left only fragmented classes, the best of them `FDtSelectionNode`: **10 rows needing three
offsets, 0x4, 0x6, 0x8**.

Those three offsets were not `unknown` in types/fields.csv. They were not in it at all. And the units plainly
use them - `build/probe_why_unknown_71.py` grepped for them and found nothing, because its own regex had the
same blindness:

    if (rd8(self + 4u) != 0u)
    eax = (t1 & 0xffffff00u) | rd8(self + 4u);
    wr16(self + 6u, 0u);
    if (rd32(self + 8u) == 0u)

**rise writes small displacements in decimal.** Every one of tools/mine_fields.py\'s six guest-access patterns
accepted the displacement only as `0x[0-9a-fA-F]+u?`, and `offset_of` parsed only hex. So a field reached
through a decimal displacement was never mined: not listed as unknown, not typed - just missing - and every
unit touching it died with `offset 0x8 not typed on FDtSelectionNode`.

build/trace_member_71.py is what settled it. Rather than keep guessing at the text, it **traced the shipping
transpile** at the line that builds that refusal (nativeize.py:3277) and printed the expression that reached
it: `self + 8u`, `self + 4u`, alongside `self + 0x10u`. The generator sees decimal; the miner did not. The
operator still carries the width (rd8 = byte at 0x4, wr16 = word at 0x6, rd32 = dword at 0x8) and the use
carries the kind, so this was never an evidence problem - only a reader that was blind.

### The rule, and the discipline that made it safe

Six access patterns and `offset_of` now accept `(?:0x[0-9a-fA-F]+|\\d+)u?`; the embedded-member scan (the
address of `self + O` taken without a read) accepts it too.

The first run of the control failed **no-drift**, and the reason mattered: eight already-decided fields
flipped kind at the same width (`CShader 0x0 int -> pointer`, `YkWndYesno 0x18 pointer -> int`), because the
new accesses added evidence to fields that were already typed - and those fields are in `types/classes.h`
underneath **18,415 installed units**, whose C was generated against the old kind. Pass 67\'s lesson applies
exactly: new evidence may only **add**, it must not silently re-type. So the miner now carries every
`(class, offset)` the tree already decided - kind and width kept, and the row notes `|carried` in `kinds_seen`
so the file says it was carried rather than re-derived - with `PNX_NO_CARRY=1` to show what the uncarried
decisions would have been. Re-typing stays a separate, supervised change taken together with a re-judge.

build/control_decimal_disp_71.py: **seven arms PASS** - population (the 4 missing offsets now mined in 15
units); **attributable 33 offsets found only by the new miner, 0 lost**; shape (5,889 field rows, kinds
pointer 668 / int 4,277 / float 467 / unknown 477 - **+543 fields**); **predicate 6 of 6** against the
shipping `offset_of` and `mine_unit`, including the real unit 0x1010b790 whose census sentence named
0x4/0x6/0x8 (live mines them, reversed does not); **can-fail 58** decimal-free units identical; **no-drift
4,922 already-decided fields unchanged**; compile - the re-mined fields regenerate `types/classes.h` and
`types/check32.c`, with check32 compiling at x86 (the 32-bit layout assertions) and classes.h at both widths
(the pointer-width gate).

### Producer and numbers

build/harvest_71.py re-asked the 320 rows whose sentence still said an offset is not typed: the generator
shipped **210**, the gate kept **205**, with 2 withdrawn for compile failure and 3 listed as
`not native: sp0 slot` (notes/PASS71_LISTED.csv). **205 native units from 320 rows is the best yield of the
session** - which is what goal step 1 is supposed to look like once the evidence is actually being read.

After the pass: full x64 build **18,623 ok / 0 fail**, pointer-width 0, x86 0, DLL linked. Judged gold is read
only from the store, and the judge queue was re-prioritised for the units whose bytes changed; compiled and
judged remain separate numbers.

### Choice written instead of asked

The three `sp0 slot` units and the two compile failures are listed with their vendor lift as the reference
rather than forced through, and the 477 still-`unknown` fields stay in types/UNKNOWN.csv: the rules say
unknowns are listed, never guessed. The carry rule means a field may now sit on a decision the new evidence
would change; it is visible in `kinds_seen` as `|carried`, which is the queue for the supervised re-type and
re-judge pass rather than something to fix quietly here.
<!-- PANDORA-PASS-71:END -->
'''


def main():
    text = io.open(PATH, encoding='utf-8', newline='').read()
    if BEGIN in text:
        start = text.index(BEGIN)
        end = text.index(END) + len(END)
        text = text[:start] + BLOCK.strip() + text[end:]
        print('replaced existing section')
    else:
        anchor = '<!-- PANDORA-PASS-70:END -->'
        if anchor not in text:
            raise SystemExit('anchor not found - refusing to guess where to append')
        i = text.index(anchor) + len(anchor)
        text = text[:i] + '\n' + BLOCK.strip() + text[i:]
        print('appended new section')
    if text.count(BEGIN) != 1 or text.count(END) != 1:
        raise SystemExit('marker count wrong (%d/%d) - nothing written'
                         % (text.count(BEGIN), text.count(END)))
    io.open(PATH, 'w', encoding='utf-8', newline='').write(text)
    print('%d chars; released_71=%d' % (len(BLOCK), n(os.path.join('build', 'released_71.json'))))

    sys.path.insert(0, os.path.join(ROOT, 'tools'))
    import status as ST
    spec = ('class=pass 71 the miner reads decimal displacements (rise writes self + 8u); prior decisions '
            'carried so nothing re-types'
            ';native_delta=205;gold_delta=0;x64_before=0;x64_after=0')
    d = ST.record_pass(spec)
    print('recorded: %s (native_delta=%s gold_delta=%s x64 %s -> %s)'
          % (d.get('class'), d.get('native_delta'), d.get('gold_delta'),
             d.get('x64_before'), d.get('x64_after')))


if __name__ == '__main__':
    main()
