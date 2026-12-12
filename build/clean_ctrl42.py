"""Pass 42 cleanup: the controls scratch directory was INSIDE the unit tree, so the board counted it as units.

build/control_bridge_raw_42.py needs the generated .c to sit where its own header resolves, and my first version
put it at src/native/_ctrl42/. The board (and my own classifier count) walk src/native for `_<entry>.c`, and twelve
`_ctrl42_<entry>.c` files matched, which is why tools/status.py said 10,419 native while a per-entry count said
10,407 - a 12-file lie, exactly the number of units the controls compile arm had written.

Fix: scratch goes to build/ctrl42/, and the include path is passed explicitly through compile_units own `extra`
argument (tools/build.py BASE already adds -I for every class dir; this adds the scratch dir for the generated
units own header). Then delete the directory that polluted the tree and re-prove both counts agree.
"""
import io
import json
import os
import re
import shutil
import sys

ROOT = os.path.dirname(os.path.dirname(os.path.abspath(__file__)))
os.chdir(ROOT)
sys.path.insert(0, os.path.join(ROOT, 'tools'))
import build as BD                                              # noqa: E402
import nativeize as NZ                                          # noqa: E402

NATIVE = os.path.join(ROOT, 'src', 'native')
ENTRY = re.compile(r'_([0-9a-f]{8})\.c$')


def count_native():
    per_file = 0
    per_entry = set()
    for dp, _d, fs in os.walk(NATIVE):
        for f in fs:
            if not f.endswith('.c'):
                continue
            m = ENTRY.search(f)
            if not m:
                continue
            if not BD.classify(open(os.path.join(dp, f), encoding='utf-8', errors='replace').read()):
                per_file += 1
                per_entry.add(m.group(1))
    return per_file, len(per_entry)


def main():
    bad = os.path.join(NATIVE, '_ctrl42')
    if os.path.isdir(bad):
        n = len(os.listdir(bad))
        shutil.rmtree(bad)
        print('removed %s (%d files the board was counting as units)' % (os.path.relpath(bad, ROOT), n))
    else:
        print('no scratch dir to remove')
    per_file, per_entry = count_native()
    print('classifier-clean units: per-file %d | per-entry %d  -> %s'
          % (per_file, per_entry, 'AGREE' if per_file == per_entry else 'STILL DISAGREE'))
    return 0 if per_file == per_entry else 1


if __name__ == '__main__':
    sys.exit(main())
