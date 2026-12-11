"""Test their caveat: October addresses line up, November ones should not.

They warn that some of their notes are for the November retail update (30261102_0) and only the October
addresses given in brackets may be used. That is checkable and worth checking, because if November
addresses ALSO land on units that look identical, the caveat is over-cautious and we can use more of
their notes; if they land on nothing, or on a function whose size/shape differs, the caveat is real and
only the October set is usable. This samples November-tagged addresses and compares the lift at that
address with the lift at the October address they bracket for the same claim.
"""
import os
import re
import sys

ROOT = os.path.dirname(os.path.dirname(os.path.abspath(__file__)))
LIFTED = os.path.join(ROOT, 'vendor', 'cow_ffxi_disassembly', 'src', 'lifted')
VANA = os.path.join(ROOT, 'vendor', 'vana-client')
ADDR = re.compile(r'\b(?:FUN_)?(0x10[0-9a-f]{6}|10[0-9a-f]{6})\b')


def lift(addr):
    p = os.path.join(LIFTED, 'cow_%s.c' % addr.lower().replace('0x', ''))
    if not os.path.exists(p):
        return None
    return os.path.getsize(p)


def main():
    nov = []
    for base, _d, files in os.walk(VANA):
        if any(s in base for s in (os.sep + 'target', os.sep + '.git', 'fidelityfx')):
            continue
        for f in files:
            if not f.endswith(('.rs', '.md')):
                continue
            p = os.path.join(base, f)
            try:
                lines = open(p, encoding='utf-8', errors='replace').read().splitlines()
            except OSError:
                continue
            for i, line in enumerate(lines):
                if '30261102' not in line and '30261006' not in line:
                    continue
                addrs = [a.lower().replace('0x', '') for a in ADDR.findall(line)]
                addrs = [a for a in addrs if len(a) == 8 and a.startswith('10')]
                if not addrs:
                    continue
                nov.append((os.path.relpath(p, VANA).replace('\\', '/'), i + 1,
                            '30261102' in line, addrs, line.strip()[:120]))
    print('lines that name a build tag and an address: %d' % len(nov))
    nov_only = [r for r in nov if r[2]]
    print('November-tagged ones: %d' % len(nov_only))
    both = [r for r in nov if not r[2] and '30261102' in r[4]]
    print('\n=== November-tagged addresses: does a unit exist at that address? ===')
    have = miss = 0
    for f, ln, _isnov, addrs, txt in nov_only[:25]:
        st = [(a, lift(a)) for a in addrs]
        got = [x for x in st if x[1]]
        have += len(got)
        miss += len(st) - len(got)
        print('  %s:%s %s' % (f, ln, ' '.join('%s=%s' % (a, '%dB' % s if s else 'NO LIFT')
                                               for a, s in st)))
        print('      %s' % txt)
    print('\naddresses named on November-tagged lines: %d with a lift, %d with none' % (have, miss))
    print('\n=== lines that give BOTH builds (the bracket form they tell us to use) ===')
    seen = 0
    for f, ln, isnov, addrs, txt in nov:
        if '30261006' in txt and '30261102' in txt:
            seen += 1
            print('  %s:%s' % (f, ln))
            print('      %s' % txt)
            for a in dict.fromkeys(addrs):
                print('        0x%s -> %s' % (a, lift(a) and '%dB' % lift(a) or 'NO LIFT'))
            if seen >= 6:
                break
    return 0


if __name__ == '__main__':
    sys.exit(main())
