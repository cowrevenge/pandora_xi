"""Pass 29: does msvc_env('x86') actually give an x86 toolchain?

The x86 judge path reports nocompile, and compiling its inputs by hand shows why: bridge.c uses __asm
("not supported on this architecture") and loader.c touches CONTEXT.Eip ("not a member of _CONTEXT"). Both
mean the compiler is targeting x64 despite the call asking for x86. So this prints which build module got
imported (the vendor's or ours - a stale name in build/ is a real possibility when both trees have one), and
what INCLUDE/LIB/PATH the environment function actually returns for x86 versus x64.

The fix belongs on OUR side: the vendor is read only, so if their helper needs a clean environment to pick
the architecture, we hand it one.
"""
import os
import sys

VENDOR = os.environ.get('COW_VENDOR_WORKING', r'D:\Projects\ffxi_disassembly\Cow_kuluu_xi_anything')
for p in (os.path.join(VENDOR, 'tools'),
          os.path.join(VENDOR, 'tools', 'cow'),
          os.path.join(VENDOR, 'tools', 'cow', 'ghidra')):
    sys.path.insert(0, p)
import build as upstream                                         # noqa: E402

print('build module loaded from:', upstream.__file__)
print('CFLAGS:', upstream.CFLAGS)
for arch in ('x86', 'x64'):
    env = upstream.msvc_env(arch)
    inc = env.get('INCLUDE', '')
    print('\n== msvc_env(%r)' % arch)
    print('   cl on PATH:', [d for d in env.get('PATH', '').split(';') if 'Host' in d or 'vc\\Tools' in d][:3])
    print('   INCLUDE contains x64?', 'x64' in inc.lower(), '| contains x86?', '\\x86' in inc.lower())
    print('   INCLUDE head:', inc.split(';')[0][:160] if inc else '(none)')
