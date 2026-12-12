"""Pass 47: record the width/pointer-parameter crossing fix in the worklog."""
import os
import re
import sys

ROOT = os.path.dirname(os.path.dirname(os.path.abspath(__file__)))
os.chdir(ROOT)
WORKLOG = os.path.join(ROOT, 'docs', 'WORKLOG.md')
BEGIN = '<!-- PASS-47:BEGIN -->'
END = '<!-- PASS-47:END -->'

SECTION = """{b}
## Pass 47 - the crossing rule was half-written: every width, and pointer PARAMETERS

Pass 43 fixed `cast to smaller integer type 'uint32_t'` by teaching the uintptr_t crossing loop about
star-declared names. The census re-ask then produced two more x64 failures that showed the rule was still
half-written, and the board caught the first of them (x64 errors went to 1, which is the whole point of
re-running the board after every install).

    1025bea0   cast to smaller integer type 'uint16_t' (aka 'unsigned short') from 'struct CTkTitle *'
    1019a470   incompatible pointer to integer conversion assigning to 'uint32_t'   (ecx = self;)

Two gaps, both in the same loop:

1. **Width.** The loop matched the literal text `(uint32_t)`. A `(uint16_t)` or `(uint8_t)` cast of the same
   pointer is the identical truncation and walked past it. It now covers the fixed-width spellings
   (`u?int{8,16,32,64}_t`, `unsigned/signed <type>`, `size_t`, `ptrdiff_t`). Routing through `uintptr_t` first is
   what makes it correct rather than merely quiet: pointer -> uintptr_t is same-size (no
   -Wpointer-to-int-cast), and uintptr_t -> uint16_t is the narrowing the code explicitly asked for.
2. **Where the pointer is declared.** `star_declared_names` reads declarations **in the body**; the names that
   failed are `self` and other **pointer parameters**, declared in the signature, so the set came back empty for
   them. `ptr_params` is already in scope at that site (the numeric-context rule beside it uses it), so the set
   is now self | ptr_locals | **ptr_params** | star-declared | the frame bases.

A paren bug was avoided on the way: the old replacement always emitted an extra `(`, which balances for
`(uint32_t)(x - 4u)` but would have corrupted a bare `(uint32_t)x` by opening a paren nothing closes. The new
replacement emits the opening paren **only if the source had one**.

**Control** `build/control_cross_widths_47.py`, seven arms, **PASS**: population 14 units measured from the tree
(including the known case); attributable - the known case fails to compile with the hunk reversed and passes with
it; shape - 14 wrap sites, each with an integer cast in front, and parens/braces balance in all generated units;
predicate 5/5 (parenthesised, bare, uint8, uint64, and an integer name left alone); can-fail 20 units with no such
cast emit identical text; no-drift 40 installed gold units byte-identical; compile 10/10 at both widths.

**The shape arm had to be re-measured twice, and both rewrites made it weaker-in-the-right-way.** It first
inferred pointer names with a text regex and flagged `(int32_t)esi` - the generators signed-compare idiom on a
plain uint32_t local - because to a regex `T *name` and `a * b` are the same string. Then it still guessed names
like `src`/`dest`/`buf` by hand and flagged a unit for a bare `(uint32_t)src` where nothing types `src` as a
pointer, so the rule (correctly) had not wrapped it. An arm stricter than the rule, with no evidence behind the
strictness, fails for the wrong reason. The arm now inspects **what the rule changed** (diff against the sabotaged
text) rather than guessing where it should have acted.

**Outcome, measured.** `1025bea0` regenerated and compiles at x64 and x86; the board is back to **0 errors, 0
pointer-width**, native 12,972 (60.3%), DLL linked at 13,289 objects. `1019a470` (the bare assignment) and
`101c4a60` (a syntax defect) stay LISTED: this rule covers casts, and claiming the assignment would have been the
pass-44 mistake again - measuring a unit under a rule that does not own it.
{e}"""


def main():
    text = open(WORKLOG, encoding='utf-8').read() if os.path.exists(WORKLOG) else ''
    # the section text contains literal regex braces (u?int{8,16,32,64}_t), so .format() is the wrong tool:
    # it raised KeyError: '8,16,32,64' on the first run and silently skipped the worklog entry.
    section = SECTION.replace('{b}', BEGIN).replace('{e}', END)
    if BEGIN in text and END in text:
        text = re.sub(re.escape(BEGIN) + r'.*?' + re.escape(END), section, text, flags=re.S)
    else:
        text = text.rstrip() + '\n\n' + section + '\n'
    open(WORKLOG, 'w', encoding='utf-8').write(text)
    print('worklog pass-47 section written (%d chars)' % len(section))
    return 0


if __name__ == '__main__':
    sys.exit(main())
