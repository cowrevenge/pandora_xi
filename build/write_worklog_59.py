"""Append the pass 59 worklog section, written from measured files."""
import io
import json
import os

ROOT = r'D:\Projects\Working\cowrevenge\pandora_xi'
PATH = os.path.join(ROOT, 'docs', 'WORKLOG.md')
BEGIN = '<!-- PANDORA-PASS-59:BEGIN -->'
END = '<!-- PANDORA-PASS-59:END -->'


def rel(p):
    try:
        return len(json.load(open(os.path.join(ROOT, p), encoding='utf-8')))
    except (OSError, ValueError):
        return 0


def listed(p):
    if not os.path.exists(os.path.join(ROOT, p)):
        return 0
    return max(0, len(open(os.path.join(ROOT, p), encoding='utf-8').read().split('\n')) - 2)


BLOCK = u'''
<!-- PANDORA-PASS-59:BEGIN -->
## Pass 59: `not native yet` is an unrun generator - and the window on it was 60 callees wide

Board after this pass (tools/status.py, full build, measured from disk): **82.8% native (17,800 / 21,505)**,
**22.5% judged gold (4,846 / 21,505)**. x64 DLL LINKED (18,353 objects), x64 errors 0, pointer-width
warnings 0, x86 errors 0; compiled is a third number: x64 17,967 ok / 0 fail and x86 17,967 ok / 0 fail, so
587 more units entered the tree without adding an x64 error. Units on disk 17,967 (167 still guest-shaped
and listed), HAZARDS.csv 229,629 -> 256,929 rows, FIXUPS.csv unchanged at 1,247. Before this pass the board
read 17,213 native and 17,764 objects.

### What the class actually was

After pass 58 drained the stack-argument class, build/price_classes_58.py put `callee 0xX not native yet`
back on top: **~750 uninstalled rows across the thiscall / cdecl / call_regs / fastcall helpers, about
14 MB**. Passes 33 and 56 had already established the mechanism - that sentence is a snapshot, and a callee
becomes native only when something asks the generator to write it - so this was an install-and-cascade, not
a rule. The thing that had been limiting the harvest was the instrument:
build/price_callees_52.py ranks callees by how many rows they gate BY THEMSELVES and then asks the
generator about **the top 60**. build/price_callees_59.py asks about **all 452**, with the same three
answers per callee (already installed / ships now / the sentence that still refuses it), still read-only.

Asking the CURRENT generator over the whole list was the point: passes 54, 55, 57 and 58 each taught it a
new shape (the cow_-spelled x87 helpers, calling an installed callee, a callee register input from the
caller's machine input, the callee's stack argument), and a callee that was an honest wait in an earlier
pass ships today. The answer was **32 callees that transpile clean** - 226 of the 452 were already installed,
and 194 print a real refusal.

### What shipped

build/install_callees_59.py installed the ready callees and then re-asked the rows that name them;
build/harvest_59.py did the same for every census row whose **only** clauses are `not native yet` clauses
AND every address they name is now installed - a selected re-ask rather than a sweep, which is the lesson
of pass 56 (a blanket re-ask shipped 20 of 300; this selection shipped 515 of 681 asked). Waves, each
committed and pushed: callees 31 kept (1 listed: 0x101a0730 still holds an `sp0` slot, so the classifier is
right to call it not native) + 41 dependents, then 205, then 308, then 2 - **587 units in
build/released_59.json**, all gated at x64 and x86 plus the classifier, with 3 units withdrawn-and-listed in
notes/PASS59_LISTED.csv against their vendor lifts (all three for the same reason: they still hold an `sp0`
slot, which the classifier is right to refuse).

### What is left, priced for the next pass rather than guessed at

Re-running the scan after the harvest says the lane is **empty: 0 sole-gating callees transpile clean**. Of
the 570 census rows whose clauses are ALL waits, 562 still name a callee that has not shipped, and the last
4 were asked (2 of them shipped). So this class no longer yields to installation; what remains of it is
gated on the rules below,
each with the rows it holds (from build/price_callees_59.py's honest-wait census):

| what still refuses the callee | rows gated |
| :-- | --: |
| no vendor lift on disk | 64 |
| guest plumbing left after rewrite (call helper + bare `g`) | 51 |
| `not native yet` stacked on `offset 0xN not typed on menu_holdti` | 41 |
| callee reads/writes machine registers (6 in, 4 out) | 24 |
| untyped offsets on KO_MapLocation / FFMsg / CTkMenuMng | 20 / 17 / 14 |
| a block-entry case re-points self from something unprovable | 18 |
| a tail call leaves 1 register output for this unit to fill | 17 |
| the call site under-supplies the callee's declared inputs | 13 + 9 |

Two of those are step-1 work, not rewriter work: the untyped offsets on menu_holdti, KO_MapLocation, FFMsg
and CTkMenuMng are typed-class gaps (the board says 431 / 497 classes typed, 2,041 unknown fields), and
filling them in types/classes.h with offsetof/sizeof checks in types/check32.c is what releases the rows
that name them. The judge is still working the 1,058 units passes 58-59 added; gold has not moved from
4,846 board / 4,874 store, which is reported as two numbers on purpose: those units are native and compiled,
and not yet judged.
<!-- PANDORA-PASS-59:END -->
'''


def main():
    text = io.open(PATH, encoding='utf-8', newline='').read()
    # BLOCK carries both markers, so the replace path must not keep the OLD END as well - the first
    # version of this writer counted BEGIN once and END twice and died on its own assert.
    inner = BLOCK.split(BEGIN, 1)[1].split(END, 1)[0]
    if BEGIN in text and END in text:
        pre, rest = text.split(BEGIN, 1)
        _old, post = rest.split(END, 1)
        new = pre + BEGIN + inner + END + post
        print('replaced existing section')
    else:
        new = text.rstrip('\n') + '\n\n' + BLOCK.strip('\n') + '\n'
        print('appended new section')
    assert new.count(BEGIN) == 1 and new.count(END) == 1
    open(PATH, 'w', encoding='utf-8', newline='').write(new)
    print('docs/WORKLOG.md: %d chars added' % (len(new) - len(text)))
    print('cross-check from disk: released_59=%d listed_59=%d'
          % (rel(r'build\released_59.json'), listed(r'notes\PASS59_LISTED.csv')))
    return 0


if __name__ == '__main__':
    raise SystemExit(main())
