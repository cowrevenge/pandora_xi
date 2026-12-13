"""Append the pass-107 price and the typing DECISION to the PANDORA-PASS-106 worklog section.

The finding is that 24 rows are hand-written typed-C models the classifier refuses only for a name, and the
only thing between them and a native unit is their types. The decision recorded here matters more than the
count: the vendor's own layout headers DO define these structs, so the tempting route is to `#include` them -
and that route is rejected, because the model half of one of these units calls `cow_counted_obj_h_get`, an
inline helper from vendor layout/handles.h that bottoms out in guest runtime calls. A native unit that drags
the guest runtime in through a header is exactly what the classifier exists to catch, and the goal asks for
the struct to be written with real types into types/classes.h with evidence. So the evidence is the vendor
header, and the artifact is our own typed struct.
"""
import os
import sys

ROOT = os.path.dirname(os.path.dirname(os.path.abspath(__file__)))
WORKLOG = os.path.join(ROOT, 'docs', 'WORKLOG.md')
MARK = '<!-- PANDORA-PASS-106:END -->'
ADD = """
**Pass 107's class, priced (build/price_handmodel_107.py).** 25 rows are hand-written typed-C models with no
`Guest*` in the model half at all, and **21 of them need only 1-2 new types** (4 need three or more):
`CowCountedObj`, `CowCounter`, `cow_counted_obj_h`, `CowNetClockStandUp`, `CowNetClockReading`, `CowImeProbe`,
`CowImeSentenceAnswer`, `CowQuaternionAxisAngle`, `CowScaleOrientMatrix`, `CowPlaneReflectionMatrix`,
`CowOuterDiffRows`, `CowSehUnwindRequest` and the two Ghidra spellings `CowU32` / `CowAddr`. Their layouts are
NOT unknown - vendor defines them in `layout/cow_types.h`, `layout/structs.h`, `layout/handles.h`,
`layout/enums.h` - so the evidence exists; it just has not been typed into our own table.

**The decision, and why (vendor stays read only, the numbers stay honest).** The tempting shortcut is to let a
native unit `#include "cow_types.h"` and reuse the vendor's definition. Rejected: the model half of one of these
units calls `cow_counted_obj_h_get(obj)`, an inline helper from `layout/handles.h` that bottoms out in guest
runtime calls - so the include route ships a native unit that drags the guest runtime in through a header, which
is precisely what the classifier exists to catch, and it would move the byte count without the unit being ours.
The route instead is goal step 1 done properly: transcribe the struct from the vendor header into
`types/fields.csv` with that file and line as its evidence, regenerate `types/classes.h` (never hand edit it -
its own header says fix the evidence and regenerate), add the `offsetof`/`sizeof` checks to `types/check32.c`,
and give `cow_counted_obj_h_get` a native spelling that is a plain field read rather than a vendor call. Then the
adoption rule can take the model half verbatim and reuse the vendor adapter as the shim.

**Named blockers still open, in the order they are worth attacking.** (1) pass 107 typing + adoption of the 25
hand-written models (cheapest real bytes left, and it is the goal's own step 1 feeding step 2); (2) the judge's
LNK2019 unresolved-externals blocker, which is the only thing keeping judged gold at 4,846 while native climbs;
(3) the 29-row dynamic-esp class, which needs esp-as-a-value and is a design, not a patch; (4) the 77 rows gated
on 20 callees that have no vendor lift at all (listed, not guessed, while vendor is read only).
"""


def main():
    text = open(WORKLOG, encoding='utf-8', newline='').read()
    if 'Pass 107 class, priced' in text or "Pass 107's class, priced" in text:
        print('already appended')
        return 0
    i = text.rfind(MARK)
    if i < 0:
        raise SystemExit('marker missing')
    text = text[:i] + ADD.rstrip() + '\n\n' + text[i:]
    open(WORKLOG, 'w', encoding='utf-8', newline='').write(text)
    print('appended the pass 107 price and decision')
    return 0


if __name__ == '__main__':
    sys.exit(main())
