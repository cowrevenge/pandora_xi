"""Append the pass 63 worklog section, written from measured files."""
import io
import json
import os

ROOT = r'D:\Projects\Working\cowrevenge\pandora_xi'
PATH = os.path.join(ROOT, 'docs', 'WORKLOG.md')
BEGIN = '<!-- PANDORA-PASS-63:BEGIN -->'
END = '<!-- PANDORA-PASS-63:END -->'

BLOCK = u'''
<!-- PANDORA-PASS-63:BEGIN -->
## Pass 63: when the model already typed it, the raw call has to believe the model

One hunk, found by the pass-62 audit. `forward_is_ptr` decides whether an argument handed to a
raw-address call - the fallback the generator uses when the target is original code the tree has not made
native, whose prototype it writes as `uint32_t` per parameter - needs the `(uint32_t)(uintptr_t)(...)`
crossing. It recognised `T *p = ...` **declarations**, and `_is_ptr_expr` recognised our own load and cast
forms, but neither knew a pointer **parameter**. So 0x1021e330 shipped as

    ((void (*)(uint32_t, uint32_t, uint32_t))(uintptr_t)0x1021df50u)(in_eax, self, in_edx);

with `self` declared `struct CBaseVideoRenderer *self`, and **both widths** answered `incompatible pointer
to integer conversion`. The model that typed that parameter is `types`, the dictionary nativeize fills for
locals, parameters, stack words and machine inputs (nativeize.py:3050-3059). The rule asks it: a bare name
`types` says is a pointer is a pointer; a name it says is `uint32_t`, or one it does not know, keeps the
behaviour it has today. That is the pass-48 discipline - cross only what can be SHOWN to be the other kind -
moved one place earlier, and the fallback's existing hazard already counts the crossings it makes.

Verified the direct way before any control was believed: with the hunk reverted, regenerating 0x1021e330
fails x64 **and** x86 with that error; with it applied, the same unit is classifier-clean and compiles 0/0
at both widths.

### The control, and the arm that was blind for a reason we have been told before

build/control_ptrparam_63.py is 7/7 PASS: population (the pass-62 audit still finds 66 installed units with
the defect), attributable (**7 of 7** units whose raw call passes a bare pointer-typed name gain the
crossing only under the live generator), shape (15 served, 0 defects - every crossed argument is one the
text types as a pointer, and the raw prototype is still the uint32_t form), predicate (4/4 on the shipping
`forward_is_ptr` itself, extracted verbatim from the file together with the nested helpers it calls and
exec'd with `types` supplied: a typed pointer crosses, a `uint32_t` parameter does not, an unknown name does
not, and the old `T *p = ...` declaration path still does), can-fail (30 units with raw calls identical),
no-drift (40 installed gold units byte-identical), compile (14 samples clean at both widths).

The attributable arm reported **0 of 7** on its first two runs, and both causes were the arm, not the rule.
It had to be told the shape of its own population (only rows whose raw call carries a bare-name crossing
are rows it may judge), and then it had to be given the **shipping context**: it was calling
`transpile(e, txt, layout, {}, '', reg)` - no name map, no class - which is a different generator from the
one that writes the tree. That is the pass-32 lesson in a new costume, and it is now written into the file:
`r63()` passes `NAMES63` and the oracle class, built from the same source the producers use. An arm that
measures the wrong generator does not fail loudly; it reports the rule is useless.

### What shipped, and what is left

Re-running the pass-62 repair with this rule active kept **7 more** installed units (54 in
build/released_62.json) whose restored tail call now compiles; **59 were restored to their old text** by the
gate, all reporting the same honest signal - `gate ok/ok names=False`, meaning they compile and classify but
the regenerated body still does not name the callee they used to jump to. That is a second, different place
where a tail call disappears, it is listed in notes/PASS62_LISTED.csv, and it is the next thing to trace
rather than a reason to relax the gate: the gate is the only thing that kept those 59 units from being
replaced by something that does not provably call.

Judged gold was never at risk in any of this: the repair skips gold entries (0 skipped this run, because
none of the suspects is gold) and asserts `tier != 'gold'` before deleting a verdict row.
<!-- PANDORA-PASS-63:END -->
'''


def main():
    text = io.open(PATH, encoding='utf-8', newline='').read()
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
    print('docs/WORKLOG.md: %d chars added; released_62=%d'
          % (len(new) - len(text),
             len(json.load(open(os.path.join(ROOT, 'build', 'released_62.json'), encoding='utf-8')))))
    return 0


if __name__ == '__main__':
    raise SystemExit(main())
