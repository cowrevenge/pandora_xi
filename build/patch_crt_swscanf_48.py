"""Pass 48 step 4: add 'swscanf' to CRT_NAMES, the measured way.

WHY THIS FILE EXISTS (house rule): tools/nativeize.py is only ever edited through a patch script with
asserted expected_counts, a .bak, --revert handled first, and a py_compile gate.

WHAT IT CHANGES: one entry in CRT_NAMES, so a lifted function genuinely named swscanf is namespaced
to fn_swscanf_<entry> the way fprintf and the stdio family already are.

EVIDENCE (build/crt_evidence_48.py, compiled every stem in src/native -- 13,462 units -- against a
candidate list of standard C library identifiers):
  ARM 1  exactly ONE generated unit collides: src/native/free/swscanf_10312c57.c fails at x64 and x86
         with "swscanf_10312c57.h:5:6: error: conflicting types for 'swscanf'". It is NOT judged gold,
         so the rename costs no verdict (the script prints 'gold units that a rename would move: none').
  ARM 2  the other candidate names that really occur in the tree -- rand, srand -- COMPILED CLEAN, so
         they are deliberately NOT added; pass 36 learned that the hard way with time/rand/clock/memmove
         (`compass_set_time` was being read as `time`). A name joins the list only when a real generated
         unit fails to compile because of it.
  MECHANISM src/native/include/xi_native.h includes <stdio.h>, which on this MinGW-w64 toolchain brings
         in the wide-character stdio prototypes, so the TU has seen swscanf's real signature before our
         generated header declares `void swscanf(unsigned char *self, ...)`.
"""
import os
import py_compile
import shutil
import sys

ROOT = os.path.dirname(os.path.dirname(os.path.abspath(__file__)))
TARGET = os.path.join(ROOT, 'tools', 'nativeize.py')
BAK = TARGET + '.bak48crt'

BEFORE = "    'fprintf',\n"
AFTER = (
    "    'fprintf',\n"
    "    # EVIDENCE (build/crt_evidence_48.py): of 13,462 generated units, exactly one collides with a\n"
    "    # standard C library name that the list lacked - src/native/free/swscanf_10312c57.c fails on both\n"
    "    # arches with \"swscanf_10312c57.h:5:6: error: conflicting types for 'swscanf'\" because\n"
    "    # xi_native.h includes <stdio.h>, which on this toolchain declares the wide-character scanf family.\n"
    "    # It is not judged gold, so the rename moves no verdict. rand and srand also occur as unit names and\n"
    "    # COMPILED CLEAN, so they are not here - a name joins only when a real unit fails because of it.\n"
    "    'swscanf',\n"
)
HUNKS = [(BEFORE, AFTER, 1)]
MARKERS = ("'swscanf',", "build/crt_evidence_48.py")


def main():
    text = open(TARGET, encoding='utf-8').read()
    if '--revert' in sys.argv:
        if not os.path.exists(BAK):
            print('no backup at %s' % BAK)
            return 1
        shutil.move(BAK, TARGET)
        print('reverted %s from %s' % (os.path.basename(TARGET), os.path.basename(BAK)))
        return 0

    # prove markers against the text that will be written, BEFORE touching anything
    trial = text
    for before, after, count in HUNKS:
        found = trial.count(before)
        if found != count:
            print('REFUSING: anchor found %d time(s), expected %d:\n%s' % (found, count, before))
            return 1
        trial = trial.replace(before, after, count)
    for marker in MARKERS:
        if marker not in trial:
            print('REFUSING: marker %r absent from the text to be written' % marker)
            return 1
    if "'swscanf'," in text:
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
    print('applied %d hunk(s) to %s (backup %s), py_compile clean'
          % (len(HUNKS), os.path.basename(TARGET), os.path.basename(BAK)))
    return 0


if __name__ == '__main__':
    sys.exit(main())
