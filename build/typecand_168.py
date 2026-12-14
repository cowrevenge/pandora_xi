"""PASS 168: the evidence for the offsets that have NO fields.csv row (the addable half of the typing lane).

build/typing_168.py said which (class, offset) pairs the census names, but its layout reading was wrong: it took
`len()` of what load_layout() returns, and that value is a TUPLE (deref() reads layout[key][1]), so every class
reported "2 members". This instrument fixes that by asking the station's OWN accessor (nativeize.member) on an
offset we know is typed (the control) before trusting it on the offsets we want to add.

Then, per row: print the vendor lines that touch each missing offset, so the width, the kind and the example
function come from the code that asked - never from a guess.
"""
import collections
import csv
import os
import re
import sys

HERE = os.path.dirname(os.path.abspath(__file__))
ROOT = os.path.dirname(HERE)
sys.path.insert(0, os.path.join(ROOT, 'tools'))
sys.path.insert(0, HERE)
os.chdir(ROOT)

import nativeize as NZ  # noqa: E402
import install_127 as I  # noqa: E402

layout = NZ.load_layout()
print('load_layout() -> %s ; sample value type: %s'
      % (type(layout).__name__, type(next(iter(layout.values()))).__name__))


def member(cls, off):
    """Ask the station exactly the way the refusing call asks: a NORMALIZED key, and the answer is a
    (value, why) TUPLE - so the test is on element 0, never on the tuple (an earlier draft of this probe
    printed TYPED for everything because a (None, 'class not typed') tuple is truthy)."""
    try:
        val, why = NZ.member(layout, NZ.norm(cls), off)
        return val if val else None
    except Exception as ex:                                      # noqa: BLE001
        return 'raised %r' % ex


# CONTROL: an offset we typed last pass and the station accepted (KO 0x34139, example 10169b40)
print('control  KO 0x34139           -> %r   (must be a member, not None)' % (member('KO', 0x34139),))
print('control  KO 0x3413a           -> %r' % (member('KO', 0x3413A),))
print('control  KO 0x39999 (nothing) -> %r   (must be None)' % (member('KO', 0x39999),))

CAND = {'10178250': ('KO', [0x3946c, 0x39470, 0x39474, 0x39478, 0x3947c, 0x39480, 0x39484, 0x39488,
                            0x3948c, 0x39490, 0x39498, 0x3949c]),
        '101844c0': ('VCalibrate2', [0x390fc, 0x39120, 0x394a4, 0x394a8, 0x394ac, 0x394b0]),
        '101271c0': ('CTkMsgWinData', [0x64026, 0x64050, 0x64052, 0x64054])}

for e, (cls, offs) in CAND.items():
    print('\n===== %s   class %s   %d offsets to add' % (e, cls, len(offs)))
    print('    extent check: highest offset already typed on %s: %s' % (
        cls, max([int(k, 16) for k in ((layout.get(NZ.norm(cls)) or (None, {}))[1].keys())] or [0]), ))
    txt = I.vendor(e)
    lines = txt.splitlines()
    for off in offs:
        hx = '0x%x' % off
        hits = [l.strip() for l in lines if hx in l]
        now = member(cls, off)
        print('  %-9s member=%s  lines=%d' % (hx, 'TYPED' if now else 'no', len(hits)))
        for h in hits[:2]:
            print('        %s' % h[:168])
