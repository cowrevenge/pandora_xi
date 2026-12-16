r"""PASS 223: XPOOL=stale must cover EVERY row whose bytes moved, not only the gold ones - gold first.

Pass 220 made the drain record a fingerprint with each verdict and added XPOOL=stale, which re-asks every GOLD row
whose fingerprint is missing or moved. That protects the headline but stops short of the goal's own queue order:
'keep the 32-bit judge queue draining at all times: x64-gold rows never judged on 32-bit first, then never judged at
all, THEN ANY UNIT WHOSE BYTES CHANGED'. A row booked `fail` on bytes that no longer exist is not a real number
either - and re-asking it can also MOVE IT TO GOLD, because passes 207/219/221/222 changed what the judge compiles
(narrow-width globals, the stub translation unit, the stub's consumed-register rule).

So stale now returns every row in the store whose recorded fingerprint is missing or no longer matches, ORDERED so
the goal's number is protected first:
    1. gold rows (the headline must not quietly drift),
    2. everything else.
Rows with no verdict yet are not the store's business - the pool files already cover them.

Measured before shipping (build/stale223.py): the counts it will produce, and that the ORDER is what the goal asks.
"""
import io
import os
import subprocess
import sys

HERE = os.path.dirname(os.path.abspath(__file__))
ROOT = os.path.dirname(HERE)
TARGET = os.path.join(HERE, 'queue32.py')
BAK = TARGET + '.bak223stale'

A = """        want = [e for e, v in sorted((have or {}).items())
                if (v or {}).get('tier') == 'gold'
                and v.get('fp') != _J.verdict_fingerprint_220(e)]
        gold_all = sum(1 for v in (have or {}).values() if (v or {}).get('tier') == 'gold')
        print('  stale: %d of %d gold rows have no current fingerprint - asking them first'
              % (len(want), gold_all), flush=True)
        return want
"""
B = """        # PASS 223: not just gold. A `fail` booked on bytes that no longer exist is not a real number either, and
        # re-asking can also MOVE A ROW TO GOLD because the passes since those verdicts (207 narrow-width globals,
        # 219 the stub translation unit, 221 the consumed-register rule, 222 the seam stub) changed what the judge
        # compiles. The goal's queue order is honoured by SORTING, not by dropping rows: gold first so the headline
        # cannot quietly drift, then everything else.
        gold, other = [], []
        for e, v in sorted((have or {}).items()):
            if not v:
                continue
            try:
                if v.get('fp') == _J.verdict_fingerprint_220(e):
                    continue                     # proved against the bytes we have; nothing to ask
            except Exception:                    # noqa: BLE001 - an unreadable row must be re-asked, not trusted
                pass
            (gold if v.get('tier') == 'gold' else other).append(e)
        print('  stale: %d gold + %d non-gold rows have no current fingerprint - asking gold first'
              % (len(gold), len(other)), flush=True)
        return gold + other
"""
MARKERS = ("PASS 223: not just gold.", 'asking gold first')
HUNKS = [(A, B, 1)]


def _read():
    raw = io.open(TARGET, encoding='utf-8', newline='').read()
    return raw.replace('\r\n', '\n'), '\r\n' in raw


def _write(text, crlf):
    io.open(TARGET, 'w', encoding='utf-8', newline='').write(text.replace('\n', '\r\n') if crlf else text)


def _restore(crlf):
    _write(io.open(BAK, encoding='utf-8', newline='').read().replace('\r\n', '\n'), crlf)


def main():
    text, crlf = _read()
    if '--revert' in sys.argv:
        if not os.path.exists(BAK):
            print('no backup at', BAK)
            return 1
        _restore(crlf)
        chk, _ = _read()
        print('reverted stale; the fp/ts booking is still present: %s' % ("r['fp'] = JN.verdict_fingerprint_220(e)" in chk))
        return 0
    for m in MARKERS:
        if m in text:
            print('already applied (%s)' % m)
            return 1
    for i, (b, _a, want) in enumerate(HUNKS):
        n = text.count(b)
        print('hunk %d anchor found %d time(s) (want %d)' % (i, n, want))
        if n != want:
            return 1
    io.open(BAK, 'w', encoding='utf-8', newline='').write(text.replace('\n', '\r\n') if crlf else text)
    for b, a, _w in HUNKS:
        text = text.replace(b, a, 1)
    _write(text, crlf)
    r = subprocess.run([sys.executable, '-m', 'py_compile', TARGET], capture_output=True, text=True)
    if r.returncode:
        print('py_compile FAILED, restoring\n', r.stderr[-1500:])
        _restore(crlf)
        return 1
    print('applied pass 223: XPOOL=stale covers every row whose bytes moved, gold first')
    return 0


if __name__ == '__main__':
    sys.exit(main())
