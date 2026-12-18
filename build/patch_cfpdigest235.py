"""Pass 235 speed #2 + fidelity: stamp the callee files the row ACTUALLY links, hashed once.

Two defects in the first cut, both found by measuring rather than reasoning:

SPEED. With the text cache in place (patch_cfpspeed235), 40 rows cost 6.4 s cold / 3.6 s warm = 0.09 s per row,
so one supervisor start would spend ~6 minutes just choosing work. The reads were cached; what was left was
SHA-1 over the concatenated callee sources, repeated for every caller - 1015e350 alone has 229 callers and one
unit is 1.2 MB. Now each file is digested once, cached by (path, size, mtime_ns), and a row's stamp combines
digests. That identity is exactly what a release changes, so detection is preserved (asserted below by rewriting
a real callee and requiring the caller's stamp to move, then restoring it and requiring it to come back).

FIDELITY. The first cut always hashed the callee's native .c. But when the callee is STUBBED, the stub calls the
VENDOR original and the callee's own native .c is not in this row's exe at all - so hashing it would re-ask every
caller each time a file that row never linked was edited. The stamp now follows the stub arm: stubbed -> the
callee's header (which generated the stub signature) + the callee's shim (which generated the stub body);
unstubbed -> the unit .c + header + shim. Unreadable still fails closed to a re-ask.
"""
import os
import py_compile
import shutil
import sys

HERE = os.path.dirname(os.path.abspath(__file__))
R = os.path.dirname(HERE)
TAG = '235e'
TARGET = os.path.join(R, 'tools', 'judge_native.py')

A1 = "_BYTES235 = {}"
B1 = ("_BYTES235 = {}                                   # (path, size, mtime_ns) -> text\n"
      "_HASHES235 = {}                                  # the same identity -> sha1, so it is hashed once too")

A2 = "    _BYTES235[key] = txt\n    return txt"
B2 = """    _BYTES235[key] = txt
    return txt


def _digest235(path):
    \"\"\"sha1 of a file's bytes, cached by (path, size, mtime_ns).

    A caller's stamp combines its callees' digests, so without this the same source is hashed once per caller
    (1015e350 alone has 229, and one unit is 1.2 MB) and the stale selector costs minutes per start.
    \"\"\"
    try:
        st = os.stat(path)
        key = (path, st.st_size, st.st_mtime_ns)
    except OSError:
        return None
    hit = _HASHES235.get(key)
    if hit is not None:
        return hit
    try:
        h = __import__('hashlib').sha1(open(path, 'rb').read()).hexdigest()[:16]
    except OSError:
        return None
    _HASHES235[key] = h
    return h"""

A3 = """            for _p in (disk.get(_c),
                       os.path.join(os.path.dirname(disk.get(_c) or ''), '%s_%s.h' % (_rec.get('name'), _c))):
                _ct = _text235(_p) if _p else None
                if _ct is not None:
                    parts.append(_p + '\\x00' + _ct)
                else:
                    return 'unreadable235:%s' % _c                    # doubt re-asks
            if not stubbed:
                _cs = os.path.join(JUDGE_SRC, 'cow_%s.c' % _c)
                _cst = _text235(_cs)
                if _cst is not None:
                    parts.append(_cs + '\\x00' + _cst)"""

B3 = """            # What a caller LINKS of its callee depends on the stub arm. When the callee is stubbed the stub
            # calls the VENDOR original, so the callee's own native .c is NOT in this row's exe - only its header
            # (which generated the stub's signature) and its shim (which generated the stub's body) are. Hashing
            # the unit anyway would re-ask every caller each time a file that row never linked was edited.
            _up235 = disk.get(_c)
            _hp235 = os.path.join(os.path.dirname(_up235 or ''), '%s_%s.h' % (_rec.get('name'), _c))
            _paths235 = [_hp235] if stubbed else [_up235, _hp235]
            for _p in _paths235:
                _ct = _digest235(_p) if _p else None
                if _ct is not None:
                    parts.append(_p + '\\x00' + _ct)
                else:
                    return 'unreadable235:%s' % _c                    # doubt re-asks
            # the callee's shim: the adapter that runs when we link its body, and the authority the stub body was
            # generated from when we do not - so it belongs to the stamp in both arms
            _cs = os.path.join(JUDGE_SRC, 'cow_%s.c' % _c)
            _cst = _digest235(_cs)
            if _cst is not None:
                parts.append(_cs + '\\x00' + _cst)"""

PAIRS = [(A1, B1, 1), (A2, B2, 1), (A3, B3, 1)]
MARKERS = ("_HASHES235 = {}", "def _digest235(path):", "_ct = _digest235(_p) if _p else None",
           "_cst = _digest235(_cs)", "_paths235 = [_hp235] if stubbed else [_up235, _hp235]")


def _read(p):
    raw = open(p, 'rb').read().decode('utf-8')
    crlf = '\r\n' in raw
    return (raw.replace('\r\n', '\n') if crlf else raw), crlf


def _write(p, text, crlf):
    if crlf:
        text = text.replace('\n', '\r\n')
    open(p, 'wb').write(text.encode('utf-8'))


