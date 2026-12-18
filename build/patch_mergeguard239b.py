# -*- coding: utf-8 -*-
"""PASS 239b (minimal, measured): an incoming no-answer with NO fingerprint proves nothing.

build/whyburied239.py asked the records instead of theorising:
  100a4330  counted tier=error/link_error  stored fp=None ts=None   ; worker w0 HOLDS tier=gold fp=22fc...
  100aa3b0  counted tier=error/link_error  stored fp=None ts=None   ; worker w0 HOLDS tier=gold fp=12f4...
  101293f0  counted tier=error/no_adapter  stored fp=d8cc... (=fp now); worker w1 HOLDS gold
  100977a0  counted tier=gold  (my restore took; the guard holds)
So drain230.merge() already protects gold when both sides carry a fingerprint (`same_fp`), but when the
incoming record has NO fp - because verdict_fingerprint_220 raised and the booking stores None rather
than lose the verdict - `same_fp` is False and the branch that says 'the gold claim is stale, replace
it' fires on a row whose bytes never moved. A missing fingerprint is absence of evidence, not evidence
that the bytes moved.

THE CHANGE is three lines in merge(): an incoming MACHINERY no-answer may not replace a REAL verdict
when it cannot show a fingerprint. A real FAIL still replaces (evidence), and a no-answer that DOES
carry a different fingerprint still replaces (the bytes really moved).

Also in this file: the pass-238 poison marker in queue32 was applied three times because that patch's
`before` text is a prefix of its own `after` - deduped (same class of bug as the judge_native constant
block fixed by build/dedupe239.py).
And the single-row retry in queue32 now waits briefly when the last prover log says LNK1104 'cannot
open file' - the message that dominates these link_error records, which is a file lock on the harness
exe and not a link failure at all.
"""
from __future__ import annotations

import os
import py_compile
import shutil
import sys

HERE = os.path.dirname(os.path.abspath(__file__))
ROOT = os.path.dirname(HERE)
T = os.path.join(ROOT, 'build', 'drain230.py')
Q = os.path.join(ROOT, 'build', 'queue32.py')

MERGE_BEFORE = """        same_fp = (r.get('fp') or '') == (old.get('fp') or '') and r.get('fp')
        real_new = (r.get('tier') or '') not in NO_ANSWER
        real_old = (old.get('tier') or '') not in NO_ANSWER
        if same_fp and not real_new and real_old:
            kept += 1                           # bytes unchanged: do not trade a verdict for a machinery answer
            continue"""
MERGE_AFTER = """        same_fp = (r.get('fp') or '') == (old.get('fp') or '') and r.get('fp')
        real_new = (r.get('tier') or '') not in NO_ANSWER
        real_old = (old.get('tier') or '') not in NO_ANSWER
        if same_fp and not real_new and real_old:
            kept += 1                           # bytes unchanged: do not trade a verdict for a machinery answer
            continue
        # PASS 239b: a NO_ANSWER with no fingerprint at all proves nothing about the bytes - the
        # booking stores fp=None when the fingerprint call raises, precisely so provenance cannot lose
        # a verdict. Treat that as ABSENCE of evidence, not as evidence that the bytes moved; otherwise
        # a prover that failed to answer deletes a real verdict (measured: 12 gold rows buried this way,
        # each still gold in a worker store and each with a stored record carrying no fp and no ts).
        if (not real_new) and real_old and not r.get('fp') and GOLDSAFE239:
            kept += 1
            print('  kept %s (%s/%s) over an un-fingerprinted %s/%s'
                  % (e, old.get('tier'), old.get('why'), r.get('tier'), r.get('why')), flush=True)
            continue"""

POISON_TRIPLE = """        # PASS 238: assemble() re-synthesises a machine row's shim every run, which would delete the
        # scribble written above before the poisoned run started. Declare the control in flight so the
        # file I just edited survives into the run that is supposed to fail.
        os.environ['PNX_POISON_INFLIGHT'] = '1'
"""
POISON_ONE = """        # PASS 238: assemble() re-synthesises a machine row's shim every run, which would delete the
        # scribble written above before the poisoned run started. Declare the control in flight so the
        # file I just edited survives into the run that is supposed to fail.
        os.environ['PNX_POISON_INFLIGHT'] = '1'
"""

RETRY_BEFORE = """        for e in [x for x in batch if (v.get(x) or {}).get('why') in NO_ANSWER]:
            try:
                one = JN.judge_x86([e]) or {}"""
