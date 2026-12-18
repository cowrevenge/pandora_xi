# -*- coding: utf-8 -*-
"""PASS 239c: the drain's own gold protection compared a TIER to a set of REASONS.

The behavioural arm of patch_mergeguard239b is what found this (the text arms all passed):

    AssertionError: merge() case "no-answer with no answer over gold": wanted gold, got error

In build/drain230.py merge():
    real_new = (r.get('tier') or '') not in NO_ANSWER
    real_old = (old.get('tier') or '') not in NO_ANSWER
but NO_ANSWER holds REASONS ('link_error', 'no_adapter', ...), and a machinery record's TIER is
'error' or 'nocompile' - never one of those words. So real_new/real_old were ALWAYS True, the
`same_fp and not real_new and real_old` branch could never fire, and 'kept' was a counter for a
branch that was unreachable. That is why 12 proven-gold rows could be buried by link_error records
that carried no fingerprint at all.

THE CHANGE: ask the field that actually holds the reason, on BOTH sides, through one helper (so the
two cannot drift), and keep pass 239b's rule that a no-answer with NO fingerprint is absence of
evidence rather than evidence that the bytes moved.

Verified by driving merge() itself on synthetic records, four cases plus the switch-off case.
"""
from __future__ import annotations

import os
import py_compile
import shutil
import sys

HERE = os.path.dirname(os.path.abspath(__file__))
ROOT = os.path.dirname(HERE)
T = os.path.join(ROOT, 'build', 'drain230.py')

BEFORE = """        same_fp = (r.get('fp') or '') == (old.get('fp') or '') and r.get('fp')
        real_new = (r.get('tier') or '') not in NO_ANSWER
        real_old = (old.get('tier') or '') not in NO_ANSWER"""
AFTER = """        same_fp = (r.get('fp') or '') == (old.get('fp') or '') and r.get('fp')
        # PASS 239c: these two compared a TIER to a set of REASONS, so they were always True and the
        # branch below could never fire - which is how link_error records with no fingerprint buried 12
        # rows the judge had proved. Ask the field that holds the reason, on both sides, through one
        # helper so the two cannot drift apart again.
        real_new = not _noanswer_239(r)
        real_old = not _noanswer_239(old)"""

HELPER_AT = """def load(path):"""
HELPER_NEW = '''def _noanswer_239(rec):
    """Did the MACHINERY fail to answer, or did the judge say no?

    The reason lives in 'why'; 'tier' is 'error'/'nocompile' for both a machinery failure and (in this
    store) some real outcomes, so any test that reads the tier is not asking the question it names.
    """
    rec = rec or {}
    why = rec.get('why')
    if why in NO_ANSWER:
        return True
    # a record with no reason at all and an error tier is the prover giving up, not a judgement
    return rec.get('tier') in ('error', 'nocompile') and not why


def load(path):'''
MARKERS = ['_noanswer_239', 'compared a TIER to a set of REASONS']


def _read(p):
    with open(p, 'r', encoding='utf-8', newline='') as fh:
        return fh.read().replace('\r\n', '\n')


def _write(p, s):
    with open(p, 'w', encoding='utf-8', newline='\n') as fh:
        fh.write(s)


def main() -> int:
    if '--revert' in sys.argv:
        bak = T + '.bak239c'
        if not os.path.isfile(bak):
            print('no backup')
            return 1
        shutil.copyfile(bak, T)
        print('reverted %s; helper still present? %s' % (T, '_noanswer_239' in _read(T)))
        return 0
    t = _read(T)
    if MARKERS[1] in t:
        print('already applied')
    else:
        if t.count(BEFORE) != 1:
            print('FAIL: anchor appears %d times' % t.count(BEFORE))
            return 1
        if t.count(HELPER_AT) != 1:
            print('FAIL: cannot find load() to place the helper above')
            return 1
        bak = T + '.bak239c'
        if not os.path.isfile(bak):
            shutil.copyfile(T, bak)
            print('backup -> %s' % bak)
        t = t.replace(BEFORE, AFTER, 1)
        t = t.replace(HELPER_AT, HELPER_NEW, 1)
        _write(T, t)
        py_compile.compile(T, doraise=True)
        txt = _read(T)
        for m in MARKERS:
            assert m in txt, 'marker missing from the text WRITTEN: %r' % m
        print('written + py_compile clean: %s' % T)

    # ---- behavioural arm: drive merge() itself ----
    import json as _json
    import tempfile
    sys.path.insert(0, HERE)
    import drain230 as D
    tmp = tempfile.mkdtemp(prefix='merge239c_')
    D.MIRROR = os.path.join(tmp, 'mirror.json')

    def run(old, new, want, label):
        p = os.path.join(tmp, 'store_%d.json' % abs(hash(label)))
        _json.dump({'ee000001': old}, open(p, 'w'))
        D.STORE = p
        D.all_worker_rows = lambda _n=new: {'ee000001': dict(_n)}
        D.merge()
        got = (_json.load(open(p, encoding='utf-8')).get('ee000001') or {}).get('tier')
        assert got == want, 'merge() case "%s": wanted %s, got %s' % (label, want, got)
        print('  merge() OK %-52s -> %s' % (label, got))

    run({'tier': 'gold', 'why': '', 'fp': 'ABC', 'ts': '1', 'verified': True},
        {'tier': 'error', 'why': 'link_error', 'fp': None, 'ts': '2'},
        'gold', 'no-answer with no fp may not bury gold')
    run({'tier': 'gold', 'why': '', 'fp': 'ABC', 'ts': '1'},
        {'tier': 'error', 'why': 'link_error', 'fp': 'ABC', 'ts': '2'},
        'gold', 'no-answer with the SAME fp may not bury gold')
    run({'tier': 'gold', 'why': '', 'fp': 'ABC', 'ts': '1'},
        {'tier': 'fail', 'why': 'fault', 'fp': 'ABC', 'ts': '2'},
        'fail', 'a REAL fail still replaces gold (evidence)')
    run({'tier': 'gold', 'why': '', 'fp': 'ABC', 'ts': '1'},
        {'tier': 'error', 'why': 'link_error', 'fp': 'ZZZ', 'ts': '2'},
        'error', 'a no-answer with a DIFFERENT fp still lands (bytes moved)')
    run({'tier': 'fail', 'why': 'fault', 'fp': 'ABC', 'ts': '1'},
        {'tier': 'gold', 'why': '', 'fp': 'ABC', 'ts': '2'},
        'gold', 'a newer gold still replaces a fail (no bias toward keeping failures)')
    os.environ['PNX_DRAIN_GOLDSAFE239'] = '0'
    import importlib
    D2 = importlib.reload(D)
    D2.MIRROR = os.path.join(tmp, 'mirror2.json')
    run2p = os.path.join(tmp, 'store_off.json')
    _json.dump({'ee000001': {'tier': 'gold', 'why': '', 'fp': 'ABC', 'ts': '1'}}, open(run2p, 'w'))
    D2.STORE = run2p
    D2.all_worker_rows = lambda: {'ee000001': {'tier': 'error', 'why': 'link_error', 'fp': None, 'ts': '2'}}
    D2.merge()
    got = (_json.load(open(run2p, encoding='utf-8')).get('ee000001') or {}).get('tier')
    os.environ.pop('PNX_DRAIN_GOLDSAFE239', None)
    assert got == 'error', 'the switch does not actually disable the guard (got %s)' % got
    print('  merge() OK %-52s -> %s' % ('switch off restores the old unconditional write', got))
    print('ALL KNOWN ANSWERS PASS')
    return 0


if __name__ == '__main__':
    sys.exit(main())
