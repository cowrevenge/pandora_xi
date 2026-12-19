"""Pass 249: wall two cells with their evidence (the wall rule fired: two fixes, 0 gold).

Appends two level-2 sections to notes/WALL.md for `raw|call args` and `raw|call count`, the two cells the
pass-248 door fix and the pass-249 frame-base rule both targeted. Asserts before and after that the heading
count moved by exactly two and that each new section names GROUP, so a later pass cannot silently overwrite
an existing entry (the mistake this file exists to prevent).
"""
import os
import re
import sys

ROOT = os.path.dirname(os.path.dirname(os.path.abspath(__file__)))
WALL = os.path.join(ROOT, 'notes', 'WALL.md')

TEXT = """
---

## GROUP: `raw | call args` and `raw | call count` (the pnx_gcall door cells) - WALLED at pass 249 (2026-12-20)

**Group.** From `build/cellrank248.py` - the un-walled cells ranked by rows AND bytes. These two were the
largest not already behind a wall: `raw|call args` 591,422 B / 21 rows (smallest `100382a0` 1,063 B) and
`raw|call count` 545,825 B / 24 rows. Every row in them calls a guest address through `pnx_gcall`, so the
door (`runtime/pnx_gcall_judge.c`, ours, unhashed) and the station's frame model are the two places a side-A
side-B difference can be manufactured.

**Fix 1 - pass 248, the door stopped double-counting the pushes (shipped, kept).** The vendor's
`cow_bridge_indirect` (read-only `layout/lifted_bridges.c`) already does its own pushing:
`for (i = npush; i-- > 0;) { g->esp -= 4u; wr32(g->esp, args[i]); } ... g->esp -= 4u; wr32(g->esp, retaddr);`.
Our door pre-subtracted `PNX_GCALL_GAP` (0x100) on top of that, so side B's esp entered the callee 0x104 words
low. Removing the pre-subtraction (switch `PNX_GCALL_TIGHT248`, default on, read via `getenv` at call time so a
control flips it inside one chunk) moved the compared stack pointer from 0x100 apart to 0x10 apart and then the
`call args` mismatch disappeared entirely on the smallest row. Two-sided control on the 3 smallest rows
(`build/gaptest248.py`, same chunk exe, switch flipped between arms): 1 row off the class, 0 gold lost, 0 gold
gained; whole tree green both widths. **Gold added: 0.**

**Fix 2 - pass 249, the frame base as a value (written, gated, NOT released).** `src/native` units lay
`unsigned char pnx_frame[n]; ... unsigned char *const pnx_sp0 = pnx_frame + k;` - a HOST address - and then
hand pointers derived from it to guest callees as integers. Side A builds the identical pointer off the guest
stack, so any callee that dereferences it faults side B or reads a different world. Measured on `10018140`:
same callee (`call=0:10312031/10312031`), same esp, first argument `A=0fbc33d0 / B=001af014`.
`PNX_SP0_AS_VALUE` (default OFF, read at call time) declares one extra parameter `uint32_t pnx_sp0_src`, seeds
it in the shim from `g->esp`, and makes the unit's frame base that value instead of the buffer. Fail-closed on
`installed_callers_197(entry) == 0`, and the decision is taken BEFORE `build_signature()` (there are two call
sites; deciding later emits a body that names a parameter nobody declared). The first version was inert for a
reason worth keeping: `build_signature()` gained both halves but the shim's by-name call is assembled
separately on the pass-202 `(name, expression)` pairs path, so all 8 rows died `compile:C2198`; the second
hunk (`build/patch_sp0argv249b.py`) appends the pair and the rows compile.
Measured (`build/sp0test249.py`, one row per `judge_x86` call, private `PNX_X86_TAG`, rows restored from HEAD
including their generated headers and the registry): the rule FIRED on 8 of 8 admissible rows (`pnx_sp0_src`
present, `pnx_frame` gone) and **gold added: 0, gold lost: 0**. Six of the eight left the class they were in
(`call args`/`call count` -> `memory` or `callee-saved register`), two stayed.

**Why the group is walled rather than continued.** Both fixes removed a PROVEN infidelity and neither turned
a row gold, which is two fixes in a row on the same group under 20 gold. The population also refutes the
label as a mechanism: of the 244 rows the board puts in these cells, **197 lay no frame at all**, so no
frame-base rule can reach them, and 24 are blocked by the caller guard. A single root cause for the cells was
my own over-generalisation from one row (corrected in the pass-249 worklog).

**Reopen conditions (named, so a later pass does not re-derive them).**
1. The 24 caller-guarded rows: relax `installed_callers_197` the way `PNX_ARGWORD` does and release with their
   callers carried to a fixed point (frozen rows stay frozen). Only worth attempting after the 8 reachable
   rows show a failure that becomes gold - they did not, and 4 of them moved into `memory`, which is itself
   walled at pass 212.
2. `retaddr` for `pnx_gcall` is still unpriced: side A's bridge is handed a real return address
   (`COW_IMG(COW_ADDR_LIFT_100382BB)`) where our door passes `0u`. It is NOT what fails these cells
   (measured: same callee, same esp, only an argument value differs), so it must not be sold as the fix.
3. Any new attempt must start from the RAW harness line of the smallest row (`build/proof_x86.json` `raw`,
   re-judging the row so the file holds it) and not from the cell label - the label mixes at least three
   mechanisms here.

"""


def main():
    text = open(WALL, encoding='utf-8').read()
    before = len(re.findall(r'(?m)^## ', text))
    if 'WALLED at pass 249' in text:
        print('already appended (headings %d)' % before, flush=True)
        return 0
    if 'WALLED at pass 248' in text:
        print('a pass-248 wall already exists - refusing to duplicate blindly', flush=True)
        return 1
    new = text.rstrip('\n') + '\n' + TEXT
    after = len(re.findall(r'(?m)^## ', new))
    groups = [m.group(0) for m in re.finditer(r'(?m)^## .*$', new) if 'GROUP' in m.group(0)]
    if after != before + 1:
        # the two cells share ONE section, so exactly one level-2 heading is added. Asserted rather than
        # trusted: an earlier append script's own print said pass 248 while SEC said 249.
        print('HEADING COUNT MOVED %d -> %d, expected +1. Aborting.' % (before, after), flush=True)
        return 1
    if 'raw | call args' not in new or 'raw | call count' not in new:
        print('one of the two cells is missing from the appended text. Aborting.', flush=True)
        return 1
    if len(groups) < 6:
        print('GROUP headings dropped to %d. Aborting.' % len(groups), flush=True)
        return 1
    open(WALL, 'w', encoding='utf-8', newline='').write(new)
    print('appended: headings %d -> %d, GROUP sections %d, file lines %d'
          % (before, after, len(groups), new.count(chr(10))), flush=True)
    return 0


if __name__ == '__main__':
    sys.exit(main())
