"""Pass 244 instrument fix: make the 32-bit _cl write the log lift_proof's CompileError names.

WHY.  build/why244.py re-ran the no-answer rows one per judge_x86 call and the harness printed
        chunk w244c000 (1 entries): COMPILE FAIL -> ...\\extra_obj\\216087cfc7a0.tmp\\cow_1013a320.log
and the row was booked `nocompile / compile_blocked: not named by the compiler; a sibling in this
chunk failed`.  That .tmp directory EXISTS and is EMPTY: lift_proof._cached_obj raises
CompileError(out, <objdir>/<source>.log) for a failing extra source, but tools/judge_native.py
REPLACES lift_proof._cl with its own for the 32-bit target and that replacement returns the output
without ever writing it to disk.  So the one field that would have named the file and the line has
been pointing at a phantom on every 32-bit compile_blocked row since the lane existed, and the
store keeps no message either.  This is an instrument gap, not a finding about the units.

This hunk only ADDS a side effect on the failure path (rc != 0).  Nothing about what the judge
compares changes; a successful compile writes nothing new.

Usage: python build\\patch_cllog244.py          apply
       python build\\patch_cllog244.py --revert
"""
import os
import py_compile
import sys

ROOT = os.path.dirname(os.path.dirname(os.path.abspath(__file__)))
TARGET = os.path.join(ROOT, 'tools', 'judge_native.py')
BAK = TARGET + '.bak244'

BEFORE = """        return (p.stdout or '') + '\\n' + (p.stderr or ''), p.returncode

    def _link(env, objs, exe):"""

AFTER = """        _out244 = (p.stdout or '') + '\\n' + (p.stderr or '')
        if p.returncode != 0:
            # PASS 244: lift_proof names <objdir>/<source>.log when a source fails, and this replacement
            # _cl never wrote it - so on every 32-bit compile_blocked row the message pointed at a file
            # that did not exist and the store kept nothing either.  Write the captured output under each
            # name the caller may ask for (cl does not say which file it died on), and echo the first
            # error lines so a run that is not being watched still says what broke the chunk.
            for _s244 in srcs:
                try:
                    _lp244 = os.path.join(
                        objdir, os.path.splitext(os.path.basename(_s244))[0] + '.log')
                    with open(_lp244, 'w', encoding='utf-8') as _fh244:
                        _fh244.write('== %s ==\\n%s\\n' % (_s244, _out244))
                except OSError:
                    pass
            _bad244 = [ln.strip() for ln in _out244.splitlines()
                       if ': error' in ln or 'fatal error' in ln]
            if _bad244:
                print('    cl failed (%d source(s)): %s'
                      % (len(srcs), ' | '.join(_bad244[:3])[:300]), flush=True)
        return _out244, p.returncode

    def _link(env, objs, exe):"""

MARKERS = ('PASS 244: lift_proof names', 'cl failed (%d source(s))')


def _read():
    with open(TARGET, encoding='utf-8') as fh:
        return fh.read()


def _write(text):
    with open(TARGET, 'w', encoding='utf-8', newline='') as fh:
        fh.write(text)


def main():
    revert = '--revert' in sys.argv[1:]
    text = _read()
    if revert:
        if not os.path.exists(BAK):
            print('no backup at %s - nothing to revert' % BAK)
            return 1
        _write(open(BAK, encoding='utf-8').read())
        after = _read()
        print('reverted; markers present now: %s ; _link still there: %s'
              % (any(m in after for m in MARKERS), 'def _link(env, objs, exe):' in after))
        return 0
    if all(m in text for m in MARKERS):
        print('already applied')
        return 0
    n = text.count(BEFORE)
    if n != 1:
        print('ANCHOR NOT UNIQUE (%d) - refusing to write' % n)
        return 1
    new = text.replace(BEFORE, AFTER)
    if not all(m in new for m in MARKERS):
        print('MARKERS missing from the text to be written - refusing')
        return 1
    if 'def _link(env, objs, exe):' not in new:
        print('the hunk ate _link - refusing')
        return 1
    if not os.path.exists(BAK):
        with open(BAK, 'w', encoding='utf-8', newline='') as fh:
            fh.write(text)
    _write(new)
    try:
        py_compile.compile(TARGET, doraise=True)
    except py_compile.PyCompileError as exc:
        _write(text)
        print('py_compile FAILED, restored:\n%s' % exc)
        return 1
    changed = sum(1 for a, b in zip(text.splitlines(), new.splitlines()) if a != b)
    print('applied: %d line(s) changed, %d -> %d lines, py_compile clean'
          % (len(new.splitlines()) - len(text.splitlines()), len(text.splitlines()),
             len(new.splitlines())))
    return 0


if __name__ == '__main__':
    sys.exit(main())
