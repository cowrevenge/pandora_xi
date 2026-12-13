"""Record pass 106 as MEASURED, NOT SHIPPED in docs/WORKLOG.md.

The pass harvested and priced; it did not ship a rule (the panel ships were released under pass 105's tag, and
the three candidate classes each failed their own price). Recording the measurements is what stops the next turn
from re-deriving them, and each number came from an instrument in build/, not from the stale census.
"""
import os
import sys

ROOT = os.path.dirname(os.path.dirname(os.path.abspath(__file__)))
WORKLOG = os.path.join(ROOT, 'docs', 'WORKLOG.md')
MARK = 'PANDORA-PASS-106'

SEC = """
<!-- PANDORA-PASS-106:BEGIN -->

## Pass 106 - measured, not shipped: three classes priced against the fresh live panel and none of them earned a rule

Board after passes 103-105 + this harvest: **native 20,469 / 21,505 = 95.2%**, judged gold 4,846 (22.5%,
unchanged), x64 errors 0, pointer-width 0, x86 0, DLL LINKED (21,380 objects), 20,647 units on disk.

Nine more units came from the re-run live panel (released under pass 105's tag, `105b`). Then I priced the three
biggest live classes and **each failed its own price**, so no rule shipped. That is the result, and it is cheaper
to record it than to re-derive it:

**1. The dependency lane is still a lane, not a rule (build/price_deps_106.py).** 190 live rows gate on 80
callees. 45 of those callees have a vendor lift and were never installed, so I asked the generator for all 45:
**0 shipped.** They are blocked by their own classes, not by nobody asking - which is the second time that
measurement has come back 0 and the number to believe. 20 callees (gating 77 rows) have **no vendor lift at
all**: vendor is read only, so those rows are listed, not guessed.

**2. The tail-call family is bigger than the panel's top-6 showed, and the remaining rows are honest refusals
(build/price_tailcall_106.py, build/price_tailreverse_106.py).** 123 live rows across the two sentences. For the
reverse direction (24 rows: callee declares void, this unit must return a value) the file's own comment names the
admission condition - a register-survival proof plus the shim-seeded out_eax - and asking the two existing
authorities (`callee_never_writes_reg`, plus whether the unit reads g->eax at all) says **only 6 of 24 would
open**. Below the bar for a new emission, so it stays refused rather than becoming a rule that fires on a
handful and cannot be controlled.

**3. `g->esp used beyond a push or a slot` (58 rows) is not an esp-walk extension - it is a dynamic esp
(build/where_gesp_106.py, build/alias_gesp_106.py).** I asked the SHIPPING walk where it gives up, by binary
searching the first prefix of the body it returns None for, instead of re-reading its code. 36 rows die at
`g->esp = sp2;` and 11 at `g->esp = sp1 ...`. Drilling one level deeper: for **29 of them the alias's value is
not affine on ANY path** - the lift moves esp by a runtime-computed amount, e.g.

    sp2 = sp0 - 0x228u - ((eax * 2u + 5u & 0xffffff00u) | (eax * 2u + 5u & 0xfcu));   /* a stack probe */
    ...
    g->esp = sp2;

The native frame is a fixed-offset buffer with a const base, so a esp that depends on eax has nowhere to live.
Widening the walk would only move the refusal downstream; this class wants esp-as-a-value (a tracked local and
offsets that are expressions, not constants), which is a design, not a patch. 26 of the 58 are refused by
something else and were never in this class at all.

**A fourth class found, and it is the goal's own step 2 (build/look_nocowfn_106.py).** 28 live rows say
`no cow_fn_<e>(Guest*) body`. 24 of them have **no `Guest*` anywhere**: they are hand-written typed-C models in
the vendor tree already, e.g. `cow_incr_counter_if_active(cow_counted_obj_h obj, CowCounter* counter)` with its
adapter doing the marshalling. Adopting them is the cheapest possible native unit - the model is already the C we
want - but their types (`CowCountedObj`, `CowCounter`, `cow_counted_obj_h_get`) are NOT in `types/classes.h`
(grepped: zero hits). So this is goal step 1 typing work gating step 2 adoption: type those classes with
evidence, then let the classifier accept a unit whose model half has no guest tell at all. That is the named next
pass.

**Also this pass:** the README's status board had drifted 47 blank lines below the title (build/
fix_readme_head_106.py puts it back where the goal's spec says it belongs), and the judge blocker is corrected in
the record from LNK2005 duplicate symbols to **LNK2019 unresolved externals** (`fn_10312090`,
`CTkObList_GetHeadPosition`, `ActorHandle_Constructor`, `CheckFloorNumber_get_member_helper`) - the judge link is
missing callee stubs a batch needs, which is why 16 rows prove 0/16 and judged gold has not moved while native
does.

<!-- PANDORA-PASS-106:END -->
"""


def main():
    text = open(WORKLOG, encoding='utf-8', newline='').read()
    if MARK + ':BEGIN' in text:
        print('%s already recorded' % MARK)
        return 0
    anchor = '<!-- PANDORA-PASS-105:END -->'
    if anchor not in text:
        raise SystemExit('anchor missing: %s' % anchor)
    i = text.rfind(anchor) + len(anchor)
    text = text[:i] + '\n' + SEC + text[i:]
    open(WORKLOG, 'w', encoding='utf-8', newline='').write(text)
    print('recorded %s' % MARK)
    return 0


if __name__ == '__main__':
    sys.exit(main())
