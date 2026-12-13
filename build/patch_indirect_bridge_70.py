"""Pass 70: read the vendor's indirect bridge, and name the reason when it cannot become a call.

The largest single mechanism left in the tree is `guest plumbing left after rewrite` with a surviving bridge:
237 not-installed rows / 2.31 MB. build/probe_bridge_causes_70.py found something worse than a hard class -
those rows carry NO cause at all, which is the unusable bucket nativeize.py:5049's own comment complains
about. build/evidence_indirect_70.py explains why:

  - the vendor declares `cow_bridge_indirect(Guest*, CowU32 target, CowAddr retaddr, unsigned npush,
    const CowU32* args, CowU32 ecx_in, CowU32 edx_in, CowU32 eax_in, unsigned cleanup)` in
    layout/lifted_bridges.h: NINE arguments, the target in slot 1;
  - tools/nativeize.py's find_bridge_sites matches only `cow_bridge_(tail_)?([0-9a-f]{8})\\(`: EIGHT
    arguments, the target in the NAME.

So an indirect call is never yielded, never reaches bridge_sub, and records nothing. All 322 such calls in
the blocked rows have the declared 9 arguments, and **72 of them hand a literal target** (in 45 rows every
indirect target is literal) - 60 of those 72 targets are already installed native units, so a real call is
available today. The rest are vtable/register loads (`rd32((uint32_t)(rd32((uint32_t)(param_1)) + 0x58u))`),
which cannot become a named call and must stay refused - but named.

Hunk A+B teach find_bridge_sites the indirect form. Only a literal target is accepted, including the
recompiler's own spellings COW_IMG(0x..) and COW_IMG(COW_ADDR_LIFT_<hex>); the other eight arguments are read
as the named form reads its last seven (npush, the push array, the three registers, the cleanup), with the
same array/count agreement test, so a mis-read is refused rather than called.

Hunk C closes the honesty gap: an indirect bridge that survives is recorded in `problems` with its target
expression, so the census says WHY instead of shipping an empty cause list.

Run:  python build/patch_indirect_bridge_70.py            apply (asserts counts, .bak, py_compile, import)
      python build/patch_indirect_bridge_70.py --revert    restore
"""
import os
import py_compile
import shutil
import sys

ROOT = os.path.dirname(os.path.dirname(os.path.abspath(__file__)))
TARGET = os.path.join(ROOT, 'tools', 'nativeize.py')
BAK = TARGET + '.pass70.bak'

