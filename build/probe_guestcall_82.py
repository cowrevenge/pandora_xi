"""Pass 82 probe: does the computed-target call rule FIRE on real vendor units?

Cheap and read-only: transpile a handful of the priced rows and report, per row, whether the body now
holds a call through a function pointer that this rule wrote, whether any positional guest call helper
survived, and whether the generator refused the row for a reason that is NOT this class. A rule that
fires on 1 row in 100 is withdrawn, not shipped - so this runs before the control, not after.
"""
import json
import os
import re
import sys

ROOT = os.path.dirname(os.path.dirname(os.path.abspath(__file__)))
sys.path.insert(0, os.path.join(ROOT, 'tools'))
sys.path.insert(0, os.path.join(ROOT, 'build'))
import nativeize as NZ                                              # noqa: E402
import build as BD                                                  # noqa: E402
import price_callees_52 as P52                                      # noqa: E402

VENDOR = os.path.join(ROOT, 'vendor', 'cow_ffxi_disassembly', 'src', 'lifted')
REGISTRY = json.load(open(os.path.join(ROOT, 'notes', 'native_registry.json'), encoding='utf-8'))
ROWS = json.load(open(os.path.join(ROOT, 'build', 'reask_82.json'), encoding='utf-8'))
HELPER = re.compile(r'\bcow_(thiscall_cdecl|thiscall|cdecl|stdcall|fastcall|call_regs)\s*\(\s*g\s*,'
                    r'\s*(?!COW_IMG)')
FP = re.compile(r'\(\(uint32_t \(\*\)\([^)]*\)\)\(uintptr_t\)\(')
SHIP_OUT = os.path.join(ROOT, 'build', 'guestcall_82_ships.json')


def main():
    layout, names, oracle = P52.ctx()
    limit = int(os.environ.get('LIMIT', '24'))
    ships, other, fired = [], [], []
    for e in ROWS[:limit]:
        p = os.path.join(VENDOR, 'cow_%s.c' % e)
        if not os.path.exists(p):
            continue
        txt = open(p, encoding='utf-8', errors='replace').read()
        try:
            res = NZ.transpile(e, txt, layout, names, oracle.get(e, ''), REGISTRY)
        except Exception as exc:                                    # noqa: BLE001
            other.append((e, 'RAISED %s' % str(exc)[:70]))
            continue
        body = (res[0] if res else '') or ''
        why = (res[3] if (res and len(res) > 3) else '') or ''
        if body and not BD.classify(body):
            ships.append(e)
            if FP.search(body):
                fired.append(e)
        elif body and not FP.search(body):
            # the row still refuses, but the sentence is not this class - record it so the pass is not
            # credited (or blamed) for rows the rule never touched
            other.append((e, 'still refused: %s' % (why or 'no sentence')[:88]))
        else:
            other.append((e, (why or 'still has a guest tell')[:96]))
    if ships:
        # known-answer control INSIDE the probe: show the line the rule actually wrote, so nobody has to
        # trust the regex above (the pass-75 lesson - an instrument checked against its own guess)
        p = os.path.join(VENDOR, 'cow_%s.c' % ships[0])
        res = NZ.transpile(ships[0], open(p, encoding='utf-8', errors='replace').read(),
                           layout, names, oracle.get(ships[0], ''), REGISTRY)
        for line in ((res[0] if res else '') or '').splitlines():
            if FP.search(line):
                print('   FORM CHECK %s: %s' % (ships[0], line.strip()[:150]))
                break
        else:
            print('   FORM CHECK: %s shipped clean but NO function-pointer line was found' % ships[0])
    print('asked %d of %d priced rows' % (min(limit, len(ROWS)), len(ROWS)))
    print('SHIP clean: %d   (of which the function-pointer form is visible: %d)'
          % (len(ships), len(fired)))
    print('not shipped: %d' % len(other))
    for e, w in other[:10]:
        print('   %s | %s' % (e, w))
    json.dump(ships, open(SHIP_OUT, 'w', encoding='utf-8'), indent=0)
    print('wrote %s' % SHIP_OUT)
    return 0


if __name__ == '__main__':
    raise SystemExit(main())
