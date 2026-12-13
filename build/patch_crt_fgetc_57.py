"""Pass 57: add 'fgetc' to CRT_NAMES, on measured evidence.

The compile gate withdrew one unit with `fgetc_10313f6c.h:5:10: error: conflicting types for fgetc`: our
generated header declares a function the C library also declares, which is exactly the case CRT_NAMES
exists for. build/crt_evidence_48.py (16,901 units compiled against a list of C library names) reports no
gold unit owns the name and no other collision, so the rename moves no verdict. The stdio block already
named fgets, fputs, getc and putc but had never been asked about fgetc - the same gap fputc was, and the
candidate list itself had to be widened first, because an instrument whose candidate list omits the name
reports '(none)' and looks like no problem.

Anchors on the 'fputc' entry (NOT on its EVIDENCE comment, which the first draft of this script did and
which moved), and inserts the new name plus its own evidence comment after it.
"""
import os
import py_compile
import re
import shutil
import sys

ROOT = os.path.dirname(os.path.dirname(os.path.abspath(__file__)))
TARGET = os.path.join(ROOT, 'tools', 'nativeize.py')
BAK = TARGET + '.bak57crt'

BEFORE = "    'fputc',\n"
AFTER = (
    "    'fputc',\n"
    "    # EVIDENCE (build/crt_evidence_48.py, whose candidate list had to be widened to name fgetc;\n"
    "    # 16,901 units compiled against the C library names): the only collision is\n"
    "    # src/native/free/fgetc_10313f6c.c, 'conflicting types for fgetc' at x64 and x86, and it is not\n"
    "    # judged gold, so the rename moves no verdict. The stdio block below names fgets, fputs, getc\n"
    "    # and putc but had never been asked about fgetc.\n"
    "    'fgetc',\n"
)


def main():
    revert = '--revert' in sys.argv
    src = open(TARGET, encoding='utf-8', newline='').read()
    if revert:
        if not os.path.exists(BAK):
            print('no backup')
            return 1
        shutil.copyfile(BAK, TARGET)
        print('reverted')
        return 0
    if "'fgetc'" in src:
        print("already patched: 'fgetc' is present")
        return 0
    if src.count(BEFORE) != 1:
        print('anchor moved: found %d' % src.count(BEFORE))
        return 1
    shutil.copyfile(TARGET, BAK)
    src = src.replace(BEFORE, AFTER, 1)
    open(TARGET, 'w', encoding='utf-8', newline='').write(src)
    try:
        py_compile.compile(TARGET, doraise=True)
    except py_compile.PyCompileError as exc:
        shutil.copyfile(BAK, TARGET)
        print('py_compile failed, restored:\n%s' % exc)
        return 1
    m = re.search(r'CRT_NAMES\s*=\s*frozenset\(\((.*?)\n\s*\)\)', src, re.S)
    if not m or "'fgetc'" not in m.group(1):
        shutil.copyfile(BAK, TARGET)
        print("'fgetc' did not land inside the CRT_NAMES set")
        return 1
    print("CRT_NAMES now includes 'fgetc'; py_compile clean")
    return 0


if __name__ == '__main__':
    sys.exit(main())
