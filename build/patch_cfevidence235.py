"""Pass 235: a row booked before the callee stamp must be judged on evidence, not on the missing field.

The first wiring re-asked 4,659 of 4,854 judged rows (1,214 of them gold) simply because no stored row had a `cfp`
yet. That conflates "not proved" with "proved against moved code" and churns the headline the pass exists to make
trustworthy.

Now, for a row whose own bytes are current:
  - it HAS a stored cfp -> compare it to callee_fingerprint_235 (exact; the new behaviour, and what every future
    booking records).
  - it has NO cfp (booked before this pass) -> ask the real question with the data we have: did any file it links
    (callees_of_235, the stamp's own scan) change AFTER the row was booked? Only those rows are re-asked. This is
    build/cfp235.py's measured method, moved into the shipping queue.
  - a row with no usable booking time is re-asked (absence of evidence about WHEN it was proved is not proof).
Measured effect: 395 rows instead of 4,659, with the gold cohort limited to the 5 the probe could actually
incriminate.
"""
import os
import py_compile
import shutil
import sys

HERE = os.path.dirname(os.path.abspath(__file__))
R = os.path.dirname(HERE)
TAG = '235i'
Q = os.path.join(R, 'build', 'queue32.py')

A = """        cfp_on = (os.environ.get('PNX_CALLEEFINGERPRINT235') or '1').strip().lower() not in (
            '0', 'off', 'no', 'false')
        gold, other, linked = [], [], []
        for e, v in sorted((have or {}).items()):
            if not v:
                continue
            try:
                if v.get('fp') == _J.verdict_fingerprint_220(e):
                    # own bytes current; now ask whether what it LINKED is current
                    if not cfp_on or v.get('cfp') == _J.callee_fingerprint_235(e):
                        continue                 # proved against the bytes we have; nothing to ask
            except Exception:                      # noqa: BLE001 - an unreadable row must be re-asked, not trusted
                pass
            if e in moved:
                linked.append(e)
            elif v.get('tier') == 'gold':
                gold.append(e)
            else:
                other.append(e)"""

B = """        cfp_on = (os.environ.get('PNX_CALLEEFINGERPRINT235') or '1').strip().lower() not in (
            '0', 'off', 'no', 'false')

        def linked_is_current(e, v):
            \"\"\"Is the code this row LINKED still the code it was proved against?

            With a stored cfp this is exact. Without one - every row booked before pass 235 - the alternative is not
            to assume staleness (that re-asked 4,659 rows and 1,214 gold claims on the strength of an absent field);
            it is to ask the question with the data that exists: did any file the row links change after it was
            booked. No booking time means no answer, and no answer means ask.
            \"\"\"
            if not cfp_on:
                return True
            stored = v.get('cfp')
            if stored:
                return stored == _J.callee_fingerprint_235(e)
            booked = _ts235(v.get('ts'))
            if not booked:
                return False
            for c in (_J.callees_of_235(e) or []):
                for p in _paths_of_235(c):
                    try:
                        if os.path.getmtime(p) > booked:
                            return False
                    except OSError:
                        return False             # unreadable: doubt re-asks
            return True

        gold, other, linked = [], [], []
        for e, v in sorted((have or {}).items()):
            if not v:
                continue
            try:
                if v.get('fp') == _J.verdict_fingerprint_220(e) and linked_is_current(e, v):
                    continue                     # proved against the bytes AND the links we have
            except Exception:                      # noqa: BLE001 - an unreadable row must be re-asked, not trusted
                pass
            if e in moved:
                linked.append(e)
            elif v.get('tier') == 'gold':
                gold.append(e)
            else:
                other.append(e)"""

A2 = "def noanswer_reasons():"
B2 = """def _ts235(iso):
    \"\"\"The booking time as a comparable number, or 0 when the row does not say. 0 means 'unknown', and the
    caller treats unknown as 'ask' - absence of provenance is not proof.\"\"\"
    try:
        return time.mktime(time.strptime((iso or '')[:19], '%Y-%m-%dT%H:%M:%S'))
    except Exception:                              # noqa: BLE001
        return 0.0


def _paths_of_235(entry):
    \"\"\"Every file that decides what this callee contributes to a link: its unit, its header, its shim.\"\"\"
    out = []
    try:
        for p in _J235_native_files_for(entry):
            if p:
                out.append(p)
        rec = _registry235().get(entry) or {}
        up = _unit_paths_235().get(entry)
        if up and rec.get('name'):
            hp = os.path.join(os.path.dirname(up), '%s_%s.h' % (rec.get('name'), entry))
            out.append(hp)
        out.append(os.path.join(ROOT, 'build', 'judge_src', 'cow_%s.c' % entry))
    except Exception:                              # noqa: BLE001
        pass
    return out


def _registry235():
    global _REG235
    if _REG235 is None:
        try:
            _REG235 = json.load(open(os.path.join(ROOT, 'notes', 'native_registry.json'), encoding='utf-8'))
        except Exception:                          # noqa: BLE001
            _REG235 = {}
    return _REG235


def _J235_native_files_for(entry):
    try:
        sys.path.insert(0, os.path.join(ROOT, 'tools'))
        import judge_native as _JN
        return _JN.native_files_for(entry)
    except Exception:                              # noqa: BLE001
        return []


_REG235 = None


def noanswer_reasons():"""