def gate():
    import time
    import json
    import re as _re235
    sys.path.insert(0, os.path.join(R, 'tools'))
    import judge_native as JN                        # noqa: E402
    store = json.load(open(os.path.join(R, 'build', 'judge', 'verdicts_x86.json'), encoding='utf-8'))
    sus = sorted(json.load(open(os.path.join(R, 'build', 'cfp235.json'), encoding='utf-8'))['suspects'])
    sample = sus[:60]
    t0 = time.time()
    first = {e: JN.callee_fingerprint_235(e) for e in sample}
    t1 = time.time()
    again = {e: JN.callee_fingerprint_235(e) for e in sample}
    t2 = time.time()
    assert first == again, 'the cache changed an answer'
    print('%d rows: %.1fs cold, %.2fs warm (text %d, digest %d) = %.3fs/row warm'
          % (len(sample), t1 - t0, t2 - t1, len(JN._BYTES235), len(JN._HASHES235), (t2 - t1) / len(sample)),
          flush=True)
    assert (t2 - t1) < (t1 - t0) / 2, 'the warm pass is not 2x faster: the digest cache is not being hit'
    assert (t2 - t1) / len(sample) < 0.03, 'still too slow for the queue: %.3fs/row' % ((t2 - t1) / len(sample))

    # DETECTION, the property the stamp exists for. The victim must be one of e0's OWN callees: touching an
    # unrelated file cannot move e0's stamp and would fail the assert on a rule that works.
    disk = JN._unit_paths_235()
    e0 = [e for e in sample if first[e] not in ('none235', 'error235')][0]
    txts = [JN._text235(p) for p in JN.native_files_for(e0)]
    sh = os.path.join(JN.JUDGE_SRC, 'cow_%s.c' % e0)
    if JN._text235(sh):
        txts.append(JN._text235(sh))
    cand = []
    for t in txts:
        if not t:
            continue
        cand += [c for (_n, c) in _re235.findall(r'#\s*include\s+"([A-Za-z0-9_]+_([0-9a-f]{8})\.h)"', t)
                 if c != e0 and c in disk]
        cand += [m.group(2) for m in
                 _re235.finditer(r'\b(?:pnx_tail_|pnx_call_)(?:[A-Za-z0-9_]+?_)?([0-9a-f]{8})_', t)
                 if m.group(2) != e0 and m.group(2) in disk]
    cand = sorted(set(cand))
    assert cand, 'row %s has no resolvable callee, pick another sample' % e0
    victim = cand[0]
    path = disk[victim]
    orig = open(path, encoding='utf-8').read()
    try:
        base = JN.callee_fingerprint_235(e0)
        open(path, 'w', encoding='utf-8').write(orig + '\n/* cfp235 touch */\n')
        os.utime(path, None)
        after = JN.callee_fingerprint_235(e0)
    finally:
        open(path, 'w', encoding='utf-8').write(orig)
        os.utime(path, None)
    restored = JN.callee_fingerprint_235(e0)
    print('touching callee %s of %s: %s -> %s, restored %s' % (victim, e0, base, after, restored), flush=True)
    assert after != base, 'a rewritten callee was NOT detected - the cache key is wrong'
    assert restored == base, 'the stamp is not a function of the bytes'
    # switch off must not pay any of this
    os.environ['PNX_CALLEEFINGERPRINT235'] = '0'
    t0 = time.time()
    assert JN.callee_fingerprint_235(e0) == JN.CALLEE_STAMP_OFF235
    assert time.time() - t0 < 0.5, 'the off path is doing work'
    del os.environ['PNX_CALLEEFINGERPRINT235']
    print('PASS: digests cached and fast, the stub arm decides what is hashed, a rewritten callee is detected, '
          'and switch off restores the old behaviour', flush=True)


def main():
    if '--revert' in sys.argv:
        for t in (TAG, '235d'):
            if os.path.isfile(TARGET + '.bak' + t):
                shutil.copyfile(TARGET + '.bak' + t, TARGET)
                print('reverted judge_native.py from .bak%s' % t)
                break
        return 0
    text, crlf = _read(TARGET)
    if '_HASHES235 = {}' not in text:
        for before, after, count in PAIRS:
            found = text.count(before)
            if found != count:
                print('FAIL: anchor found %d times, wanted %d\n---\n%s\n---' % (found, count, before[:160]))
                raise SystemExit(1)
            text = text.replace(before, after)
        shutil.copyfile(TARGET, TARGET + '.bak' + TAG)
        _write(TARGET, text, crlf)
        py_compile.compile(TARGET, doraise=True)
        print('applied 3 hunks; py_compile clean', flush=True)
    else:
        print('already applied - gate only', flush=True)
    src, _ = _read(TARGET)
    for m in MARKERS:
        assert m in src, 'marker not written: %s' % m
    body = src[src.index('def callee_fingerprint_235'):src.index('def _text235')]
    assert 'open(' not in body, 'a raw open() survived inside the stamp'
    gate()
    return 0


if __name__ == '__main__':
    raise SystemExit(main())
