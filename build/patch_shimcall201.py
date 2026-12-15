r"""PASS 201: the prover must compile the SHIM for a unit whose callee reference lives only in the shim.

15 released rows came back `error / link_error`. The reason is this file's own rule, stated in pass 189:
"the unit no longer NAMES the callee (the shim's wrapper does), and the prover's callee_closure scans the
caller's text to decide what to link". `link_files_for` implements that by swapping in the shim - but it
detects the situation with `'pnx_tail_' in <unit text>`, which was the only wrapper this station emitted
until pass 201 added `pnx_call_` for ordinary calls. So the unit .c was compiled, its call to
`pnx_call_<target>_<entry>_<n>` was unresolved, and the row was booked as an error for a prover gap.

Widen the detector to either wrapper name. Nothing else changes: the shim still #includes the unit .c, so
one TU per entry as before, and pass 194's dedupe still keeps a callee from being compiled twice.
"""
import os
import py_compile
import shutil
import sys

HERE = os.path.dirname(os.path.abspath(__file__))
ROOT = os.path.dirname(HERE)
TARGET = os.path.join(ROOT, 'tools', 'judge_native.py')
BAK = TARGET + '.bak201b'

HUNKS = [
    (r"""    try:
        if 'pnx_tail_' not in open(unit, encoding='utf-8', errors='replace').read():
            return files
    except OSError:
        return files""",
     r"""    try:
        _u201 = open(unit, encoding='utf-8', errors='replace').read()
    except OSError:
        return files
    # PASS 201: pass 189 introduced `pnx_tail_`; pass 201 added `pnx_call_` for ordinary calls. Either
    # wrapper means the callee is named only in the shim, so the shim (which #includes the unit .c) is the
    # TU that must be compiled - otherwise the call is unresolved and the row is booked link_error for a
    # prover gap, not a unit defect.
    if 'pnx_tail_' not in _u201 and 'pnx_call_' not in _u201:
        return files""",
     1),
]

MARKERS = ["if 'pnx_tail_' not in _u201 and 'pnx_call_' not in _u201:"]


def _read():
    return open(TARGET, encoding='utf-8', newline='').read()


def _write(t):
    open(TARGET, 'w', encoding='utf-8', newline='').write(t)


def _nl(text, block):
    if '\r\n' in text:
        return block.replace('\r\n', '\n').replace('\n', '\r\n')
    return block


def main():
    argv = sys.argv[1:]
    text = _read()
    if '--revert' in argv:
        if not os.path.exists(BAK):
            shutil.copyfile(TARGET, BAK)
            print('no backup; snapshotted, run --revert again')
            return
        _write(open(BAK, encoding='utf-8', newline='').read())
        print('reverted')
        return
    if _nl(text, MARKERS[0]) in text:
        print('already applied')
        return
    blocks = []
    for before, after, count in HUNKS:
        b = _nl(text, before)
        n = text.count(b)
        if n != count:
            print('anchor found %d time(s), expected %d; nothing written:\n%s' % (n, count, before[:200]))
            sys.exit(1)
        blocks.append((b, _nl(text, after)))
    if not os.path.exists(BAK):
        shutil.copyfile(TARGET, BAK)
    for b, a in blocks:
        text = text.replace(b, a)
    for m in MARKERS:
        if _nl(text, m) not in text:
            print('marker not written, restored:', m)
            _write(open(BAK, encoding='utf-8', newline='').read())
            sys.exit(1)
    _write(text)
    try:
        py_compile.compile(TARGET, doraise=True)
    except Exception as exc:                                     # noqa: BLE001
        print('py_compile failed, restored:', exc)
        _write(open(BAK, encoding='utf-8', newline='').read())
        sys.exit(1)
    print('applied (py_compile clean)')


if __name__ == '__main__':
    main()
