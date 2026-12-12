"""Pass 29: compile the 32-bit harness inputs directly and print what the compiler says.

tools/judge_native.judge_x86 patches the vendors prover to build for x86 (no RT_GUEST_WINDOW, their own
CFLAGS, the win32 loader and bridge on the link) and the run comes back `nocompile / compile_blocked` with
only a transient log path to show for it. This replays the SAME command line for each source the x86 path
adds - runtime/win32/loader.c and runtime/win32/bridge.c, layout/calls.c - so the error is read from the
compiler rather than inferred from a tier.

Nothing is written to the vendor tree: objects go to this repo's build/. The vendor is opened read-only as
CWD because their includes are relative.
"""
import os
import subprocess
import sys

PANDORA = r'D:\Projects\Working\cowrevenge\pandora_xi'
VENDOR = os.environ.get('COW_VENDOR_WORKING', r'D:\Projects\ffxi_disassembly\Cow_kuluu_xi_anything')
OUT = os.path.join(PANDORA, 'build', 'x86_probe')
sys.path.insert(0, os.path.join(VENDOR, 'tools'))
sys.path.insert(0, os.path.join(VENDOR, 'tools', 'cow'))
sys.path.insert(0, os.path.join(VENDOR, 'tools', 'cow', 'ghidra'))

import build as upstream                                         # noqa: E402


def main():
    os.makedirs(OUT, exist_ok=True)
    env = upstream.msvc_env('x86')
    srcs = ['runtime\\win32\\loader.c', 'runtime\\win32\\bridge.c', 'layout\\calls.c']
    includes = ['runtime', 'layout', 'src\\lifted', '.']
    for s in srcs:
        cmd = (['cl', '/c', '/nologo', '/MT', '/W3', '/std:c11', '/bigobj',
                '/DCOW_TICK_MEMORY', '/DCOW_BLOCK_ENTRY']
               + list(upstream.CFLAGS) + ['/I', 'runtime\\win32']
               + sum([['/I', d] for d in includes], []) + [s, '/Fo%s\\' % OUT])
        print('\n$ cl %s' % s)
        try:
            p = subprocess.run(cmd, cwd=VENDOR, capture_output=True, text=True,
                               encoding='utf-8', errors='replace', env=env, timeout=180)
        except Exception as exc:                                  # noqa: BLE001
            print('   raised %r' % (exc,))
            continue
        txt = (p.stdout or '') + '\n' + (p.stderr or '')
        errs = [l for l in txt.splitlines() if 'error' in l or 'fatal' in l]
        print('   rc=%s  errors=%d' % (p.returncode, len(errs)))
        for l in errs[:12]:
            print('     %s' % l[:200])
        if not errs and p.returncode != 0:
            print('   (nonzero, no error lines) tail:')
            print('   ' + '\n   '.join(txt.strip().splitlines()[-6:])[:600])


if __name__ == '__main__':
    main()
