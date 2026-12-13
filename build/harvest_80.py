"""Pass 80 producer: release the rows whose blocker was the indirect bridge to a computed target.

build/patch_computedbridge_80.py reads the vendor's 9-argument `cow_bridge_indirect` and, when the target is an
expression rather than a literal, emits `((uint32_t (*)(uint32_t...))(uintptr_t)(TARGET))(<args>)` - the form this
file already uses for a non-native constant address - with the decision in a module-level
`bridge_indirect_plan` so the control asks the shipping function. Tails, plumbing in the target, and slots still
carrying `g->` refuse, and the census now names a literal-target push mis-read as what it is.

build/control_computedbridge_80.py passed all seven arms: 157 rows carry the clause, 106 ship; attributable 40
of 40 need the rule; shape 24 bodies all emitting the function-pointer call, 0 defects; predicate 6 of 6 against
the shipping plan plus a real unit with a dirty target; can-fail 392; no-drift 40 installed gold units;
compile 30 clean at both widths.
"""
import os
import sys

ROOT = os.path.dirname(os.path.dirname(os.path.abspath(__file__)))
sys.path.insert(0, os.path.join(ROOT, 'tools'))
sys.path.insert(0, os.path.join(ROOT, 'build'))
import harvest_66 as H66                                          # noqa: E402

H66.SELECT = ('indirect bridge',)
H66.REL = os.path.join(ROOT, 'build', 'released_80.json')
H66.DONE = os.path.join(ROOT, 'build', 'asked_80.json')
H66.LISTED_OUT = os.path.join(ROOT, 'notes', 'PASS80_LISTED.csv')

if __name__ == '__main__':
    sys.exit(H66.main())
