"""PASS 216 instrument: publish the oracle that tools/mine_fields.py keeps nested inside main().

class_of() decides which class a lifted unit belongs to, and it is defined INSIDE main(), so a probe cannot ask it
(AttributeError). Re-implementing it is the mistake this project has already paid for five times, so the instrument
copies the real module into build/, inserts one line at the point where the name already exists, imports the copy,
and runs main() with --limit 8 - enough to populate every closure the oracle reads, cheap enough to run before a
question. The repo file is never touched.

`load()` returns the imported copy with class_of / mine_unit / kind_of available.
"""
import io
import os
import sys

HERE = os.path.dirname(os.path.abspath(__file__))
ROOT = os.path.dirname(HERE)
SRC = os.path.join(ROOT, 'tools', 'mine_fields.py')
DST = os.path.join(HERE, 'mf216.py')
ANCHOR = "    mined = {}          # (class_norm, offset) -> record"


def build():
    t = io.open(SRC, encoding='utf-8', newline='').read()
    assert t.count(ANCHOR) == 1, 'anchor count %d' % t.count(ANCHOR)
    # at this point main() has already bound class_of, so publish it at module level. mine_unit / kind_of /
    # norm_class are already module level - only the oracle is nested, which is exactly what must not be
    # re-implemented.
    hoist = "    globals()['class_of'] = class_of\n"
    io.open(DST, 'w', encoding='utf-8', newline='').write(t.replace(ANCHOR, hoist + ANCHOR, 1))


def load():
    build()
    if HERE not in sys.path:
        sys.path.insert(0, HERE)
    sys.modules.pop('mf216', None)
    import mf216 as M                                                    # noqa: E402
    os.environ['PNX_OBJVAR_UNKNOWN'] = '1'
    argv = list(sys.argv)
    sys.argv = ['mine_fields.py', '--limit', '8',
                '--out', os.path.join(HERE, 'fields_probe216.csv'),
                '--objectvars', os.path.join(HERE, 'objectvars_probe216.csv')]
    try:
        M.main()
    finally:
        sys.argv = argv
    for name in ('class_of', 'mine_unit', 'kind_of', 'object_variables', 'norm_class', 'OPS',
                 'OBJVAR_MIN_UNITS', 'FAR_FLOOR', 'FAR_MIN_UNITS'):
        if not hasattr(M, name):
            raise RuntimeError('the copy is missing %s - the instrument is blind, not the code' % name)
    # KNOWN ANSWERS: these two units are the pass-213 evidence for VCalibrate2, so a wrong oracle here means the
    # whole promotion count below is fiction.
    if M.class_of(0x1017ac40)[0] != 'VCalibrate2' or M.class_of(0x10026eb0)[0] != 'VCalibrate2':
        raise RuntimeError('the hoisted oracle does not reproduce the known class of the evidence units: %s %s'
                           % (M.class_of(0x1017ac40), M.class_of(0x10026eb0)))
    return M


if __name__ == '__main__':
    M = load()
    print('hoisted OK; class_of(0x1017ac40) =', M.class_of(0x1017ac40),
          ' class_of(0x10026eb0) =', M.class_of(0x10026eb0))
