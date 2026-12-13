"""Pass 69 producer: release the rows whose blocker was the esp walk giving up.

build/patch_espwalk_69.py stopped tools/nativeize.py's esp walk refusing on a line of prose inside a block
comment, on `g->esp` passed to a cow_ callee as an argument, and on `cow_frame` written with a g->esp base or
captured into a local. build/control_espwalk_69.py passed all seven arms (attributable 16 of 16 placed bodies
need the rule; can-fail 368 already-placed walks identical; no-drift 40 installed gold units byte-identical;
predicate 4 of 4, including a genuine unplaceable write that still refuses; compile 5 clean at both widths).

This reuses the pass-66 producer verbatim and changes only the selection and the durable file names: ask the
census rows whose sentence names the esp mechanism, install what the generator ships, gate each new unit with
the classifier and a compile at both widths, withdraw and list a compile failure to notes/PASS69_LISTED.csv
with the vendor lift as its reference.
"""
import os
import sys

ROOT = os.path.dirname(os.path.dirname(os.path.abspath(__file__)))
sys.path.insert(0, os.path.join(ROOT, 'tools'))
sys.path.insert(0, os.path.join(ROOT, 'build'))
import harvest_66 as H66                                          # noqa: E402

H66.SELECT = ('esp used beyond a push or a slot',)
H66.REL = os.path.join(ROOT, 'build', 'released_69.json')
H66.DONE = os.path.join(ROOT, 'build', 'asked_69.json')
H66.LISTED_OUT = os.path.join(ROOT, 'notes', 'PASS69_LISTED.csv')

if __name__ == '__main__':
    sys.exit(H66.main())
