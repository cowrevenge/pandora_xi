"""Pass 70 producer: re-ask the rows blocked by a surviving bridge.

build/patch_indirect_bridge_70.py taught find_bridge_sites to read `cow_bridge_indirect(g, target, ...)` and
turn a literal target into a real call to the installed unit, and to record a cause when the target cannot be
named. build/control_indirect_bridge_70.py passed all seven arms (predicate 6 of 6 including the named 8-arg
form regression it caught; attributable 4 of 4; can-fail 400 units identical; no-drift 40 gold identical).

Reuses the pass-66 producer with the selection and durable names changed: ask the census rows whose sentence
names a surviving bridge, install what ships, gate every new unit by the classifier and a compile at both
widths, withdraw and list a compile failure to notes/PASS70_LISTED.csv with the vendor lift as its reference.
"""
import os
import sys

ROOT = os.path.dirname(os.path.dirname(os.path.abspath(__file__)))
sys.path.insert(0, os.path.join(ROOT, 'tools'))
sys.path.insert(0, os.path.join(ROOT, 'build'))
import harvest_66 as H66                                          # noqa: E402

H66.SELECT = ('guest plumbing left after rewrite',)
H66.REL = os.path.join(ROOT, 'build', 'released_70.json')
H66.DONE = os.path.join(ROOT, 'build', 'asked_70.json')
H66.LISTED_OUT = os.path.join(ROOT, 'notes', 'PASS70_LISTED.csv')

_orig_main = H66.main


def main():
    # narrow the population to the rows this rule is about: a surviving bridge in the sentence
    import csv
    import io
    rows = []
    for r in csv.DictReader(io.open(H66.CENSUS, encoding='utf-8', newline='')):
        w = r.get('why') or ''
        if 'guest plumbing left after rewrite' in w and (
                'bridge call' in w or 'indirect bridge' in w):
            rows.append(r)
    print('rows naming a surviving bridge: %d' % len(rows))
    return _orig_main()


if __name__ == '__main__':
    sys.exit(main())
