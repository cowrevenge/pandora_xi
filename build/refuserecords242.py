# -*- coding: utf-8 -*-
"""Record the fixed-point REFUSALS as what they are: stale renders the station no longer accepts.

The brief's step 4 says handle build/fixpoint_refused.txt as refusals - leave the native count, keep the judge
rows, never hand-edit. Measured reality (build/paircheck242.py): every one of the 77 files I removed was
still needed by a surviving unit, so deleting them produced 275 compile failures and had to be undone. The
honest state is therefore: the row is INSTALLED with the text an earlier station produced, and the current
station REFUSES to reproduce it. That is a recorded condition, not a silent one, and it is exactly the shape
notes/BLOCKED.csv already carries for the pass-202 row (102ef619).

Each row says: the unit on disk is HEAD's render, the current station refuses to re-render it, the refusal
sentence is quoted, and the reopen condition is the lane that has to move first. Rows already listed are not
duplicated.
"""
from __future__ import annotations

import csv
import json
import os
import sys

HERE = os.path.dirname(os.path.abspath(__file__))
ROOT = os.path.dirname(HERE)
REFUSED = os.path.join(ROOT, 'build', 'fixpoint_refused.txt')
CENSUS = os.path.join(ROOT, 'build', 'native_refusals.csv')
BLOCKED = os.path.join(ROOT, 'notes', 'BLOCKED.csv')


def main() -> int:
    do = '--write' in sys.argv
    entries = [x.strip() for x in open(REFUSED, encoding='utf-8') if x.strip()]
    why = {}
    if os.path.isfile(CENSUS):
        with open(CENSUS, encoding='utf-8', errors='replace', newline='') as fh:
            for row in csv.DictReader(fh):
                e = (row.get('entry') or '').strip().lower()
                if e:
                    why[e] = (row.get('why') or row.get('live_why') or row.get('reason') or '').strip()
    have = set()
    if os.path.isfile(BLOCKED):
        with open(BLOCKED, encoding='utf-8', errors='replace', newline='') as fh:
            have = {r[0] for r in list(csv.reader(fh))[1:] if r}
    new = [e for e in entries if e not in have]
    print('refused rows: %d   already in notes/BLOCKED.csv: %d   new: %d'
          % (len(entries), len(entries) - len(new), len(new)))
    if not do:
        for e in new[:10]:
            print('   %s  %s' % (e, (why.get(e) or '')[:110]))
        print('dry run; pass --write to append')
        return 0
    with open(BLOCKED, 'a', encoding='utf-8', newline='') as fh:
        w = csv.writer(fh)
        for e in new:
            w.writerow([e, 'stale-render-refused', '',
                        'pass 242 (REGWORD+ARGWORD) re-rendered the whole tree to a fixed point and the current '
                        'station refuses to render this row; the installed unit is the earlier station\'s text, '
                        'kept because a surviving unit still calls it (deleting it made the tree red: see '
                        'build/paircheck242.py), and its judge rows are kept',
                        (why.get(e) or 'refusal sentence not in the census')[:280],
                        'pass 242 (2026-12-19)'])
    print('appended %d rows; notes/BLOCKED.csv now has %d lines'
          % (len(new), sum(1 for _ in open(BLOCKED, encoding='utf-8', errors='replace'))))
    return 0


if __name__ == '__main__':
    sys.exit(main())
