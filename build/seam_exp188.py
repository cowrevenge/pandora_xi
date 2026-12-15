"""Experiment (restored in a finally; NOT a release): make the TAIL CALL go through the harness's own
call seam and see whether the row becomes gold.

Side A's instrumented original makes the tail call through `cow_stub_call(g, target, real)`
(tools/cow/cowdiff.c), which LOGS the call (target + the four words above esp) and lets the runtime's
rt_set_call_stub seam answer it. Side B calls the callee by name - a host C call that logs nothing - and the
row dies on `call count` with `COWDIFF CALLS ... A made 1, B made 0`.

If this experiment makes the row gold, the generator rule is worth writing (that is how the whole
calls-by-name population reaches gold). The unit and the shim are both restored from git / a backup after.
"""
import importlib.util
import json
import os
import re
import shutil
import subprocess
import sys

HERE = os.path.dirname(os.path.abspath(__file__))
ROOT = os.path.dirname(HERE)
sys.path.insert(0, os.path.join(ROOT, 'tools'))
ENTRY = (sys.argv[1] if len(sys.argv) > 1 else '10152800').lower()
CALLEE = (sys.argv[2] if len(sys.argv) > 2 else '10257880').lower()
CALL = sys.argv[3] if len(sys.argv) > 3 else 'rect_clear(XI_CAST(uint32_t *, 0x105786c8u))'

UP = None
for dp, _d, fs in os.walk(os.path.join(ROOT, 'src', 'native')):
    for f in fs:
        if f.endswith('_%s.c' % ENTRY):
            UP = os.path.join(dp, f)
assert UP, 'unit for %s not found' % ENTRY
SP = os.path.join(ROOT, 'build', 'judge_src', 'cow_%s.c' % ENTRY)
bak_u, bak_s = UP + '.exp188', SP + '.exp188'
shutil.copyfile(UP, bak_u)
shutil.copyfile(SP, bak_s)

unit = open(UP, encoding='utf-8').read()
assert ('    (%s, 0u);' % CALL) in unit or ('    %s;' % CALL) in unit, 'the tail call is not where I think'
unit = unit.replace('#include "cow_%s.h"' % CALLEE, '#include "cow_%s.h"' % CALLEE) if False else unit
decl = ('\nextern void *pnx_seam_g;\n'
        'extern void cow_stub_call(void *g, unsigned target, void (*real)(void *));\n'
        'static void pnx_seam_real(void *gg)\n'
        '{\n    (void)gg;\n    %s;\n}\n' % CALL)
# put the declarations after the last #include and rewrite the call to go through the seam
m = None
for m in re.finditer(r'(?m)^#include[^\n]*\n', unit):
    pass
unit = unit[:m.end()] + decl + unit[m.end():]
unit = unit.replace('    (%s, 0u);' % CALL, '    cow_stub_call(pnx_seam_g, 0x%su, pnx_seam_real);' % CALLEE)
unit = unit.replace('    %s;' % CALL, '    cow_stub_call(pnx_seam_g, 0x%su, pnx_seam_real);' % CALLEE)
open(UP, 'w', encoding='utf-8').write(unit)

shim = open(SP, encoding='utf-8').read()
shim = shim.replace('void cow_lift_%s(Guest* g)\n{' % ENTRY,
                    'void *pnx_seam_g;\nvoid cow_lift_%s(Guest* g)\n{\n    pnx_seam_g = g;' % ENTRY)
open(SP, 'w', encoding='utf-8').write(shim)
print('patched: %s calls 0x%s through cow_stub_call (the seam side A uses)' % (ENTRY, CALLEE))

try:
    def load_judge(tag):
        spec = importlib.util.spec_from_file_location('jg_' + tag,
                                                      os.path.join(ROOT, 'tools', 'judge_native.py'))
        mod = importlib.util.module_from_spec(spec)
        sys.modules['jg_' + tag] = mod
        spec.loader.exec_module(mod)
        return mod
    J = load_judge('exp188')
    J.VERDICTS = os.path.join(ROOT, 'build', 'judge', 'verdicts_x86_exp.json')
    if os.path.exists(J.VERDICTS):
        os.remove(J.VERDICTS)
    os.environ['COWDIFF_CALLS'] = '1'
    v = J.judge_x86([ENTRY])
    print('RESULT %s -> %s' % (ENTRY, json.dumps(v.get(ENTRY))))
    pf = os.path.join(ROOT, 'build', 'judge', 'proof_x86.json')
    if os.path.isfile(pf):
        rec = json.load(open(pf, encoding='utf-8'))
        for k, r in rec.items():
            if ENTRY in str(k) and isinstance(r, dict):
                for line in str(r.get('raw') or '').splitlines():
                    if 'CALLS' in line or 'PASS' in line or 'FAIL' in line:
                        print('   ', line.strip()[:250])
finally:
    shutil.copyfile(bak_u, UP)
    shutil.copyfile(bak_s, SP)
    os.remove(bak_u)
    os.remove(bak_s)
    print('unit and shim restored')
    print('git clean for the unit?',
          subprocess.run(['git', 'status', '--porcelain', '--', os.path.relpath(UP, ROOT)],
                         cwd=ROOT, capture_output=True, text=True).stdout.strip() or 'clean')
