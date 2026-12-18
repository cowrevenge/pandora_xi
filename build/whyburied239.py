# -*- coding: utf-8 -*-
"""Why did merge() re-bury the restored gold? Ask the records, not my theory (pass 239)."""
from __future__ import annotations

import json
import os
import sys

HERE = os.path.dirname(os.path.abspath(__file__))
ROOT = os.path.dirname(HERE)
sys.path.insert(0, os.path.join(ROOT, 'tools'))
sys.path.insert(0, HERE)

ROWS = ['100977a0', '100a4330', '100aa3b0', '101293f0', '100e0b10']


def main() -> int:
    store = json.load(open(os.path.join(ROOT, 'build', 'judge', 'verdicts_x86.json'), encoding='utf-8'))
    import importlib.util
    spec = importlib.util.spec_from_file_location('jn239q', os.path.join(ROOT, 'tools', 'judge_native.py'))
    JN = importlib.util.module_from_spec(spec)
    sys.modules['jn239q'] = JN
    spec.loader.exec_module(JN)
    wd = os.path.join(ROOT, 'build', 'drain230')
    workers = [d for d in os.listdir(wd) if os.path.isdir(os.path.join(wd, d)) and d.startswith('w')]
    for e in ROWS:
        v = store.get(e) or {}
        try:
            now = JN.verdict_fingerprint_220(e)
        except Exception as exc:                                  # noqa: BLE001
            now = 'ERR:%s' % type(exc).__name__
        print('=== %s counted: tier=%s why=%s' % (e, v.get('tier'), v.get('why')))
        print('    stored fp=%s  restored239=%s  na=%s  ts=%s'
              % (str(v.get('fp'))[:18], bool(v.get('restored239')), v.get('na'), v.get('ts')))
        print('    fp NOW     =%s  -> same_fp would be %s'
              % (str(now)[:18], bool(now) and now == v.get('fp')))
        for w in workers[:6]:
            p = os.path.join(wd, w, 'verdicts_x86.json')
            if not os.path.isfile(p):
                continue
            try:
                d = json.load(open(p, encoding='utf-8'))
            except Exception:                                     # noqa: BLE001
                continue
            r = d.get(e)
            if r:
                print('    worker %s holds tier=%s why=%s fp=%s'
                      % (w, r.get('tier'), r.get('why'), str(r.get('fp'))[:18]))
    return 0


if __name__ == '__main__':
    sys.exit(main())
