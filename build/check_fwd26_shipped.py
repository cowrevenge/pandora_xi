"""Pass 26: of the rows the forwarded-call widening released, what is actually on disk?

The control reports a row as released when the GENERATOR returns native text for it. That is the right
question to ask the rule, but the board counts files: a row can release and still not be shipped (a later
step in the CLI refused it, the file was not written, or the classifier calls it something other than
native). This reads the tree back and reports the two numbers separately so a release that never landed
cannot be counted as native.
"""
import glob
import io
import json
import os
import sys

ROOT = os.path.dirname(os.path.dirname(os.path.abspath(__file__)))
os.chdir(ROOT)
sys.path.insert(0, os.path.join(ROOT, 'tools'))
import build as BD                                              # noqa: E402
import nativeize as NZ                                          # noqa: E402

NATIVE = os.path.join(ROOT, 'src', 'native')
REL = json.load(open(os.path.join(ROOT, 'build', 'fwd26_released.json'), encoding='utf-8'))


def main():
    on_disk = []
    classified = {}
    missing = []
    fwd_units = 0
    for e in REL:
        p = glob.glob(os.path.join(NATIVE, '**', '*_%s.c' % e), recursive=True)
        if not p:
            missing.append(e)
            continue
        txt = io.open(p[0], encoding='utf-8', errors='replace').read()
        tells = BD.classify(txt)
        kind = 'native' if not tells else ('not native: ' + ','.join(tells))
        classified[kind] = classified.get(kind, 0) + 1
        if 'uintptr_t' in txt and '(uintptr_t)' in txt:
            fwd_units += 1
        on_disk.append(e)
    print('released by the rule      : %d' % len(REL))
    print('unit on disk              : %d' % len(on_disk))
    print('missing a unit            : %d %s' % (len(missing), ' '.join(missing[:12])))
    print('classify() verdicts       : %s' % classified)
    print('units carrying a forwarded call: %d' % fwd_units)
    total = len(glob.glob(os.path.join(NATIVE, '**', '*.c'), recursive=True))
    print('units on disk overall     : %d' % total)


if __name__ == '__main__':
    main()
