"""PASS 127 fix: let the link closure iterate to a real fixed point.

Measured on the eight rows still booked `error / link_error`: the unresolved symbol is
`XiAtelBuff_fn_100956f0`, which IS an installed unit and IS in the registry, but it is reached through a chain of
callers five hops deep. With `rounds=4` the rule admitted the caller at the last round and never scanned it, so
the callee below it stayed uncompiled and the row was condemned:

    rounds=2 extras= 93  100956f0 present=False
    rounds=4 extras=101  100956f0 present=False     <- what shipped
    rounds=6 extras=102  100956f0 present=True      <- the fixed point
    rounds=8 extras=102 / rounds=12 extras=102

So the iteration count was part of the bug: a fixed point that stops because it ran out of rounds is not a fixed
point. Twelve rounds costs nothing (the loop already breaks as soon as nothing is admitted) and this chunk
converges at six.
"""
import os
import subprocess
import sys

ROOT = os.path.dirname(os.path.dirname(os.path.abspath(__file__)))
TARGET = os.path.join(ROOT, 'tools', 'judge_native.py')
MARKERS = ["def link_closure(entries, copied, cap=400, rounds=12):",
           "a fixed point that stops because it ran out of rounds is not a fixed point"]
HUNKS = [
    ("""def link_closure(entries, copied, cap=400, rounds=4):
""",
     """# a fixed point that stops because it ran out of rounds is not a fixed point: eight rows were still booked
# error/link_error for want of one installed unit five hops down a caller chain (rounds=4 admitted its caller on
# the last round and never scanned it; this chunk converges at six). Nothing is paid for the headroom - the loop
# breaks as soon as nothing is admitted.
def link_closure(entries, copied, cap=400, rounds=12):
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
        bak = TARGET + '.bak127'
        if os.path.exists(bak):
            _write(TARGET, open(bak, encoding='utf-8').read().replace('\r\n', '\n'), '\n')
            print('reverted from .bak127')
            return 0
        print('no .bak127')
        return 1
    text, nl = _read(TARGET)
    if all(m in text for m in MARKERS):
        print('already applied')
        return 0
    for i, (before, after) in enumerate(HUNKS):
        c = text.count(before)
        if c != 1:
            print('FAIL hunk %d: found %d' % (i, c))
            return 1
        text = text.replace(before, after, 1)
    missing = [m for m in MARKERS if m not in text]
    if missing:
        print('FAIL: markers absent: %s' % missing)
        return 1
    open(TARGET + '.bak127', 'w', encoding='utf-8', newline='\n').write(text)
    _write(TARGET, text, nl)
    print('applied %d hunk(s)' % len(HUNKS))
    return 0


if __name__ == '__main__':
    sys.exit(main())
