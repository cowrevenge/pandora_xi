# -*- coding: utf-8 -*-
"""PASS 241: the board's 'recorded at' line reads a field my recorders never write.

Measured: README says 'Last pass: pass 239 (recorded at 094bc925c; this board at a1ac39f94)' while
notes/last_pass.json on disk carries pass 240 and commit 5dc622b55. The provenance half is wrong because
tools/status.py asks for m['last']['sha'], and every build/record_NNN.py since pass 220 writes
d['commit'] (and record_pass_82 writes 'sha' only when IT records). So the board shows a sha from an
older record and implies the board is reporting a pass it is not.

Fix: accept either field name, preferring the one the recorders actually write. Fail closed to '?' when
neither exists, so a missing provenance still shows as missing rather than as some earlier commit.
"""
from __future__ import annotations

import os
import py_compile
import shutil
import sys

HERE = os.path.dirname(os.path.abspath(__file__))
ROOT = os.path.dirname(HERE)
T = os.path.join(ROOT, 'tools', 'status.py')

BEFORE = "        _lsha = m['last'].get('sha') or '?'"
AFTER = """        # PASS 241: build/record_NNN.py writes d['commit']; only record_pass_82 writes 'sha'. Reading
        # just 'sha' made the board print a provenance from an OLDER record ('recorded at 094bc925c' while
        # last_pass.json said pass 240 at 5dc622b55) - the line that exists to say which commit the board
        # describes was describing a different one. Accept either name; '?' when neither is present.
        _lsha = m['last'].get('commit') or m['last'].get('sha') or '?'"""
MARKERS = ["m['last'].get('commit') or m['last'].get('sha')"]


def _read(p):
    with open(p, 'r', encoding='utf-8', newline='') as fh:
        return fh.read().replace('\r\n', '\n')


def _write(p, s):
    with open(p, 'w', encoding='utf-8', newline='\n') as fh:
        fh.write(s)


def main() -> int:
    if '--revert' in sys.argv:
        bak = T + '.bak241'
        if not os.path.isfile(bak):
            print('no backup')
            return 1
        shutil.copyfile(bak, T)
        print('reverted; the commit field is read again? %s' % (MARKERS[0] in _read(T)))
        return 0
    t = _read(T)
    if MARKERS[0] in t:
        print('already applied')
        return 0
    if t.count(BEFORE) != 1:
        print('FAIL: anchor appears %d times' % t.count(BEFORE))
        return 1
    bak = T + '.bak241'
    if not os.path.isfile(bak):
        shutil.copyfile(T, bak)
        print('backup -> %s' % bak)
    _write(T, t.replace(BEFORE, AFTER, 1))
    py_compile.compile(T, doraise=True)
    txt = _read(T)
    for mk in MARKERS:
        assert mk in txt, 'marker missing from the text WRITTEN: %r' % mk
    # known answer: the field my recorders write must now be the one used
    seg = txt[txt.find('_lsha ='):txt.find('_lsha =') + 200]
    assert seg.startswith("_lsha = m['last'].get('commit') or m['last'].get('sha') or '?'"), \
        'the preference order is wrong: %s' % seg[:80]
    print('known answer OK: commit is preferred, sha is the fallback, ? when neither exists')
    import json
    d = json.load(open(os.path.join(ROOT, 'notes', 'last_pass.json'), encoding='utf-8'))
    assert d.get('commit'), 'the record on disk has no commit either - the fix would be untestable'
    print('known answer OK: notes/last_pass.json carries commit %s (pass %s)'
          % (d['commit'], d.get('pass')))
    print('written + py_compile clean')
    return 0


if __name__ == '__main__':
    sys.exit(main())