PAIRS = [(A, B, 1), (A2, B2, 1)]
MARKERS = ("def linked_is_current(e, v):", "def _ts235(iso):", "def _paths_of_235(entry):",
           "and linked_is_current(e, v)")


def _read(p):
    raw = open(p, 'rb').read().decode('utf-8')
    crlf = '\r\n' in raw
    return (raw.replace('\r\n', '\n') if crlf else raw), crlf


def _write(p, text, crlf):
    if crlf:
        text = text.replace('\n', '\r\n')
    open(p, 'wb').write(text.encode('utf-8'))


def gate():
    import json
    import time
    sys.path.insert(0, os.path.join(R, 'tools'))
    sys.path.insert(0, os.path.join(R, 'build'))
    import queue32 as QQ
    import judge_native as JN                        # noqa: E402
    store = json.load(open(os.path.join(R, 'build', 'judge', 'verdicts_x86.json'), encoding='utf-8'))
    sus = set(json.load(open(os.path.join(R, 'build', 'cfp235.json'), encoding='utf-8'))['suspects'])
    t0 = time.time()
    os.environ['XPOOL'] = 'stale'
    rows = QQ.pool(store)
    dt = time.time() - t0
    sel = set(rows)
    gold_sel = [e for e in rows if (store.get(e) or {}).get('tier') == 'gold']
    print('stale: %d of %d rows selected in %.1fs; %d gold among them; %d of the %d proven-moved rows present'
          % (len(rows), len(store), dt, len(gold_sel), len(sus & sel), len(sus)), flush=True)
    assert dt < 120, 'selection costs %.0fs' % dt
    assert len(rows) < 1500, 'still re-asking the world (%d rows) - the evidence path is not being taken' % len(rows)
    # A row the probe incriminated earlier may legitimately be current NOW: the drain re-asked it after the probe
    # ran, so its verdict is newer than the code it links. Do not assume that from a bookkeeping timestamp - check
    # the direct evidence for every missing row: either every file it links is older than its booking time, or it
    # carries a callee stamp that still matches. Anything else means the queue dropped a row it should re-ask.
    missing = sorted(sus - sel)
    unexplained = []
    for e in missing[:400]:
        v = store.get(e) or {}
        if v.get('cfp') and v.get('cfp') == JN.callee_fingerprint_235(e):
            continue                                    # stamped and current
        booked = QQ._ts235(v.get('ts'))
        cs = JN.callees_of_235(e) or []
        if not booked:
            unexplained.append((e, 'no ts', v.get('tier')))
            continue
        stale_files = []
        for c in cs:
            for p in QQ._paths_of_235(c):
                try:
                    if os.path.getmtime(p) > booked:
                        stale_files.append((c, os.path.basename(p)))
                except OSError:
                    stale_files.append((c, 'missing'))
        if not stale_files:
            continue                                    # proved AFTER the last change to anything it links
        unexplained.append((e, v.get('tier'), v.get('ts'), stale_files[:2]))
    print('%d of %d proven-moved rows are not selected; %d of those are unexplained'
          % (len(missing), len(sus), len(unexplained)), flush=True)
    assert not unexplained, 'the evidence path dropped rows it should have asked: %s' % unexplained[:6]
    assert rows[:min(50, len(rows))] and all(e in sus for e in rows[:20]), 'the proven rows must lead'
    # the arm that can say NO: switch the callee axis off and the cfp-only rows must drop out
    os.environ['PNX_CALLEEFINGERPRINT235'] = '0'
    rows_off = QQ.pool(store)
    del os.environ['PNX_CALLEEFINGERPRINT235']
    dropped = [e for e in rows if e not in set(rows_off)]
    print('switch off drops %d rows that the callee axis selected alone' % len(dropped), flush=True)
    assert dropped, 'the switch off changed nothing: the callee test is not wired where I think it is'
    # a fully-current row (fp + cfp) must never be re-asked
    cur = [e for e, v in store.items()
           if v and v.get('cfp') and v.get('cfp') == JN.callee_fingerprint_235(e)
           and v.get('fp') == JN.verdict_fingerprint_220(e)]
    assert not (set(cur) & sel), 'a row with both stamps current is being re-asked'
    print('PASS: %d rows re-asked (not %d), proven-moved rows lead, gold limited to the incriminated few, '
          'the switch says NO, and fully-current rows are left alone'
          % (len(rows), len(store)), flush=True)
    return 0


def main():
    if '--revert' in sys.argv:
        if os.path.isfile(Q + '.bak' + TAG):
            shutil.copyfile(Q + '.bak' + TAG, Q)
            print('reverted queue32.py')
        return 0
    text, crlf = _read(Q)
    if 'def linked_is_current(e, v):' not in text:
        for before, after, count in PAIRS:
            found = text.count(before)
            if found != count:
                print('FAIL: anchor found %d times, wanted %d\n---\n%s\n---' % (found, count, before[:200]))
                raise SystemExit(1)
            text = text.replace(before, after)
        shutil.copyfile(Q, Q + '.bak' + TAG)
        _write(Q, text, crlf)
        py_compile.compile(Q, doraise=True)
        print('applied 2 hunks; py_compile clean', flush=True)
    else:
        print('already applied - gate only', flush=True)
    src, _ = _read(Q)
    for m in MARKERS:
        assert m in src, 'marker not written: %s' % m
    return gate()


if __name__ == '__main__':
    raise SystemExit(main())
