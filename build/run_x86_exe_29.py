"""Pass 29: run the 32-bit chunk we linked by hand, the way their harness would, and show what it says.

`no_row_output` means the chunk process ended without ever printing this rows verdict line. That is a
runtime failure of the image/loader, not a judge verdict, and the only way to see why is to run the
exe ourselves and read stdout AND stderr. Their run_chunk passes (dll, game_dir, --table, --states,
--seed, --args, then the judge flags) from retail_paths(); we reproduce that exactly, with and without
--rows, so we can tell "the row never answers" from "the whole process dies at start-up".
"""
import os
import subprocess
import sys

ROOT = os.path.dirname(os.path.dirname(os.path.abspath(__file__)))
VENDOR_WORKING = r'D:\Projects\ffxi_disassembly\Cow_kuluu_xi_anything'
sys.path.insert(0, os.path.join(VENDOR_WORKING, 'tools'))
sys.path.insert(0, os.path.join(VENDOR_WORKING, 'tools', 'cow'))
sys.path.insert(0, os.path.join(VENDOR_WORKING, 'tools', 'cow', 'ghidra'))
os.chdir(VENDOR_WORKING)

# argv: [entry] or [exe, entry]. The exe is NOT argv[1]; passing the entry alone used to be read as the
# exe path and the run died with WinError 2 before testing anything.
EXE = os.path.join(VENDOR_WORKING, 'build', 'lift_pnx32_x86', 'lift_pnx32c000.exe')
ENTRY = '100010e0'
if len(sys.argv) > 2:
    EXE, ENTRY = sys.argv[1], sys.argv[2]
elif len(sys.argv) > 1:
    ENTRY = sys.argv[1]

import lift_proof as LP                                            # noqa: E402
dll, game_dir = LP.retail_paths()
print('exe      :', EXE)
print('dll      :', dll, os.path.exists(dll) if dll else None)
print('game_dir :', game_dir, os.path.isdir(game_dir) if game_dir else None)

import judge2                                                      # noqa: E402
flags = judge2.judge_flags()
print('flags    :', flags)

for tag, extra in (('table-rows', ['--rows', ENTRY]), ('table-all', [])):
    cmd = [EXE, dll, game_dir, '--table', '--states', '40', '--seed', '1', '--args', '4'] + flags + extra
    print('\n=== %s ===' % tag)
    print(' '.join(cmd[-8:]))
    try:
        p = subprocess.run(cmd, cwd=VENDOR_WORKING, capture_output=True, text=True,
                           encoding='utf-8', errors='replace', timeout=120)
        out = (p.stdout or '')
        err = (p.stderr or '')
        print('rc', p.returncode)
        print('--- stdout (%d chars) ---' % len(out))
        print('\n'.join(out.splitlines()[:40]))
        print('--- stderr (%d chars) ---' % len(err))
        print('\n'.join(err.splitlines()[:40]))
    except subprocess.TimeoutExpired as e:
        print('TIMEOUT after 120s')
        print((e.stdout or b'').decode('utf-8', 'replace')[:3000] if isinstance(e.stdout, bytes)
              else str(e.stdout)[:3000])
