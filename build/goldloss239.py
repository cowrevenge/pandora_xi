# -*- coding: utf-8 -*-
"""Do re-asks destroy gold? (pass 238/239)

The counted store is REPLACED row by row when a row is re-asked. A machinery failure is not evidence
against a unit: the sibling project's rule is that a synthesized no-answer is not an observation, and
this repo already refuses to 'blame 400 entries to a single bad one'. But if a re-ask that fails to
LINK overwrites a GOLD record, the headline number quietly loses proven gold - and the fingerprint
rule will then PROTECT the bad verdict, because the bytes never moved.

Compare the last committed mirror (notes/judged_x86.json) against the live store.
"""
from __future__ import annotations

import collections
import json
import os
import sys

HERE = os.path.dirname(os.path.abspath(__file__))
ROOT = os.path.dirname(HERE)
MIRROR = os.path.join(ROOT, 'notes', 'judged_x86.json')
STORE = os.path.join(ROOT, 'build', 'judge', 'verdicts_x86.json')
MACHINERY = ('error', 'nocompile', 'link_error', 'compile_blocked', 'no_row_output',
             'harness_timeout', 'build_exception', 'no_adapter', 'no_generated_body', 'awaiting_solo')


def load(p):
    try:
        return json.load(open(p, encoding='utf-8'))
    except Exception:                                               # noqa: BLE001
        txt = open(p, encoding='utf-8').read()
        return json.loads(txt[:txt.rfind('}') + 1] + '}')


def main() -> int:
    if '--git' in sys.argv:
        # the last COMMITTED mirror is the honest baseline: savestores may have overwritten the working
        # copy after the demotions happened, and a fresh mirror cannot show what the drain destroyed.
        ref = [a for a in sys.argv[1:] if not a.startswith('--')] or ['HEAD']
        import subprocess
        raw = subprocess.run(['git', 'show', '%s:notes/judged_x86.json' % ref[0]], cwd=ROOT,
                             capture_output=True, text=True, encoding='utf-8')
        if raw.returncode != 0:
            print('git show failed: %s' % (raw.stderr or '')[:200])
            return 1
        old = json.loads(raw.stdout)
        print('baseline: committed mirror at %s' % ref[0])
    else:
        old = load(MIRROR)
    new = load(STORE)
    reg = load(os.path.join(ROOT, 'notes', 'native_registry.json'))
    print('mirror %d rows / live %d rows' % (len(old), len(new)))
    lost_gold = []
    gained = 0
    for e, v in old.items():
        if not v or v.get('tier') != 'gold':
            continue
        n = new.get(e)
        if n is None:
            lost_gold.append((e, 'vanished', ''))
        elif n.get('tier') != 'gold':
            lost_gold.append((e, n.get('tier'), n.get('why')))
    for e, n in new.items():
        if n and n.get('tier') == 'gold' and not (old.get(e) or {}).get('tier') == 'gold':
            gained += 1
    print('gold in mirror: %d ; gold now: %d ; newly gold: %d'
          % (sum(1 for v in old.values() if (v or {}).get('tier') == 'gold'),
             sum(1 for v in new.values() if (v or {}).get('tier') == 'gold'), gained))
    kinds = collections.Counter('%s/%s' % (t, w) for _e, t, w in lost_gold)
    print('\ngold rows that are NOT gold any more: %d' % len(lost_gold))
    for k, n in kinds.most_common(14):
        print('  %4d  %s' % (n, k))
    mach = [x for x in lost_gold if x[1] in MACHINERY or (x[1] == 'error') or (x[1] == 'nocompile')]
    print('\nof them, blocked by MACHINERY (not a judgement): %d' % len(mach))
    print('  examples: %s' % ','.join('%s(%s/%s)' % x for x in mach[:12]))
    machine_lost = [x for x in lost_gold if (reg.get(x[0]) or {}).get('kind') == 'machine']
    print('  in the machine tier: %d -> %s' % (len(machine_lost),
                                               ','.join('%s(%s/%s)' % x for x in machine_lost[:10])))
    json.dump({'lost': [{'entry': e, 'tier': t, 'why': w} for e, t, w in lost_gold],
               'machinery': [e for e, t, w in mach]},
              open(os.path.join(HERE, 'goldloss239.json'), 'w', encoding='utf-8'), indent=1)
    print('\nwritten: build/goldloss239.json')
    return 0


if __name__ == '__main__':
    sys.exit(main())
