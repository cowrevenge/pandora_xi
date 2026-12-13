"""Pass 72: the `{ 0u }` empty-array convention must be read against the declared push count.

find_bridge_sites reads a generated bridge as

    (g, retaddr, npush, (const CowU32[]){ ... }, ecx, edx, eax, cleanup)

and it carries a comment explaining a real vendor habit: the lift prints `(const CowU32[]){ 0u }` for an
EMPTY push array, so that one element is not a value. The code applies that reading UNCONDITIONALLY:

    vals = [] if inner in ('0u', '0', '') else split_args(inner)
    n_cnt = const_int(...)
    if n_cnt is not None and n_cnt != len(vals):
        continue        # the count and the array disagree: we mis-read it, do not call it

So a bridge that declares ONE pushed word whose value happens to be zero is turned into ZERO words - and then
the count check it invented refuses the call, silently, with no cause recorded. build/probe of the 82 rows
whose sentence says a named bridge survived: all 178 calls have the right shape (8 args, `g`, an array
literal), yet only **91 of them yield**. The 87 that do not are this case:

    cow_bridge_10035270(g, COW_IMG(COW_ADDR_LIFT_10035297), 1u, (const CowU32[]){ 0u }, g->ecx, g->edx, g->eax, 0u)

`npush` is the authoritative count - it is the field the vendor declares in lifted_bridges.h - so the empty
reading belongs to it: when npush == 0 the `{ 0u }` is the convention and there are no values; otherwise the
elements are the values, and the count check stays exactly where it was to refuse a genuine disagreement. The
same two lines exist in the indirect branch added by pass 70, so both are fixed; nothing else changes, which
means a bridge that yielded before still yields identically.
"""
import os
import py_compile
import shutil
import sys

ROOT = os.path.dirname(os.path.dirname(os.path.abspath(__file__)))
TARGET = os.path.join(ROOT, 'tools', 'nativeize.py')
BAK = TARGET + '.pass72.bak'

BEFORE = """            inner = ma.group(1).strip()
            vals = [] if inner in ('0u', '0', '') else split_args(inner)
            n_cnt = const_int(re.sub(r'\\bu\\b', '', npush))
"""

AFTER = """            inner = ma.group(1).strip()
            n_cnt = const_int(re.sub(r'\\bu\\b', '', npush))
            if n_cnt == 0:
                # PASS 72: the lift prints `{ 0u }` for an EMPTY push array, so with a declared count
                # of zero that single element is the convention, not a value. It is the COUNT that says
                # so - npush is the field the vendor declares in layout/lifted_bridges.h - and the old
                # code applied the empty reading unconditionally, which turned a bridge that hands ONE
                # pushed word whose value happens to be zero into ZERO words, and then the very count
                # check that follows refused the call in silence (87 of 178 calls on the 82 rows whose
                # sentence says a named bridge survived). The count check is left exactly where it was,
                # so a genuine disagreement between the count and the array is still refused.
                vals = []
            else:
                vals = split_args(inner) if inner else []
"""

MARKERS = ['PASS 72', 'It is the COUNT that says', 'EMPTY push array']


def main():
    text = open(TARGET, encoding='utf-8', newline='').read()
    if '--revert' in sys.argv:
        if not os.path.exists(BAK):
            raise SystemExit('no backup at %s - nothing to revert' % BAK)
        shutil.copyfile(BAK, TARGET)
        print('reverted %s from %s' % (os.path.relpath(TARGET, ROOT), os.path.basename(BAK)))
        return 0
    n = text.count(BEFORE)
    if n != 2:
        raise SystemExit('expected the named and the indirect copy of the push-array reading (2), found %d '
                         '- the file is not what this patch was written against' % n)
    if os.path.exists(BAK):
        raise SystemExit('a previous pass-72 backup exists at %s; revert it first so the .bak stays the '
                         'pre-pass file' % os.path.basename(BAK))
    shutil.copyfile(TARGET, BAK)
    text = text.replace(BEFORE, AFTER)
    for marker in MARKERS:
        if marker not in text:
            shutil.copyfile(BAK, TARGET)
            raise SystemExit('marker %r missing - restored %s' % (marker, os.path.basename(BAK)))
    open(TARGET, 'w', encoding='utf-8', newline='').write(text)
    try:
        py_compile.compile(TARGET, doraise=True)
    except py_compile.PyCompileError as exc:
        shutil.copyfile(BAK, TARGET)
        raise SystemExit('py_compile failed, restored .bak:\n%s' % exc)
    sys.path.insert(0, os.path.join(ROOT, 'tools'))
    try:
        import importlib
        if 'nativeize' in sys.modules:
            importlib.reload(sys.modules['nativeize'])
        else:
            importlib.import_module('nativeize')
    except Exception as exc:                                        # noqa: BLE001
        shutil.copyfile(BAK, TARGET)
        raise SystemExit('import failed, restored .bak:\n%s' % exc)
    # the rule in one line, asserted before anything else trusts it
    nz = sys.modules['nativeize']
    one = list(nz.find_bridge_sites(
        'x = cow_bridge_10035270(g, 0x10035297u, 1u, (const uint32_t[]){ 0u }, 1u, 2u, 3u, 0u);'))
    two = list(nz.find_bridge_sites(
        'x = cow_bridge_10035270(g, 0x10035297u, 0u, (const uint32_t[]){ 0u }, 1u, 2u, 3u, 0u);'))
    dis = list(nz.find_bridge_sites(
        'x = cow_bridge_10035270(g, 0x10035297u, 2u, (const uint32_t[]){ 0u }, 1u, 2u, 3u, 0u);'))
    if not (len(one) == 1 and one[0][1] == ['0u']):
        shutil.copyfile(BAK, TARGET)
        raise SystemExit('npush=1 with { 0u } should yield ONE value; got %r (restored .bak)' % (one,))
    if not (len(two) == 1 and two[0][1] == []):
        shutil.copyfile(BAK, TARGET)
        raise SystemExit('npush=0 with { 0u } should yield NO values (the convention); got %r' % (two,))
    if dis:
        shutil.copyfile(BAK, TARGET)
        raise SystemExit('npush=2 against a one-element array must still be refused; got %r' % (dis,))
    print('applied the push-count rule to both copies; markers present; py_compile, import and the three '
          'npush cases clean')
    return 0


if __name__ == '__main__':
    raise SystemExit(main())
