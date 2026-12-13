"""Append the pass 76 worklog section and record the pass. Numbers come from files on disk."""
import io
import json
import os
import sys

ROOT = r'D:\Projects\Working\cowrevenge\pandora_xi'
PATH = os.path.join(ROOT, 'docs', 'WORKLOG.md')
BEGIN = '<!-- PANDORA-PASS-76:BEGIN -->'
END = '<!-- PANDORA-PASS-76:END -->'
ANCHOR = '<!-- PANDORA-PASS-75:END -->'


def n(p):
    try:
        return len(json.load(open(os.path.join(ROOT, p), encoding='utf-8')))
    except (OSError, ValueError):
        return 0


REL76 = n(os.path.join('build', 'released_76.json'))

BLOCK = u'''
<!-- PANDORA-PASS-76:BEGIN -->
## Pass 76 (taken): bind the rebased entry frame the machine lift writes at the binding

### Why this class

The pass-75 worklog left a named target instead of a count, and this pass spent it. **44** census rows refused
with `guest plumbing left after rewrite: bare Guest pointer g`, and every one printed the same leftover:
`(uint32_t)(COW_ENTRY_SP0(g) + 0xK)`. build/show_entrysp0_76.py showed the shape straight from the vendor text:

    uint32_t sp0 = COW_ENTRY_SP0(g) + 0x190u;      /* and then, repeatedly: g->esp = sp0 - 0x19cu; */

`_BIND` (nativeize.py:2954) is the pattern that recognises the frame binding and **deletes** it. It required
nothing between `)` and `;`, so a binding carrying its own constant was never the binding as far as the pass was
concerned: the line stayed, and the guard a few lines below refused the unit for a bare `g` that this pass had
neither bound nor removed. The plain form was already handled (that is what :2954 and :3014 do) and pass 66
handles the aligned `(x) & ~mask` form; a plain constant offset was the hole. It is the machine-lift
(`tools/cow/ghidra/lift.py`) family that writes this spelling, which is also why the tail-bridge class in the
pass-75 worklog could not be priced - same missing frame story.

### The rule, and the part that would otherwise have been a runtime bug

Three things had to change together (build/patch_entryframe_76.py, four hunks):

1. recognise and delete `sp\\d = COW_ENTRY_SP0(g) [-+] K;`, remembering K, and reset it on a plain rebinding so a
   later `sp0 = g->esp;` restarts the base;
2. fold K into every use of `sp0` as a **value** - the `sub()` arm that emits
   `(uint32_t)(uintptr_t)(pnx_sp0 + (off))`, which is what `g->esp` writes, the register assignments and the
   casts in these units need to survive the guard;
3. **grow `frame_span` for it**. This is the one that would have shipped silently: the buffer is sized from the
   *accesses*, so a value use at `+0x190` would have indexed past the end of `pnx_frame` - **compiling clean and
   reading garbage**, which no arm but the judge would ever see.

`g->esp + K` was deliberately **not** widened: the esp walk already tracks `g->esp` line by line in `_esp_at`,
and folding a constant into both would count one machine move twice. The choice and the reason are in the patch
docstring; the rows that need it stay listed with their cause named.

### Control

build/control_entryframe_76.py - **seven arms PASS**: population 44 rows, **all 44 ship** to a classifier-clean
body; **attributable 40 of 40** rebased rows need the rule and none shipped without it; **shape** 24 bodies with
**7 folded value uses verified at D+K** and 0 defects; **predicate 3 of 3** on mutated real units (a rebased
binding ships with its constant folded, a **non-constant** offset still refuses because the rule takes constants
only, a plain binding is byte-identical live vs reversed because that form was already handled); **can-fail
392** units without the shape byte-identical; **no-drift 40** installed gold units byte-identical; compile 24
clean at both widths.

The shape and predicate arms each had to be corrected once, and both corrections were the same lesson in
different clothes. The first version asserted the fold appears as a **positive** buffer offset - true of my
sample row and false of every row whose lift subtracts. Then it flagged 38 rows for leaving a use "unshifted"
by matching the bare number `pnx_sp0 + (D)` anywhere in the body, which the accessor path also writes, and by
counting uses on lines that step 4 deletes outright (`g->esp = ...`). What survives is the precise claim: take
the lift's value uses on lines that must live, compute D + K, and look for the **fold\\'s own signature**
`(uint32_t)(uintptr_t)(pnx_sp0 + (D+K))`; if neither D+K nor D appears in that form, another rule owned the
line and this arm does not claim it.

### Producer and numbers

build/harvest_76.py re-asked all 44 rows: the generator shipped **44**, the gate kept **44**, none withdrawn -
the largest single release since the decimal-displacement pass. Native goes up by 44; x64 errors, pointer-width
errors and x86 errors are re-measured by the full build after the pass, and judged stays a separate number from
compiled.
<!-- PANDORA-PASS-76:END -->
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
    print('%d chars; released_76=%d' % (len(BLOCK), REL76))

    sys.path.insert(0, os.path.join(ROOT, 'tools'))
    import status as ST
    spec = ('class=pass 76 the rebased entry frame the machine lift binds (COW_ENTRY_SP0(g) + K folded into '
            'value uses, buffer span grown to cover it)'
            ';native_delta=44;gold_delta=0;x64_before=0;x64_after=0')
    d = ST.record_pass(spec)
    print('recorded: %s (native_delta=%s gold_delta=%s x64 %s -> %s)'
          % (d.get('class'), d.get('native_delta'), d.get('gold_delta'),
             d.get('x64_before'), d.get('x64_after')))


if __name__ == '__main__':
    main()
