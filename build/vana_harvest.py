"""Harvest vana-client's FFXiMain address claims, split by the build they tag them with.

Their notes cite retail addresses and say WHICH retail build they measured, e.g.
`FUN_1001ee60 (all.c 23493)` under a `30261006` heading, and `Addresses are 30261102_0` elsewhere.
Our DLL is 30261006_0 (vendor/cow_ffxi_disassembly/meta/builds.json says so for the 2026-10-05
install), so only the October addresses are usable as pointers at our functions - the November ones
move. This prints both populations with the sentence that made the claim, so the table checks are
chosen from evidence on disk rather than from memory of the docs.

  python build/vana_harvest.py [--limit N]
"""
import os
import re
import sys

ROOT = os.path.dirname(os.path.dirname(os.path.abspath(__file__)))
VANA = os.path.join(ROOT, 'vendor', 'vana-client')
ADDR = re.compile(r'\b(?:FUN_)?(0x10[0-9a-f]{6}|10[0-9a-f]{6})\b')
OCT = re.compile(r'30261006')
NOV = re.compile(r'30261102')
LINES = int(os.environ.get('VANA_CTX', '3'))


def main():
    limit = 400
    if '--limit' in sys.argv:
        limit = int(sys.argv[sys.argv.index('--limit') + 1])
    oct_rows, nov_rows, untagged = [], [], []
    for base, _d, files in os.walk(VANA):
        if any(s in base for s in (os.sep + 'target', os.sep + '.git', 'fidelityfx')):
            continue
        for f in files:
            if not f.endswith(('.rs', '.md', '.toml')):
                continue
            p = os.path.join(base, f)
            try:
                text = open(p, encoding='utf-8', errors='replace').read()
            except OSError:
                continue
            if 'ffximain' not in text.lower() and 'FUN_10' not in text and '30261006' not in text:
                continue
            lines = text.splitlines()
            for i, line in enumerate(lines):
                addrs = [a.replace('0x', '').lower() for a in ADDR.findall(line)]
                addrs = [a for a in addrs if len(a) == 8 and a.startswith('10')]
                if not addrs:
                    continue
                window = ' '.join(lines[max(0, i - LINES):i + LINES + 1])
                row = (os.path.relpath(p, VANA).replace('\\', '/'), i + 1, addrs,
                       line.strip()[:150])
                if NOV.search(window) and not OCT.search(window):
                    nov_rows.append(row)
                elif OCT.search(window):
                    oct_rows.append(row)
                else:
                    untagged.append(row)
    print('October-tagged claim lines: %d' % len(oct_rows))
    print('November-tagged claim lines: %d  (NOT usable - our DLL is 30261006_0)' % len(nov_rows))
    print('untagged claim lines: %d' % len(untagged))
    print('\n=== OCTOBER (usable) ===')
    for f, ln, addrs, txt in oct_rows[:limit]:
        print('%-52s:%-5s %s\n      %s' % (f, ln, ','.join(addrs), txt))
    print('\n=== NOVEMBER (flag only) ===')
    for f, ln, addrs, txt in nov_rows[:20]:
        print('%-52s:%-5s %s\n      %s' % (f, ln, ','.join(addrs), txt))
    return 0


if __name__ == '__main__':
    sys.exit(main())
