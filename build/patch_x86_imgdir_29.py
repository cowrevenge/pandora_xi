r"""Pass 29b: give the 32-bit harness its own translated-image object cache.

With cl and link resolved to x86, the x86 chunks stopped failing to compile and started failing to LINK:

    build\lift\img\funcs_000.obj : fatal error LNK1112: module machine type 'x64' conflicts with
                                   target machine type 'x86'

Cause, read from their source and NOT guessed: lift_proof.py pins

    IMG_DIR = os.path.join(ROOT, "build", "lift", "img")

as a module-level constant and documents it as deliberately shared - "the translated image itself (20,000
functions, compiled once) is the same for everybody". That is true of the SOURCE and false of the OBJECTS:
they were compiled for x64, and a 32-bit link of them is exactly the machine-type conflict above. COW_LIFT_BUILD
does not help, because it moves BUILD_DIR and not IMG_DIR.

The vendor is read only, so the fix is the one this file already uses for everything else about the 32-bit
path: override the imported module attribute in OUR process, to a directory under this runs own build dir. The
x64 path keeps the shared cache and stays untouched.

APPLY:  python build/patch_x86_imgdir_29.py --apply
REVERT: python build/patch_x86_imgdir_29.py --revert
CONTROL: python build/control_x86_harness_29.py   (its attributable arm is what this closes)
"""
import io
import os
import sys

ROOT = os.path.dirname(os.path.dirname(os.path.abspath(__file__)))
TARGET = os.path.join(ROOT, 'tools', 'judge_native.py')
BAK = TARGET + '.bak-pass29-imgdir'

BEFORE = """    LP._cl, LP._link = _cl, _link
    # the 32-bit harness needs the loader that maps the image at its preferred base"""

AFTER = """    LP._cl, LP._link = _cl, _link
    # Their translated-image object cache is a module-level constant (IMG_DIR = build/lift/img) and is
    # documented as shared "because the image is the same for everybody". The SOURCE is; the OBJECTS are not.
    # Those objects were built for x64, so a 32-bit link died with LNK1112 'module machine type x64 conflicts
    # with target machine type x86' before a single row could be judged. COW_LIFT_BUILD moves BUILD_DIR, not
    # IMG_DIR, so the only vendor-read-only fix is to point the attribute at this runs own build directory -
    # which also keeps the x64 path on the shared cache it already relies on.
    LP.IMG_DIR = os.path.join(VENDOR_WORKING, 'build', 'lift_pnx32', 'img')
    # the 32-bit harness needs the loader that maps the image at its preferred base"""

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
        print('reverted judge_native.py from %s' % os.path.basename(BAK))
        return 0
    for i, (before, after) in enumerate(HUNKS, 1):
        n = src.count(before)
        if n != 1:
            print('HUNK %d ANCHOR found %d times, nothing written:\n%s' % (i, n, before[:120]))
            return 1
    if 'LP.IMG_DIR = os.path.join' in src:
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
    print('patched judge_native.py (%d hunk(s), py_compile clean)' % len(HUNKS))
    return 0


if __name__ == '__main__':
    sys.exit(main())
