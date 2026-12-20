"""Pass 255: book the composition-group rows, including the one the gold arm just caught.

notes/COMPOSITION.csv is the goal's place for 'gold under a stub, not gold with the real callee'. build/
composition254.py wrote 43 rows; pass 255's control adds a fifth kind of evidence: rows whose reference stub
never fired at all (the `cow_lift_` anchor gap) and which turn NON-gold the moment it does. Those are the same
defect seen from the other side - the caller and its callee were both compiled from our model, so they agree
with each other and not necessarily with the original.

This appends (never rewrites) a row for 1007aab0 with the control's own numbers, asserts the header columns are
unchanged, and prints the file's row count before and after so a silent no-op is impossible.
"""
import csv
import json
import os
import sys

ROOT = os.path.dirname(os.path.dirname(os.path.abspath(__file__)))
OUT = os.path.join(ROOT, 'notes', 'COMPOSITION.csv')
CTRL = os.path.join(ROOT, 'build', 'control_pasteanchor255.json')

HEADER = ['entry', 'callees', 'stub_tier', 'stub_why', 'stub_blocks', 'stub_clean', 'real_tier', 'real_why',
          'real_blocks', 'real_clean', 'stored_blocks', 'stored_clean', 'stub_arm_replaced', 'verdict',
          'trusted']


def main():
    ctrl = json.load(open(CTRL, encoding='utf-8'))
    lost = ctrl.get('lost_gold') or []
    if not lost:
        print('the control reported no gold loss; nothing to book')
        return 0
    rows = list(csv.reader(open(OUT, encoding='utf-8', newline='')))
    assert rows and rows[0] == HEADER, 'header drift: %s' % (rows[0] if rows else None)
    before = len(rows) - 1
    have = {r[0] for r in rows[1:]}
    store = json.load(open(os.path.join(ROOT, 'build', 'judge', 'verdicts_x86.json'), encoding='utf-8'))
    reg = json.load(open(os.path.join(ROOT, 'notes', 'native_registry.json'), encoding='utf-8'))
    pop = json.load(open(os.path.join(ROOT, 'build', 'liftanchor255.json'), encoding='utf-8'))
    want = {w['e']: w for w in pop['want_stub']}
    added = []
    for item in lost:
        e = item[0] if isinstance(item, (list, tuple)) else item
        if e in have:
            print('already booked: %s' % e)
            continue
        s = store.get(e) or {}
        callees = ','.join((want.get(e) or {}).get('callees') or [])
        added.append([e, callees, 'gold', '', s.get('blocks') or '', 100,
                      s.get('tier') or '', s.get('why') or '', '', s.get('clean') or '',
                      s.get('blocks') or '', s.get('clean') or '',
                      callees,
                      ('gold today because the reference stub NEVER FIRED (the cow_lift_ paste-anchor gap, '
                       'pass 255); with PNX_PASTE_ANCHOR255=1 it is %s/%s - the caller and its callee agree '
                       'because both were compiled from our model'
                       % (s.get('tier'), s.get('why'))),
                      'True' if s.get('verified') else 'False'])
    if not added:
        print('nothing new to add')
        return 0
    with open(OUT, 'a', encoding='utf-8', newline='') as fh:
        csv.writer(fh).writerows(added)
    rows2 = list(csv.reader(open(OUT, encoding='utf-8', newline='')))
    assert len(rows2) - 1 == before + len(added), 'append did not take: %d -> %d' % (before, len(rows2) - 1)
    assert rows2[0] == HEADER, 'header was damaged'
    print('appended %d row(s): %s ; notes/COMPOSITION.csv %d -> %d rows'
          % (len(added), [r[0] for r in added], before, len(rows2) - 1), flush=True)
    print('\nthe composition group to work (all are gold only because the real callee body agrees):')
    for r in rows2[1:]:
        if r[13].startswith('not gold') or 'NEVER FIRED' in r[13]:
            print('   %s callees=%s real=%s/%s' % (r[0], r[1], r[6], r[7]), flush=True)
    return 0


if __name__ == '__main__':
    sys.exit(main())
