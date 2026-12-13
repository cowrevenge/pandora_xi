"""Pass 120 test: render the net-clock rows through the SHIPPING adopt_hand_model, print what the crossing
produced, classify it, and compile it at both widths. Also checks the alias typedef landed in the header (a
model that names PnxFrameNetClock without the header declaring it is a compile error at best and a silent
guest-type leak at worst).
"""
import os
import sys

ROOT = os.path.dirname(os.path.dirname(os.path.abspath(__file__)))
sys.path.insert(0, os.path.join(ROOT, 'tools'))
VENDOR = os.path.join(ROOT, 'vendor', 'cow_ffxi_disassembly', 'src', 'lifted')
import nativeize as NZ                                          # noqa: E402
import build as BD                                              # noqa: E402

ENTRIES = sys.argv[1:] or ['100dc040', '100dc080', '100dc090', '100dc210']
SCRATCH = os.path.join(ROOT, 'build', 'hm120')
os.makedirs(SCRATCH, exist_ok=True)

fails = []
for e in ENTRIES:
    p = os.path.join(VENDOR, 'cow_%s.c' % e)
    if not os.path.exists(p):
        print('%s : no vendor unit' % e)
        continue
    txt = open(p, encoding='utf-8', errors='replace').read()
    del NZ.UNIT_HAZARDS[:]
    res = NZ.adopt_hand_model(e, txt)
    if not res or res[0] is None:
        print('---- %s : refused  %s' % (e, (res[3][:120] if res and len(res) > 3 else '')))
        continue
    native, header, shim, _why, sig = res
    haz = [h for _e, _c, h in NZ.UNIT_HAZARDS]
    tells = BD.classify(native)
    print('---- %s : ADOPTED   classify tells: %s' % (e, tells))
    for ln in native.splitlines():
        if ln.strip() and not ln.strip().startswith(('*', '/*', '//')):
            print('     | %s' % ln.strip()[:150])
    print('     header typedefs: %s' % [l.strip() for l in header.splitlines()
                                        if 'typedef' in l])
    for h in haz:
        print('     hazard: %s' % h[:170])
    f2 = os.path.join(SCRATCH, 'n_%s.c' % e)
    open(f2, 'w', encoding='utf-8', newline='\n').write(native)
    # the native unit #includes its OWN header by name; write it under THAT name or the compile tests
    # the wrong thing (it would fail on a missing file, which is not a fact about the crossing)
    import re as _re
    _inc = _re.search(r'#include\s+"([^"]+\.h)"', native)
    _hdr_name = _inc.group(1) if _inc else ('n_%s.h' % e)
    open(os.path.join(SCRATCH, _hdr_name), 'w', encoding='utf-8', newline='\n').write(header)
    open(os.path.join(SCRATCH, 'n_%s.h' % e), 'w', encoding='utf-8', newline='\n').write(header)
    for arch in ('x64', 'x86'):
        st, errs, warns = BD.compile_unit(f2, arch, extra=['-I', SCRATCH, '-I',
                                                           os.path.join(ROOT, 'src', 'native', 'include'),
                                                           '-I', os.path.join(ROOT, 'types')])
        print('     compile %-3s : %s  %d err %d warn' % (arch, st, len(errs), len(warns)))
        for l in errs[:4]:
            print('        ' + l[:180])
        if st != 'ok':
            fails.append((e, arch))
print()
print('FAILED compiles: %s' % (fails or 'none'))
