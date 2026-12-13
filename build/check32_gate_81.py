"""Pass 81: the layout gate, asked of the SHIPPING function.

tools/build.py already defines what "the typing is correct" means, in two separate claims
(gate_check32, tools/build.py:268):
    -m32  types/check32.c must COMPILE  -> every offsetof/sizeof claim about the original binary holds
    -m64  types/classes.h must COMPILE  -> no asserts (asserting a 32-bit layout at 64 bits tests the
                                           host, not the game); this is where pointer-width problems show
My first version of this instrument compiled check32.c at -m64 WITH the asserts and reported a failure
that exists identically at HEAD - 279 of 453 structs have a pointer member, so their offsets shift by
design. That is the wrong test, and it is the test the repo explicitly rejected. Ask the shipping one.

Run:  python build/check32_gate_81.py
Exit 0 only if BOTH widths are ok.
"""
import os
import sys

ROOT = os.path.dirname(os.path.dirname(os.path.abspath(__file__)))
sys.path.insert(0, os.path.join(ROOT, 'tools'))

import build as B                                                   # noqa: E402


def main():
    res = B.gate_check32()
    ok = all(v[0] == 'ok' for v in res.values())
    for arch, (status, errs, warns) in sorted(res.items()):
        print('  %s: %s (%d errors, %d warnings)' % (arch, status, len(errs), warns))
    print('LAYOUT GATE:', 'PASS' if ok else 'FAIL')
    return 0 if ok else 1


if __name__ == '__main__':
    sys.exit(main())
