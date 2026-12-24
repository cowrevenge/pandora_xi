r"""build_host.py - compile the M1 host harness (platform/host64.c) + wire the boot seam.

Runs ONLY as a campaign step after the SP0VAL tree is green (same gate as tools/build.py --link):
  1. platform/gen_bootlist.py     (BOOTGRAPH.csv -> pnx_bootlist.c + runtime/pnx_exports.def)
  2. compile host64.c and the vendored portable runtime files we need READ-ONLY from
     vendor/cow_ffxi_disassembly/runtime/portable (pe.c gwin.c thunk.c k32.c k32_io.c k32_misc.c
     kobj.c user32.c ws2.c gthread.c) into build/host/*.obj - the vendor is compiled, never edited
     (RULES).
  3. link build/pandora_xi_x64.dll with /DEF:runtime/pnx_exports.def plus platform/pnx_boot.c and
     platform/pnx_bootlist.c -> the boot seam exists and is exported.
  4. link host64.exe against the DLL's import library.

Compiler config is REUSED from tools/build.py (import it, same ARCH flags and -Werror family) so
the harness can never drift from the tree's own lint honesty. Prints one line per step; the
campaign log is the only listener. Windows-only for the prototype (SDL is the Linux gate).
"""
import os
import subprocess
import sys

HERE = os.path.dirname(os.path.abspath(__file__))
ROOT = os.path.dirname(HERE)
BUILD = os.path.join(ROOT, 'build', 'host')
VENDOR_RT = os.path.join(ROOT, 'vendor', 'cow_ffxi_disassembly', 'runtime')
PORTABLE = os.path.join(VENDOR_RT, 'portable')

HOST_C = ['host64.c', 'host_mach.c', 'host_vfs.c']   # exe + machine facts + M1 transparent vfs
PLATFORM_C = ['pnx_boot.c', 'pnx_bootlist.c']
PORTABLE_C = ['pe.c', 'gwin.c', 'thunk.c', 'k32.c', 'k32_io.c', 'k32_misc.c', 'kobj.c',
              'plat_win.c', 'ws2.c', 'gthread.c']
# plat_win.c IS the vendor's Windows plat layer (SDL only in comments) - compiled read-only, so
# the whole plat_* surface comes from vendor truth, not from my paraphrase.
# user32.c LEFT OUT of the M1 host (booked deviation, WORKLOG 2026-12-24): it is the SDL3 window
# shim (fatal 'SDL3/SDL.h not found' on this box) - the Linux gate owns it. On Windows the real
# user32.lib answers, so M1 does not need the shim; the D3D8->DX12 frame path (M4) wires SDL in.


def sh(args, name):
    print('%s: %s' % (name, ' '.join(os.path.basename(str(a)) for a in args)), flush=True)
    try:
        p = subprocess.run(args, cwd=ROOT, capture_output=True, text=True,
                           encoding='utf-8', errors='replace', timeout=1800)
    except subprocess.TimeoutExpired:
        print('FAIL %s: timeout 1800s' % name, flush=True)
        return 1, ''
    out = (p.stdout or '') + '\n' + (p.stderr or '')
    if p.returncode != 0:
        print('FAIL %s:\n%s' % (name, out[:4000]), flush=True)
    return p.returncode, out


