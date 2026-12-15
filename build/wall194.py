"""Record pass 194 in notes/WALL.md: the register-argument theory is CLOSED with numbers."""
import io

P = 'notes/WALL.md'
t = io.open(P, encoding='utf-8').read()
MARK = '**Pass 194: the register-argument theory is CLOSED with numbers.**'
if MARK in t:
    print('already recorded')
    raise SystemExit(0)

ADD = u'''
**Pass 194: the register-argument theory is CLOSED with numbers.** The store\'s dominant cell is `fail x fault`
with zero coverage (203 rows, 161 of them in this family), and the vendor\'s own tail bridge
(`layout/lifted_bridges.c`: `cow_bridge_tail_101590a0(g, ecx_in, edx_in, eax_in)` -> `g->ecx = ecx_in;
(void)edx_in; (void)eax_in; f_101590a0(g);`) proves the original hands the callee the caller\'s live eax/edx
while our unit passed `0u`. A rule to name them from the unit\'s own registered machine inputs was written
(`build/patch_tailreg194.py`), controlled (`build/control_tailreg194.py`: 393 of 678 tail rows moved, 0
unexplained, 0 shape violations, predicate PASS, 0 of 150 outside rows moved, 30/30 compile at both widths),
released (393 of 393 through the gate) and MEASURED into a scratch store (`build/measure194.py`, 90 rows = the
21 gold rows the rule moved + 69 reward rows): **gained 0 gold, lost 1** (`1011d970`, gold 4/4 clean=100 ->
fail/fault clean=14). It is REVERTED and the 393 rows re-rendered back (393 of 393, tree clean). The zeroed
registers are a real infidelity but they are not what makes these rows fault - side B faults at `@00000000`
with esp one word below side A either way. Do not re-price this theory against this family. What DID ship from
this pass is the link fix the drain found: a seamed callee is no longer compiled from its shim AND its unit .c
(`build/patch_double194.py`, LNK2005 on 10015120 -> a real verdict).
'''
i = t.rfind('**Still shipped from this group.**')
assert i > 0
t = t[:i] + ADD.strip() + u'\n\n' + t[i:]
io.open(P, 'w', encoding='utf-8', newline='\n').write(t)
print('WALL.md records pass 194')
