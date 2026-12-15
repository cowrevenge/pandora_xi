"""PASS 194: do not compile a seamed callee twice (its shim AND its unit .c).

Found by DRAINING, not by probing. With the pass-193 fix in place the standing 32-bit queue hit, on
10015120:

    YmDB_SetCamera_PA4_f_10015120.obj : error LNK2005: _YmDB_SetCamera_PA4_f already defined in
        cow_10015120.obj
    lift_pnx32c000.exe : fatal error LNK1169: one or more multiply defined symbols found

Both files carry the same function: the shim is the file we choose for a seamed unit because it defines the
`pnx_tail_` wrapper, and the shim `#include`s the unit .c - so when the unit .c ALSO arrives through another
route (the entries' own files, a sibling, a second path through the graph) the linker sees the definition
twice. The queue's own defence fired ('not blaming 6 rows for one link; requeueing them singly'), which is
how the failure stayed visible instead of being booked as a verdict.

Fix in the 32-bit lane's source set: keep the shim, drop the unit .c for that same entry. The shim is the
superset (it includes the unit), and the siblings the station emits for shared steps are untouched because
they are different entries.
"""
import os
import py_compile
import re
import sys

TARGET = os.path.join('tools', 'judge_native.py')
BAK = TARGET + '.bak194'
START = "        _extras.append(p)"
MARKERS = ["PASS 194: a seamed callee must not be compiled twice", "_drop194.add(_mm194.group(1))"]

A = """        _extras.append(p)
    # PASS 194: a seamed callee must not be compiled twice. We deliberately hand the prover the SHIM for a
    # seamed entry (it is the file that defines the pnx_tail_ wrapper), and the shim `#include`s the unit .c
    # - so when the unit .c also arrives by another route the link dies with LNK2005 'already defined'
    # (measured on 10015120 while draining the standing queue). Keep the shim, drop the unit .c: same code,
    # expressed once. Siblings are other entries and stay.
    _drop194 = set()
    for p in _extras:
        _mm194 = re.match(r'cow_([0-9a-f]{8})\\.c$', os.path.basename(p))
        if _mm194:
            _drop194.add(_mm194.group(1))
    if _drop194:
        _keep194 = []
        for p in _extras:
            _b = os.path.basename(p)
            _me194 = re.search(r'_([0-9a-f]{8})\\.c$', _b)
            if _me194 and _me194.group(1) in _drop194 and not _b.startswith('cow_'):
                continue
            _keep194.append(p)
        _extras = _keep194
"""


def _eol(text):
    return '\r\n' if '\r\n' in text else '\n'


def main():
    revert = '--revert' in sys.argv
    text = open(TARGET, encoding='utf-8', newline='').read()
    restored = open(BAK, encoding='utf-8', newline='').read() if os.path.exists(BAK) else text
    if revert:
        open(TARGET, 'w', encoding='utf-8', newline='').write(restored)
        print('reverted from %s' % BAK)
        return 0
    if all(m in text for m in MARKERS):
        print('already applied')
        return 0
    eol = _eol(text)
    lines = text.split(eol)
    idx = [i for i, l in enumerate(lines) if l.strip() == START.strip()]
    # the FIRST such site is the 32-bit lane's loop (the x64 lane's run() has no `_extras.append(p)`)
    if len(idx) < 1:
        print('anchor not found; nothing written')
        return 1
    i = idx[0]
    if 'for p in link_closure(entries, LAST_COPIED)' not in eol.join(lines[max(0, i - 14):i]):
        print('the first _extras.append(p) is not in the 32-bit lane; aborting rather than guessing')
        return 1
    body = _eol(A.join(['', ''])) if False else A
    new_lines = lines[:i + 1] + body.rstrip('\n').split('\n')[1:] + lines[i + 1:]
    new = eol.join(new_lines)
    for m in MARKERS:
        if m not in new:
            print('marker not written, restored: %s' % m[:60])
            return 1
    open(TARGET, 'w', encoding='utf-8', newline='').write(new)
    try:
        py_compile.compile(TARGET, doraise=True)
    except py_compile.PyCompileError as exc:
        open(TARGET, 'w', encoding='utf-8', newline='').write(restored)
        print('py_compile failed, restored: %s' % exc)
        return 1
    open(BAK, 'w', encoding='utf-8', newline='').write(text)
    print('applied at line %d; py_compile ok' % (i + 1))
    return 0


if __name__ == '__main__':
    sys.exit(main())
