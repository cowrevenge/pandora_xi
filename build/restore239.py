# -*- coding: utf-8 -*-
"""Repair the 18 gold records the drain overwrote with machinery no-answers (pass 239).

This is not inventing gold. Each row was PROVEN gold by the counted judge (it is in the committed
mirror notes/judged_x86.json at 28be2023) and the unit bytes have not moved since: I recompute the
pass-220 verdict fingerprint and only restore when it still equals the stored one. The rows then go
into a targeted pool so the drain asks them FIRST - if the judge really disagrees now, the gold goes
away honestly; if only the machinery fails again, the new gold-safe guard keeps the verdict, and
'gold kept despite' appears in the worker log.
"""
from __future__ import annotations

import collections
import json
import os
import subprocess
import sys
import time

HERE = os.path.dirname(os.path.abspath(__file__))
ROOT = os.path.dirname(HERE)
sys.path.insert(0, os.path.join(ROOT, 'tools'))
sys.path.insert(0, HERE)
STORE = os.path.join(ROOT, 'build', 'judge', 'verdicts_x86.json')


def main() -> int:
    data = json.load(open(os.path.join(HERE, 'goldloss239.json'), encoding='utf-8'))
    lost = [x['entry'] for x in data.get('lost', [])]
    raw = subprocess.run(['git', 'show', '28be2023:notes/judged_x86.json'], cwd=ROOT,
                         capture_output=True, text=True, encoding='utf-8')
    assert raw.returncode == 0, 'cannot read the committed mirror'
    mirror = json.loads(raw.stdout)
    live = json.load(open(STORE, encoding='utf-8'))

    import importlib.util
    spec = importlib.util.spec_from_file_location('jn239r', os.path.join(ROOT, 'tools', 'judge_native.py'))
    JN = importlib.util.module_from_spec(spec)
    sys.modules['jn239r'] = JN
    spec.loader.exec_module(JN)

    restored, refused = [], []
    for e in lost:
        m = mirror.get(e) or {}
        if m.get('tier') != 'gold':
            refused.append((e, 'not gold in the mirror'))
            continue
        cur = live.get(e) or {}
        if cur.get('tier') == 'gold':
            restored.append(e)                                # the drain already gave it back
            continue
        if cur.get('why') not in ('link_error', 'no_adapter', 'compile:C1083', 'compile_blocked',
                                  'no_row_output', 'build_exception', 'harness_timeout'):
            refused.append((e, 'the row now holds a REAL verdict (%s/%s) - leave the judge alone'
                            % (cur.get('tier'), cur.get('why'))))
            continue
        try:
            now = JN.verdict_fingerprint_220(e)
        except Exception as exc:                              # noqa: BLE001
            refused.append((e, 'fingerprint failed %r' % type(exc).__name__))
            continue
        if not m.get('fp'):
            refused.append((e, 'the gold record has no fingerprint - cannot prove the bytes are the same'))
            continue
        if now != m.get('fp'):
            refused.append((e, 'the bytes MOVED since it was gold (%s vs %s) - not restoring'
                            % (str(now)[:8], str(m.get('fp'))[:8])))
            continue
        rec = dict(m)
        rec['ts'] = time.strftime('%Y-%m-%dT%H:%M:%S%z')
        rec['na'] = 0
        rec['restored239'] = 'machinery %s/%s replaced a proven gold; same fingerprint' % (
            cur.get('tier'), cur.get('why'))
        live[e] = rec
        restored.append(e)
    print('restored %d of %d' % (len(restored), len(lost)))
    for e, why in refused:
        print('  NOT restored %s: %s' % (e, why))
    tiers = collections.Counter((v or {}).get('tier') for v in live.values())
    print('store now: %d rows, tiers %s' % (len(live), dict(tiers)))
    assert all((live.get(e) or {}).get('tier') == 'gold' for e in restored), 'a restore did not take'
    json.dump(restored, open(os.path.join(HERE, 'pool239.json'), 'w', encoding='utf-8'), indent=0)
    print('targeted re-ask pool: build/pool239.json (%d rows)' % len(restored))
    return 0


if __name__ == '__main__':
    sys.exit(main())
