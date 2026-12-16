r"""PASS 203: our unit's function must not take the name the SHIM needs for its own entry.

MEASURED by build/arity203.py + build/aritycause203.py over all 21,280 installed rows. The pass-202 instrument
reports 92 rows whose shim call and unit declaration differ in LENGTH (not order); 84 of them are one cause:

    1002ac60  unit defines   LookAt_8KzObjectFPfP6KzElemi(pnx_entry, self, arg1, ... 28 params)
              shim  defines   void LookAt_8KzObjectFPfP6KzElemi(Guest* g)      <- the vendor adapter calls THIS

The shim's entry is named `orig_fn`, the vendor lift's own function name, because the vendor adapter block we
emit into the shim calls it by that name. Normally the lift's function is `cow_lift_<entry>` and our unit is
named from the oracle, so the two differ. But when the lift names its function after the symbol and there is no
oracle name to take, our naming path derives the SAME string - and the judge's translation unit then holds two
definitions of one name with different signatures. That is C2084 / C2197 'too many arguments': 4 of these rows
are filed nocompile and 87 of the 92 have never reached a verdict at all. NONE of them is gold, so this is a
pure upside lane: 84 rows that cannot even be judged today.

THE RULE renames OUR function, not the vendor's entry: the adapter keeps calling the name the vendor used
(byte-identical), and the shim's Guest* entry remains the only definition of orig_fn. Fail closed by shape - it
fires only when the two names are EQUAL, and PNX_NAMECOLLIDE203=0 restores today's naming word for word. The
unit's header, its stem, its registry record and every caller follow automatically (the release's caller
closure re-renders the callers, which the full build then proves).
"""
import os
import py_compile
import shutil
import sys

HERE = os.path.dirname(os.path.abspath(__file__))
ROOT = os.path.dirname(HERE)
TARGET = os.path.join(ROOT, 'tools', 'nativeize.py')
BAK = TARGET + '.bak203'

BEFORE = r"""    if not fname or fname[0].isdigit():
        fname = 'fn_' + fname
"""

AFTER = r"""    if not fname or fname[0].isdigit():
        fname = 'fn_' + fname
    # PASS 203: the shim defines the vendor lift's own function name (`orig_fn`) as its Guest* entry, because
    # the vendor adapter block we emit into the shim calls it by exactly that name. When our unit ends up with
    # the SAME name - which happens when the lift names its function after the symbol rather than
    # cow_lift_<entry> and no oracle name is available - the judge's translation unit gets two definitions of
    # one name with different signatures (C2084 / C2197 'too many arguments'), and 84 of the 92 `arity` rows
    # have never reached a verdict for it. Namespace OUR function and leave the vendor's entry alone, so the
    # adapter text stays byte-identical and the shim's Guest* function is the only definition of orig_fn.
    if (os.environ.get('PNX_NAMECOLLIDE203', '1').strip().lower()
            not in ('0', 'off', 'no', 'false')
            and orig_fn and fname == orig_fn):
        fname = '%s_native' % fname
"""

MARKERS = ['PNX_NAMECOLLIDE203', '_native']


def _read():
    with open(TARGET, encoding='utf-8', newline='') as fh:
        return fh.read()


def _write(text):
    with open(TARGET, 'w', encoding='utf-8', newline='') as fh:
        fh.write(text)


def _nl(text, block):
    if '\r\n' in text and '\r\n' not in block:
        return block.replace('\n', '\r\n')
    if '\r\n' not in text and '\r\n' in block:
        return block.replace('\r\n', '\n')
    return block


def main():
    text = _read()
    if '--revert' in sys.argv:
        if not os.path.exists(BAK):
            print('no backup at %s' % BAK)
            return 1
        _write(open(BAK, encoding='utf-8', newline='').read())
        print('reverted tools/nativeize.py from %s' % BAK)
        return 0
    if 'PNX_NAMECOLLIDE203' in text:
        print('the rule is already present - use --revert first')
        return 1
    before = _nl(text, BEFORE)
    after = _nl(text, AFTER)
    n = text.count(before)
    print('anchor found %d time(s)' % n)
    if n != 1:
        print('NOTHING WRITTEN')
        return 1
    shutil.copyfile(TARGET, BAK)
    new = text.replace(before, after, 1)
    if 'PNX_NAMECOLLIDE203' not in new:
        print('marker missing from the text to be written - aborting')
        _write(text)
        return 1
    _write(new)
    try:
        py_compile.compile(TARGET, doraise=True)
    except py_compile.PyCompileError as ex:
        print('py_compile FAILED, restored:\n%s' % ex)
        _write(text)
        return 1
    print('applied pass 203 (%d -> %d chars), py_compile clean, backup %s'
          % (len(text), len(new), os.path.basename(BAK)))
    return 0


if __name__ == '__main__':
    sys.exit(main())
