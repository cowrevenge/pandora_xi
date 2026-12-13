"""Pass 71 producer: re-ask the rows whose sentence still says an offset is not typed.

build/patch_decimal_disp_71.py widened the miner's six access patterns and offset_of to the DECIMAL
displacement rise writes (`rd8(self + 4u)`, `wr16(self + 6u, 0u)`, `rd32(self + 8u)`), which had made those
fields invisible - not `unknown` (listed) but missing from types/fields.csv, producing
`offset 0x8 not typed on FDtSelectionNode`. A carry rule keeps every (class, offset) the tree already decided,
so the new patterns only ADD fields (5,889 rows, +543) and re-type nothing; the control passed all seven arms.

Reuses the pass-66 producer with the selection and durable names changed: rows not installed with a vendor
lift on disk, batches under a budget, every new unit gated by the classifier and a compile at both widths, a
compile failure withdrawn and listed to notes/PASS71_LISTED.csv with the vendor lift as its reference.
"""
import os
import sys

ROOT = os.path.dirname(os.path.dirname(os.path.abspath(__file__)))
sys.path.insert(0, os.path.join(ROOT, 'tools'))
sys.path.insert(0, os.path.join(ROOT, 'build'))
import harvest_66 as H66                                          # noqa: E402

H66.SELECT = ('not typed on',)
H66.REL = os.path.join(ROOT, 'build', 'released_71.json')
H66.DONE = os.path.join(ROOT, 'build', 'asked_71.json')
H66.LISTED_OUT = os.path.join(ROOT, 'notes', 'PASS71_LISTED.csv')

if __name__ == '__main__':
    sys.exit(H66.main())
