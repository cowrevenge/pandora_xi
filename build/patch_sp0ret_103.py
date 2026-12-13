"""Pass 103 rule: a READ of [sp0] is a frame word like any other; a WRITE still refuses.

The frame pass refuses, on one line, any access whose base is the entry esp at offset zero:

    if off == 0 and root == 'sp':
        return None, 'touches [sp0], the return address'

and the design comment above it says why: *[sp0] itself is the return address: refuse*. That is right about
the write and over-broad about the read. Measured on the live panel, **50 rows** sit behind this one line.

The words at `sp0+4` and above already cross as shim-seeded INPUT parameters: the frame pass registers each
as `frame_args[off]` and the shim loads it with `rd32(g->esp + 0xNx)` (nativeize.py:4868-4875). Offset 0 is
the same kind of word - it belongs to the caller's frame, not to this unit's scratch - and the shim holds the
entry esp, so `rd32(g->esp + 0x0u)` is precisely the word the machine would have read at that address. Letting
the read fall through therefore reuses a mechanism that is already trusted for its neighbours; nothing is
invented and the frame buffer is not asked to hold a value it never had.

A WRITE stays refused. Repointing the return is something the original did in the real frame; our unit holds
a parameter copy, so the write would be silently lost rather than recorded - which is the case the original
refusal was protecting against.

HUNKS are (before, after, expected_count), asserted before any backup; --revert first; compile() gate.
"""
import os
import py_compile
import shutil
import sys

ROOT = os.path.dirname(os.path.dirname(os.path.abspath(__file__)))
TARGET = os.path.join(ROOT, 'tools', 'nativeize.py')
BAK = TARGET + '.bak103'

H1_BEFORE = """                if off == 0 and root == 'sp':
                    return None, 'touches [sp0], the return address'
"""
H1_AFTER = """                if off == 0 and root == 'sp' and op in _ST:
                    # PASS 103: only the WRITE still refuses. Repointing the return is something the
                    # original did to the real frame; this unit would be writing a parameter copy and the
                    # change would be lost rather than recorded, which is what the refusal protected.
                    return None, 'writes [sp0], the return address'
"""

H2_BEFORE = """                if root == 'sp' and off > 0:
"""
H2_AFTER = """                # PASS 103: `off >= 0`, so a read of [sp0] takes the route its neighbours at sp0+4
                # already use - registered as frame_args[0] and seeded by the shim with
                # rd32(g->esp + 0x0u), which is exactly the word the machine reads at that address.
                # Measured (build/price_sp0ret_103.py): 50 live rows are gated on the line above, 12 of
                # them READ only and are opened here, 18 WRITE and stay refused by design, 20 are blocked
                # by something else and are not claimed.
                if root == 'sp' and off >= 0:
"""

HUNKS = [(H1_BEFORE, H1_AFTER, 1), (H2_BEFORE, H2_AFTER, 1)]
MARKERS = ('PASS 103: only the WRITE still refuses', 'writes [sp0], the return address',
           'PASS 103: `off >= 0`', 'if root == \'sp\' and off >= 0:')


def apply():
    text = open(TARGET, encoding='utf-8', newline='').read()
    for i, (b, a, n) in enumerate(HUNKS):
        got = text.count(b)
        if got != n:
            raise SystemExit('hunk %d anchor found %d times, expected %d' % (i + 1, got, n))
    new = text
    for _b, a, n in HUNKS:
        new = new.replace(_b, a, n)
    for m in MARKERS:
        if m not in new:
            raise SystemExit('marker missing after patch: %r' % m)
    compile(new, TARGET, 'exec')
    if not os.path.exists(BAK):
        shutil.copy2(TARGET, BAK)
    open(TARGET, 'w', encoding='utf-8', newline='').write(new)
    py_compile.compile(TARGET, doraise=True)
    print('applied pass 103 rule to %s' % os.path.relpath(TARGET, ROOT))
    return 0


def revert():
    if not os.path.exists(BAK):
        raise SystemExit('no backup at %s' % BAK)
    shutil.copy2(BAK, TARGET)
    print('reverted %s from %s' % (os.path.relpath(TARGET, ROOT), os.path.basename(BAK)))
    return 0


if __name__ == '__main__':
    if '--revert' in sys.argv:
        raise SystemExit(revert())
    if '--check' in sys.argv:
        text = open(TARGET, encoding='utf-8', newline='').read()
        for i, (b, _a, n) in enumerate(HUNKS):
            print('hunk %d anchor count %d (want %d)' % (i + 1, text.count(b), n))
        compile(open(__file__, encoding='utf-8').read(), __file__, 'exec')
        print('this script compiles: True')
        raise SystemExit(0)
    raise SystemExit(apply())
