"""Pass 78 producer: release the rows whose blocker was a tail bridge naming the callee's stack words.

build/patch_tailarg_78.py teaches fill_reg_tail to resolve the callee's own `arg_0xN` spelling to
`xi_ld32(pnx_sp0 + (N))` when the call is a TAIL bridge and the site does not already carry the word - a tail
call is a jmp, so esp was never touched and the callee's [esp+0xN] is this unit's [sp0+0xN]. The frame span is
extended and the frame marked used for a read invented there, because the buffer is sized from the accesses.

build/control_tailarg_78.py passed all seven arms on the priced class (the single callee 0x10316337 that gates
112 rows): 100 ship; attributable 40 of 40 need the rule and reversed they come back with the ORIGINAL sentence
(`bridge target 0x10316337 reads/writes machine registers`); shape 24 bodies all showing a frame-named argument
that lies INSIDE the declared buffer, 0 defects; predicate 3 of 3 (the tail bridge names it; zeroing the register
slots still refuses for a missing object rather than being papered over; a unit with no tail bridge is
byte-identical); can-fail 385; no-drift 40 installed gold units; compile 30 clean at both widths.

The selection is the whole bridge class, not just that callee, because the rule is not callee-specific. It needs
SELECT_ALL: the direct-call path emits the same phrase ("callee 0xX reads/writes machine registers"), and with
ANY the harvest would also re-ask 674 rows this rule does not gate.
"""
import os
import sys

ROOT = os.path.dirname(os.path.dirname(os.path.abspath(__file__)))
sys.path.insert(0, os.path.join(ROOT, 'tools'))
sys.path.insert(0, os.path.join(ROOT, 'build'))
import harvest_66 as H66                                          # noqa: E402

H66.SELECT = ('bridge target', 'reads/writes machine registers')
H66.SELECT_ALL = True
H66.REL = os.path.join(ROOT, 'build', 'released_78.json')
H66.DONE = os.path.join(ROOT, 'build', 'asked_78.json')
H66.LISTED_OUT = os.path.join(ROOT, 'notes', 'PASS78_LISTED.csv')

if __name__ == '__main__':
    sys.exit(H66.main())
