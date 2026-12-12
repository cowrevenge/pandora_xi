"""Pass 40: withdraw the one unit the generator emitted as non-C, and list it with the vendor lift as reference.

build/compile_gate_35.py found exactly 1 of 540 that does not compile, and the reason is a generator bug, not a
hard unit:

    const unsigned char *(uint32_t)(uintptr_t)(frame) = (uint32_t)(uintptr_t)(pnx_sp0) - (40);

The right-hand side is correct; a pointer-to-integer rewrite reached into the LEFT-hand side and wrapped the
name being DECLARED. The frame pass already documents this exact hazard for another pass (nativeize.py:2109,
"THE BINDING ITSELF, not a use of it ... the unit was refused for a bare `g` that OUR pass wrote") - so the fix
is a known shape, a skip-the-declaration guard, and it deserves its own control rather than being tacked on
here where it could rewrite thousands of units unmeasured.

Choice, keeping the vendor read only and the numbers honest: withdraw this unit (delete our files and its
registry row, vendor untouched), LIST it with the vendor lift as the reference, and leave x64 at zero errors.
One unit is not worth an uncontrolled rule change; 539 units ship.
"""
import csv
import json
import os
import re
import sys

ROOT = os.path.dirname(os.path.dirname(os.path.abspath(__file__)))
os.chdir(ROOT)
sys.path.insert(0, os.path.join(ROOT, 'tools'))
import build as BD                                              # noqa: E402

REG = os.path.join(ROOT, 'notes', 'native_registry.json')
NATIVE = os.path.join(ROOT, 'src', 'native')
LISTED = os.path.join(ROOT, 'notes', 'PASS40_LISTED.csv')
REL = os.path.join(ROOT, 'build', 'released_40.json')
GATE = os.path.join(ROOT, 'build', 'released_40_fails.json')


def main():
    entries = sys.argv[1:] or json.load(open(GATE, encoding='utf-8'))['x64_fail']
    if not entries:
        print('nothing to withdraw')
        return 0
    reg = json.load(open(REG, encoding='utf-8'))
    removed = []
    for e in entries:
        e = e.lower().replace('0x', '').lstrip('0') or '0'
        for dp, _d, fs in os.walk(NATIVE):
            for f in fs:
                if re.search(r'_%s\.[ch]$' % re.escape(e), f):
                    p = os.path.join(dp, f)
                    print('  removing %s' % p)
                    os.remove(p)
                    removed.append(e)
        for k in [k for k in reg if k.lower().lstrip('0') == e]:
            print('  dropping registry row %s' % k)
            del reg[k]
    json.dump(reg, open(REG, 'w'), indent=1)
    rel = json.load(open(REL, encoding='utf-8')) if os.path.exists(REL) else []
    rel = [e for e in rel if e.lower().lstrip('0') not in set(x.lower().lstrip('0') for x in removed)]
    json.dump(rel, open(REL, 'w'), indent=1)
    # the goal: a failed unit keeps the vendor lift as the reference and is LISTED
    new = not os.path.exists(LISTED)
    with open(LISTED, 'a', newline='', encoding='utf-8') as fh:
        w = csv.writer(fh)
        if new:
            w.writerow(['entry', 'reason', 'evidence', 'vendor_lift_reference'])
        for e in sorted(set(removed)):
            w.writerow([e, 'generator emitted a pointer crossing into a declaration line (non-C)',
                        'compile_gate_35.py x64+x86: a parameter list without types is only allowed in a '
                        'function definition',
                        'vendor/cow_ffxi_disassembly/src/lifted/cow_%s.c' % e])
    print('withdrawn %d unit(s); release list now %d; listed in %s'
          % (len(set(removed)), len(rel), LISTED))
    # prove the tree still classifies what it claims
    n = 0
    for dp, _d, fs in os.walk(NATIVE):
        for f in fs:
            if f.endswith('.c'):
                txt = open(os.path.join(dp, f), encoding='utf-8', errors='replace').read()
                if not BD.classify(txt):
                    n += 1
    print('classifier-clean units on disk now: %d' % n)
    return 0


if __name__ == '__main__':
    sys.exit(main())
