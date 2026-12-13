"""Pass 72 producer: re-ask the rows whose sentence says a named bridge survived.

build/patch_pushcount_72.py made find_bridge_sites read the `{ 0u }` push-array convention against the
DECLARED npush instead of applying it unconditionally, in both copies of the reading. That turned 91 of 178
yielding calls into 178 of 178, and 69 of the 82 blocked rows now produce a classifier-clean native body.
build/control_pushcount_72.py passed all seven arms (attributable 69 of 69, predicate 4 of 4, can-fail 400
identical, no-drift 40 installed gold identical, compile 16 clean at both widths).

Reuses the pass-66 producer with the selection and durable names changed: rows not installed with a vendor lift
on disk, batches under a wall budget, every new unit gated by the classifier and a compile at BOTH widths, a
compile failure withdrawn (unit, header, registry row) and listed to notes/PASS72_LISTED.csv with the vendor
lift as its reference, durable released_72.json / asked_72.json so the run resumes.
"""
import os
import sys

ROOT = os.path.dirname(os.path.dirname(os.path.abspath(__file__)))
sys.path.insert(0, os.path.join(ROOT, 'tools'))
sys.path.insert(0, os.path.join(ROOT, 'build'))
import harvest_66 as H66                                          # noqa: E402

H66.SELECT = ('generated bridge call',)
H66.REL = os.path.join(ROOT, 'build', 'released_72.json')
H66.DONE = os.path.join(ROOT, 'build', 'asked_72.json')
H66.LISTED_OUT = os.path.join(ROOT, 'notes', 'PASS72_LISTED.csv')

if __name__ == '__main__':
    sys.exit(H66.main())
