"""PASS 139: will the two compilers that compile types/classes.h accept an ANONYMOUS UNION?

classes.h is compiled by clang at -m32 (the check32 assert gate, where the offsetof claims are proved) and at
-m64 (the pointer-width gate), and by MSVC cl.exe in the judge prover's translation unit — and the header's own
comment already records that MSVC once rejected a construct clang accepted (`__attribute__((packed))`), which is
why it uses #pragma pack. So an anonymous-union rule for the 12 same-bytes-different-width rows has to be proved
on BOTH compilers before it is written, or it will show up later as a row-level compile_blocked verdict.

The shape under test is the one the rule needs: inside a #pragma pack(1) struct, an anonymous union whose arms
are (a) a scalar member and (b) an anonymous struct carrying a byte at a non-zero offset inside it — so both
`self->field_0x36` (4 bytes) and `self->field_0x37` (1 byte) name the same four bytes at their own offsets. The
offsetof values are the claim, so the test prints them at whatever width the compiler accepts.

MSVC is only tested if it can be found (vswhere/VsDevCmd); if it cannot, that is reported rather than assumed,
and the rule waits for it — the honest state is "clang yes, cl unknown", not "clang yes, therefore yes".
"""
import os
import re
import shutil
import subprocess
import sys

ROOT = os.path.dirname(os.path.dirname(os.path.abspath(__file__)))
sys.path.insert(0, os.path.join(ROOT, 'tools'))
import build as B                                                # noqa: E402

SAMPLE = r'''
#include <stdint.h>
#include <stddef.h>
#if defined(_MSC_VER)
#define PANDORA_PACKED
#pragma pack(push, 1)
#else
#define PANDORA_PACKED __attribute__((packed))
#pragma pack(push, 1)
#endif

struct YmScheduler_probe {
    uint32_t field_0x30;
    union {
        uint32_t field_0x36;
        struct { uint8_t pad_36; uint8_t field_0x37; uint8_t pad_37[2]; };
    };
    uint32_t field_0x40;
    union {
        uint32_t field_0x4c;
        struct { uint8_t pad_4c[2]; uint32_t field_0x4e; };
    };
    uint32_t tail;
} PANDORA_PACKED;

#pragma pack(pop)

int main(void) {
    struct YmScheduler_probe p;
    p.field_0x36 = 1u;
    p.field_0x37 = 2u;
    p.field_0x4c = 3u;
    p.field_0x4e = 4u;
    return (int)(offsetof(struct YmScheduler_probe, field_0x30) +
                 offsetof(struct YmScheduler_probe, field_0x36) +
                 offsetof(struct YmScheduler_probe, field_0x37) +
                 offsetof(struct YmScheduler_probe, field_0x40) +
                 offsetof(struct YmScheduler_probe, field_0x4c) +
                 offsetof(struct YmScheduler_probe, field_0x4e) +
                 p.field_0x37);
}
'''

d = os.path.join(ROOT, 'build', 'union_probe_139')
os.makedirs(d, exist_ok=True)
src = os.path.join(d, 'probe.c')
open(src, 'w', encoding='utf-8').write(SAMPLE)

print('clang (the compiler the gates use), both widths:')
for arch in ('x86', 'x64'):
    cmd = [B.CLANG, '-std=c11', '-g0', '-I', os.path.join(ROOT, 'types')] + B.ARCH[arch] + \
          ['-c', src, '-o', os.path.join(d, 'probe_%s.obj' % arch)]
    p = subprocess.run(cmd, capture_output=True, text=True, timeout=180)
    out = ((p.stdout or '') + (p.stderr or '')).strip()
    errs = [l for l in out.splitlines() if 'error:' in l]
    print('   %-4s %s  (%d error lines)' % (arch, 'OK' if p.returncode == 0 else 'FAIL', len(errs)))
    for l in errs[:4]:
        print('      %s' % l[:170])

# also run it at -m32 so the OFFSETS are proved, not just compiled
print('\nclang -m32 executed (the offsetof claims, proved by running it):')
exe = os.path.join(d, 'probe32.exe')
cmd = [B.CLANG, '-std=c11', '-g0'] + B.ARCH['x86'] + [src, '-o', exe]
p = subprocess.run(cmd, capture_output=True, text=True, timeout=180)
if p.returncode == 0:
    r = subprocess.run([exe], capture_output=True, text=True, timeout=60)
    # expected: 0 + 4 + 5 + 8 + 12 + 16 + value 2 = 47
    print('   exit=%s (expected 47: 0+4+5+8+12+16 and the byte read back as 2)' % r.returncode)
else:
    print('   link failed:', ((p.stdout or '') + (p.stderr or ''))[-300:])

print('\nMSVC cl.exe (the judge prover compiler):')
cl = shutil.which('cl')
if not cl:
    vswhere = r'C:\Program Files (x86)\Microsoft Visual Studio\Installer\vswhere.exe'
    found = ''
    if os.path.exists(vswhere):
        q = subprocess.run([vswhere, '-latest', '-property', 'installationPath'],
                           capture_output=True, text=True, timeout=120)
        ip = (q.stdout or '').strip().splitlines()
        if ip:
            cand = os.path.join(ip[0], 'VC', 'Auxiliary', 'Build', 'vcvars64.bat')
            found = cand if os.path.exists(cand) else ''
    if not found:
        print('   NOT FOUND on this box - reported as unknown, not assumed. The rule must not ship until'
              ' the judge compiler is known to accept the shape (classes.h already had one MSVC-only'
              ' rejection: __attribute__((packed))).')
    else:
        bat = os.path.join(d, 'cl_probe.bat')
        open(bat, 'w').write('@call "%s" >nul\r\ncl /nologo /c /Tc "%s" /Fo"%s"\r\n'
                            % (found, src, os.path.join(d, 'probe_cl.obj')))
        r = subprocess.run(['cmd', '/c', bat], capture_output=True, text=True, timeout=600, cwd=d)
        ok = r.returncode == 0 and os.path.exists(os.path.join(d, 'probe_cl.obj'))
        print('   vcvars: %s -> %s' % (found, 'OK' if ok else 'FAIL'))
        for l in [x for x in ((r.stdout or '') + (r.stderr or '')).splitlines()
                  if 'error' in x.lower()][:5]:
            print('      %s' % l[:170])
