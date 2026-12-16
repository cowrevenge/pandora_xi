"""PASS 210: Phase 3 step 1, done once and saved.

Group EVERY failed unit by kind (leaf / makes calls / has pnx_frame / x87 / raw call) and first mismatch, exactly
as the goal's phase 3 step 1 asks, and write it to notes/GROUPS.csv so a pass does not re-derive the table.
Read-only: it reads the tree and the verdict stores, writes one CSV.

kind comes from the same tests tools/status.py uses (its fresh_board_numbers is imported, not re-implemented, so
this table and the board cannot disagree - the recurring failure in this repo is a probe with its own idea of a
definition). first mismatch = the verdict store's `why`.
"""
import collections
import csv
import io
import json
import os
import re
import sys

HERE = os.path.dirname(os.path.abspath(__file__))
ROOT = os.path.dirname(HERE)
sys.path.insert(0, os.path.join(ROOT, 'tools'))

import status as ST                                              # noqa: E402

REG = json.load(io.open(os.path.join(ROOT, 'notes', 'native_registry.json'), encoding='utf-8'))
STORE = json.load(io.open(os.path.join(ROOT, 'build', 'judge', 'verdicts_x86.json'), encoding='utf-8'))

# the unit texts, through the board's own reader so the definitions are shared. The registry record has NO
# 'path' key (its keys are name/header/typed_class/...), so the first cut of this table read no files at all and
# reported EVERY group as 'leaf' - a table that flatters the selection is worse than none. Use B.units(), the
# same function tools/status.py feeds to fresh_board_numbers (tools/status.py:474).
import re as _re                                             # noqa: E402
import build as B                                            # noqa: E402

units = {}
for _p, _rel, _text in B.units():
    _m = _re.search(r'_([0-9a-f]{8})\.c$', _rel)
    if _m:
        units[_m.group(1)] = _text
print('unit texts read: %d' % len(units))

kind_cache = {}


def kinds_for(e):
    if e in kind_cache:
        return kind_cache[e]
    text = units.get(e) or ''
    ks = ST.KINDS185 if isinstance(ST.KINDS185, (list, tuple)) else []
    out = []
    raw = bool(ST.RAW_SITE185.search(text))
    frame = 'pnx_frame' in text
    x87 = bool(ST.X87_185.search(text))
    other_calls = bool(ST.CALL_INCLUDE185.search(text))
    for _m in ST.CALL_INCLUDE185.finditer(text):
        _em = re.search(r'_([0-9a-f]{8})\.h"', _m.group(0))
        if _em and e and _em.group(1) == e:
            continue                        # the unit's OWN header is not a call
        break
    else:
        other_calls = False
    if raw:
        out.append('raw')
    if frame:
        out.append('pnx_frame')
    if x87:
        out.append('x87')
    if other_calls and not raw:
        out.append('calls')
    if not out:
        out.append('leaf')
    kind_cache[e] = out
    return out


rows = []
for e, v in STORE.items():
    if not v:
        continue
    tier = v.get('tier')
    if tier == 'gold':
        continue
    if tier not in ('fail', 'noisy', 'weak', 'silver', 'nocompile', 'error', 'hang', 'timeout'):
        continue
    ks = kinds_for(e)
    rows.append({'entry': e, 'why': v.get('why') or v.get('first_mismatch') or '?',
                 'kind': '|'.join(ks), 'tier': tier,
                 'clean': v.get('clean'), 'blocks': v.get('blocks'),
                 'trusted': bool(v.get('trusted'))})

agg = collections.Counter((r['kind'], r['why']) for r in rows if r['tier'] == 'fail')
print('failed rows: %d' % sum(1 for r in rows if r['tier'] == 'fail'))
print('top (kind, first mismatch) groups among FAILED rows:')
for (k, w), c in agg.most_common(22):
    print('  %-34s %-22s %4d' % (k, w, c))

with io.open(os.path.join(ROOT, 'notes', 'GROUPS.csv'), 'w', encoding='utf-8', newline='') as fh:
    wr = csv.DictWriter(fh, fieldnames=['entry', 'tier', 'kind', 'why', 'clean', 'blocks', 'trusted'])
    wr.writeheader()
    for r in sorted(rows, key=lambda x: (x['tier'], x['kind'], x['why'])):
        wr.writerow(r)
print('wrote notes/GROUPS.csv (%d rows)' % len(rows))