RETRY_AFTER = """        for e in [x for x in batch if (v.get(x) or {}).get('why') in NO_ANSWER]:
            # PASS 239b: the link_error population of the drain is dominated by LNK1104 'cannot open
            # file <...>.exe' - the harness exe is still held by a child that has not exited. That is a
            # LOCK, not a link failure, and waiting a moment before asking again turns it into a verdict
            # instead of a fake error the merge guard then has to defend.
            try:
                if _lock_in_log_239(JN):
                    time.sleep(float(os.environ.get('XLOCKWAIT', '5')))
            except Exception:                                   # noqa: BLE001
                pass
            try:
                one = JN.judge_x86([e]) or {}"""

HELPER = '''def _lock_in_log_239(JN):
    """True when the newest prover log in THIS worker's scratch says LNK1104 'cannot open file'.

    Only that message. A real undefined symbol is not a timing problem and must stay an error.
    """
    try:
        bd = getattr(JN, 'X86_BUILD_DIR', None) or os.path.join(
            JN.VENDOR_WORKING, 'build', 'lift_pnx32_x86')
        if not bd or not os.path.isdir(bd):
            return False
        logs = [os.path.join(bd, f) for f in os.listdir(bd) if f.endswith('.log')]
        if not logs:
            return False
        newest = max(logs, key=os.path.getmtime)
        if time.time() - os.path.getmtime(newest) > 120:
            return False
        txt = open(newest, encoding='utf-8', errors='replace').read(200000)
        return 'LNK1104' in txt and 'cannot open file' in txt
    except Exception:                                           # noqa: BLE001
        return False


def poison_x86('''


def _read(p):
    with open(p, 'r', encoding='utf-8', newline='') as fh:
        return fh.read().replace('\r\n', '\n')


def _write(p, s):
    with open(p, 'w', encoding='utf-8', newline='\n') as fh:
        fh.write(s)


