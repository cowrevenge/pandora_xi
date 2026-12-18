# -*- coding: utf-8 -*-
"""Are the machine tier's machinery verdicts DETECTABLY stale? (pass 238)

verdict_fingerprint_220 hashes the unit, its header, the generated shim and the stub arm. The
pass-237 fix makes assemble() synthesise a machine shim on EVERY run, so for a row judged before
that fix the fingerprint must have moved - which is what the drain's stale pool uses. If it has NOT
moved, the staleness is invisible to the queue and that is the bug to fix.
"""
from __future__ import annotations

import collections
import json
import os
import sys

HERE = os.path.dirname(os.path.abspath(__file__))
ROOT = os.path.dirname(HERE)
sys.path.insert(0, os.path.join(ROOT, 'tools'))
sys.path.insert(0, HERE)

BUCKETS = ('queue_missing', 'compile_blocked', 'C1083', 'no_adapter', 'compile_error',
           'link_error', 'no_row_output', 'build_exception')


def main() -> int:
    reg = json.load(open(os.path.join(ROOT, 'notes', 'native_registry.json'), encoding='utf-8'))
    have = json.load(open(os.path.join(ROOT, 'build', 'judge', 'verdicts_x86.json'), encoding='utf-8'))
    rows = []
    for e, v in have.items():
        r = v.get('reasons')
        r0 = (r[0] if isinstance(r, (list, tuple)) and r else v.get('why')) or ''
        if reg.get(e, {}).get('kind') == 'machine' and (r0 in BUCKETS or 'C1083' in str(r0)):
            rows.append((e, r0))
    rows.sort()
    print('machinery rows in the machine tier: %d' % len(rows))

    os.environ.setdefault('PNX_X86_TAG', 'pnx32238b')
    import judge_native as JN
    moved = collections.Counter()
    detail = collections.Counter()
    for e, r0 in rows:
        v = have.get(e) or {}
        stored = v.get('fp')
        try:
            now = JN.verdict_fingerprint_220(e)
        except Exception as exc:  # noqa: BLE001
            now = 'ERR:%s' % type(exc).__name__
        shim = os.path.isfile(os.path.join(ROOT, 'build', 'judge_src', 'cow_%s.c' % e))
        key = (r0, 'fp-moved' if (stored and stored != now) else
               ('no-stored-fp' if not stored else 'fp-same'), 'shim-on-disk' if shim else 'no-shim-file')
        detail[key] += 1
        moved['fp-moved' if (stored and stored != now) else ('no-stored-fp' if not stored else 'fp-same')] += 1
    print('fingerprint state: %s' % dict(moved))
    for key, n in sorted(detail.items(), key=lambda kv: -kv[1]):
        print('  %4d  bucket=%-16s %-12s %s' % (n, key[0], key[1], key[2]))

    # does the queue's own stale selector actually pick them?
    import queue32 as Q
    on = (os.environ.get('PNX_CALLEEFINGERPRINT235') or '1').strip().lower() in ('1', 'on', 'yes', 'true')
    picked = 0
    for e, _r0 in rows:
        try:
            if Q.unanswered(have, e) or (have[e].get('fp') != JN.verdict_fingerprint_220(e)
                                         and Q.linked_is_current(JN, e, have[e], on)):
                picked += 1
        except Exception:  # noqa: BLE001
            pass
    print('rows the stale selector would re-ask (fp moved): %d of %d' % (picked, len(rows)))
    return 0


if __name__ == '__main__':
    sys.exit(main())
