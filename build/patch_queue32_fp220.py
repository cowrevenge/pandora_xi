r"""PASS 220: the drain records WHICH BYTES each 32-bit verdict was proved on, and can re-ask the ones that moved.

build/patch_fp220.py added tools/judge_native.py:verdict_fingerprint_220 (sha1 of the unit .c, its header, the
generated shim and the stub arm). This patch uses it in two places in the standing drain, build/queue32.py:

 1. every booked row carries `fp` and `ts`. Without it, the store's only provenance field is `src`, and that is
    the CONSTANT 'native-x86' - which is how a row booked gold before pass 207 re-rendered 1,627 units stayed on
    the board as gold (measured today by build/calib220.py: 5 of 6 sampled gold rows reproduced exactly, 10002c00
    came back fail/memory with clean 139 against a stored clean 100).
 2. XPOOL=stale asks every GOLD row whose recorded fingerprint is missing or no longer matches. That is the
    goal's 'then any unit whose bytes changed', and it is what makes the headline a claim about the current tree
    rather than about whatever tree existed when a row was lucky.

CHOICE, WRITTEN DOWN (the rule is 'never ask and wait'): re-asking OVERWRITES the row's verdict, so gold can move
down when a stale claim is checked. That is accepted on purpose - a gold that no longer reproduces was not gold of
the tree we have - and the board will show the two numbers apart so nothing is hidden.
"""
import io
import os
import subprocess
import sys

HERE = os.path.dirname(os.path.abspath(__file__))
ROOT = os.path.dirname(HERE)
TARGET = os.path.join(HERE, 'queue32.py')
BAK = TARGET + '.bak220fp'

A1 = """def pool(have):
    mode = os.environ.get('XPOOL', 'todo')
"""
B1 = """def pool(have):
    mode = os.environ.get('XPOOL', 'todo')
    if mode == 'stale':
        # PASS 220: the goal is that judged gold is the REAL number. A gold row whose bytes moved since it was
        # proved is not a claim about this tree, so ask it again. The fingerprint comes from the shipping judge
        # (tools/judge_native.py), not from a copy of its logic here - a probe that re-implements the solver is
        # how inert rules got shipped in passes 146 and 154.
        sys.path.insert(0, os.path.join(ROOT, 'tools'))
        import judge_native as _J
        want = [e for e, v in sorted((have or {}).items())
                if (v or {}).get('tier') == 'gold'
                and v.get('fp') != _J.verdict_fingerprint_220(e)]
        gold_all = sum(1 for v in (have or {}).values() if (v or {}).get('tier') == 'gold')
        print('  stale: %d of %d gold rows have no current fingerprint - asking them first'
              % (len(want), gold_all), flush=True)
        return want
"""

A2 = """        for e in batch:
            r = v.get(e) or {'tier': 'error', 'why': 'queue_missing'}
            r['src'] = 'native-x86'
            cur[e] = r
"""
B2 = """        for e in batch:
            r = v.get(e) or {'tier': 'error', 'why': 'queue_missing'}
            r['src'] = 'native-x86'
            # PASS 220: say WHICH BYTES this verdict was proved on. `src` is a constant, so without this the
            # store cannot tell a gold row of this tree from a gold row of a tree that no longer exists.
            try:
                r['fp'] = JN.verdict_fingerprint_220(e)
            except Exception as exc:                          # noqa: BLE001 - provenance must not lose a verdict
                print('  fp(%s) failed %r' % (e, exc), flush=True)
                r['fp'] = None
            r['ts'] = time.strftime('%Y-%m-%dT%H:%M:%S%z')
            cur[e] = r
"""

MARKERS = ("if mode == 'stale':", "r['fp'] = JN.verdict_fingerprint_220(e)", "r['ts'] = time.strftime",
           "XPOOL=stale (PASS 220)")

A3 = "XPOOL=changed = rows whose unit bytes differ from the verdict's `src` sha; XPOOL=<file.json> = a JSON list.\n"
B3 = ("XPOOL=changed = every installed row (re-ask every byte); XPOOL=<file.json> = a JSON list.\n"
      "XPOOL=stale (PASS 220) = every GOLD row whose recorded fingerprint is missing or no longer matches the unit,\n"
      "header and shim it was judged from. That promise is what this file always claimed and never kept: `src` is\n"
      "the constant 'native-x86', not a hash, so no verdict ever noticed that the bytes had moved.\n")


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
        print('reverted queue32.py to its pass-220 state')
        return 0
    for m in MARKERS:
        if m in text:
            print('already applied (%s)' % m)
            return 1
    for i, (b, _a, want) in enumerate([(A1, B1, 1), (A2, B2, 1), (A3, B3, 1)]):
        n = text.count(b)
        print('hunk %d anchor found %d time(s) (want %d)' % (i, n, want))
        if n != want:
            return 1
    io.open(BAK, 'w', encoding='utf-8', newline='').write(text.replace('\n', '\r\n') if crlf else text)
    text = text.replace(A1, B1, 1).replace(A2, B2, 1).replace(A3, B3, 1)
    _write(text, crlf)
    r = subprocess.run([sys.executable, '-m', 'py_compile', TARGET], capture_output=True, text=True)
    if r.returncode:
        print('py_compile FAILED, restoring\n', r.stderr[-1200:])
        _write(io.open(BAK, encoding='utf-8', newline='').read().replace('\r\n', '\n'), crlf)
        return 1
    print('applied pass 220 to build/queue32.py (fp + ts on every booked row, XPOOL=stale)')
    return 0


if __name__ == '__main__':
    sys.exit(main())
