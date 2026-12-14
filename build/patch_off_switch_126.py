"""PASS 126 fix 2: make the control switch actually switch.

The predicate arm caught this, and it is the one that matters most: `PNX_CANDIDATES=copied` only changed how
`_cand` was INITIALISED, while the loop below still walked the whole registry and filled it in anyway. OFF was
therefore identical to ON - so the attributable A/B would have compared the rule against itself and reported a
pass either way. Now the registry is consulted only when the switch is off-to-on, and `copied` really is
pass-125b's behaviour.
"""
import os
import subprocess
import sys

ROOT = os.path.dirname(os.path.dirname(os.path.abspath(__file__)))
TARGET = os.path.join(ROOT, 'tools', 'judge_native.py')
MARKERS = ["for _e126, _x126 in ({} if _off126 else (reg or {})).items():",
           "OFF has to actually switch, or attributable compares the rule against itself"]

HUNKS = [
    ("""    for _e126, _x126 in (reg or {}).items():
        if _e126 in _cand:
            continue
""",
     """    # OFF has to actually switch, or attributable compares the rule against itself: the first version gated
    # only the initialisation of _cand and this loop refilled it from the registry either way.
    for _e126, _x126 in ({} if _off126 else (reg or {})).items():
        if _e126 in _cand:
            continue
"""),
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
        bak = TARGET + '.bak126c'
        if os.path.exists(bak):
            _write(TARGET, open(bak, encoding='utf-8').read().replace('\r\n', '\n'), '\n')
            print('reverted from .bak126c')
            return 0
        print('no .bak126c')
        return 1
    text, nl = _read(TARGET)
    if all(m in text for m in MARKERS):
        print('already applied')
        return 0
    for i, (before, after) in enumerate(HUNKS):
        c = text.count(before)
        if c != 1:
            print('FAIL hunk %d: expected 1 match, found %d' % (i, c))
            print('   before: %r' % before[:110])
            return 1
        text = text.replace(before, after, 1)
    missing = [m for m in MARKERS if m not in text]
    if missing:
        print('FAIL: markers absent after apply: %s' % missing)
        return 1
    open(TARGET + '.bak126c', 'w', encoding='utf-8', newline='\n').write(text)
    _write(TARGET, text, nl)
    print('applied %d hunk(s)' % len(HUNKS))
    return 0


if __name__ == '__main__':
    sys.exit(main())
