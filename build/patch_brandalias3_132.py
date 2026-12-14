r"""PASS 132 (naming) rule, part 3: hand_cross_model's own guard must ask the same authority.

Parts 1-2 fixed layout_tag() and _hand_type_of(). The three units still declined, and the reason is one more
spelling comparison in the same path, at the TOP of hand_cross_model:

    named = sorted({m.group(0) for m in re.finditer(r'\bCow[A-Z]\w*\b', masked0)})
    if [c for c in named if c not in typed]:
        return None, [], [], []           # a Cow type nobody typed: the guard still owns this unit

`typed` is keyed by what gen_classes emitted - `FrameNetClock` after pass 132 - while the vendor model says
`CowFrameNetClock`, so this said "a Cow type nobody typed" and bowed out before the crossing could even look
at the forms. That is the same bug shape as parts 1-2: three sites, one class name, two spellings.

The guard's MEANING is preserved: a Cow-prefixed type we never typed at all still blocks the crossing (that is
what keeps vendor CowU32/CowAddr out of src/native); it is only the brand-stripped-but-typed case that is now
allowed through, and it goes through typed_class_name() like the others so there is one answer to "did we type
this class" in the whole file.
"""
import os
import subprocess
import sys

ROOT = os.path.dirname(os.path.dirname(os.path.abspath(__file__)))
TARGET = os.path.join(ROOT, 'tools', 'nativeize.py')
BAK = TARGET + '.bak132e'

MARKERS = [
    "if [c for c in named if typed_class_name(c, typed) is None]:",
]

HUNKS = [
    ("""    if [c for c in named if c not in typed]:
        return None, [], [], []           # a Cow type nobody typed: the guard still owns this unit""",
     """    # PASS 132: ask the same authority every other site asks (typed_class_name). `typed` is keyed by what
    # types/gen_classes.py emitted, which is the game word; the vendor model says the branded spelling. A type
    # we never typed at all still blocks here - that is what keeps vendor CowU32/CowAddr out of src/native.
    if [c for c in named if typed_class_name(c, typed) is None]:
        return None, [], [], []           # a Cow type nobody typed: the guard still owns this unit""", 1),
]


def _read(path):
    raw = open(path, 'rb').read().decode('utf-8')
    nl = '\r\n' if '\r\n' in raw else '\n'
    return raw.replace('\r\n', '\n'), nl


def _write(path, text, nl):
    if nl != '\n':
        text = text.replace('\n', nl)
    open(path, 'wb').write(text.encode('utf-8'))


def main():
    if '--revert' in sys.argv:
        if os.path.exists(BAK):
            _write(TARGET, open(BAK, encoding='utf-8').read().replace('\r\n', '\n'), '\n')
            print('reverted from .bak132e')
            return 0
        print('no .bak132e')
        return 1
    text, nl = _read(TARGET)
    if all(m in text for m in MARKERS):
        print('already applied')
        return 0
    for i, (before, after, count) in enumerate(HUNKS):
        c = text.count(before)
        if c != count:
            print('FAIL hunk %d: expected %d, found %d' % (i, count, c))
            print('   before: %r' % before[:130])
            return 1
        text = text.replace(before, after, 1)
    missing = [m for m in MARKERS if m not in text]
    if missing:
        print('FAIL: markers absent after apply: %s' % missing)
        return 1
    if not os.path.exists(BAK):
        open(BAK, 'wb').write(open(TARGET, 'rb').read())
    _write(TARGET, text, nl)
    chk = subprocess.run([sys.executable, '-m', 'py_compile', TARGET],
                         capture_output=True, text=True)
    if chk.returncode:
        print('FAIL py_compile:\n%s' % chk.stderr)
        _write(TARGET, open(BAK, encoding='utf-8').read().replace('\r\n', '\n'), '\n')
        return 1
    print('applied part 3 (crossing guard) of the brand rule (py_compile ok)')
    return 0


if __name__ == '__main__':
    sys.exit(main())
