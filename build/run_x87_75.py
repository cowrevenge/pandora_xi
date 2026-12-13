"""Compile AND RUN the 80-bit control TU at both widths, with the project's own flags.

compile_unit only does -c; the round-trip claim (zero / +-inf / NaN / normal / negative, and that the helper
writes exactly ten bytes) needs a linked executable. The flags come from tools/build.py so this is the same
compile the gate uses, not a friendlier one.
"""
import os
import subprocess
import sys

ROOT = os.path.dirname(os.path.dirname(os.path.abspath(__file__)))
os.chdir(ROOT)
sys.path.insert(0, os.path.join(ROOT, 'tools'))
import build as BD                                                # noqa: E402

src = os.path.join(ROOT, 'build', 'x87_75_tu.c')
fail = 0
for arch in ('x64', 'x86'):
    out = os.path.join(ROOT, 'build', 'x87_75_%s.exe' % arch)
    cmd = ([BD.CLANG] + BD.BASE + BD.ARCH[arch] + ['-std=c11', src, '-o', out, '-lm']
           if os.name != 'nt' else
           [BD.CLANG] + BD.BASE + BD.ARCH[arch] + ['-std=c11', src, '-o', out])
    p = subprocess.run(cmd, capture_output=True, text=True, encoding='utf-8', errors='replace', cwd=ROOT)
    if p.returncode != 0:
        print('%s LINK FAIL: %s' % (arch, (p.stderr or '')[-400:]))
        fail = 1
        continue
    r = subprocess.run([out], capture_output=True, text=True, encoding='utf-8', errors='replace', cwd=ROOT)
    print('%-4s run -> rc=%s %s' % (arch, r.returncode, (r.stdout or r.stderr or '').strip()[:120]))
    if 'OK' not in (r.stdout or ''):
        fail = 1
raise SystemExit(fail)