def main():
    host_only = '--host-only' in sys.argv          # reuse the linked DLL; iterate on the exe only
    os.makedirs(BUILD, exist_ok=True)
    rc, _ = sh([sys.executable, os.path.join(HERE, 'gen_bootlist.py')], 'bootlist')
    if rc != 0:
        return 1
    # reuse the tree's own compiler facts; if tools/build.py exposes them differently, this is
    # where the harness stays honest by IMPORT, not by copy-paste (one config, one truth).
    sys.path.insert(0, os.path.join(ROOT, 'tools'))
    import build as TB                                       # noqa: E402
    cl, arch = TB.CLANG, TB.ARCH['x64']

    objs = []
    srcs = ([os.path.join(ROOT, 'platform', f) for f in PLATFORM_C] +
            [os.path.join(ROOT, 'platform', f) for f in HOST_C] +
            [os.path.join(PORTABLE, f) for f in PORTABLE_C])
    # clang dialect: this box's clang (tools/build.py CLANG) is GCC-switch, not cl; the tree's own
    # compile call (compile_unit) uses -c/-o/-I, so the harness matches it (audited 2026-12-24:
    # '/c' arrived at clang as a FILE and every cc failed).
    includes = ['-I', os.path.join(ROOT, 'platform'),
                '-I', VENDOR_RT, '-I', PORTABLE,
                '-I', os.path.join(ROOT, 'src', 'native', 'include'),
                '-I', os.path.join(ROOT, 'runtime')]
    ok = True
    # -DRT_GUEST_WINDOW: our units deref rt_guest_base-relative 32-bit guest addresses, so the
    # host must run gwin in window mode (flat/browser mode leaves rt_guest_base NULL - audited
    # 2026-12-24: gwin_init 'failed' because the macro was off and the window was never reserved).
    for s in srcs:
        obj = os.path.join(BUILD, os.path.splitext(os.path.basename(s))[0] + '.obj')
        rc, _ = sh([cl] + TB.BASE + arch + ['-DRT_GUEST_WINDOW', '-c', '-o', obj] + includes + [s],
                   'cc ' + os.path.basename(s))
        ok = ok and rc == 0
        if rc == 0:
            objs.append(obj)
    if not ok:
        print('build_host: compile red - halting (never push red)')
        return 1
    dll = os.path.join(ROOT, 'build', 'pandora_xi_x64.dll')
    implib = os.path.join(BUILD, 'pandora_xi_x64.lib')
    # the DLL gets tree objs + support objs + the SEAM ONLY. host64.obj and the portable objects
    # belong to the EXE: linking gwin.obj into both meant two rt_guest_base definitions colliding
    # in the DLL lane (audited 2026-12-24, first M1 link).
    seam_objs = [os.path.join(BUILD, f.replace('.c', '.obj')) for f in PLATFORM_C]
    if not host_only:
        # The DLL link is the TREE's link (20k unit objs + support objs) PLUS the seam objects:
        # linking only the seam objects would silently replace the 51 MB product with a stub. Same
        # recipe as build256 (existing objs only, rsp file, support objs, full error limit).
        units = TB.units()
        native = [(p, rel) for p, rel, text in units if not TB.classify(text)]
        objs_all = [os.path.join(TB.BUILD, 'x64', rel.replace('/', '_') + '.obj') for _p, rel in native]
        objs_all = [o for o in objs_all if os.path.exists(o)]
        # The CRT cannot call the guest-shaped DllMain unit at attach (proved: that single unit
        # alone LoadLibrary-fails 1114). It is excluded here; platform/pnx_boot.c carries the
        # honest TRUE DllMain instead. The judge lane keeps judging the unit normally.
        objs_all = [o for o in objs_all
                    if os.path.basename(o) != 'free_DllMain_1000f5a0.c.obj']
        objs_all += [o for o in TB.support_objs('x64') if os.path.exists(o)]
        if not objs_all:
            print('build_host: no tree objects on disk - run build256 first (never link a phantom DLL)')
            return 1
        rsp = os.path.join(BUILD, 'link_host.rsp')
        with open(rsp, 'w', encoding='utf-8') as fh:
            fh.write('\n'.join('"%s"' % o.replace('\\', '/') for o in objs_all + seam_objs) + '\n')
        # lld-link dialect: /def: and /implib: go through -Xlinker (same lane as build256's ERRORLIMIT).
        # NO /ENTRY and no hand-passed CRT libraries: the campaign recipe (build256) links this exact
        # object set with clang's own default CRT, and a custom /ENTRY silently suppresses that set
        # (audited 2026-12-24 mini-links: abort/__acrt_iob_func/sqrt went undefined under /ENTRY).
        rc, _ = sh([cl] + arch + ['-shared', '@' + rsp, '-o', dll,
                                  '-Xlinker', '/def:' + os.path.join(ROOT, 'runtime', 'pnx_exports.def'),
                                  '-Xlinker', '/implib:' + implib,
                                  '-Xlinker', '/ERRORLIMIT:100000'], 'link dll+seam')
        if rc != 0:
            return 1
    elif not os.path.exists(implib):
        print('build_host: --host-only but no import lib yet - run the full stage first')
        return 1
    exe = os.path.join(BUILD, 'host64.exe')
    # host exe: host64.obj + the vendored portable objects (gwin_init reserves the guest window,
    # pe/thunk/k32 are the shim tier) + the DLL's import lib. One rt_guest_base lives here (gwin).
    host_objs = [o for o in objs if o not in seam_objs]
    rc, _ = sh([cl] + arch + host_objs +
               ['-o', exe, implib, '-luser32', '-lws2_32', '-lsynchronization'], 'link host')
    print('build_host:', 'OK -> ' + exe if rc == 0 else 'host link red')
    return 0 if rc == 0 else 1


if __name__ == '__main__':
    sys.exit(main())
