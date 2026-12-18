"""Pass 235: lift the linked-is-current predicate to module level so the board asks the SAME function the queue does.

The stale selector defines it nested inside pool(), which means a board row that wants to report 'gold rows whose
LINKED code has moved' would have to re-implement it - and a re-implementation of the authority is the bug this
project keeps paying for (pass 208, pass 146, the vacuous size sort earlier today). Export it, call it from the
queue, call it from the board.
"""
import os
import py_compile
import shutil
import sys

HERE = os.path.dirname(os.path.abspath(__file__))
R = os.path.dirname(HERE)
TAG = '235j'
Q = os.path.join(R, 'build', 'queue32.py')

A = """        def linked_is_current(e, v):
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

        gold, other, linked = [], [], []"""

B = """        gold, other, linked = [], [], []"""

A2 = "def noanswer_reasons():"
B2 = """def linked_is_current(JN, e, v, cfp_on=True):
    \"\"\"Is the code this row LINKED still the code it was proved against?

    One definition, used by the stale selector AND by the board's re-proved row: a board number that re-implements
    the queue's predicate is a number that will quietly disagree with it.

    With a stored cfp this is exact. Without one - every row booked before pass 235 - the alternative is not to
    assume staleness (that re-asked 4,659 rows and 1,214 gold claims on the strength of an absent field); it is to
    ask the question with the data that exists: did any file the row links change after it was booked. No booking
    time means no answer, and no answer means ask.
    \"\"\"
    if not cfp_on:
        return True
    stored = (v or {}).get('cfp')
    if stored:
        return stored == JN.callee_fingerprint_235(e)
    booked = _ts235((v or {}).get('ts'))
    if not booked:
        return False
    for c in (JN.callees_of_235(e) or []):
        for p in _paths_of_235(c):
            try:
                if os.path.getmtime(p) > booked:
                    return False
            except OSError:
                return False                     # unreadable: doubt re-asks
    return True


def noanswer_reasons():"""

A3 = """                if v.get('fp') == _J.verdict_fingerprint_220(e) and linked_is_current(e, v):"""
B3 = """                if v.get('fp') == _J.verdict_fingerprint_220(e) and linked_is_current(_J, e, v, cfp_on):"""

PAIRS = [(A, B, 1), (A2, B2, 1), (A3, B3, 1)]
MARKERS = ("def linked_is_current(JN, e, v, cfp_on=True):",
           "linked_is_current(_J, e, v, cfp_on)")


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
    assert callable(getattr(QQ, 'linked_is_current', None)), 'the predicate is not exported'
    store = json.load(open(os.path.join(R, 'build', 'judge', 'verdicts_x86.json'), encoding='utf-8'))
    sus = set(json.load(open(os.path.join(R, 'build', 'cfp235.json'), encoding='utf-8'))['suspects'])
    # known answer: a row the probe incriminated and that has NOT been re-asked since must be reported not-current
    checked = 0
    for e in sorted(sus):
        v = store.get(e) or {}
        if not v:
            continue
        booked = QQ._ts235(v.get('ts'))
        files = [p for c in (JN.callees_of_235(e) or []) for p in QQ._paths_of_235(c)]
        if booked and any(os.path.isfile(p) and os.path.getmtime(p) > booked for p in files) and not v.get('cfp'):
            assert QQ.linked_is_current(JN, e, v) is False, 'an incriminated row was called current: %s' % e
            checked += 1
        if checked >= 5:
            break
    assert checked, 'no incriminated row left to test the export against - the sample is vacuous'
    # and a leaf with no callees and a real ts is current
    leaf = [e for e, v in store.items() if v and v.get('tier') == 'gold' and not (JN.callees_of_235(e) or [])]
    if leaf:
        e = leaf[0]
        assert QQ.linked_is_current(JN, e, store[e]) is True, 'a leaf was called stale: %s' % e
    # switch off means the axis does not exist
    assert QQ.linked_is_current(JN, e if leaf else sorted(sus)[0], {}, cfp_on=False) is True
    print('PASS: the predicate is exported, says NO to incriminated rows (%d tested), says YES to leaves, '
          'and is inert when the axis is off' % checked, flush=True)
    t0 = time.time()
    os.environ['XPOOL'] = 'stale'
    rows = QQ.pool(store)
    print('queue still selects %d rows in %.1fs with the lifted predicate' % (len(rows), time.time() - t0),
          flush=True)
    assert rows
    return 0


def main():
    if '--revert' in sys.argv:
        if os.path.isfile(Q + '.bak' + TAG):
            shutil.copyfile(Q + '.bak' + TAG, Q)
            print('reverted queue32.py')
        return 0
    text, crlf = _read(Q)
    if 'def linked_is_current(JN, e, v, cfp_on=True):' not in text:
        for before, after, count in PAIRS:
            found = text.count(before)
            if found != count:
                print('FAIL: anchor found %d times, wanted %d\n---\n%s\n---' % (found, count, before[:200]))
                raise SystemExit(1)
            text = text.replace(before, after)
        shutil.copyfile(Q, Q + '.bak' + TAG)
        _write(Q, text, crlf)
        py_compile.compile(Q, doraise=True)
        print('applied 3 hunks; py_compile clean', flush=True)
    else:
        print('already applied - gate only', flush=True)
    src, _ = _read(Q)
    for m in MARKERS:
        assert m in src, 'marker not written: %s' % m
    return gate()


if __name__ == '__main__':
    raise SystemExit(main())