HUNKS = [
    (
        """    for m in re.finditer(r'\\bcow_bridge_(tail_)?([0-9a-f]{8})\\s*\\(', text):
        is_tail, tgt = bool(m.group(1)), int(m.group(2), 16)
""",
        """    for m in re.finditer(r'\\bcow_bridge_(?:(tail_)?([0-9a-f]{8})|(indirect))\\s*\\(', text):
        is_tail = bool(m.group(1))
        # PASS 70: the indirect bridge carries its target in ARGUMENT 1 instead of in the name, and the
        # vendor declares nine arguments where the named bridges declare eight (layout/lifted_bridges.h:
        # cow_bridge_indirect(g, target, retaddr, npush, args, ecx_in, edx_in, eax_in, cleanup)). The
        # matcher used to know only the named form, so an indirect call was never yielded, never reached
        # bridge_sub, and left no cause behind - 237 rows sat in the census as `guest plumbing` with an
        # empty cause list.
        indirect = bool(m.group(3))
        tgt = None if indirect else int(m.group(2), 16)
""",
        1,
    ),
    (
        """        args = split_args(text[i + 1:j])
        if not args or args[0].strip() != 'g':
            continue
        if is_tail:
""",
        """        args = split_args(text[i + 1:j])
        if not args or args[0].strip() != 'g':
            continue
        if indirect:
            # PASS 70: a native unit has to call a function the compiler can NAME, so only a literal
            # target is taken - including the recompiler's own spellings COW_IMG(0x..) and
            # COW_IMG(COW_ADDR_LIFT_<hex>), which are literals wearing a hat. A vtable or register load
            # is left in place by hunk C, which records the reason. The remaining arguments are read
            # exactly as the named form reads its last seven, including the push-array spelling both
            # the vendor and our own earlier pass produce, and the count/array agreement test: if the
            # declared push count disagrees with the array we mis-read it, so we do not call it.
            if len(args) != 9:
                continue
            _t = args[1].strip()
            _mh = re.search(r'COW_ADDR_LIFT_([0-9a-fA-F]+)', _t)
            if _mh:
                tgt = int(_mh.group(1), 16)
            else:
                if not re.fullmatch(r'(?:COW_IMG\\(\\s*)?0[xX][0-9a-fA-F]+[uU]?(?:\\s*\\))?', _t):
                    continue
                tgt = int(re.search(r'0[xX][0-9a-fA-F]+', _t).group(0), 16)
            npush, arr, cleanup = args[3].strip(), args[4].strip(), args[8].strip()
            ma = re.fullmatch(r'\\(\\s*(?:const\\s+)?(?:CowU32|uint32_t)\\s*\\[\\s*\\]\\s*\\)'
                              r'\\s*\\{\\s*(.*?)\\s*\\}', arr, re.S)
            if not ma:
                continue
            inner = ma.group(1).strip()
            vals = [] if inner in ('0u', '0', '') else split_args(inner)
            n_cnt = const_int(re.sub(r'\\bu\\b', '', npush))
            if n_cnt is not None and n_cnt != len(vals):
                continue
            yield tgt, vals, [a.strip() for a in args[5:8]], False, m.start(), j + 1
            continue
        if is_tail:
""",
        1,
    ),
    (
        """    out = CALL0.sub(call0_sub, out)
""",
        """    # PASS 70: an indirect bridge that SURVIVED is a fact worth naming. Before this, those rows reached
    # the census as a shape with no cause, which is the unusable bucket this file's own comment at the
    # gate already complains about; the target expression goes in so the next pass can plan against it
    # instead of re-deriving it from vendor text.
    for _m70 in re.finditer(r'\\bcow_bridge_indirect\\s*\\(', out):
        _i70 = _m70.end() - 1
        _d70, _j70 = 0, _i70
        while _j70 < len(out):
            if out[_j70] == '(':
                _d70 += 1
            elif out[_j70] == ')':
                _d70 -= 1
                if _d70 == 0:
                    break
            _j70 += 1
        if _j70 >= len(out):
            continue
        _a70 = split_args(out[_i70 + 1:_j70])
        _tt70 = re.sub(r'\\s+', ' ', _a70[1].strip())[:60] if len(_a70) > 1 else '?'
        problems.append('an indirect bridge to a target this pass cannot name (%s): a native unit must '
                        'call a function the compiler can see, so only a literal target becomes a real '
                        'call' % _tt70)

    out = CALL0.sub(call0_sub, out)
""",
        1,
    ),
]

MARKERS = ['PASS 70', 'indirect = bool(m.group(3))', 'a target this pass cannot name']


def main():
    text = open(TARGET, encoding='utf-8', newline='').read()
    if '--revert' in sys.argv:
        if not os.path.exists(BAK):
            raise SystemExit('no backup at %s - nothing to revert' % BAK)
        shutil.copyfile(BAK, TARGET)
        print('reverted %s from %s' % (os.path.relpath(TARGET, ROOT), os.path.basename(BAK)))
        return 0
    for i, (before, _after, expected) in enumerate(HUNKS):
        n = text.count(before)
        if n != expected:
            raise SystemExit('hunk %d found %d time(s), expected %d - refusing to write'
                             % (i + 1, n, expected))
    if os.path.exists(BAK):
        raise SystemExit('a previous pass-70 backup exists at %s; revert it first so the .bak stays the '
                         'pre-pass file' % os.path.basename(BAK))
    shutil.copyfile(TARGET, BAK)
    for before, after, _expected in HUNKS:
        text = text.replace(before, after, 1)
    for marker in MARKERS:
        if marker not in text:
            shutil.copyfile(BAK, TARGET)
            raise SystemExit('marker %r missing after the rewrite - restored %s'
                             % (marker, os.path.basename(BAK)))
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
        raise SystemExit('import failed (a module-level pattern is broken), restored .bak:\n%s' % exc)
    print('applied %d hunk(s) to %s; markers present; py_compile and import clean'
          % (len(HUNKS), os.path.relpath(TARGET, ROOT)))
    return 0


if __name__ == '__main__':
    raise SystemExit(main())
