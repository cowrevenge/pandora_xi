"""Pass 76 producer: release the rows whose blocker was the rebased entry-frame binding.

build/patch_entryframe_76.py stops tools/nativeize.py refusing a unit whose machine lift writes its frame base
rebased at the binding itself - `uint32_t sp0 = COW_ENTRY_SP0(g) + 0x190u;`. _BIND required nothing between ')'
and ';', so the line was never consumed and the guard refused the unit for a bare `g` the pass had neither bound
nor removed. The pass now recognises it, remembers the constant, folds it into every use of sp0 as a VALUE, and
extends frame_span so the buffer covers that distance - the third part being what turns a rule that compiles
into one that does not read past the buffer at runtime.

build/control_entryframe_76.py passed all seven arms: 44 rows name the leftover and all 44 ship; attributable
40 of 40 rebased rows need the rule and none shipped without it; shape 24 bodies, 7 folded value uses verified
at D+K against the fold's own signature, 0 defects; predicate 3 of 3 on mutated real units (a rebased binding
ships with the constant folded, a NON-constant offset still refuses because the rule takes constants only, a
plain binding is byte-identical live vs reversed); can-fail 392 units without the shape byte-identical;
no-drift 40 installed gold units byte-identical; compile 24 clean at both widths.

This reuses the pass-66 producer verbatim and changes only the selection and the durable file names.
"""
import os
import sys

ROOT = os.path.dirname(os.path.dirname(os.path.abspath(__file__)))
sys.path.insert(0, os.path.join(ROOT, 'tools'))
sys.path.insert(0, os.path.join(ROOT, 'build'))
import harvest_66 as H66                                          # noqa: E402

H66.SELECT = ('COW_ENTRY_SP0',)
H66.REL = os.path.join(ROOT, 'build', 'released_76.json')
H66.DONE = os.path.join(ROOT, 'build', 'asked_76.json')
H66.LISTED_OUT = os.path.join(ROOT, 'notes', 'PASS76_LISTED.csv')

if __name__ == '__main__':
    sys.exit(H66.main())
