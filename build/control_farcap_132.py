"""PASS 132 control: does the far-offset typing rule actually release the rows, and only the rows?

The rule lives in the miner, but what it buys is measured at the STATION: a unit releases only when
nativeize finds every offset it touches in types/layout_index.json. So the A/B is played at the file the
station reads, in two separate processes (nativeize/P52 cache the layout at import, so one process cannot
show both arms).

  ON  = the working tree (miner with the far rule, gen_classes regenerated)
  OFF = HEAD's types/ (the same miner with PNX_FAR_MIN_UNITS unreachable, i.e. the pre-pass state - proven
        by build/diff_fields_132.py: OFF adds 0 rows, changes 0 rows, and is baseline minus the 11 hand-typed
        CowFrameNetClock rows)

Arms this prints:
  credited  - releases ON and refused OFF   (the rule's own ships; each must have been refused for a missing
              `not typed` offset, which is checked, not assumed)
  free      - releases either way           (not credited to the rule)
  neither   - still refused                 (the class needs more than typing, or the corroboration gate held)
"""
import json
import os
import re
import shutil
import subprocess
import sys

ROOT = os.path.dirname(os.path.dirname(os.path.abspath(__file__)))
TYPED = ['classes.h', 'check32.c', 'fields.csv', 'layout_index.json', 'UNKNOWN.csv']
ONDIR = os.path.join(ROOT, 'build', '_132_on')
ENTRIES = [x.strip() for x in open(os.path.join(ROOT, 'build', 'gated_only_typing_132.txt'))
           if x.strip()]


def run_arm(tag):
    """Run the station's own release gate over the rows, in a fresh process, and collect its verdicts."""
    res = {}
    p = subprocess.run([sys.executable, os.path.join(ROOT, 'build', 'install_127.py')] + ENTRIES,
                       capture_output=True, text=True, cwd=ROOT, timeout=2400)
    out = (p.stdout or '') + (p.stderr or '')
    open(os.path.join(ROOT, 'build', 'arm_%s_132.log' % tag), 'w', encoding='utf-8').write(out)
    for line in out.splitlines():
        m = re.match(r'^([0-9a-f]{8}): ', line)
        if not m:
            continue
        e = m.group(1)
        rest = line[m.end():].strip()
        if rest.startswith('refused - '):
            res[e] = ('refused', rest[len('refused - '):])
        elif rest.endswith('-> SHIP'):
            res[e] = ('ship', rest)
        elif rest.endswith('-> WITHDRAW'):
            res[e] = ('withdraw', rest)
        else:
            res[e] = ('other', rest)
    return res


def main():
    os.makedirs(ONDIR, exist_ok=True)
    for f in TYPED:
        shutil.copyfile(os.path.join(ROOT, 'types', f), os.path.join(ONDIR, f))
    try:
        on = run_arm('on')
        print('ON : ships %d / %d rows' % (sum(1 for v in on.values() if v[0] == 'ship'), len(ENTRIES)))
        # put the tree back to HEAD for the OFF arm
        for f in TYPED:
            subprocess.run(['git', 'checkout', '--', os.path.join('types', f)],
                           cwd=ROOT, check=True)
        off = run_arm('off')
        print('OFF: ships %d / %d rows' % (sum(1 for v in off.values() if v[0] == 'ship'), len(ENTRIES)))
    finally:
        for f in TYPED:
            shutil.copyfile(os.path.join(ONDIR, f), os.path.join(ROOT, 'types', f))
        print('restored the ON (working-tree) typing files')

    ship_on = {e for e, v in on.items() if v[0] == 'ship'}
    ship_off = {e for e, v in off.items() if v[0] == 'ship'}
    credited = sorted(ship_on - ship_off)
    free = sorted(ship_on & ship_off)
    neither = sorted(set(ENTRIES) - ship_on - ship_off)
    print('\nCREDITED to the rule : %d  %s' % (len(credited), ','.join(credited)))
    print('FREE (both arms)     : %d  %s' % (len(free), ','.join(free)))
    print('NEITHER              : %d' % len(neither))
    # the attributable arm: every credited row must have been refused OFF for the reason the rule fixes
    bad = []
    for e in credited:
        why = off.get(e, ('', ''))[1]
        if 'not typed' not in why and 'behind a previous member' not in why:
            bad.append((e, why[:90]))
    print('\nattributable check: %d/%d credited rows were refused OFF for a typing reason' % (
        len(credited) - len(bad), len(credited)))
    for e, w in bad:
        print('   ! %s refused OFF for something else: %s' % (e, w))
    json.dump({'on': on, 'off': off, 'credited': credited, 'free': free},
              open(os.path.join(ROOT, 'build', 'control_farcap_132.json'), 'w'), indent=1)
    print('\nwrote build/control_farcap_132.json')
    return 0 if not bad else 1


if __name__ == '__main__':
    sys.exit(main())
