r"""Pass 29, patch 29g: build the 32-bit run with the 64-BIT HOST compiler targeting x86.

THE FAILURE this fixes, read off the log the previous patch made visible
(build/lift_pnx32_x86/img/img_000.log):

    D:\...\generated\all\funcs_051.c(56901) : fatal error C1002: compiler is out of heap space in pass 2

`msvc_env('x86')` runs `vcvarsall.bat x86`, which puts the **32-bit** toolchain on PATH: a cl.exe that is
itself a 32-bit process, with a 32-bit process's address space, compiling a 57,000-line translated
function file at /O2. The 64-bit build never hits this because its cl is 64-bit. So the class was not
"our flags" and not "the image is too big" - it was the HOST running the compiler.

THE FIX is one argument: `vcvarsall.bat amd64_x86` selects the 64-bit host that EMITS x86 code. Same
target, /MACHINE:X86 unchanged, x86 LIB/INCLUDE unchanged - only the compiler process gets a real
address space. This is verifiable, not assumed: the objects are checked for COFF machine 0x014C by
build/check_obj_arch_29.py, and a host that was secretly still x64-targeting would show 0x8664 there.

CONTROL: build/control_x86_harness_29.py, arms `architecture` (which now asks for the HOST directory,
HostX64\x86, and asserts the TARGET directory is x86) and `can-fail` (the image compiles).
"""
import os
import sys

ROOT = os.path.dirname(os.path.dirname(os.path.abspath(__file__)))
TARGET = os.path.join(ROOT, 'tools', 'judge_native.py')

BEFORE = "    x86_env = upstream.msvc_env('x86')\n"
AFTER = r"""    # NOT msvc_env('x86'): that is vcvarsall x86, whose cl.exe is a 32-BIT process, and the 57,000-line
    # translated files in generated/all die in it with C1002 'compiler is out of heap space in pass 2' at
    # /O2 (observed on funcs_051.c). amd64_x86 is the 64-bit HOST that EMITS x86: same target, same
    # /MACHINE:X86, same x86 LIB and INCLUDE - only the compiler gets an address space big enough to
    # finish. The objects are verified machine 0x014C by build/check_obj_arch_29.py.
    x86_env = upstream.msvc_env('amd64_x86')
"""

HUNKS = [(BEFORE, AFTER)]


def main():
    text = open(TARGET, encoding='utf-8').read()
    if '--revert' in sys.argv:
        bak = TARGET + '.bak29g'
        if not os.path.exists(bak):
            print('no .bak29g to revert')
            return 1
        open(TARGET, 'w', encoding='utf-8', newline='').write(open(bak, encoding='utf-8').read())
        import py_compile
        py_compile.compile(TARGET, doraise=True)
        print('reverted %s from .bak29g' % TARGET)
        return 0
    if 'amd64_x86' in text:
        print('ALREADY APPLIED (%s)' % TARGET)
        return 0
    bad = [(b, text.count(b)) for b, _a in HUNKS if text.count(b) != 1]
    if bad:
        for b, n in bad:
            print('ANCHOR COUNT %d for %r - expected 1, nothing touched' % (n, b[:60]))
        return 1
    open(TARGET + '.bak29g', 'w', encoding='utf-8', newline='').write(text)
    new = text
    for b, a in HUNKS:
        new = new.replace(b, a, 1)
    if new == text:
        print('REPLACE WAS A NO-OP')
        return 1
    open(TARGET, 'w', encoding='utf-8', newline='').write(new)
    import py_compile
    try:
        py_compile.compile(TARGET, doraise=True)
    except py_compile.PyCompileError as e:
        open(TARGET, 'w', encoding='utf-8', newline='').write(text)
        print('py_compile FAILED, restored\n%s' % e)
        return 1
    print('applied %s (%d -> %d bytes), py_compile clean' % (TARGET, len(text), len(new)))
    return 0


if __name__ == '__main__':
    sys.exit(main())
