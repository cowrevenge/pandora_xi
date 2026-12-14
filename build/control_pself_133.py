"""PASS 133 control: does the self-as-parameter typing release rows, and only rows it should?

The same instrument shape as build/control_farcap_132.py (which is why it is a copy rather than a rewrite under
pressure: the arm definitions must stay identical between passes so the numbers mean the same thing).

  ON  = the working tree, with build/adopt_rows_133.py's rows and the regenerated layout
  OFF = HEAD's types/ (the same miner with PNX_PARAM_SELF=0, whose output differs from ON by exactly the
        53 added rows and 3 unknown-to-int upgrades, and loses nothing - build/diff_fields_132.py)

Each arm runs in its own process because nativeize caches the layout at import. Rows credited to the rule must
each have been refused OFF for a typing reason - that is checked from the OFF run's own sentence, not assumed.
"""
import json
import os
import re
import shutil
import subprocess
import sys

ROOT = os.path.dirname(os.path.dirname(os.path.abspath(__file__)))
TYPED = ['classes.h', 'check32.c', 'fields.csv', 'layout_index.json', 'UNKNOWN.csv']
ONDIR = os.path.join(ROOT, 'build', '_133_on')
ENTRIES = [x.strip() for x in open(os.path.join(ROOT, 'build', 'gated_only_typing_132.txt'))
           if x.strip()]


def run_arm(tag):
    res = {}
    p = subprocess.run([sys.executable, os.path.join(ROOT, 'build', 'install_127.py')] + ENTRIES,
                       capture_output=True, text=True, cwd=ROOT, timeout=2400)
    out = (p.stdout or '') + (p.stderr or '')
    open(os.path.join(ROOT, 'build', 'arm_%s_133.log' % tag), 'w', encoding='utf-8').write(out)
    for line in out.splitlines():
        m = re.match(r'^([0-9a-f]{8}): ', line)
        if not m:
            continue
        e, rest = m.group(1), line[m.end():].strip()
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
        for f in TYPED:
            subprocess.run(['git', 'checkout', '--', os.path.join('types', f)],
                           cwd=ROOT, check=True)
        off = run_arm('off')
        print('OFF: ships %d / %d rows' % (sum(1 for v in off.values() if v[0] == 'ship'), len(ENTRIES)))
    finally:
        for f in TYPED:
            shutil.copyfile(os.path.join(ONDIR, f), os.path.join(ROOT, 'types', f))
        print('restored the ON typing files')

    ship_on = {e for e, v in on.items() if v[0] == 'ship'}
    ship_off = {e for e, v in off.items() if v[0] == 'ship'}
    credited = sorted(ship_on - ship_off)
    free = sorted(ship_on & ship_off)
    print('\nCREDITED to the rule : %d  %s' % (len(credited), ','.join(credited)))
    print('FREE (both arms)     : %d  %s' % (len(free), ','.join(free)))
    bad = []
    for e in credited:
        why = off.get(e, ('', ''))[1]
        if 'not typed' not in why and 'behind a previous member' not in why:
            bad.append((e, why[:100]))
    print('\nattributable check: %d/%d credited rows were refused OFF for a typing reason' % (
        len(credited) - len(bad), len(credited)))
    for e, w in bad:
        print('   ! %s refused OFF for something else: %s' % (e, w))
    json.dump({'on': on, 'off': off, 'credited': credited, 'free': free},
              open(os.path.join(ROOT, 'build', 'control_pself_133.json'), 'w'), indent=1)
    print('wrote build/control_pself_133.json')
    return 1 if bad else 0


if __name__ == '__main__':
    sys.exit(main())
