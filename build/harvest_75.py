"""Pass 75 producer: release the rows whose blocker was the 80-bit x87 access.

build/patch_x87access_75.py added rdf80/wrf80 to the twelve places an access width lives (READS, WRITES, OPW,
WRITE_OPS, READ_OPS, the esp-walk memop, FLOAT_WRITE_OPS, the member-read test, _LD, _ST, _CT, the frame argument
type, LDST, OPC, the purity probe and _W - the last one is indexed rather than tested, so missing it is a
KeyError inside the frame rewrite, not a refusal), and src/native/include/xi_native.h gained xi_ld80 / xi_st80
transcribed line for line from the vendor's runtime/guest.h:354-383 and exercised at both widths by
build/x87_75_tu.c.

build/control_x87access_75.py passed all seven arms: 48 rows carry the clause and 5 ship; attributable 5 of 5
shipping rows need the rule; shape 5 bodies all routing the access through the native helper, balanced, with no
vendor 80-bit call left; predicate 3 of 3 on mutated REAL units (an 80-bit access is modelled, an address the
accessor cannot resolve still refuses with the named sentence rather than half-modelling, a unit with no 80-bit
access is byte-identical); can-fail 392 units without the shape byte-identical; no-drift 40 installed gold units
byte-identical; compile 5 clean at both widths.

This reuses the pass-66 producer verbatim and changes only the selection and the durable file names.
"""
import os
import sys

ROOT = os.path.dirname(os.path.dirname(os.path.abspath(__file__)))
sys.path.insert(0, os.path.join(ROOT, 'tools'))
sys.path.insert(0, os.path.join(ROOT, 'build'))
import harvest_66 as H66                                          # noqa: E402

H66.SELECT = ('80-bit access not modelled',)
H66.REL = os.path.join(ROOT, 'build', 'released_75.json')
H66.DONE = os.path.join(ROOT, 'build', 'asked_75.json')
H66.LISTED_OUT = os.path.join(ROOT, 'notes', 'PASS75_LISTED.csv')

if __name__ == '__main__':
    sys.exit(H66.main())
