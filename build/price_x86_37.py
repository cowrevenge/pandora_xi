"""Pass 37: price the class that only the 32-bit harness can judge, before deciding to spend a pass on it.

The goal keeps native and judged gold as two separate numbers, and right now the second one is capped by a
harness fact, not by our units: a unit that calls a guest address raw (the pass-34/pass-36 compromise, whose own
hazard says "in the 32-bit judge build its value is a real pointer") faults on the FIRST state under the 64-bit
harness, so it can never be anything but fail there.

So measure the population precisely:
  - installed native units whose verdict is fail with why=fault and blocks=0/N (nothing ran),
  - of those, how many actually contain a raw-address call (the form the generator emits),
  - and how many do NOT (those are a real behaviour gap on x64 and would not be rescued by x86 either).

The second number is the prize; the third is the honest counterweight, because a raw call is not the only reason
a row can fault.
"""
import collections
import json
import os
import re
import sys

ROOT = os.path.dirname(os.path.dirname(os.path.abspath(__file__)))
os.chdir(ROOT)
sys.path.insert(0, os.path.join(ROOT, 'tools'))
import build as BD                                              # noqa: E402

NATIVE = os.path.join(ROOT, 'src', 'native')
STORE = os.path.join(ROOT, 'build', 'judge', 'verdicts.json')
VERIFIED = os.path.join(ROOT, 'build', 'judge', 'verified.json')
ENTRY = re.compile(r'_([0-9a-f]{8})\.c$')
RAW = re.compile(r'\(\([A-Za-z_]\w* \(\*\)\([^)]*\)\)\(uintptr_t\)\s*0x[0-9a-fA-F]+u\)')


def main():
    store = json.load(open(STORE, encoding='utf-8'))
    try:
        verified = set(json.load(open(VERIFIED, encoding='utf-8')))
    except (OSError, ValueError):
        verified = set()
    units = {}
    for dp, _d, fs in os.walk(NATIVE):
        for f in fs:
            if not f.endswith('.c'):
                continue
            m = ENTRY.search(f)
            if not m:
                continue
            p = os.path.join(dp, f)
            txt = open(p, encoding='utf-8', errors='replace').read()
            units[m.group(1)] = (p, txt)
    print('installed .c units on disk: %d' % len(units))

    def norm(k):
        return k.lstrip('0') or '0'

    tiers = collections.Counter()
    fault_nothing_ran = []
    fault_something_ran = []
    for k, v in store.items():
        if not isinstance(v, dict):
            continue
        e = norm(k)
        if e not in units:
            continue
        t = v.get('tier') or 'none'
        tiers[t] += 1
        if t != 'fail':
            continue
        why = (v.get('why') or '')
        blocks = v.get('blocks') or ''
        ran = 0
        try:
            ran = int(str(blocks).split('/')[0] or 0)
        except ValueError:
            ran = 0
        if why.startswith('fault') or why.startswith('crash'):
            if ran == 0:
                fault_nothing_ran.append(e)
            else:
                fault_something_ran.append(e)
    with_raw = [e for e in fault_nothing_ran if RAW.search(units[e][1])]
    without_raw = [e for e in fault_nothing_ran if not RAW.search(units[e][1])]
    print('verdicts over installed units: %s' % dict(tiers))
    print('\nfail+fault with NOTHING that ran (blocks=0/N): %d' % len(fault_nothing_ran))
    print('   of which the unit contains a raw-address call (the x86-rescuable shape): %d' % len(with_raw))
    print('   of which it does NOT (a real gap on x64 too):                            %d' % len(without_raw))
    print('fail+fault where some blocks ran: %d' % len(fault_something_ran))
    json.dump({'raw': sorted(set(with_raw)), 'no_raw': sorted(set(without_raw)),
               'partial': sorted(set(fault_something_ran))},
              open(os.path.join(ROOT, 'build', 'x86_class_37.json'), 'w'), indent=1)
    print('\nwrote build/x86_class_37.json')
    print('sample raw-call rows: %s' % sorted(set(with_raw))[:10])
    print('sample no-raw rows:   %s' % sorted(set(without_raw))[:10])
    return 0


if __name__ == '__main__':
    sys.exit(main())
