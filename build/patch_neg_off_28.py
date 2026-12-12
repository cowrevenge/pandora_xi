r"""Pass 28: allow a NEGATIVE constant offset on a pointer parameter, and log it as a hazard.

The gate that converts `p - 8` on a typed pointer parameter emitted

    *(T *)((char *)p + <off>)

and refused outright when <off> was negative:

    if off < 0:
        return None, 'negative offset on a pointer parameter'

That refusal is stronger than the thing it protects against. The arithmetic is valid C: the cast to `char *`
already put the displacement in bytes, and `(char *)p + -8` (written as a subtraction below) is exactly what
the guest did. What a negative offset really means is that the unit reads BELOW the object the parameter
points at - which may be a legitimate field of an enclosing structure, or may be out of bounds. That is a
POINTER-WIDTH-adjacent hazard for the judge to reject and for types/HAZARDS.csv to record, not a reason for
the rewriter to pretend the site is unreadable.

Priced before writing (build/bridge_bottoms_28.py): 182 awaited targets carry this clause at the bottom of
their chain, gating 678 rows above them.

APPLY:  python build/patch_neg_off_28.py --apply
REVERT: python build/patch_neg_off_28.py --revert
CONTROL: python build/control_neg_off_28.py
"""
import io
import os
import sys

ROOT = os.path.dirname(os.path.dirname(os.path.abspath(__file__)))
TARGET = os.path.join(ROOT, 'tools', 'nativeize.py')
BAK = TARGET + '.bak-pass28-negoff'

BEFORE = """            if off < 0:
                return None, 'negative offset on a pointer parameter'
            t = OPC.get(op, 'uint32_t')
            return '*(%s *)((char *)(%s) + %du)' % (t, m.group(1), off), ''"""

AFTER = """            t = OPC.get(op, 'uint32_t')
            if off < 0:
                # The old code refused here. The arithmetic is valid C - the cast to char * already made
                # the displacement BYTES, and subtracting below the base is what the guest did - so what a
                # negative offset really claims is that the unit reads BELOW the object this parameter
                # points at. That may be a field of an enclosing structure or may be out of bounds, and the
                # judge is the thing that decides; recording it is what this tree does with a claim it
                # cannot prove. Emitted as a subtraction of the positive magnitude, never as `+ -8u`, so the
                # text says what it means and no unsigned wrap can hide in it.
                hazards_frame.append('reads %d bytes BELOW the pointer parameter %s (a negative offset on '
                                     'a typed parameter): the site may be a field of an enclosing structure '
                                     'or out of bounds, and the judge decides' % (-off, m.group(1)))
                return '*(%s *)((char *)(%s) - %du)' % (t, m.group(1), -off), ''
            return '*(%s *)((char *)(%s) + %du)' % (t, m.group(1), off), ''"""

HUNKS = [(BEFORE, AFTER)]


def main():
    revert = '--revert' in sys.argv[1:]
    src = io.open(TARGET, encoding='utf-8').read()
    if revert:
        if not os.path.exists(BAK):
            print('no backup at %s' % BAK)
            return 1
        io.open(TARGET, 'w', encoding='utf-8', newline='').write(
            io.open(BAK, encoding='utf-8').read())
        print('reverted nativeize.py from %s' % os.path.basename(BAK))
        return 0
    for before, after in HUNKS:
        n = src.count(before)
        if n != 1:
            print('ANCHOR found %d times (must be exactly 1), nothing written:\n%s' % (n, before[:90]))
            return 1
    if 'reads %d bytes BELOW the pointer parameter' in src:
        print('already applied')
        return 0
    for before, after in HUNKS:
        src = src.replace(before, after, 1)
    try:
        compile(src, TARGET, 'exec')
    except SyntaxError as exc:
        print('PATCHED SOURCE DOES NOT COMPILE: %s (nothing written)' % exc)
        return 1
    io.open(BAK, 'w', encoding='utf-8', newline='').write(
        io.open(TARGET, encoding='utf-8').read())
    io.open(TARGET, 'w', encoding='utf-8', newline='').write(src)
    print('patched nativeize.py (%d hunk(s), py_compile clean)' % len(HUNKS))
    return 0


if __name__ == '__main__':
    sys.exit(main())
