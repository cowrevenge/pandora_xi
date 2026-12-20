"""Pass 255: correct the 1007aab0 composition row so its columns mean what the file says they mean.

build/book255.py pulled stub_tier/real_tier from the live store, which is now the WRONG source: the anchor is
gated off, so the store says gold, and the columns would have read 'gold under a stub / gold with the real
body' - which is not what the control measured and would have hidden the finding. The control's arms are:

  * the arm WHERE THE STUB FIRES (PNX_PASTE_ANCHOR255=1) -> fail / edx  (build/control_pasteanchor255.json
    lost_gold entry)
  * the arm WHERE THE REAL CALLEE BODY IS LINKED (the shipped default today) -> gold, and that is why the row is
    in the counted store as gold.

So this rewrites that one row in place from those two sources, keeps the header, asserts the row count does not
change, and asserts the verdict text still names the mechanism.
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
    lost = {l[0]: l for l in (ctrl.get('lost_gold') or []) if isinstance(l, (list, tuple)) and l}
    assert '1007aab0' in lost, 'the control did not record the row: %s' % list(lost)
    _e, fail_tier, fail_why, _note = lost['1007aab0']
    store = json.load(open(os.path.join(ROOT, 'build', 'judge', 'verdicts_x86.json'), encoding='utf-8'))
    s = store.get('1007aab0') or {}
    assert s.get('tier') == 'gold', 'the shipped default still says gold for this row: %r' % s.get('tier')
    pop = json.load(open(os.path.join(ROOT, 'build', 'liftanchor255.json'), encoding='utf-8'))
    callees = ','.join(next((w['callees'] for w in pop['want_stub'] if w['e'] == '1007aab0'), []))
    rows = list(csv.reader(open(OUT, encoding='utf-8', newline='')))
    assert rows[0] == HEADER, 'header drift'
    n = len(rows) - 1
    hit = 0
    for r in rows[1:]:
        if r[0] == '1007aab0':
            hit += 1
            r[1] = callees
            r[2], r[3] = fail_tier, fail_why                 # the arm where the stub fires
            r[4], r[5] = '', ''
            r[6], r[7] = 'gold', ''                           # the arm where the REAL callee body is linked
            r[8], r[9] = s.get('blocks') or '', s.get('clean') or ''
            r[10], r[11] = s.get('blocks') or '', s.get('clean') or ''
            r[12] = callees
            r[13] = ('gold TODAY only because the reference stub never fired (the cow_lift_ paste-anchor gap, '
                     'pass 255). With PNX_PASTE_ANCHOR255=1 the stub finally compiles and the row is '
                     + str(fail_tier) + '/' + str(fail_why) + ' - the caller and its callee agree because both '
                     'were compiled from our model, which is a correlated model error, not a proof. This is '
                     'why the anchor is gated off pending the fix.')
            r[14] = 'True' if s.get('verified') else 'False'
    assert hit == 1, 'expected exactly one 1007aab0 row, found %d' % hit
    with open(OUT, 'w', encoding='utf-8', newline='') as fh:
        csv.writer(fh).writerows(rows)
    rows2 = list(csv.reader(open(OUT, encoding='utf-8', newline='')))
    assert len(rows2) - 1 == n, 'row count changed: %d -> %d' % (n, len(rows2) - 1)
    assert rows2[0] == HEADER
    line = [r for r in rows2[1:] if r[0] == '1007aab0'][0]
    print('rewrote 1007aab0: stub arm %s/%s ; real arm %s/%s ; trusted %s'
          % (line[2], line[3], line[6], line[7], line[14]), flush=True)
    assert 'NEVER' in line[13].upper() and 'PNX_PASTE_ANCHOR255' in line[13], 'verdict text lost the mechanism'
    print('verdict text still names the mechanism; rows unchanged at %d' % (len(rows2) - 1), flush=True)
    return 0


if __name__ == '__main__':
    sys.exit(main())
