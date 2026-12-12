r"""Pass 29: make the 32-bit judge harness actually be 32-bit.

tools/judge_native.judge_x86 is the harness the goal asks for: lift_proofs own build, but for x86 with no
RT_GUEST_WINDOW, so a guest address IS a host pointer and a native unit can dereference `self->field` on its
first instruction. In practice every row it judged came back `nocompile / compile_blocked`, and compiling the
same sources by hand showed why - two defects, both on OUR side (the vendor stays read only):

1. THE COMPILER WAS THE WRONG ARCHITECTURE. `subprocess.run(['cl', ...], env=env)` does NOT resolve `cl`
   against `env['PATH']`; CreateProcess searches the PARENT process PATH. The parent has the x64 toolchain on
   PATH, so we invoked the x64 cl while believing we had asked for x86. The evidence is the compilers own
   output on the vendors sources:

       runtime\win32\bridge.c(388): error C4235: nonstandard extension used: '__asm' keyword not supported
                                    on this architecture
       runtime\win32\loader.c(146): error C2039: 'Eip': is not a member of '_CONTEXT'

   __asm and CONTEXT.Eip exist only on x86, so both errors are the compiler telling us it is compiling for
   x64. Their build.py already documents and fixes this in `run()` ("CreateProcess searches the parents PATH,
   not env's") - our `_cl` and `_link` were simply never given the same treatment.

2. AN INCLUDE DIRECTORY WAS MISSING. `layout/calls.c` died with

       fatal error C1083: Cannot open include file: 'gthread.h'

   which lives in runtime/portable; the x86 command added runtime\\win32 but not runtime\\portable.

APPLY:  python build/patch_x86_harness_29.py --apply
REVERT: python build/patch_x86_harness_29.py --revert
CONTROL: python build/control_x86_harness_29.py
"""
import io
import os
import sys

ROOT = os.path.dirname(os.path.dirname(os.path.abspath(__file__)))
TARGET = os.path.join(ROOT, 'tools', 'judge_native.py')
BAK = TARGET + '.bak-pass29-x86harness'

B1 = """        cmd = (['cl', '/c', '/nologo', '/MT', '/W3', '/std:c11', '/bigobj',
                '/DCOW_TICK_MEMORY', '/DCOW_BLOCK_ENTRY']
               + list(upstream.CFLAGS)
               + ['/I', 'runtime\\\\win32']
               + sum([['/I', d] for d in includes], []) + srcs + ['/Fo%s\\\\' % objdir])
        p = subprocess.run(cmd, cwd=VENDOR_WORKING, capture_output=True, text=True,
                           encoding='utf-8', errors='replace', env=env)"""

A1 = """        cmd = (['cl', '/c', '/nologo', '/MT', '/W3', '/std:c11', '/bigobj',
                '/DCOW_TICK_MEMORY', '/DCOW_BLOCK_ENTRY']
               + list(upstream.CFLAGS)
               + ['/I', 'runtime\\\\win32']
               # layout/calls.c includes a header that lives in runtime/portable (gthread.h). The x64 path
               # gets it because their own build passes it; this command line is OURS, so it has to name it
               # too or the whole 32-bit chunk dies as compile_blocked on one missing include.
               + ['/I', 'runtime\\\\portable']
               + sum([['/I', d] for d in includes], []) + srcs + ['/Fo%s\\\\' % objdir])
        # CreateProcess searches the PARENT PATH, not env['PATH'] - their build.py says so in run() and
        # resolves the tool there. Without this we asked for x86 and got the x64 cl, which shows up as the
        # compiler refusing __asm and CONTEXT.Eip on the vendors own win32 sources.
        cmd = _resolve(cmd, env)
        p = subprocess.run(cmd, cwd=VENDOR_WORKING, capture_output=True, text=True,
                           encoding='utf-8', errors='replace', env=env)"""

B2 = """        p = subprocess.run(['link', '@%s' % rsp], cwd=VENDOR_WORKING, capture_output=True,
                           text=True, encoding='utf-8', errors='replace', env=env)"""

A2 = """        p = subprocess.run(_resolve(['link', '@%s' % rsp], env), cwd=VENDOR_WORKING,
                           capture_output=True, text=True, encoding='utf-8', errors='replace',
                           env=env)"""

B3 = "def judge_x86(entries):"

A3 = """def _resolve(cmd, env):
    \"\"\"Pin a tool command to the environment we are about to hand it.

    subprocess does not look up an executable in the `env` argument; the OS searches the parent PATH. The
    parent of this process has the x64 MSVC toolchain on PATH, so a command that says 'cl' runs the x64
    compiler even when env came from vcvarsall x86 - which is how the 32-bit judge harness managed to judge
    every row as nocompile while looking like it was building for x86. Their own build.run resolves against
    env['PATH'] for exactly this reason; this is the same trick for our two call sites.
    \"\"\"
    path = (env or {}).get('PATH') or None
    exe = shutil.which(cmd[0], path=path)
    return [exe] + cmd[1:] if exe else cmd


def judge_x86(entries):"""

HUNKS = [(B1, A1), (B2, A2), (B3, A3)]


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
            print('HUNK %d ANCHOR found %d times (must be exactly 1), nothing written:\n%s'
                  % (i, n, before[:120]))
            return 1
    if 'def _resolve(cmd, env):' in src:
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
