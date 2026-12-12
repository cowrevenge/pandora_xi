"""Fix pass 50's markers: two of them were sentences the PRE-EXISTING tail path already writes.

build/control_tailcall_50.py reported 'the rule survives reversal' after successfully reversing all four
hunks. The reason is not the reversal - it is the check: it asked whether the text still contained
"the native form returns it", and callN_sub's installed-callee branch (nativeize.py:3484-3511) has said
exactly that since the day it was written. A marker that is not unique to the rule cannot tell you whether
the rule is in the file, in either direction - and here it would have failed the control for a rule that
was properly removed, or passed a reversal that had not happened.

This rewrites both the patch script's MARKERS and its already-applied guard, and the control's
survives-reversal test, to use strings only this rule writes.
"""
import io
import os
import py_compile
import sys

ROOT = os.path.dirname(os.path.dirname(os.path.abspath(__file__)))
os.chdir(ROOT)

PATCH = 'build/patch_tailcall_50.py'
CTRL = 'build/control_tailcall_50.py'

OLD_MARKERS = (
    'MARKERS = ("\'cow_tailcall\')", "elif helper == \'cow_tailcall\':", '
    '"if out[_e:].lstrip()[:1] != \';\':",\n           "def tgt_of(expr):", '
    '"the native form returns it", "return %s\' % _vcall"]')
NEW_MARKERS = (
    '# the markers must be sentences ONLY this rule writes: "the native form returns it" and the\n'
    '# cow_tailcall branch already exist in callN_sub\'s installed-callee path\n'
    '# (nativeize.py:3484-3511), so testing for them made the control believe the rule survived a\n'
    '# reversal that had in fact removed it. A marker is a measurement, not a reminder.\n'
    'MARKERS = ("\'cow_fastcall\', \'cow_call_regs\',", "if len(vals) != 3:",\n'
    '           "if out[_e:].lstrip()[:1] != \';\':", "def tgt_of(expr):",\n'
    '           "tail call through a runtime target", "_vcall = \'((uint32_t (*)(%s))(uintptr_t)(%s))(%s)\'")')

OLD_GUARD = '    if "the native form returns it" in text and "def tgt_of(expr):" in text:'
NEW_GUARD = '    if "tail call through a runtime target" in text and "def tgt_of(expr):" in text:'

OLD_CHECK = '    if "elif helper == \'cow_tailcall\':" in src or "the native form returns it" in src:'
NEW_CHECK = '    if "def tgt_of(expr):" in src or "tail call through a runtime target" in src:'


def swap(path, pairs):
    text = io.open(path, encoding='utf-8').read()
    for old, new in pairs:
        if old not in text:
            print('REFUSING %s: could not find\n  %s' % (path, old[:120]))
            return 1
        text = text.replace(old, new, 1)
    bak = path + '.bakmarkers'
    io.open(bak, 'w', encoding='utf-8').write(io.open(path, encoding='utf-8').read())
    io.open(path, 'w', encoding='utf-8', newline='\n').write(text)
    try:
        py_compile.compile(path, doraise=True)
    except py_compile.PyCompileError as exc:
        io.open(path, 'w', encoding='utf-8').write(io.open(bak, encoding='utf-8').read())
        print('py_compile FAILED on %s, restored:\n%s' % (path, exc))
        return 1
    print('%s: %d replacement(s), py_compile clean (backup %s)'
          % (os.path.basename(path), len(pairs), os.path.basename(bak)))
    return 0


def main():
    rc = swap(PATCH, [(OLD_MARKERS, NEW_MARKERS), (OLD_GUARD, NEW_GUARD)])
    if rc:
        return rc
    return swap(CTRL, [(OLD_CHECK, NEW_CHECK)])


if __name__ == '__main__':
    sys.exit(main())
