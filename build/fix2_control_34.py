"""Second splice on build/control_reg_helper_34.py: fix the shape arm's hazard source.

The shape arm read the module-global NZ.UNIT_HAZARDS once per released unit and cleared it each time. That
global is filled by transpile for the unit it is currently generating, so after the attributable loop only the
LAST unit's hazards were still in it: 17 units were graded and 16 were reported as missing their hazard because
the list had been emptied, not because the rule forgot to write one.

Fix: snapshot the hazards for an entry AT THE MOMENT ITS RUN RETURNS, keyed by entry, and have the shape arm
read that map. Nothing about the rule under test changes; only where the arm gets its evidence.
"""
import io
import os
import sys

ROOT = os.path.dirname(os.path.dirname(os.path.abspath(__file__)))
PATH = os.path.join(ROOT, 'build', 'control_reg_helper_34.py')
BACKUP = PATH + '.bak2'

A1_BEFORE = "    released = []\n    target_of = {}\n"
A1_AFTER = "    released = []\n    target_of = {}\n    haz_of = {}\n"

A2_BEFORE = ("        _b, why_w = run(NZ, e, txt, layout, names, oracle, reg)\n"
             "        clause = 'callee 0x%s not native yet' % tgt.lstrip('0')\n")
A2_AFTER = ("        _b, why_w = run(NZ, e, txt, layout, names, oracle, reg)\n"
            "        # the hazards belong to THIS run: take them now, while they are in the global, and\n"
            "        # clear it so the next unit cannot inherit this ones evidence (or lose its own)\n"
            "        haz_of[e] = [h for (he, _hc, h) in list(NZ.UNIT_HAZARDS) if he == e]\n"
            "        del NZ.UNIT_HAZARDS[:]\n"
            "        clause = 'callee 0x%s not native yet' % tgt.lstrip('0')\n")

A3_BEFORE = ("        haz = ' '.join((h[2] if isinstance(h, tuple) else str(h)) for h in (NZ.UNIT_HAZARDS or []))\n"
             "        del NZ.UNIT_HAZARDS[:]\n")
A3_AFTER = ("        haz = ' '.join(haz_of.get(e) or [])\n")

REVERT = '--revert' in sys.argv


def main():
    text = io.open(PATH, encoding='utf-8', newline='').read()
    if REVERT:
        if os.path.exists(BACKUP):
            os.replace(BACKUP, PATH)
            print('reverted from %s' % os.path.basename(BACKUP))
            return 0
        print('no backup to revert')
        return 1
    for _b, _a, n in ((A1_BEFORE, A1_AFTER, 1), (A2_BEFORE, A2_AFTER, 1), (A3_BEFORE, A3_AFTER, 1)):
        got = text.count(_b)
        if got != n:
            print('anchor found %d times, expected %d: %r' % (got, n, _b[:70]))
            return 1
    if not os.path.exists(BACKUP):
        os.replace(PATH, BACKUP)
        text = io.open(BACKUP, encoding='utf-8', newline='').read()
    for _b, _a, _n in ((A1_BEFORE, A1_AFTER, 1), (A2_BEFORE, A2_AFTER, 1), (A3_BEFORE, A3_AFTER, 1)):
        text = text.replace(_b, _a, 1)
    for marker in ('haz_of = {}', "haz_of[e] = [h for (he, _hc, h) in list(NZ.UNIT_HAZARDS) if he == e]",
                   "haz = ' '.join(haz_of.get(e) or [])"):
        if marker not in text:
            print('hunk did not land: %r' % marker)
            return 1
    try:
        compile(text, PATH, 'exec')
    except SyntaxError as exc:
        print('the patched control does not even parse: %s' % exc)
        return 1
    io.open(PATH, 'w', encoding='utf-8', newline='').write(text)
    print('shape arm now reads per-entry hazards snapshotted at release time')
    return 0


if __name__ == '__main__':
    sys.exit(main())
