# -*- coding: utf-8 -*-
"""PASS 238: the supervisor dies when a pool has fewer rows than its share of workers.

MEASURED (build/drain234.log): with DRAIN_POOLS='repair238.json,noanswer,machine237.json,stale,pool195.json'
and 12 workers, the 9-row repair pool produced an EMPTY shard, so shards() returned files[i] = (None, 0)
for a worker and the diagnostic print crashed:
    TypeError: expected str, bytes or os.PathLike object, not NoneType
      print('   worker %d: %d rows -> %s' % (i, files[i][1], os.path.basename(files[i][0])))
The whole drain died at start-up - and this is the standing instruction ("the 32-bit drain has to run
continuously in the background"), so a crash on a SMALL pool is worse than a crash on a big one: the
small targeted pools are exactly what a pass adds.

FIX: a worker with no shard of its own is still a core, and the reservoir exists for precisely that;
so hand it the reservoir plan, and never let a diagnostic print be the reason the drain stops.
"""
from __future__ import annotations

import os
import py_compile
import shutil
import sys

HERE = os.path.dirname(os.path.abspath(__file__))
ROOT = os.path.dirname(HERE)
TARGET = os.path.join(ROOT, 'build', 'drain230.py')

BEFORE = """    print('drain230: pool %d rows across %d workers' % (total, n), flush=True)
    for i in range(n):
        print('   worker %d: %d rows -> %s' % (i, files[i][1], os.path.basename(files[i][0])), flush=True)
        launch(i, files[i][0], budget, chunk)"""
AFTER = """    print('drain230: pool %d rows across %d workers' % (total, n), flush=True)
    for i in range(n):
        # PASS 238: a small targeted pool (a 9-row repair list) leaves some workers with NO shard of
        # their own, and a diagnostic print must never be the reason the drain stops - it is a standing
        # instruction that this keep running. Such a core still gets the reservoir.
        _fp = files[i][0] if i < len(files) else None
        if not _fp or not os.path.isfile(_fp):
            _fp = RES_FILE if os.path.isfile(RES_FILE) else None
            if _fp:
                print('   worker %d: no shard of its own -> the reservoir' % i, flush=True)
        if not _fp:
            print('   worker %d: nothing to ask (pool drained and no reservoir) - not launched' % i,
                  flush=True)
            continue
        try:
            _rows = len(json.load(open(_fp, encoding='utf-8')))
        except (OSError, ValueError):
            _rows = -1
        print('   worker %d: %d rows -> %s' % (i, _rows, os.path.basename(_fp)), flush=True)
        launch(i, _fp, budget, chunk)"""
MARKERS = ['no shard of its own -> the reservoir', 'nothing to ask (pool drained and no reservoir)']


def _read(p):
    with open(p, 'r', encoding='utf-8', newline='') as fh:
        return fh.read().replace('\r\n', '\n')


def _write(p, s):
    with open(p, 'w', encoding='utf-8', newline='\n') as fh:
        fh.write(s)


def main() -> int:
    if '--revert' in sys.argv:
        bak = TARGET + '.bak238c'
        if not os.path.isfile(bak):
            print('no backup')
            return 1
        shutil.copyfile(bak, TARGET)
        print('reverted; the crash-prone print is back? %s'
              % ('no shard of its own' in _read(TARGET)))
        return 0
    t = _read(TARGET)
    if MARKERS[0] in t:
        print('already applied')
        return 0
    if t.count(BEFORE) != 1:
        print('FAIL: anchor appears %d times' % t.count(BEFORE))
        return 1
    bak = TARGET + '.bak238c'
    if not os.path.isfile(bak):
        shutil.copyfile(TARGET, bak)
        print('backup -> %s' % bak)
    _write(TARGET, t.replace(BEFORE, AFTER, 1))
    py_compile.compile(TARGET, doraise=True)
    txt = _read(TARGET)
    for m in MARKERS:
        assert m in txt, 'marker missing from the text WRITTEN: %r' % m
    assert 'RES_FILE' in txt and 'def write_reservoir' in txt, 'the reservoir name I use is not the real one'
    print('written + py_compile clean + markers present')
    # known answer: shards() may yield (None, 0); the loop must survive it
    body = txt[txt.index('def supervisor'):txt.index('def supervisor') + 4000]
    assert 'os.path.basename(files[i][0])' not in body, \
        'the unguarded basename call is still on the launch path'
    print('known answer OK: no unguarded basename(files[i][0]) left in supervisor()')
    return 0


if __name__ == '__main__':
    sys.exit(main())
