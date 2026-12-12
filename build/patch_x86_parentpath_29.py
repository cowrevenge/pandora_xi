r"""Pass 29c: the x86 run must also fix the PARENT PATH, because their image builder does not use ours.

Two patches landed already (resolve cl/link against the env we pass; give the 32-bit run its own image
object cache) and the link still failed LNK1112 with x64 objects in the x86 cache. Reading their source says
why: inside _cached_image_objs the command line is built inline -

    cmd = ["cl", "/c", "/nologo", "/O2", "/MT", "/W3", "/std:c11", "/bigobj", "/DRT_GUEST_WINDOW", flags]
    p = subprocess.run(cmd, cwd=ROOT, env=env, ...)

- not our _cl, and with `cl` UNQUALIFIED, so CreateProcess finds the x64 compiler on the PARENT PATH and the
env we hand it is ignored for the purpose of picking the tool.

The vendor is read only, so the lever is the parent environment itself: while the 32-bit run is in progress,
put the x86 toolchain FIRST on os.environ['PATH'], and restore it afterwards. Any unqualified cl/link inside
their code then resolves to the compiler we asked for, in this process only, for as long as this function is
on the stack. If something in their build still wants x64 it will ask for it by absolute path, and the
control arms catch a regression either way.

APPLY:  python build/patch_x86_parentpath_29.py --apply
REVERT: python build/patch_x86_parentpath_29.py --revert
CONTROL: python build/control_x86_harness_29.py
"""
import io
import os
import sys

ROOT = os.path.dirname(os.path.dirname(os.path.abspath(__file__)))
TARGET = os.path.join(ROOT, 'tools', 'judge_native.py')
BAK = TARGET + '.bak-pass29-parentpath'

BEFORE = """    LP.IMG_DIR = os.path.join(VENDOR_WORKING, 'build', 'lift_pnx32', 'img')"""

AFTER = """    LP.IMG_DIR = os.path.join(VENDOR_WORKING, 'build', 'lift_pnx32', 'img')
    # ... and the parent PATH, for the same reason. Their image builder builds its OWN cl command line
    # (cmd = ["cl", "/c", ... "/DRT_GUEST_WINDOW", flags]) rather than calling the _cl we replaced, and it
    # leaves `cl` unqualified, so CreateProcess picks the x64 compiler off the PARENT PATH and hands back
    # x64 objects for a 32-bit link. Fixing the parent PATH for the duration of this call is the
    # vendor-read-only way to make every unqualified tool lookup in their code mean x86. Restored in the
    # finally below so no other run in this process inherits it.
    _saved_path = os.environ.get('PATH', '')
    os.environ['PATH'] = (x86_env.get('PATH', '') + os.pathsep + _saved_path)"""

B2 = """    out = os.path.join(ROOT, 'build', 'judge', 'proof_x86.json')
    sys.argv = ['lift_proof.py', '--entries', ','.join(entries), '--out', out, '--rerun']
    try:
        LP.main()
    except SystemExit:
        pass"""

A2 = """    out = os.path.join(ROOT, 'build', 'judge', 'proof_x86.json')
    sys.argv = ['lift_proof.py', '--entries', ','.join(entries), '--out', out, '--rerun']
    try:
        LP.main()
    except SystemExit:
        pass
    finally:
        os.environ['PATH'] = _saved_path"""

HUNKS = [(BEFORE, AFTER), (B2, A2)]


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
    if '_saved_path = os.environ.get' in src:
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
