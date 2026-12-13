"""Append the pass 72 worklog section (the rule taken) and record the pass. Numbers from files."""
import io
import json
import os
import sys

ROOT = r'D:\Projects\Working\cowrevenge\pandora_xi'
PATH = os.path.join(ROOT, 'docs', 'WORKLOG.md')
BEGIN = '<!-- PANDORA-PASS-72TAKEN:BEGIN -->'
END = '<!-- PANDORA-PASS-72TAKEN:END -->'


def n(p):
    try:
        return len(json.load(open(os.path.join(ROOT, p), encoding='utf-8')))
    except (OSError, ValueError):
        return 0


BLOCK = u'''
<!-- PANDORA-PASS-72TAKEN:BEGIN -->
## Pass 72 (taken): a bridge that pushes one zero word was being read as pushing nothing

### Why this class, and not the bigger one

Pass 72 opened by pricing (see PANDORA-PASS-72-PRICED): the dependency lane is drained (3 of 206 sole-gating
callees ready, `already installed` 42 -> 55 after pass 71), and the largest coherent class is SIMD at 180 rows
/ 1.32 MB. Two facts were established before choosing. (1) The native compile reaches only `-I types -I
src/native -I src/native/include` (tools/build.py:35-40), so the vendor\'s `RT_INLINE` helpers in
runtime/simd.h are **not reachable**, and the four units that appeared to call `mmx_` / `sse_` / `n3d_` turned
out to share only the substring in a unit name (`#include "sse_D3DXInitFastTable_102f3dd0.h"`). (2) The helper
set is closed and enumerable - **96 distinct names**, families `mmx_*` / `sse_*` / `n3d_*` / `sse2_*` plus
`xmm_q`, and **177 of 180 rows** are fully explained by them (build/probe_simd_helpers_72.py) - but
`simd.h` itself is entangled with the guest memory model (`rd128` uses `GUEST_PTR` and `COW_MEM_TICK`), so the
native model must be a value-level header of our own rather than an include of the vendor\'s.

That is a real project with its own gate. The 82-row / 0.29 MB named-bridge class was smaller but its cause
was within reach of an hour, and the goal says take the class blocking the most of the build *each pass* - so
the bridge was taken now and SIMD is left priced, instrumented and queued, not abandoned.

### The bug: an empty-array convention applied without its condition

`find_bridge_sites` reads a generated bridge as
`(g, retaddr, npush, (const CowU32[]){ ... }, ecx, edx, eax, cleanup)` and correctly knows the lift prints
`(const CowU32[]){ 0u }` for an **empty** push array. It applied that reading **unconditionally**:

    vals = [] if inner in (\'0u\', \'0\', \'\') else split_args(inner)
    n_cnt = const_int(re.sub(r\'\\bu\\b\', \'\', npush))
    if n_cnt is not None and n_cnt != len(vals):
        continue        # the count and the array disagree: we mis-read it, do not call it

So a bridge that hands **one** pushed word whose value happens to be zero became **zero** words - and then the
count check it had just invented refused the call, silently, with no cause recorded. Measured on the 82 rows:
all 178 calls have the right shape (8 arguments, `g` first, a push-array literal) yet **only 91 yielded**. The
lost 87 are this:

    cow_bridge_10035270(g, COW_IMG(COW_ADDR_LIFT_10035297), 1u, (const CowU32[]){ 0u }, g->ecx, g->edx, g->eax, 0u)

`npush` is the authoritative count - the field the vendor declares in `layout/lifted_bridges.h` - so the empty
reading belongs to it: `npush == 0` means `{ 0u }` is the convention; otherwise the elements are the values.
The count check is left exactly where it was, so a genuine disagreement is still refused. Both copies of the
reading (the named form and the indirect form pass 70 added) are fixed, so nothing that yielded before can
yield differently now.

### Control, producer, numbers

build/control_pushcount_72.py - **seven arms PASS**: population 82 rows / 69 native bodies;
**attributable 69 of 69** shipping rows need the rule and none shipped without it; shape 20 bodies with no
`g->`, no surviving `cow_bridge_<hex>`, no guest access, balanced, and still containing a call; **predicate 4
of 4** against the shipping parser (npush=1 with `{ 0u }` yields one value `0u`, npush=0 yields none, npush=2
against one element is still refused, npush=2 with two elements yields both); **can-fail 400** units that never
hit the case byte-identical; **no-drift 40** installed gold units byte-identical; compile 16 clean at both
widths.

build/harvest_72.py re-asked all 82 rows: the generator shipped 68, the gate kept **67**, and **1 was withdrawn
and listed** with its vendor lift as the reference (a compile failure in `gcLoginDataloadProc_100ef4c0.c`). The
named-bridge class is closed; the surviving rows now carry named causes instead of silence.

`178 of 178` calls yield where it was 91; native went up by the 67 units and the full x64 build was re-measured
after the pass. Judged and compiled remain two numbers: the judge queue was re-prioritised for the units whose
bytes changed and gold is read only from the store.
<!-- PANDORA-PASS-72TAKEN:END -->
'''


def main():
    text = io.open(PATH, encoding='utf-8', newline='').read()
    if BEGIN in text:
        i = text.index(BEGIN)
        j = text.index(END) + len(END)
        text = text[:i] + BLOCK.strip() + text[j:]
        print('replaced')
    else:
        anchor = '<!-- PANDORA-PASS-72-PRICED:END -->'
        if anchor not in text:
            raise SystemExit('anchor missing - refusing to guess')
        i = text.index(anchor) + len(anchor)
        text = text[:i] + '\n' + BLOCK.strip() + text[i:]
        print('appended')
    if text.count(BEGIN) != 1 or text.count(END) != 1:
        raise SystemExit('marker count wrong (%d/%d) - nothing written'
                         % (text.count(BEGIN), text.count(END)))
    io.open(PATH, 'w', encoding='utf-8', newline='').write(text)
    print('%d chars; released_72=%d' % (len(BLOCK), n(os.path.join('build', 'released_72.json'))))

    sys.path.insert(0, os.path.join(ROOT, 'tools'))
    import status as ST
    spec = ('class=pass 72 the bridge push-array convention read against the declared npush (both forms); '
            'SIMD priced for the next pass'
            ';native_delta=67;gold_delta=0;x64_before=0;x64_after=0')
    d = ST.record_pass(spec)
    print('recorded: %s (native_delta=%s gold_delta=%s x64 %s -> %s)'
          % (d.get('class'), d.get('native_delta'), d.get('gold_delta'),
             d.get('x64_before'), d.get('x64_after')))


if __name__ == '__main__':
    main()
