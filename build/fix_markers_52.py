"""Replace the MARKERS block in build/patch_oversupply_52.py with quoted-only sentences.

The first draft built one marker by pasting two string literals together with a `.replace('\\n ', '')`
trick to survive line wrapping. That is exactly the kind of marker that "verifies the BEFORE of a splice
and nothing else": it can match text the rule never wrote, or fail to match text it did, and py_compile is
green either way. Markers are now plain contiguous substrings that appear verbatim in the written file.

Refuses to write unless it finds the block it is replacing, keeps a .bak, and compiles the result.
"""
import io
import os
import py_compile
import re
import sys

ROOT = os.path.dirname(os.path.dirname(os.path.abspath(__file__)))
os.chdir(ROOT)
PATCH = 'build/patch_oversupply_52.py'

NEW = (
    "HUNKS = [(A1, B1, 1), (A2, B2, 1)]\n"
    "# markers must be sentences ONLY this rule writes, quoted exactly as they appear in the file - a\n"
    "# marker assembled from fragments can match text the rule never wrote (the lesson this project has\n"
    "# now paid for twice: it verifies the BEFORE of a splice and nothing else)\n"
    "MARKERS = (\"def oversupply_split(helper, declared, supplied):\", \"OVERSUPPLY_MAX = 8\",\n"
    "           \"OVERSUPPLY_HELPERS = ('cow_thiscall'\", \"does not read as parameters\",\n"
    "           \"_osplit = oversupply_split(helper, declared, supplied)\")\n"
)


def main():
    text = io.open(PATCH, encoding='utf-8').read()
    m = re.search(r"(?s)^HUNKS = \[\(A1, B1, 1\), \(A2, B2, 1\)\]\nMARKERS = .*?[\]\)]\n", text, re.M)
    if not m:
        print('REFUSING: could not find the HUNKS/MARKERS block')
        return 1
    trial = text[:m.start()] + NEW + text[m.end():]
    # prove the markers against the text the rule will WRITE, not against the patch script
    ns = {}
    try:
        exec(compile(re.sub(r'(?s)^"""(?:.|\n)*?"""', '', trial), 'patch(probe)', 'exec'),
             dict(os.__dict__, __file__=PATCH, sys=sys, py_compile=py_compile, shutil=shutil_stub()), ns)
    except Exception as exc:                                    # noqa: BLE001
        print('REFUSING: the rewritten script does not define what it needs: %s' % exc)
        return 1
    A1, B1, A2, B2 = ns['A1'], ns['B1'], ns['A2'], ns['B2']
    MARKERS = ns['MARKERS']
    src = open(os.path.join(ROOT, 'tools', 'nativeize.py'), encoding='utf-8').read()
    t = src
    for before, after, count in ns['HUNKS']:
        if t.count(before) != count:
            print('REFUSING: anchor %r found %d, expected %d' % (before[:60], t.count(before), count))
            return 1
        t = t.replace(before, after, count)
    missing = [k for k in MARKERS if k not in t]
    if missing:
        print('REFUSING: these markers would be absent from the written file: %s' % missing)
        return 1
    io.open(PATCH + '.bakmk', 'w', encoding='utf-8').write(text)
    io.open(PATCH, 'w', encoding='utf-8', newline='\n').write(trial)
    try:
        py_compile.compile(PATCH, doraise=True)
    except py_compile.PyCompileError as exc:
        io.open(PATCH, 'w', encoding='utf-8').write(io.open(PATCH + '.bakmk', encoding='utf-8').read())
        print('py_compile FAILED, restored:\n%s' % exc)
        return 1
    print('MARKERS replaced (%d), all present in the text the rule writes, py_compile clean'
          % len(MARKERS))
    return 0


def shutil_stub():
    class S:
        @staticmethod
        def copy2(a, b):
            pass

        @staticmethod
        def move(a, b):
            pass
    return S


if __name__ == '__main__':
    sys.exit(main())