def main() -> int:
    if '--revert' in sys.argv:
        for p in (T, Q):
            bak = p + '.bak239b'
            if os.path.isfile(bak):
                shutil.copyfile(bak, p)
                print('reverted %s' % p)
            else:
                print('NO BACKUP for %s' % p)
        print('  merge guard still present? %s' % ('un-fingerprinted' in _read(T)))
        return 0

    t = _read(T)
    q = _read(Q)
    ok = True

    # ---- drain230: the merge guard + the switch ----
    if 'un-fingerprinted' in t:
        print('  merge guard already applied')
    else:
        if t.count(MERGE_BEFORE) != 1:
            print('FAIL: merge anchor appears %d times' % t.count(MERGE_BEFORE))
            ok = False
        if 'GOLDSAFE239 =' not in t:
            mk = "PAUSE = os.path.join(HERE, 'drain.pause')"
            if t.count(mk) != 1:
                print('FAIL: cannot find the drain230 knob block')
                ok = False
            else:
                t = t.replace(mk, mk + """

# PASS 239b: see merge() - an un-fingerprinted no-answer may not replace a real verdict.
GOLDSAFE239 = (os.environ.get('PNX_DRAIN_GOLDSAFE239') or '1').strip().lower() in (
    '1', 'on', 'yes', 'true')""", 1)
        if ok:
            t = t.replace(MERGE_BEFORE, MERGE_AFTER, 1)

    # ---- queue32: dedupe the pass-238 poison block, add the lock wait ----
    n = q.count(POISON_ONE)
    if n == 3:
        q = q.replace(POISON_ONE * 3, POISON_ONE, 1)
        print('  deduped the poison marker block from 3 to 1')
    elif n != 1:
        print('FAIL: the poison marker block appears %d times; expected 1 or 3' % n)
        ok = False
    if '_lock_in_log_239' not in q:
        if q.count(RETRY_BEFORE) != 1:
            print('FAIL: the single-row retry anchor appears %d times' % q.count(RETRY_BEFORE))
            ok = False
        else:
            q = q.replace(RETRY_BEFORE, RETRY_AFTER, 1)
            if q.count('def poison_x86(') == 1:
                q = q.replace('def poison_x86(', HELPER, 1)
            else:
                print('FAIL: cannot place the lock detector beside poison_x86')
                ok = False

    if not ok:
        return 1
    for p, txt in ((T, t), (Q, q)):
        bak = p + '.bak239b'
        if not os.path.isfile(bak):
            shutil.copyfile(p, bak)
            print('backup -> %s' % bak)
        _write(p, txt)
        py_compile.compile(p, doraise=True)
        print('written + py_compile clean: %s' % p)

    # ---- known answers, against the text WRITTEN ----
    tt = _read(T)
    i = tt.find("and not r.get('fp') and GOLDSAFE239")   # the guard's own condition line
    assert i > 0, "the guard's condition line is not in drain230.py"
    seg = tt[max(0, i - 200):i + 900]
    assert 'not real_new' in seg and 'real_old' in seg, 'the guard does not require no-answer over real'
    assert "not r.get('fp')" in seg, 'the guard does not require the missing fingerprint'
    assert 'GOLDSAFE239' in tt, 'the switch is not defined in drain230'
    # it must still let a real FAIL through: the new branch is guarded by `not real_new`
    assert seg.count('not real_new') >= 1, 'no condition on the incoming being a no-answer'
    print('known answer 1 OK: only an incoming no-answer with no fp is refused; a real FAIL still lands')
    qq = _read(Q)
    assert qq.count(POISON_ONE) == 1, 'the poison block is still duplicated (%d)' % qq.count(POISON_ONE)
    j = qq.find('def _lock_in_log_239')
    assert j > 0, 'the lock detector is missing'
    body = qq[j:qq.find('def poison_x86', j)]
    assert "'LNK1104' in txt" in body and "'cannot open file' in txt" in body
    assert 'XLOCKWAIT' in body or "XLOCKWAIT" in qq, 'the wait is not tunable'
    print('known answer 2 OK: the retry waits only for LNK1104 cannot-open-file')
    k = qq.find('for e in [x for x in batch if (v.get(x) or {}).get')
    seg2 = qq[k:k + 900]
    assert '_lock_in_log_239(JN)' in seg2 and 'time.sleep' in seg2
    assert seg2.index('_lock_in_log_239(JN)') < seg2.index('one = JN.judge_x86([e])'), \
        'the wait happens after the retry, which tests nothing'
    print('known answer 3 OK: the wait precedes the single-row retry')

    # ---- behavioural arm: drive merge() itself on synthetic records ----
    import json as _json
    import tempfile
    sys.path.insert(0, HERE)
    import drain230 as D
    tmp = tempfile.mkdtemp(prefix='merge239_')
    D.MIRROR = os.path.join(tmp, 'mirror.json')
    cases = [
        ('no-answer with no fp over gold',
         {'tier': 'gold', 'why': '', 'fp': 'ABC', 'ts': '1', 'verified': True},
         {'tier': 'error', 'why': 'link_error', 'fp': None, 'ts': '2'},
         'gold'),
        ('a REAL fail over gold still lands',
         {'tier': 'gold', 'why': '', 'fp': 'ABC', 'ts': '1'},
         {'tier': 'fail', 'why': 'fault', 'fp': 'ABC', 'ts': '2'},
         'fail'),
        ('a no-answer with a DIFFERENT fp (bytes moved) still lands',
         {'tier': 'gold', 'why': '', 'fp': 'ABC', 'ts': '1'},
         {'tier': 'error', 'why': 'link_error', 'fp': 'ZZZ', 'ts': '2'},
         'error'),
    ]
    for label, old, new, want in cases:
        p = os.path.join(tmp, 'store_%s.json' % abs(hash(label)))
        _json.dump({'ee000001': old}, open(p, 'w'))
        D.STORE = p
        D.all_worker_rows = lambda _n=new: {'ee000001': dict(_n)}
        D.merge()
        got = (_json.load(open(p, encoding='utf-8')).get('ee000001') or {}).get('tier')
        assert got == want, 'merge() case "%s": wanted %s, got %s' % (label, want, got)
        print('  merge() case OK: %-46s -> %s' % (label, got))
    # and with the switch off, the un-fingerprinted no-answer must be allowed in (old behaviour)
    os.environ['PNX_DRAIN_GOLDSAFE239'] = '0'
    import importlib
    D2 = importlib.reload(D)
    p = os.path.join(tmp, 'store_off.json')
    _json.dump({'ee000001': {'tier': 'gold', 'why': '', 'fp': 'ABC', 'ts': '1'}}, open(p, 'w'))
    D2.STORE = p
    D2.MIRROR = os.path.join(tmp, 'mirror2.json')
    D2.all_worker_rows = lambda: {'ee000001': {'tier': 'error', 'why': 'link_error', 'fp': None, 'ts': '2'}}
    D2.merge()
    got = (_json.load(open(p, encoding='utf-8')).get('ee000001') or {}).get('tier')
    os.environ.pop('PNX_DRAIN_GOLDSAFE239', None)
    assert got == 'error', 'with the switch off the guard still fired (%s) - it is not a switch' % got
    print('  merge() case OK: %-46s -> %s (old behaviour restored)' % ('switch off restores old write', got))
    print('ALL KNOWN ANSWERS PASS')
    return 0


if __name__ == '__main__':
    sys.exit(main())
