"""Pass 235: the board must report gold whose LINKED code has moved, using the QUEUE's predicate.

Today the board's honesty row is 'gold rows re-proved against the bytes on disk', which asks only
verdict_fingerprint_220 - the row's own bytes. Pass 235 established that a row also depends on the callee files it
linked, so the same row now reports the stronger claim:

    gold rows re-proved against the bytes AND the links they were proved against

It calls build/queue32.linked_is_current - the shipping predicate the stale selector uses - rather than a board
copy, so the number on the board cannot drift from the work the queue is doing. If either authority is missing or
raises, the row says NOT MEASURED, which is the board's own rule.
"""
import os
import py_compile
import shutil
import sys

HERE = os.path.dirname(os.path.abspath(__file__))
R = os.path.dirname(HERE)
TAG = '235k'
TARGET = os.path.join(R, 'tools', 'status.py')

A = """        ap('| gold rows re-proved against the bytes on disk this run | %s of %s |'
           % (n(_cur220), n(len(_g32))))"""

B = """        ap('| gold rows re-proved against the bytes on disk this run | %s of %s |'
           % (n(_cur220), n(len(_g32))))
    # PASS 235: a verdict also depends on the code the row LINKED. Ask the queue's own predicate - a board copy of
    # it would drift from the work the queue is actually doing. NOT MEASURED if either authority is unavailable.
    _link_cur = None
    _link_bad = None
    try:
        sys.path.insert(0, os.path.join(ROOT, 'build'))
        import queue32 as _Q235
        _link_cur = getattr(_Q235, 'linked_is_current', None)
    except Exception:                                           # noqa: BLE001 - the board degrades, never lies
        _link_cur = None
    if _link_cur is None or _fp_now is None:
        ap('| gold rows still current against the code they LINKED | NOT MEASURED |')
    else:
        _cur235 = 0
        _bad235 = 0
        for _e235, _v235 in _x86.items():
            if not isinstance(_v235, dict) or _v235.get('tier') != 'gold':
                continue
            try:
                if _link_cur(_JN220, _e235, _v235):
                    _cur235 += 1
                else:
                    _bad235 += 1
            except Exception:                                   # noqa: BLE001 - an unreadable row is not current
                _bad235 += 1
        ap('| gold rows still current against the code they LINKED | %s of %s (%s re-ask pending) |'
           % (n(_cur235), n(len(_g32)), n(_bad235)))"""

MARKERS = ("_link_cur = getattr(_Q235, 'linked_is_current', None)",
           "gold rows still current against the code they LINKED")


def _read(p):
    raw = open(p, 'rb').read().decode('utf-8')
    crlf = '\r\n' in raw
    return (raw.replace('\r\n', '\n') if crlf else raw), crlf


def _write(p, text, crlf):
    if crlf:
        text = text.replace('\n', '\r\n')
    open(p, 'wb').write(text.encode('utf-8'))


def main():
    if '--revert' in sys.argv:
        if os.path.isfile(TARGET + '.bak' + TAG):
            shutil.copyfile(TARGET + '.bak' + TAG, TARGET)
            print('reverted status.py')
        return 0
    text, crlf = _read(TARGET)
    if 'linked_is_current' not in text:
        assert text.count(A) == 1, 'anchor found %d times' % text.count(A)
        text = text.replace(A, B)
        shutil.copyfile(TARGET, TARGET + '.bak' + TAG)
        _write(TARGET, text, crlf)
        py_compile.compile(TARGET, doraise=True)
        print('applied; py_compile clean', flush=True)
    else:
        print('already applied', flush=True)
    src, _ = _read(TARGET)
    for m in MARKERS:
        assert m in src, 'marker not written: %s' % m
    return 0


if __name__ == '__main__':
    raise SystemExit(main())
