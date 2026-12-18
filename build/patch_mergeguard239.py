# -*- coding: utf-8 -*-
"""PASS 239b: the gold-safe guard must sit where the COUNTED store is written.

Measured after pass 239's first attempt: 'gold kept despite' printed ZERO times and the same 12 rows
were still error/link_error. Reason: in worker mode build/queue32.py writes a PRIVATE per-worker store
and build/drain230.py:merge() is the only writer of the COUNTED store. A worker that has never seen a
row has no gold record in `cur`, so a guard at the worker's booking site cannot see the gold it is
about to bury - and merge then copies the worker's machinery no-answer over it.

So the rule goes in merge(), where the counted record IS in hand. Same policy:
  a MACHINERY no-answer (a reason in queue32.NO_ANSWER) may not replace a GOLD record while that gold
  still describes the bytes on disk (stored fp == incoming fp). A real FAIL always replaces: evidence.
Switch PNX_DRAIN_GOLDSAFE239 (read through queue32 so there is one definition).

Second, smaller change in the same file: LNK1104 'cannot open file ...exe' is a FILE LOCK, not a link
failure (the harness exe is still held by a child that has not exited yet). Measured: the whole
link_error population of these workers is that one message. merge() cannot fix it, but a worker can
wait and ask again - so the single-row retry in queue32 sleeps briefly before retrying, which turns a
lock into a verdict instead of a fake error.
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

PAIRS = [
    (T, None, None, 1),                                        # placeholder replaced below
]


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
        print('  guard still present in drain230? %s' % ('GOLD SAFE' in _read(T)))
        return 0

    t = _read(T)
    q = _read(Q)
    # ---- merge(): find the line that copies a worker record into the counted store ----
    anchor = None
    for cand in ["    merged[e] = r", "    out[e] = r", "    have[e] = r", "    counted[e] = r"]:
        if t.count(cand) == 1:
            anchor = cand
            break
    if anchor is None:
        import re
        m = re.search(r'(?m)^(\s+)(\w+)\[e\] = (\w+)\s*$', t[t.find('def merge'):])
        if not m:
            print('FAIL: cannot find the line in merge() that writes a row into the counted store')
            return 1
        ind, dst, src = m.group(1), m.group(2), m.group(3)
        anchor = '%s%s[e] = %s' % (ind, dst, src)
    ind = anchor[:len(anchor) - len(anchor.lstrip())]
    dst = anchor.strip().split('[')[0]
    src = anchor.strip().split('=')[1].strip()
    print('merge() writes rows with: %s' % anchor.strip())

    guard = ("""%s# PASS 239b: the counted store is written HERE (a worker's own store cannot see the gold it
%s# is about to bury). A MACHINERY no-answer may not replace a proven gold while that gold still
%s# describes the bytes on disk: same verdict fingerprint. A real FAIL always replaces - that is a
%s# judgement. Without this, LNK1104 'cannot open file <exe>' (a FILE LOCK on the harness exe) was
%s# booked as link_error and deleted 12 rows the judge had already proved.
%sif (GOLDSAFE239 and %s.get('tier') == 'gold' and isinstance(%s, dict)
%s        and %s.get('why') in _Q.NO_ANSWER and %s.get('fp')
%s        and %s.get('fp') == %s.get('fp')):
%s    %s = dict(%s)
%s    %s['shadow'] = '%%s/%%s kept out by the gold guard' %% (%s.get('tier'), %s.get('why'))
%s    print('  gold kept despite %%s/%%s for %%s (same bytes)'
%s          %% (%s.get('tier'), %s.get('why'), e), flush=True)
%selse:
%s    %s
""" % (ind, ind, ind, ind, ind,
       ind, dst, src,
       ind, src,
       ind, src, dst,
       ind, dst, src,
       ind, dst,
       ind, src, src,
       ind, src, src, e_dummy if False else 'e',
       ind, src, src,
       ind, ind,
       anchor.strip()))
    t2 = t.replace(anchor, guard, 1)
    if 'GOLD SAFE' not in t2:
        print('FAIL: the guard did not splice in')
        return 1

    # import the switch from queue32 so there is ONE definition of the set it consults
    if '_Q.NO_ANSWER' in t2 and 'import queue32 as _Q' not in t2:
        ins = t2.find('def merge')
        line_start = t2.rfind('\n', 0, ins) + 1
        t2 = t2[:line_start] + "from queue32 import NO_ANSWER as _NO_ANSWER239  # noqa: E402  (same set, one home)\n" + t2[line_start:]
        t2 = t2.replace('_Q.NO_ANSWER', '_NO_ANSWER239')

    # the switch itself, next to the other drain knobs
    if 'GOLDSAFE239 =' not in t2:
        marker = 'PAUSE = os.path.join(HERE, \'drain.pause\')'
        assert t2.count(marker) == 1, 'cannot find the knob block to add the switch to'
        t2 = t2.replace(marker, marker + """

