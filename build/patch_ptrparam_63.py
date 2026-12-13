"""Pass 63: a raw call must cross a POINTER parameter the model itself typed.

Found by the pass-62 audit. 0x1021e330 (a COM adjustor thunk) lifts as

    t1 = rd32(sp0 + 4u);
    wr32(sp0 + 4u, t1 - 4u);
    return cow_tailcall(g, COW_IMG(0x1021df50u), in_eax, self, in_edx);

the target is not native, so the raw-call fallback emitted

    ((void (*)(uint32_t, uint32_t, uint32_t))(uintptr_t)0x1021df50u)(in_eax, self, in_edx);

and BOTH widths rejected it: `incompatible pointer to integer conversion`, because this unit's `self` is a
parameter declared `struct CBaseVideoRenderer *self` - a host pointer - and the prototype the fallback wrote
says uint32_t. The crossing test, forward_is_ptr, never saw it: its declaration regex needs an `=`, so it
recognises `unsigned char *p = ...` but not a pointer PARAMETER, and `_is_ptr_expr` does not know this name.

The fix is not to guess: the model ALREADY typed that parameter. `types` is the dictionary nativeize fills
for locals, parameters, stack words and machine inputs (nativeize.py:3050-3059), and it says
`types['self'] == 'struct CBaseVideoRenderer *'`. So forward_is_ptr asks it. A bare name the model types as
a pointer is a pointer; a name it types `uint32_t`, or one it does not know, keeps the behaviour it has
today, which is the only reason 16,000 units still compile unchanged.

This is the pass-48 rule applied one place earlier: cross only what can be SHOWN to be the other kind, and
say so in the hazard (the fallback's existing hazard already counts the crossings).
"""
import os
import py_compile
import re
import shutil
import sys

ROOT = os.path.dirname(os.path.dirname(os.path.abspath(__file__)))
TARGET = os.path.join(ROOT, 'tools', 'nativeize.py')
BAK = TARGET + '.bak63cross'

MARKERS = ('PASS 63', '_m63')

HUNKS = [
    (
        """        m = re.match(r'\\s*([A-Za-z_]\\w*)', a)
        return bool(m and m.group(1) in names)""",
        """        m = re.match(r'\\s*([A-Za-z_]\\w*)', a)
        if m and m.group(1) in names:
            return True
        # PASS 63: the declaration regex above needs an `=`, so it never sees a pointer PARAMETER - and a
        # unit's `self` is exactly that (`struct CBaseVideoRenderer *self`). The model that typed it is the
        # authority: `types` covers locals, parameters, stack words and machine inputs (nativeize:3050-3059),
        # so a bare name it types as a pointer is a pointer, and a name it types uint32_t (or does not
        # know) keeps the behaviour it has today. This is the pass-48 rule - cross only what can be SHOWN
        # to be the other kind - applied at the raw-call fallback, which writes uint32_t prototypes.
        _m63 = re.fullmatch(r'\\s*([A-Za-z_]\\w*)\\s*', a or '')
        if _m63:
            _t63 = ((types or {}).get(_m63.group(1)) or '').strip()
            if _t63.endswith('*'):
                return True
        return False""",
        1,
    ),
]


def main():
    revert = '--revert' in sys.argv
    src = open(TARGET, encoding='utf-8', newline='').read()
    if revert:
        if not os.path.exists(BAK):
            print('no backup at %s' % BAK)
            return 1
        shutil.copyfile(BAK, TARGET)
        print('reverted from %s' % os.path.basename(BAK))
        return 0
    for mk in MARKERS:
        if mk in src:
            print('REFUSING to patch: marker %r already present' % mk)
            return 1
    for before, _after, want in HUNKS:
        found = src.count(before)
        if found != want:
            print('REFUSING to patch: expected %d, found %d for anchor %r' % (want, found, before[:70]))
            return 1
    shutil.copyfile(TARGET, BAK)
    for before, after, _want in HUNKS:
        src = src.replace(before, after, 1)
    open(TARGET, 'w', encoding='utf-8', newline='').write(src)
    try:
        py_compile.compile(TARGET, doraise=True)
    except py_compile.PyCompileError as exc:
        shutil.copyfile(BAK, TARGET)
        print('py_compile failed, restored:\n%s' % exc)
        return 1
    check = open(TARGET, encoding='utf-8', newline='').read()
    for mk in MARKERS:
        if mk not in check:
            shutil.copyfile(BAK, TARGET)
            print('MARKER %r missing after apply, restored' % mk)
            return 1
    print('applied %d hunks; py_compile clean; markers present' % len(HUNKS))
    return 0


if __name__ == '__main__':
    sys.exit(main())
