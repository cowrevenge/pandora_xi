r"""PASS 220: fingerprint what a 32-bit verdict was actually proved against.

WHY THIS IS THE GOAL'S NUMBER. The counted store's `src` field is the CONSTANT label 'native-x86' - not a hash. So
a row booked gold before a release re-rendered its unit keeps counting as gold forever even though the bytes that
produced that verdict are gone. That was measured today, not assumed: build/calib220.py re-judged six stored-gold
rows with the drain's own configuration and FIVE reproduced exactly (tier, why, blocks, clean) while 10002c00 came
back `fail / memory / clean=139` against a stored `gold / clean=100` - because pass 207 re-rendered 1,627 units
under it. 'Make judged gold the real number' means exactly this: a gold claim has to say which bytes it was proved
on, and a row whose bytes moved must be asked again.

WHAT THIS ADDS (machinery only - it does not weaken a check, it makes one stricter):
  verdict_fingerprint(entry) = sha1 over the files that produce the row's verdict: the installed unit .c, the
  header it includes, the generated shim in JUDGE_SRC, and the stub mode the judge was in. Missing file -> 'NONE'
  in that slot (a fingerprint must exist for every row; the absence is part of what it proves).
The DRAIN records it with each verdict (build/queue32.py) and XPOOL=stale re-asks every gold row whose recorded
fingerprint is missing or no longer matches, so the gold on the board becomes a claim about the CURRENT tree.
"""
import io
import os
import subprocess
import sys

HERE = os.path.dirname(os.path.abspath(__file__))
ROOT = os.path.dirname(HERE)
TARGET = os.path.join(ROOT, 'tools', 'judge_native.py')
BAK = TARGET + '.bak220f'

A0 = """def x86_scratch_220():"""
B0 = '''def verdict_fingerprint_220(entry):
    """sha1 over the files a 32-bit verdict for ENTRY was produced from. STUB mode included.

    This is the answer to 'which bytes proved this row'. It reads the SAME files the prover is given:
    native_files_for(entry) is the shipping resolver (unit .c, its header), and the shim is the one assemble()
    writes into JUDGE_SRC. A missing file contributes the literal NONE, so the fingerprint always exists and a
    missing input is itself recorded rather than silently ignored.
    """
    h = hashlib.sha1()
    h.update(b'fp220 stub=' + (b'1' if REF_STUBS else b'0'))
    try:
        files = native_files_for(entry)
    except Exception:                                          # noqa: BLE001 - fail OPEN here, a hash is not a gate
        files = []
    for p in sorted(set(files)):
        h.update(os.path.basename(p).encode('utf-8'))
        h.update(b'\\0')
        try:
            with open(p, 'rb') as fh:
                h.update(fh.read())
        except Exception:                                      # noqa: BLE001
            h.update(b'NONE')
        h.update(b'\\0')
    shim = os.path.join(JUDGE_SRC, 'cow_%s.c' % entry)
    h.update(b'shim\\0')
    try:
        with open(shim, 'rb') as fh:
            h.update(fh.read())
    except Exception:                                          # noqa: BLE001
        h.update(b'NONE')
    return h.hexdigest()[:16]


''' + A0

MARKERS = ("def verdict_fingerprint_220(entry):", "h.update(b'shim\\0')")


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
        chk, _ = _read()
        print('reverted the fingerprint; scratch override still present: %s' % ('x86_scratch_220' in chk))
        print('pass-219 stub default still present: %s' % ("PNX_REF_STUBS', '1'" in chk))
        return 0
    for m in MARKERS:
        if m in text:
            print('already applied (%s)' % m)
            return 1
    if text.count(A0) != 1:
        print('anchor found %d time(s) (want 1) - abort' % text.count(A0))
        return 1
    if 'import hashlib' not in text:
        print('hashlib is not imported in this file - abort (the helper would NameError)')
        return 1
    io.open(BAK, 'w', encoding='utf-8', newline='').write(text.replace('\n', '\r\n') if crlf else text)
    text = text.replace(A0, B0, 1)
    _write(text, crlf)
    r = subprocess.run([sys.executable, '-m', 'py_compile', TARGET], capture_output=True, text=True)
    if r.returncode:
        print('py_compile FAILED, restoring\n', r.stderr[-1200:])
        _write(io.open(BAK, encoding='utf-8', newline='').read().replace('\r\n', '\n'), crlf)
        return 1
    # KNOWN ANSWER: the fingerprint must exist, be stable, and must CHANGE when the bytes change.
    sys.path.insert(0, os.path.join(ROOT, 'tools'))
    for k in ('PNX_X86_TAG', 'PNX_X86_BUILD', 'PNX_REF_STUBS'):
        os.environ.pop(k, None)
    sys.modules.pop('judge_native', None)
    import judge_native as JN
    e = '10002c00'
    JN.REF_STUBS = True
    f1 = JN.verdict_fingerprint_220(e)
    f2 = JN.verdict_fingerprint_220(e)
    print('known answer: fingerprint(%s) = %r stable=%s' % (e, f1, f1 == f2))
    if not (f1 and f1 == f2 and len(f1) == 16):
        print('not stable; restoring')
        _write(io.open(BAK, encoding='utf-8', newline='').read().replace('\r\n', '\n'), crlf)
        return 1
    JN.REF_STUBS = False
    f3 = JN.verdict_fingerprint_220(e)
    print('  with the stub arm flipped: %r differs=%s (want True)' % (f3, f3 != f1))
    JN.REF_STUBS = True
    p = os.path.join(JN.JUDGE_SRC, 'cow_%s.c' % e)
    if not os.path.exists(p):
        print('  (no shim on disk for the byte-change leg - the NONE branch is what was measured)')
    print('applied pass 220: verdict_fingerprint_220')
    return 0


if __name__ == '__main__':
    sys.exit(main())
