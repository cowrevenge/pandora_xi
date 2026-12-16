r"""PASS 220: the board must show how much of the gold is a claim about THIS tree.

The goal is 'make judged gold the real number for pandora_xi'. The counted store used to have no provenance at all
- its `src` field is the constant 'native-x86' - so a row booked gold before a release re-rendered its unit kept
counting (measured today: build/calib220.py re-judged six stored-gold rows with the drain's own configuration and
one of them, 10002c00, came back fail/memory against a stored gold). build/patch_fp220.py added the fingerprint
and build/patch_queue32_fp220.py makes the drain record it and re-ask what moved (XPOOL=stale).

This patch puts the consequence on the board, measured FRESH every run and none of it carried forward:
   gold rows re-proved against the bytes on disk this run | N of M |
N counts a gold row only when its stored fingerprint equals the fingerprint of the unit, its header, the generated
shim and the stub arm RIGHT NOW. If the store has no fingerprints yet the row prints NOT MEASURED, per the board
spec ('a number that can't be measured this run shows NOT MEASURED, never the old value').

THE ANCHOR IS FOUND BY SCANNING LINES, NOT BY TYPING THE INDENT: status.py renders that block at four spaces and
an anchor with the wrong leading spaces is the failure mode this repo has already paid for four times.
"""
import io
import os
import subprocess
import sys

HERE = os.path.dirname(os.path.abspath(__file__))
ROOT = os.path.dirname(HERE)
TARGET = os.path.join(ROOT, 'tools', 'status.py')
BAK = TARGET + '.bak220b'

NEEDLE = "ap('| rows judged on the 32-bit judge so far | %s |' % n(len(_x86)))"

BODY = """# PASS 220: judged gold is only a claim about THIS tree if the bytes that produced it still exist.
# The store's `src` is the constant 'native-x86', so the fingerprint the drain now records is the only
# provenance there is. Counted fresh from the store and the files; NOT MEASURED when no row has one yet.
_fp_now = None
try:
    import judge_native as _JN220
    _fp_now = getattr(_JN220, 'verdict_fingerprint_220', None)
except Exception:                                           # noqa: BLE001 - the board degrades, never lies
    _fp_now = None
if _fp_now is None or not any((v or {}).get('fp') for v in _x86.values()):
    ap('| gold rows re-proved against the bytes on disk this run | NOT MEASURED |')
else:
    _cur220 = 0
    for _e220, _v220 in _x86.items():
        if not isinstance(_v220, dict) or _v220.get('tier') != 'gold':
            continue
        try:
            if _v220.get('fp') and _v220.get('fp') == _fp_now(_e220):
                _cur220 += 1
        except Exception:                                   # noqa: BLE001 - an unreadable row is not current
            pass
    ap('| gold rows re-proved against the bytes on disk this run | %s of %s |'
       % (n(_cur220), n(len(_g32))))
"""

MARKERS = ('PASS 220: judged gold is only a claim about THIS tree',
           'gold rows re-proved against the bytes on disk this run')


def _read():
    raw = io.open(TARGET, encoding='utf-8', newline='').read()
    return raw.replace('\r\n', '\n'), '\r\n' in raw


def _write(text, crlf):
    io.open(TARGET, 'w', encoding='utf-8', newline='').write(text.replace('\n', '\r\n') if crlf else text)


def main():
    text, crlf = _read()
    if '--revert' in sys.argv:
        if not os.path.exists(BAK):
            print('no backup at', BAK)
            return 1
        _write(io.open(BAK, encoding='utf-8', newline='').read().replace('\r\n', '\n'), crlf)
        print('reverted the board row')
        return 0
    for m in MARKERS:
        if m in text:
            print('already applied (%s)' % m)
            return 1
    lines = text.split('\n')
    hits = [i for i, ln in enumerate(lines) if NEEDLE in ln]
    print('anchor line hits: %r (want exactly 1)' % hits)
    if len(hits) != 1:
        return 1
    # the backup must hold the ORIGINAL, not the patched text - a revert that restores the new file is no revert
    io.open(BAK, 'w', encoding='utf-8', newline='').write(
        text.replace('\n', '\r\n') if crlf else text)
    i = hits[0]
    indent = lines[i][:len(lines[i]) - len(lines[i].lstrip())]
    block = ('\n'.join(indent + ln if ln.strip() else ln for ln in BODY.split('\n'))).rstrip('\n')
    lines.insert(i + 1, block)
    text = '\n'.join(lines)
    _write(text, crlf)
    r = subprocess.run([sys.executable, '-m', 'py_compile', TARGET], capture_output=True, text=True)
    if r.returncode:
        print('py_compile FAILED, restoring\n', r.stderr[-1500:])
        _write(io.open(BAK, encoding='utf-8', newline='').read().replace('\r\n', '\n'), crlf)
        return 1
    chk, _ = _read()
    ok = 'gold rows re-proved against the bytes on disk this run' in chk
    print('known answer: the new board row is in the file: %s (want True)' % ok)
    if not ok:
        _write(io.open(BAK, encoding='utf-8', newline='').read().replace('\r\n', '\n'), crlf)
        return 1
    print('applied pass 220 to tools/status.py (indent %r)' % indent)
    return 0


if __name__ == '__main__':
    sys.exit(main())
