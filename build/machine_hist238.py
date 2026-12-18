# -*- coding: utf-8 -*-
"""Why does the machine tier not judge?  Reasons only, no judging (pass 238)."""
from __future__ import annotations

import collections
import json
import os
import re
import sys

HERE = os.path.dirname(os.path.abspath(__file__))
ROOT = os.path.dirname(HERE)
sys.path.insert(0, os.path.join(ROOT, 'tools'))
sys.path.insert(0, HERE)


def main() -> int:
    reg = json.load(open(os.path.join(ROOT, 'notes', 'native_registry.json'), encoding='utf-8'))
    # a registry row is keyed by entry and carries no 'entry' field; the only field that marks a
    # machine row is kind=machine, which the station's own machine_registry_237 also reads.
    machine = sorted(str(e) for e, r in reg.items() if isinstance(r, dict) and r.get('kind') == 'machine')
    assert len(machine) == 270, 'the tier is 270 rows, got %d (registry shape changed under me)' % len(machine)
    have = json.load(open(os.path.join(ROOT, 'build', 'judge', 'verdicts_x86.json'), encoding='utf-8'))
    print('machine rows %d' % len(machine))
    tiers = collections.Counter()
    reasons = collections.Counter()
    why_text = collections.Counter()
    named = {'queue_missing': [], 'no_adapter': [], 'compile_blocked': [], 'link_error': [],
             'no_row_output': [], 'timeout': [], 'hang': [], 'C1083': []}
    for e in machine:
        v = have.get(e)
        if v is None:
            tiers['(absent)'] += 1
            named.setdefault('(absent)', []).append(e)
            continue
        tiers[v.get('tier')] += 1
        rs = v.get('reasons')
        r0 = (rs[0] if isinstance(rs, (list, tuple)) and rs else v.get('why')) or ''
        reasons[r0] += 1
        if r0 in named:
            named[r0].append(e)
        if 'C1083' in str(r0) or 'not found' in str(v.get('why') or ''):
            named['C1083'].append(e)
        if v.get('tier') in ('nocompile', 'error'):
            why_text[str(v.get('why'))[:150]] += 1
    print('tiers: %s' % dict(tiers))
    print('first reasons: %s' % dict(reasons.most_common()))
    print('\nwhy text among nocompile/error:')
    for t, n in why_text.most_common(12):
        print('  %4d  %s' % (n, t))
    for k in ('queue_missing', 'no_adapter', 'compile_blocked', 'link_error', 'no_row_output',
              'timeout', 'hang', 'C1083', '(absent)'):
        lst = named.get(k) or []
        print('%s: %d  %s' % (k, len(lst), ','.join(lst[:8])))
    return 0


if __name__ == '__main__':
    sys.exit(main())
