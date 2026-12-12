"""Pass 50e: detect the doubled return WHERE IT HAPPENS - in the text just before the splice.

Pass 50d guarded with `_inside_return(out, s)`, the statement scan the file already uses. It did not fire,
and 0x10327f76 still ships

    {
    return return ((uint32_t (*)(uint32_t, uint32_t, uint32_t))(uintptr_t)0x10269140u)(...);

So the statement scan is not the right instrument for this decision, and the reason is visible in its own
body: it looks back to the nearest `; { } :` and asks whether `return` appears in between - a question about
where a statement BEGINS. The thing I actually need to know is narrower and purely local: does the text
immediately before this site END with the word `return`? If it does, adding another one is the bug, and no
amount of statement archaeology is needed to see it.

Two places again (the runtime-target loop and the positional-helper caller), and the test is the same
regular expression on the tail of the text before the span. `_inside_return` stays where it is - it is
still the right question for the OTHER decision (whether the lift's return can carry our call at all).
"""
import os
import py_compile
import shutil
import sys

ROOT = os.path.dirname(os.path.dirname(os.path.abspath(__file__)))
TARGET = os.path.join(ROOT, 'tools', 'nativeize.py')
BAK = TARGET + '.bak50edbl'

A1 = """            if _helper == 'cow_tailcall' and _vrepl.lstrip().startswith('return ') \\
                    and _inside_return(out, _s):
"""
B1 = """            if _helper == 'cow_tailcall' and _vrepl.lstrip().startswith('return ') \\
                    and (_inside_return(out, _s) or re.search(r'\\breturn\\s*$', out[:_s])):
"""

A2 = """            if helper == 'cow_tailcall' and repl.lstrip().startswith('return ') \\
                    and _inside_return(out, s):
"""
B2 = """            if helper == 'cow_tailcall' and repl.lstrip().startswith('return ') \\
                    and (_inside_return(out, s) or re.search(r'\\breturn\\s*$', out[:s])):
"""

HUNKS = [(A1, B1, 1), (A2, B2, 1)]
MARKERS = ("or re.search(r'\\breturn\\s*$', out[:_s])", "or re.search(r'\\breturn\\s*$', out[:s])")


def main():
    text = open(TARGET, encoding='utf-8').read()
    if '--revert' in sys.argv:
        if not os.path.exists(BAK):
            print('no backup at %s' % BAK)
            return 1
        shutil.move(BAK, TARGET)
        print('reverted from %s' % os.path.basename(BAK))
        return 0
    trial = text
    for i, (before, after, count) in enumerate(HUNKS, 1):
        found = trial.count(before)
        if found != count:
            print('REFUSING hunk %d: anchor found %d, expected %d' % (i, found, count))
            print(before[:260])
            return 1
        trial = trial.replace(before, after, count)
    for marker in MARKERS:
        if marker not in trial:
            print('REFUSING: marker %r missing' % marker)
            return 1
    if "or re.search(r'\\breturn\\s*$', out[:_s])" in text:
        print('already applied')
        return 0
    shutil.copy2(TARGET, BAK)
    open(TARGET, 'w', encoding='utf-8', newline='\n').write(trial)
    try:
        py_compile.compile(TARGET, doraise=True)
    except py_compile.PyCompileError as exc:
        shutil.move(BAK, TARGET)
        print('py_compile FAILED, restored:\n%s' % exc)
        return 1
    print('applied %d hunk(s), py_compile clean (backup %s)' % (len(HUNKS), os.path.basename(BAK)))
    return 0


if __name__ == '__main__':
    sys.exit(main())