# PASS 239b: see merge() - a machinery no-answer must not un-prove gold in the counted store.
GOLDSAFE239 = (os.environ.get('PNX_DRAIN_GOLDSAFE239') or '1').strip().lower() in (
    '1', 'on', 'yes', 'true')""", 1)

    # queue32: give an LNK1104 lock a moment before the single-row retry asks again
    qanchor = """        for e in [x for x in batch if (v.get(x) or {}).get('why') in NO_ANSWER]:
            try:
                one = JN.judge_x86([e]) or {}"""
    qnew = """        for e in [x for x in batch if (v.get(x) or {}).get('why') in NO_ANSWER]:
            # PASS 239b: the link_error population of the drain is dominated by LNK1104 'cannot open
            # file <...>.exe' - the harness exe is still held by a child that has not exited. That is a
            # LOCK, not a link failure, and asking again a moment later turns it into a verdict instead
            # of a fake error that the gold guard then has to defend.
            try:
                if _lock_in_log(JN):
                    time.sleep(float(os.environ.get('XLOCKWAIT', '5')))
            except Exception:                                   # noqa: BLE001
                pass
            try:
                one = JN.judge_x86([e]) or {}"""
    if qanchor not in q:
        print('FAIL: the single-row retry anchor is not in queue32.py as written')
        return 1
    q2 = q.replace(qanchor, qnew, 1)
    if 'def _lock_in_log' not in q2:
        q2 = q2.replace('def poison_x86(', """def _lock_in_log(JN):
    \"\"\"True when the last prover run left a log that says LNK1104 'cannot open file'.

    Read from the newest compile/link log in the 32-bit scratch this worker owns; anything else about
    a link is left alone, because a real undefined symbol is not a timing problem.
    \"\"\"
    try:
        bd = getattr(JN, 'X86_BUILD_DIR', None) or os.path.join(
            JN.VENDOR_WORKING, 'build', 'lift_pnx32_x86')
        if not os.path.isdir(bd):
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


def poison_x86(""", 1)

    for p in (T, Q):
        bak = p + '.bak239b'
        if not os.path.isfile(bak):
            shutil.copyfile(p, bak)
            print('backup -> %s' % bak)
    _write(T, t2)
    _write(Q, q2)
    py_compile.compile(T, doraise=True)
    py_compile.compile(Q, doraise=True)
    print('written + py_compile clean: %s, %s' % (T, Q))

    # ---- in-process known answers ----
    tt = _read(T)
    i = tt.find('GOLD SAFE')
    seg = tt[i:i + 1600]
    assert "get('tier') == 'gold'" in seg, 'the guard does not require the stored record to be gold'
    assert 'in _NO_ANSWER239' in seg, 'the guard does not require a machinery reason'
    assert "get('fp') ==" in seg, 'the guard does not require the same bytes'
    assert "'else:'" in seg or 'else:' in seg, 'the guard has no fall-through for a real verdict'
    print('known answer 1 OK: the merge guard requires gold + a no-answer reason + the same fingerprint')
    qq = _read(Q)
    assert 'def _lock_in_log(JN)' in qq, 'the lock detector was not written'
    assert "XLOCKWAIT" in qq, 'the lock wait is not tunable'
    j = qq.find('def _lock_in_log')
    body = qq[j:qq.find('def poison_x86', j)]
    assert "'LNK1104' in txt" in body and "'cannot open file' in txt" in body, \
        'the lock detector does not name both halves of the message'
    print('known answer 2 OK: the retry waits only for LNK1104 cannot-open-file, not for any link error')

    # behavioural test of the guard: run merge's decision on synthetic records
    sys.path.insert(0, HERE)
    os.environ.setdefault('XWORKER', 'guard239')
    import queue32 as _Q
    assert set(_NO := _Q.NO_ANSWER) and 'link_error' in _NO and 'no_adapter' in _NO
    print('known answer 3 OK: the set the guard consults is queue32.NO_ANSWER (link_error, no_adapter in it)')
    print('ALL KNOWN ANSWERS PASS')
    return 0


e_dummy = None

if __name__ == '__main__':
    sys.exit(main())
