"""Pass 50 step 4: add 'fputc' to CRT_NAMES, on the same measured basis as 'swscanf'.

build/compile_gate_35.py rejected one unit from the pass-46 re-ask:

    src/native/free/fputc_10317079.h:5:10: error: conflicting types for 'fputc'

`fputc` was missing from the stdio block of CRT_NAMES (it lists fputs, putc, getchar but not fputc), so a
lifted function genuinely called fputc declared it with our signature after <stdio.h> had declared the real
one. Evidence before adding it, the way pass 36 required: build/crt_evidence_48.py compiles every stem in
src/native (15,127 units) against a candidate list of C library names and reports

    ARM 1  fputc  0x10317079  not judged/gold   conflicting types for 'fputc'
    ARM 2  rand, srand occur as unit names and compiled CLEAN, so they stay out
    gold units that a rename would move: none

so the rename costs no verdict. Note that the first run of that script said 'none' - its candidate list was
missing fputc, which is the compiler's answer, not mine; the list is fixed in that file and this addition
rests on the corrected measurement.
"""
import os
import py_compile
import shutil
import sys

ROOT = os.path.dirname(os.path.dirname(os.path.abspath(__file__)))
TARGET = os.path.join(ROOT, 'tools', 'nativeize.py')
BAK = TARGET + '.bak50crt'

BEFORE = "    'swscanf',\n"
AFTER = (
    "    'swscanf',\n"
    "    # EVIDENCE (build/crt_evidence_48.py, 15,127 units compiled against a list of C library names):\n"
    "    # exactly one generated unit collides on this name - src/native/free/fputc_10317079.c, 'conflicting\n"
    "    # types for fputc' at x64 and x86 - and it is not judged gold, so the rename moves no verdict. The\n"
    "    # stdio block above already named fputs, putc and getchar but had never been asked about fputc.\n"
    "    'fputc',\n"
)
HUNKS = [(BEFORE, AFTER, 1)]
MARKERS = ("'fputc',", "15,127 units compiled")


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
    for before, after, count in HUNKS:
        found = trial.count(before)
        if found != count:
            print('REFUSING: anchor found %d, expected %d\n%s' % (found, count, before))
            return 1
        trial = trial.replace(before, after, count)
    for marker in MARKERS:
        if marker not in trial:
            print('REFUSING: marker %r missing from the text to be written' % marker)
            return 1
    if "'fputc'," in text:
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
