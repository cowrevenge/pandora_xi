r"""PASS 210: wall the `eax` first-mismatch group (the wall rule fired).

Appends one section to notes/WALL.md. Written as a script (the standing practice for this file) so the text is
reproducible and the append is atomic.
"""
import io
import os

HERE = os.path.dirname(os.path.abspath(__file__))
ROOT = os.path.dirname(HERE)
WALL = os.path.join(ROOT, 'notes', 'WALL.md')

SECTION = """
---

## GROUP: `eax` as the first mismatch (all kinds) - WALLED at pass 210 (2026-12-16)

**Group.** Phase 3 step 1 (`build/groups210.py` -> `notes/GROUPS.csv`, which shares the board's kind definitions
rather than inventing its own): every failed unit whose first mismatch is `eax`, counted by kind - 110 rows.
`calls|eax` 39, `pnx_frame|calls|eax` 21, `leaf|eax` 15, `pnx_frame|x87|eax` 11, `pnx_frame|eax` 10,
`pnx_frame|x87|calls|eax` 8 and a tail of 1-7s. It was the biggest group with a unit when the goal's method was
run at pass 207, which is how it got two fixes.

**Fix 1 - pass 207, the narrow IMAGE global (shipped, kept).** `XI_GLOBAL(type, addr)` expands to
`*(volatile type *)(XI_BASE + addr)`, so the type argument IS the access width, and the station emitted
`uint32_t` for every image read and write whatever the guest did. Census over all 21,505 vendor lifts: 4,510
guest accesses narrower than 32 bits (3,015 `rd8`, 1,060 `rd16`, 1,121 `wr8`, 314 `wr16`) in 1,294 installed
rows. The rule consults `NARROW_GLOBAL_OPS207` so an `rd8` becomes `XI_GLOBAL(uint8_t, ...)`. 7 arms PASS,
1,627 units released. **Gold added: 1** (`100059c0`, 706 B, which compared a whole 32-bit word where the guest
tested one byte).

**Fix 2 - pass 210, the narrow PARAMETER (shipped, kept).** Side A reaches a callee through the vendor's own
`COW_ADAPTER`, which narrows the incoming word before the body sees it (`rd16(sp0 + 4u) & 0xFFFFu` then a
mask-and-or sign extension). Our call by name enters the C body and skips that adapter, so side B handed the
callee 32 bits where the machine gave it 16. `callee_param_word_forms` reads the adapter and the rule wraps the
value at the point where `conv_args` assembles the arguments the site DOES supply. 7 arms PASS over the whole
747-row family (49 rows changed, all with the wrap, 150 outside rows and 140 judged-gold rows unmoved, x64 and
x86 ok), 57 units released, and all 53 pool rows re-judged: 44 fail, 6 error (a NO_ANSWER state, re-asked), 1
each noisy / nocompile / hang. **Gold added: 0.**

(Pass 209 was the same rule written at the wrong station point - `fill_reg_tail` only receives parameters the
call site did NOT supply, so it fired on 0 of its own 747-row population. Reverted, not counted as a fix, and
the reason it belongs in `conv_args` is written into `docs/WORKLOG.md` so nobody re-derives it.)

**Both shipped rules are kept** even though they added 1 gold between them, because each removed a PROVEN
infidelity - the vendor's own text is the evidence, not a guess - and neither moved a single gold render
(no-drift arm: 140-160 judged-gold rows byte-identical both ways). They are not counted as progress by this
goal; native % and link state alone are not progress either.

**What the two fixes did NOT do, and why the group is still here.** Every row of the group still fails on
`eax`. The remaining hypothesis is not a width any more: it is that we cannot see what the two sides put in
`eax`. The judge's own detail line masks values (`reg=eax #/#`), and the four-value callee-saved dump is only
reachable on the single-entry path, which is blind (a trace-run PASS is not a PASS). So the next attempt would
be another rule written against a disagreement we cannot read.

**Reopen this group when** one of these is true:
1. `PNX_REF_STUBS` defaults ON (Phase 1). Its gate is one row, `101cc4c0`, which is gold with the real callee
   body and faults at state 17 with the reference stub. With stubs, an `eax` mismatch can be attributed to the
   body under test instead of to a callee it calls - which is the only way to tell these 110 rows apart.
2. the store/value log per call site exists (the vendor ask still open), so `eax` divergence names the
   instruction that produced it instead of the state index;
3. the frame-word decision lands (the 22 + 9 `arg_0xN has no pushed word behind it` rows) or the guest-plumbing
   contract lands (`vendor helper call (not modelled)`) - several rows in this group are held by those, and
   they are decisions about the model, not rules in the station.

**Do not** add a third value-shaping rule to this group from a single row's disassembly. That is how passes 207
and 210 were chosen, and both were correct rules that produced 1 gold between them: the width was never the
reason this group fails.
"""

text = io.open(WALL, encoding='utf-8', errors='replace').read()
if 'GROUP: `eax` as the first mismatch' in text:
    print('already walled')
else:
    if not text.endswith('\n'):
        text += '\n'
    io.open(WALL, 'w', encoding='utf-8', newline='').write(text + SECTION)
    print('appended the eax group to notes/WALL.md (%d -> %d chars)' % (len(text), len(text) + len(SECTION)))
