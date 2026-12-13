"""Pass 77 producer: release the rows whose blocker was the tail bridge's missing stack words.

build/patch_tailframe_77.py makes a TAIL bridge inherit the callee's stack inputs from this unit's own frame at
[sp0+4k], because a tail call is a jmp and the machine never touched esp - the words the original caller pushed
are still the words the callee sees. The frame is marked used and its span extended for those reads, since the
buffer is sized from the accesses (nativeize.py:5366).

build/control_tailframe_77.py passed all seven arms: 132 rows carry the clause and 17 ship; attributable 17 of
17 need the rule (reversed, they come back with the ORIGINAL sentence); shape 17 bodies all showing an inherited
[sp0+4k] read that lies inside the declared buffer, 0 defects; predicate 3 of 3 (a tail bridge inherits; zeroing
the register slots still refuses for a missing object rather than being papered over; a unit with no tail bridge
is byte-identical); can-fail 385 units without the shape byte-identical; no-drift 40 installed gold units
byte-identical; compile 17 clean at both widths.
"""
import os
import sys

ROOT = os.path.dirname(os.path.dirname(os.path.abspath(__file__)))
sys.path.insert(0, os.path.join(ROOT, 'tools'))
sys.path.insert(0, os.path.join(ROOT, 'build'))
import harvest_66 as H66                                          # noqa: E402

# the distinctive phrase, not a fragment: harvest_66 selects with ANY, so 'and has' would have swept in every
# sentence that merely contains it
H66.SELECT = ('register slot(s) left to give',)
H66.REL = os.path.join(ROOT, 'build', 'released_77.json')
H66.DONE = os.path.join(ROOT, 'build', 'asked_77.json')
H66.LISTED_OUT = os.path.join(ROOT, 'notes', 'PASS77_LISTED.csv')

if __name__ == '__main__':
    sys.exit(H66.main())
