r"""Pass 29d: the prover caches objects by CONTENT only, so two architectures must not share a build dir.

_cached_obj keys its cache directory on a hash of the source text and stores it under BUILD_DIR/<subdir>/<hash>/
- nothing about the target architecture enters the key. That is fine for a tree that only ever builds x64 and
is exactly wrong for us: the x86 run found the x64 lifted_bridges.obj already sitting at the hash it expected,
reused it, and the link died again with

    build\lift_pnx32\bridges_obj\4bf6e6cd86a1\lifted_bridges.obj :
        fatal error LNK1112: module machine type 'x64' conflicts with target machine type 'x86'

Clearing the directory by hand would work once and then rot. The durable vendor-read-only fix is to give the
32-bit run an architecture-tagged build directory, so an object cached by a differently-targeted run can never
be served to this one, and to set the module attribute as well as the env var because lift_proof may already be
imported in this process.

Anchors are on ORIGINAL lines, outside the hunks of patches 29a/29b/29c, so no earlier patch needs
re-recording.

APPLY:  python build/patch_x86_builddir_29.py --apply
REVERT: python build/patch_x86_builddir_29.py --revert
CONTROL: python build/control_x86_harness_29.py
"""
import io
import os
import sys

ROOT = os.path.dirname(os.path.dirname(os.path.abspath(__file__)))
TARGET = os.path.join(ROOT, 'tools', 'judge_native.py')
BAK = TARGET + '.bak-pass29-builddir'

B1 = "    os.environ['COW_LIFT_BUILD'] = os.path.join('build', 'lift_pnx32')"
A1 = """    # architecture-tagged, on purpose: the prover caches an object under BUILD_DIR/<subdir>/<hash of the
    # SOURCE TEXT>/, so the target architecture never enters the key. A 32-bit run reusing objects a 64-bit
    # run left at the same hash links x64 code into an /MACHINE:X86 image and dies with LNK1112 - which is
    # what it did until this directory was named for the architecture it builds for.
    os.environ['COW_LIFT_BUILD'] = os.path.join('build', 'lift_pnx32_x86')"""

B2 = "    x86_env = upstream.msvc_env('x86')"
A2 = """    # lift_proof reads COW_LIFT_BUILD at import time, and in a long-lived process (this one, or the judge
    # loop) it may already be imported - so set the attribute too, not just the environment.
    LP.BUILD_DIR = os.path.join(VENDOR_WORKING, 'build', 'lift_pnx32_x86')
    x86_env = upstream.msvc_env('x86')"""

HUNKS = [(B1, A1), (B2, A2)]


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
    if "lift_pnx32_x86" in src:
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
