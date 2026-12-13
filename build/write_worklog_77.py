"""Append the pass 77 worklog section and record the pass."""
import io
import json
import os
import sys

ROOT = r'D:\Projects\Working\cowrevenge\pandora_xi'
PATH = os.path.join(ROOT, 'docs', 'WORKLOG.md')
BEGIN = '<!-- PANDORA-PASS-77:BEGIN -->'
END = '<!-- PANDORA-PASS-77:END -->'
ANCHOR = '<!-- PANDORA-PASS-76:END -->'


def n(p):
    try:
        return len(json.load(open(os.path.join(ROOT, p), encoding='utf-8')))
    except (OSError, ValueError):
        return 0


REL77 = n(os.path.join('build', 'released_77.json'))

BLOCK = u'''
<!-- PANDORA-PASS-77:BEGIN -->
## Pass 77 (taken): a tail bridge inherits the callee\'s stack words from this unit\'s own frame

### Why this class, and what made it priceable at all

The 132-row `bridge target 0xX declares N input(s): the bridge pushes 0 and has N register slot(s) left to give`
class was priced and abandoned in pass 75 because the caller units are machine-lift (`ghidra lift.py`) units and
the frame-inheritance test needed a declared frame length to compare against that the machine lift does not
write. Pass 76 read that frame story, so this pass could ask the question properly.

The first thing the corrected probe established is that every row in the class is a **tail** bridge - the vendor
form `cow_bridge_tail_<hex>(g, ecx, edx, eax)`, three register slots and **no push array at all**. So after the
object consumes ecx, at most two inputs can still arrive, and a callee declaring self + 3 is refused:

    cow_bridge_tail_10009e20(g, g->ecx, g->edx, g->eax);      /* callee: COW_CONTRACT stack_args=3 */

### The mechanism, read off the vendor text rather than inferred

A tail call is a `jmp`: the machine never touched esp. The words the callee reads at `[sp0+4]`, `[sp0+8]`, ...
are therefore the words the **original caller pushed for us**, still sitting in our frame - the only place they
can come from. So the generator does not invent values, it reads them through the accessor:

    (KO_MapLocation_fn_10009e20(XI_CAST(struct KO_MapLocation *, in_ecx), in_edx, in_eax,
                               xi_ld32(pnx_sp0 + (4)), 0u, &pnx_callee_eax, &pnx_callee_edx), 0u)

Priced before writing (build/price_tailinherit_77.py): **127 of 132** rows have a shortfall that fits inside the
callee\'s own declared `n_stack`, and it is modest - 111 rows need exactly one word, the largest needs five
against a callee declaring seven. That is what separated this from a guess.

Narrow on purpose: only `is_tail` gets it (for a call bridge the pushes are the bridge\'s own, so a missing word
means we mis-read the site, and the **original** refusal sentence still says that verbatim); the shortfall must
fit the callee\'s declared `n_stack`, or the guest had nowhere to put them either; and each word is read through
the accessor with the frame **marked used and its span extended**, because the buffer is sized from the accesses
at nativeize.py:5366 - without that the call compiles and reads past the end of `pnx_frame` at runtime, the same
trap pass 76 hit from the other side.

### Control, producer, and the new biggest blocker

build/control_tailframe_77.py - **seven arms PASS**: population 132 rows, 17 ship; **attributable 17 of 17**
need the rule and reversed they come back with the *original* sentence (so what changed is this rule, not the
reaching of a different refusal); **shape** 17 bodies, all 17 showing an inherited `[sp0+4k]` read that lies
**inside the declared buffer** - that check is the runtime overrun made visible to the control, 0 defects;
**predicate 3 of 3** (a tail bridge inherits; **zeroing the register slots still refuses for a missing object**
rather than the rule papering over it; a unit with no tail bridge is byte-identical); can-fail 385 units without
the shape byte-identical; no-drift 40 installed gold units byte-identical; compile 17 clean at both widths.

build/harvest_77.py re-asked all 132: the generator shipped **17**, the gate kept **17**, none withdrawn. One
producer trap worth keeping: `harvest_66` selects with **ANY**, so the first version of this pass\'s SELECT used
the fragment `\'and has\'` and would have swept in every sentence containing it. The selection is now the
distinctive full phrase.

**The class blocking the most of this one is now a single callee**: of the 115 rows that still do not ship,
**100** say `bridge target 0x10316337 reads/writes machine registers (n_in ...)`. That is the register-input /
output declaration family (`n_in`/`n_outs`), and it is gated on **one function** - so typing that one callee is
the next pass, and it is the highest-leverage single item on the board right now.

Judged and compiled stay two numbers.
<!-- PANDORA-PASS-77:END -->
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
    print('%d chars; released_77=%d' % (len(BLOCK), REL77))

    sys.path.insert(0, os.path.join(ROOT, 'tools'))
    import status as ST
    spec = ('class=pass 77 the tail bridge inherits the callee stack words from this units own frame '
            '(a tail call is a jmp); next: the single callee 0x10316337 gating 100 rows'
            ';native_delta=17;gold_delta=0;x64_before=0;x64_after=0')
    d = ST.record_pass(spec)
    print('recorded: %s (native_delta=%s gold_delta=%s x64 %s -> %s)'
          % (d.get('class'), d.get('native_delta'), d.get('gold_delta'),
             d.get('x64_before'), d.get('x64_after')))


if __name__ == '__main__':
    main()
