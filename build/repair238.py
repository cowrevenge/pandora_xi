# -*- coding: utf-8 -*-
"""Repair what the --book write clobbered, and re-ask exactly those rows (pass 238).

build/machine_control238.py --book writes the counted store from a snapshot it loaded at start. The
drain was running (I believed it was paused), so 9 rows the drain had just booked vanished - and one
of them was GOLD. The fingerprint rule would have PROTECTED those bad verdicts forever, because the
unit bytes never moved. This names them and writes a targeted re-ask pool.
"""
from __future__ import annotations

import collections
import json
import os
import sys

HERE = os.path.dirname(os.path.abspath(__file__))
ROOT = os.path.dirname(HERE)
STORE = os.path.join(ROOT, 'build', 'judge', 'verdicts_x86.json')
OLD = STORE + '.pre238'


def main() -> int:
    new = json.load(open(STORE, encoding='utf-8'))
    old = json.load(open(OLD, encoding='utf-8'))
    lost = sorted(e for e in old if e not in new)
    changed = [e for e in old if e in new and old[e] != new[e]]
    print('rows lost from the store: %d' % len(lost))
    print('  %s' % ','.join(lost))
    print('rows whose record differs (expected: the certifications this run added): %d' % len(changed))
    tier_lost = collections.Counter((old[e] or {}).get('tier') for e in lost)
    print('tiers of lost rows: %s' % dict(tier_lost))
    diff_tiers = collections.Counter((new[e] or {}).get('tier') for e in changed)
    print('tiers now for changed rows: %s' % dict(diff_tiers))
    downgraded = [e for e in changed if (old[e] or {}).get('tier') == 'gold' and (new[e] or {}).get('tier') != 'gold']
    print('changed rows that were gold and no longer are: %s' % downgraded)
    requeue = sorted(set(lost) | set(downgraded))
    reg = json.load(open(os.path.join(ROOT, 'notes', 'native_registry.json'), encoding='utf-8'))
    old_tiers = collections.Counter((v or {}).get('tier') for v in old.values())
    # my certifications = machine gold rows verified in MY file but not in the live one
    gold_re = [e for e, v in new.items()
               if v and v.get('tier') == 'gold' and v.get('verified')
               and (reg.get(e) or {}).get('kind') == 'machine'
               and not (old.get(e) or {}).get('verified')]
    print('certifications this run added: %d (%s)' % (len(gold_re), ','.join(gold_re[:10])))
    # .pre238 was copied INSIDE the --book run immediately before the write, so it is the LIVE store
    # including everything the drain had booked up to that instant. The right repair is to restore
    # that file and re-apply ONLY my own certifications on top - not to merge my stale snapshot back.
    fixed = dict(old)
    reapplied = 0
    for e in gold_re:
        v = fixed.get(e)
        if v and v.get('tier') == 'gold' and not v.get('verified'):
            v['verified'] = True
            reapplied += 1
    assert len(fixed) >= len(new), 'the live store had FEWER rows than mine - rethink the repair'
    with open(STORE, 'w', encoding='utf-8') as fh:
        json.dump(fixed, fh, indent=1, sort_keys=True)
    after = json.load(open(STORE, encoding='utf-8'))
    tiers = collections.Counter((v or {}).get('tier') for v in after.values())
    print('store restored from .pre238 and %d certifications re-applied: %d rows, tiers %s'
          % (reapplied, len(after), dict(tiers)))
    assert tiers.get('gold', 0) >= (old_tiers.get('gold') or 0), 'gold went DOWN in the repair'
    assert all(e in after for e in lost), 'a lost row is still missing'
    out = os.path.join(HERE, 'repair238.json')
    json.dump(requeue, open(out, 'w', encoding='utf-8'), indent=0)
    print('re-ask pool written: %s (%d rows)' % (out, len(requeue)))
    return 0


if __name__ == '__main__':
    sys.exit(main())
