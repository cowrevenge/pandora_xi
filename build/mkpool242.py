# -*- coding: utf-8 -*-
"""Build build/pool242.json: the rows the REGWORD+ARGWORD release actually moved.

The goal's queue order is: x64-gold never judged on the 32-bit judge first, then never judged at all,
then any unit whose BYTES CHANGED. The first two are already standing pools (todo). What the drain has
no pool for is the third: a row with a verdict sitting under bytes that are no longer the bytes it was
judged from. tools/judge_native.py:verdict_fingerprint_220 is the authority on 'same bytes', so ask it
per row instead of trusting a remembered file list.

Ordered output, and nothing is invented: only entries that are installed (a unit on disk) appear.
"""
from __future__ import annotations

import json
import os
import re
import sys

HERE = os.path.dirname(os.path.abspath(__file__))
ROOT = os.path.dirname(HERE)
sys.path.insert(0, os.path.join(ROOT, 'tools'))

STORE32 = os.path.join(ROOT, 'build', 'judge', 'verdicts_x86.json')
STORE64 = os.path.join(ROOT, 'build', 'judge', 'verdicts.json')
RENDERED = os.path.join(ROOT, 'build', 'fixpoint_rendered.txt')
OUT = os.path.join(ROOT, 'build', 'pool242.json')


def main() -> int:
    import judge_native as JN                                            # noqa: E402

    rendered = [x.strip() for x in open(RENDERED, encoding='utf-8') if x.strip()]
    have32 = json.load(open(STORE32, encoding='utf-8')) if os.path.isfile(STORE32) else {}
    have64 = json.load(open(STORE64, encoding='utf-8')) if os.path.isfile(STORE64) else {}
    registry = json.load(open(os.path.join(ROOT, 'notes', 'native_registry.json'), encoding='utf-8'))
    # 'in the registry' is NOT 'on disk': the 83 refused units still have records here after their files
    # were removed, and queueing them buys a NO_ANSWER and can bury their old verdict. Ask for the file.
    on_disk = set()
    present = set()
    _natroot = os.path.join(ROOT, 'src', 'native')
    for dp, _x, fs in os.walk(_natroot):
        for fn in fs:
            if fn.endswith('.c'):
                present.add(fn[:-2])
    for e, rec in registry.items():
        stem = None
        for k in ('header', 'file'):
            v = (rec or {}).get(k)
            if v:
                stem = re.sub(r'\.(c|h)$', '', os.path.basename(v))
                break
        if not stem and (rec or {}).get('name'):
            stem = '%s_%s' % (rec['name'], e)
        if not stem:
            continue
        if stem in present:
            on_disk.add(e)

    tier64 = {}
    for e, r in have64.items():
        tier64[e] = (r or {}).get('tier')
    gold64 = {e for e, t in tier64.items() if t == 'gold'}

    moved = []          # has a 32-bit verdict whose fingerprint no longer matches the bytes on disk
    fresh = []          # never judged on the counted judge
    kept = 0
    skipped = 0
    for e in rendered:
        if e not in on_disk:
            skipped += 1                                   # removed as a refusal; its judge row stays as it is
            continue
        r = have32.get(e)
        if r is None:
            fresh.append(e)
            continue
        try:
            now = JN.verdict_fingerprint_220(e)
        except Exception:
            now = None
        if now is None:
            fresh.append(e)
            continue
        if (r or {}).get('fp') != now:
            moved.append(e)
        else:
            kept += 1

    # the goal's order inside the 'bytes changed' lane: x64 gold first, then anything that was gold here, then the rest
    moved.sort(key=lambda e: (0 if e in gold64 else 1, 0 if (have32.get(e) or {}).get('tier') == 'gold' else 1, e))
    fresh.sort(key=lambda e: (0 if e in gold64 else 1, e))
    plan = fresh + moved
    json.dump(plan, open(OUT, 'w', encoding='utf-8'), indent=1)
    print('rendered rows            : %d' % len(rendered))
    print('  not on disk (refused)  : %d' % skipped)
    print('  never judged on 32-bit : %d   (x64 gold among them: %d)'
          % (len(fresh), sum(1 for e in fresh if e in gold64)))
    print('  verdict under moved bytes: %d (was gold here: %d)'
          % (len(moved), sum(1 for e in moved if (have32.get(e) or {}).get('tier') == 'gold')))
    print('  fingerprint still current: %d (not queued)' % kept)
    print('pool written: build/pool242.json with %d rows' % len(plan))
    return 0


if __name__ == '__main__':
    sys.exit(main())
