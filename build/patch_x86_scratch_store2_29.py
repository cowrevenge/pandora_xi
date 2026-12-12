r"""Pass 29, patch 29i: judge_x86 must not clobber the verdict store its caller chose.

The scratch-store guard added in 29e read

    global VERDICTS
    if os.environ.get('PNX_X86_BOOK', '') != '1':
        VERDICTS = os.path.join(ROOT, 'build', 'judge', 'verdicts_x86_probe.json')

which is right as a default and wrong as an assignment: it overwrites whatever the caller set. The
x86 control does `JN.VERDICTS = SCRATCH` before calling, precisely so a probe cannot touch a booked
row - and the function then wrote somewhere else. So the arm believed it was isolated while it was not,
and the store it did use still carried rows from a manual run three attempts ago (it reported
'nocompile 3, error 6' beside its own three golds, none of which it had produced).

The rule this installs: the probe default applies only when VERDICTS is still the module default, i.e.
when nobody redirected it. A caller that named a store gets that store; PNX_X86_BOOK=1 still means
"write the real one on purpose".
"""
import os
import sys

ROOT = os.path.dirname(os.path.dirname(os.path.abspath(__file__)))
TARGET = os.path.join(ROOT, 'tools', 'judge_native.py')

HUNKS = [
    ("VERDICTS = os.path.join(ROOT, 'build', 'judge', 'verdicts.json')\n",
     "VERDICTS = os.path.join(ROOT, 'build', 'judge', 'verdicts.json')\n"
     "# remembered so a function can tell 'nobody redirected me' from 'my caller named a scratch store'\n"
     "DEFAULT_VERDICTS = VERDICTS\n"),
    ("""    global VERDICTS
    if os.environ.get('PNX_X86_BOOK', '') != '1':
        VERDICTS = os.path.join(ROOT, 'build', 'judge', 'verdicts_x86_probe.json')
""",
     """    global VERDICTS
    # only when NOBODY redirected it. An unconditional assignment here silently moved every probe run
    # off the store the caller had chosen, so a control that believed it was writing a scratch file was
    # writing a different scratch file - and reading back rows it never produced.
    if os.environ.get('PNX_X86_BOOK', '') != '1' and VERDICTS == DEFAULT_VERDICTS:
        VERDICTS = os.path.join(ROOT, 'build', 'judge', 'verdicts_x86_probe.json')
"""),
]


def main():
    text = open(TARGET, encoding='utf-8').read()
    if '--revert' in sys.argv:
        bak = TARGET + '.bak29i'
        if not os.path.exists(bak):
            print('no .bak29i to revert')
            return 1
        open(TARGET, 'w', encoding='utf-8', newline='').write(open(bak, encoding='utf-8').read())
        import py_compile
        py_compile.compile(TARGET, doraise=True)
        print('reverted %s from .bak29i' % TARGET)
        return 0
    if 'DEFAULT_VERDICTS' in text:
        print('ALREADY APPLIED (%s)' % TARGET)
        return 0
    bad = [(b, text.count(b)) for b, _a in HUNKS if text.count(b) != 1]
    if bad:
        for b, n in bad:
            print('ANCHOR COUNT %d for %r - expected 1, nothing touched' % (n, b[:60]))
        return 1
    open(TARGET + '.bak29i', 'w', encoding='utf-8', newline='').write(text)
    new = text
    for b, a in HUNKS:
        new = new.replace(b, a, 1)
    if new == text:
        print('REPLACE WAS A NO-OP')
        return 1
    open(TARGET, 'w', encoding='utf-8', newline='').write(new)
    import py_compile
    try:
        py_compile.compile(TARGET, doraise=True)
    except py_compile.PyCompileError as e:
        open(TARGET, 'w', encoding='utf-8', newline='').write(text)
        print('py_compile FAILED, restored\n%s' % e)
        return 1
    print('applied %s (%d -> %d bytes), py_compile clean' % (TARGET, len(text), len(new)))
    return 0


if __name__ == '__main__':
    sys.exit(main())
