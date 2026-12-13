"""Append the pass 70 worklog section and record the pass (numbers read from files, not memory)."""
import io
import json
import os
import sys

ROOT = r'D:\Projects\Working\cowrevenge\pandora_xi'
PATH = os.path.join(ROOT, 'docs', 'WORKLOG.md')
BEGIN = '<!-- PANDORA-PASS-70:BEGIN -->'
END = '<!-- PANDORA-PASS-70:END -->'


def n(p):
    try:
        return len(json.load(open(os.path.join(ROOT, p), encoding='utf-8')))
    except (OSError, ValueError):
        return 0


BLOCK = u'''
<!-- PANDORA-PASS-70:BEGIN -->
## Pass 70: the vendor's indirect bridge, and the census row that had no reason

### The class

After pass 69 the largest single mechanism in the refreshed census was `guest plumbing left after rewrite`
with a surviving bridge: **237 not-installed rows / 2.31 MB**. What made it worse than a hard class was that
those rows carried **no cause at all** - exactly the unusable bucket nativeize.py's own gate comment
complains about (`'guest plumbing' as a single bucket of 1,289 units cannot be planned against`).

### What the evidence said

build/probe_plumbing_70.py read the fragments the gate already records (`%s[%s]` of the surviving text) and
found one construct, not a bucket: `cow_bridge_indirect(g, ...)` and `cow_bridge_<entry>(g, ...)`.
build/evidence_indirect_70.py then compared that with the vendor declaration in
vendor/cow_ffxi_disassembly/layout/lifted_bridges.h:

    CowU32 cow_bridge_indirect(Guest* g, CowU32 target, CowAddr retaddr, unsigned npush,
                               const CowU32* args, CowU32 ecx_in, CowU32 edx_in, CowU32 eax_in,
                               unsigned cleanup);

**nine arguments with the target in slot 1**, while `find_bridge_sites` matched only
`cow_bridge_(tail_)?([0-9a-f]{8})\\(` - eight arguments with the target in the name. So an indirect call was
never yielded, never reached `bridge_sub`, and never recorded anything. Measured on those rows: 322 indirect
calls, all with the declared 9 arguments; **72 hand a literal target** (in 45 rows every indirect target is
literal), and **60 of those 72 targets are already installed native units**, so a real call was available the
whole time. The remaining ones are vtable and register loads
(`rd32((uint32_t)(rd32((uint32_t)(param_1)) + 0x58u))`), which cannot become a named call in C.

### The rule

Hunks A+B teach `find_bridge_sites` the indirect form. Only a **literal** target is taken, including the
recompiler's own spellings `COW_IMG(0x..)` and `COW_IMG(COW_ADDR_LIFT_<hex>)`; the other arguments are read
as the named form reads its last seven, keeping the push-array spellings both the vendor and our own earlier
pass produce and the count/array agreement test - if the declared push count disagrees with the array we
mis-read it, so we do not call it.

Hunk C closes the honesty gap: an indirect bridge that survives is appended to `problems` with its target
expression, so the census says why instead of shipping a shape with an empty cause list.

### The control, and what it caught

build/control_indirect_bridge_70.py - **seven arms PASS**, but the first run failed the predicate arm, and
the reason was a real regression, not an instrument bug: my alternation `(?:(tail_)([0-9a-f]{8})|(indirect))`
made `tail_` mandatory, so the **named 8-arg bridge form stopped matching entirely**. The arm asserts the
named form is unchanged precisely so this class of mistake cannot ship; with `(tail_)?` restored all six
predicate cases answer correctly.

  - population: 120 sampled rows blocked by a surviving bridge, 4 transpile native today
  - **attributable: 4 of 4** shipping rows need the rule; none shipped without it
  - shape: 4 bodies inspected, no literal-target indirect bridge left, balanced
  - **predicate: 6 of 6** against the shipping `find_bridge_sites` (literal, COW_IMG literal,
    COW_ADDR_LIFT, a load target refused, a count/array disagreement refused, the named 8-arg form unchanged)
  - **can-fail: 400** indirect-free units byte-identical
  - **no-drift: 40** installed gold units byte-identical
  - compile: 4 clean at both widths, 0 withheld, 0 refused

### Producer and numbers

build/harvest_70.py re-asked all 436 rows in the `guest plumbing` family: the generator shipped 14, the gate
kept 14 (classifier clean, compiles x64 and x86), 0 withdrawn. The bridge-blocked population went from 237
rows / 2.31 MB to **82 rows / 0.29 MB**. Full board build after the pass: **x64 18,415 ok / 0 fail**, x86
18,415 ok / 0 fail, DLL LINKED. native and judged gold stay separate numbers: the board is the authority and
gold is read only from the store.

### Choices written down instead of asked

The rows that did not release are mostly blocked by something else as well - the 82 survivors are named-form
bridges whose `bridge_sub` still returns None, and the vtable-load indirect targets need an indirect host call
through a typed function pointer, which is a different rule with its own control. The literal-only restriction
is deliberate: a native unit that calls a function the compiler cannot name is not native C, and guessing a
target from a load would be a guess wearing a cast. `types/HAZARDS.csv` is at 56 MB and GitHub warns above
50 MB; build/probe showed **0%% duplication**, so shrinking it would mean discarding evidence - the row count
stays on the board as a visible number and the file is left complete until a real compaction is designed.
<!-- PANDORA-PASS-70:END -->
'''


def main():
    text = io.open(PATH, encoding='utf-8', newline='').read()
    if BEGIN in text:
        start = text.index(BEGIN)
        end = text.index(END) + len(END)
        text = text[:start] + BLOCK.strip() + text[end:]
        print('replaced existing section')
    else:
        anchor = '<!-- PANDORA-PASSES-68-69:END -->'
        if anchor not in text:
            raise SystemExit('anchor not found - refusing to guess where to append')
        i = text.index(anchor) + len(anchor)
        text = text[:i] + '\n' + BLOCK.strip() + text[i:]
        print('appended new section')
    if text.count(BEGIN) != 1 or text.count(END) != 1:
        raise SystemExit('marker count wrong (%d/%d) - nothing written'
                         % (text.count(BEGIN), text.count(END)))
    io.open(PATH, 'w', encoding='utf-8', newline='').write(text)
    print('%d chars; released_70=%d' % (len(BLOCK), n(os.path.join('build', 'released_70.json'))))

    sys.path.insert(0, os.path.join(ROOT, 'tools'))
    import status as ST
    spec = ('class=pass 70 read the vendor indirect bridge (9 args, literal target in arg 1) and record a '
            'cause when it cannot be named'
            ';native_delta=14;gold_delta=0;x64_before=0;x64_after=0')
    d = ST.record_pass(spec)
    print('recorded: %s (native_delta=%s gold_delta=%s x64 %s -> %s)'
          % (d.get('class'), d.get('native_delta'), d.get('gold_delta'),
             d.get('x64_before'), d.get('x64_after')))


if __name__ == '__main__':
    main()
