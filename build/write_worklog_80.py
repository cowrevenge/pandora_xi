"""Append the pass 80 worklog section and record the pass."""
import io
import json
import os
import sys

ROOT = r'D:\Projects\Working\cowrevenge\pandora_xi'
PATH = os.path.join(ROOT, 'docs', 'WORKLOG.md')
BEGIN = '<!-- PANDORA-PASS-80:BEGIN -->'
END = '<!-- PANDORA-PASS-80:END -->'
ANCHOR = '<!-- PANDORA-PASS-79:END -->'


def n(p):
    try:
        return len(json.load(open(os.path.join(ROOT, p), encoding='utf-8')))
    except (OSError, ValueError):
        return 0


REL80 = n(os.path.join('build', 'released_80.json'))

BLOCK = u'''
<!-- PANDORA-PASS-80:BEGIN -->
## Pass 80 (taken): an indirect bridge to a computed target becomes a call through a function pointer

### Three pricing probes, two dead theories, one class

This pass spent most of its budget *not* writing code, which is the point of the loop when the board can mislead
you. What the board said, and what measurement said:

1. **`indirect bridge ... cannot name the target` (43 rows) was a lie in the census.** Every guard in
   `find_bridge_sites` passes on the live text - arity 9, target matches the literal pattern, array matches, npush
   agrees with the count (build/diagnose_indirect_80.py) - and the targets are installed and registered. The real
   disagreement is over-supply: the bridge pushes hundreds of words for a callee declaring a handful (40 over, 0
   equal, 0 under, build/test_oversupply_80.py). Under pass 52\\'s own bound - `OVERSUPPLY_MAX = 8`, "a bigger
   disagreement is a mis-read of the site, not a callee ignoring words" - **zero** of the 43 qualify, so an
   over-supply rule there would have been a guess. The honest release from this probe is not units, it is the
   **cause**: hunk E now says `an indirect bridge with a LITERAL target ... this is a mis-read of the pushes, not
   an unnameable target`, so the next pass is not sent chasing the target again - as this one nearly was.
2. **The dependency lane does not have one shared cause.** The hot callees were priced individually with the
   shipping transpile (build/price_hotcallees_80.py): 0x1006adb0 (43 rows) has **no vendor lift at all**, which
   the dependency lane cannot fix while the vendor stays read only; others are gated on unrelated causes
   (`offset 0x82 not typed on CTkMenuMng`, `touches [sp0], the return address`, per-callee register
   declarations). One rule would not unblock them, so the lane waits.
3. **`guest plumbing left after rewrite` (180 rows) is a gate, not a cause** - the same lesson as pass 76. Grouped
   by the surviving fragment (build/price_plumbing_80.py) its largest shapes are calls through a **computed**
   target: `cow_thiscall(g, <expression>, ...)`.

Read together, 2 and 3 point at one capability the tree was missing: **a call to a target that is a value, not a
literal**. Pass 70 had made the literal case work; everything computed fell to the same refusal.

### The rule

The generator already had the shape for a target the compiler cannot see - `bridge_raw_plan` emits
`((uint32_t (*)(uint32_t...))(uintptr_t)0x10316337u)(...)` for a non-native *constant* address. The indirect
bridge simply never used it. Now `find_bridge_sites` parses the push array **before** judging the target, keeps a
non-literal target as its expression, and yields only if the module-level `bridge_indirect_plan` accepts:

    iVar1 = ((uint32_t (*)(uint32_t))(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, in_ecx) + (12))))(in_eax);

That is a vtable slot call, emitted from the unit\\'s own typed accessor. Guards, each the same asymmetry
`bridge_raw_plan` already draws so the two routes agree rather than diverge: a **tail** jump through a computed
target refuses (different value and stack rules); a target still carrying guest plumbing refuses; a register slot
still carrying `g->` refuses, because at that stage the register pass has already rewritten bound registers to
`in_`/`machine_` names. The forwarded slots do not travel through a C call, so they are **named as dropped
rather than invented**, and every crossing to the integer the prototype states is recorded.

### Control

build/control_computedbridge_80.py - **seven arms PASS**: population 157 rows, 106 ship; **attributable 40 of
40** need the rule and reversed they return to the original refusal; **shape** 24 bodies all emitting the
function-pointer call with no `cow_bridge_indirect` left and balanced; **predicate 6 of 6** - and this time the
arm asks the **shipping decision directly**, because `bridge_indirect_plan` is module level (the pass-31 rule
that the control and the shipped code must share one definition), covering bare-number literal, tail, plumbing
in target, `g->` in a slot, and a clean accepted case, plus a real unit whose injected dirty target still
refuses; can-fail 392 units without an indirect bridge byte-identical; no-drift 40 installed gold units
byte-identical; compile 30 clean at both widths.

Two instrument-side corrections, both worth keeping: the accepted-case fixture wrongly used `g->edx` as a
forwarded slot, which the plan is *supposed* to refuse (the guard is now its own named case rather than a hidden
failure); and the guard for "a literal is the literal path\\'s business" only caught decimal, so it now catches
every literal spelling - the control caught that by asking the real function. The hunk was also made a **raw**
string after `\\(` began emitting a SyntaxWarning, which is the escape-sequence trap this tree has been bitten by
before.

### Numbers

build/harvest_80.py re-asked all 157 rows: **106 shipped, 106 kept, 0 withdrawn**. x64, x86 and pointer-width
errors are re-measured by the full build after the pass, and judged stays a number separate from compiled.
<!-- PANDORA-PASS-80:END -->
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
    print('%d chars; released_80=%d' % (len(BLOCK), REL80))

    sys.path.insert(0, os.path.join(ROOT, 'tools'))
    import status as ST
    spec = ('class=pass 80 the indirect bridge to a computed target becomes a call through a function '
            'pointer; the census stops blaming the target for a push mis-read'
            ';native_delta=106;gold_delta=0;x64_before=0;x64_after=0')
    d = ST.record_pass(spec)
    print('recorded: %s (native_delta=%s gold_delta=%s x64 %s -> %s)'
          % (d.get('class'), d.get('native_delta'), d.get('gold_delta'),
             d.get('x64_before'), d.get('x64_after')))


if __name__ == '__main__':
    main()
