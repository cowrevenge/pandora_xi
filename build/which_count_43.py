"""Pass 43: the board says x64 errors 0; the gate says one installed unit fails. Which is lying?

Both numbers come from files on disk, so they cannot both be right. tools/status.py claims "measured by full
build (all N units on disk)"; build/compile_gate_35.py compiles a list with tools/build.compile_unit at both
widths and just reported 10221cb0 failing at x64. If the boards full build is not actually compiling every unit
(a cached object, a skipped file, a different flag set), then "x64 errors 0" is a number the board is publishing
without measuring, and every pass since has been reporting it.

So: compile the same file the same way twice - once through the gate path, once through whatever status.py uses -
and print the difference, plus how status arrives at its count.
"""
import os
import re
import sys

ROOT = os.path.dirname(os.path.dirname(os.path.abspath(__file__)))
os.chdir(ROOT)
sys.path.insert(0, os.path.join(ROOT, 'tools'))
import build as BD                                              # noqa: E402
import status as ST                                             # noqa: E402

UNIT = '10221cb0'


def find_unit(e):
    for dp, _d, fs in os.walk(os.path.join(ROOT, 'src', 'native')):
        for f in fs:
            if f.endswith('_%s.c' % e):
                return os.path.join(dp, f)
    return None


def main():
    p = find_unit(UNIT)
    print('unit on disk:', p)
    if p:
        state, errs, warns = BD.compile_unit(p, 'x64')
        print('direct tools/build.compile_unit at x64 ->', state, '| errors:', len(errs))
        for l in errs[:3]:
            print('    ', l[:150])
        state2, errs2, warns2 = BD.compile_unit(p, 'x86')
        print('direct compile_unit at x86 ->', state2, '| errors:', len(errs2))

    # what does the board actually call?
    src = open(os.path.join(ROOT, 'tools', 'status.py'), encoding='utf-8').read()
    m = re.search(r'def (build_all|x64_build|run_build)[^\n]*:\n(?:.*\n){0,40}', src)
    print('\n--- how status.py measures the build (grep for the build call) ---')
    for i, line in enumerate(src.splitlines(), 1):
        if re.search(r'build\.py|--arch|compile_unit|subprocess', line):
            print('%4d  %s' % (i, line.strip()[:150]))
    return 0


if __name__ == '__main__':
    sys.exit(main())
