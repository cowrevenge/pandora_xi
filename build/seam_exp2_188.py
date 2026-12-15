"""Experiment 2 (restored in a finally): the SHAPE the generator rule would take, judged with the harness log.

Side A's tail call goes through cowdiff.c's own `cow_stub_call(g, target, real)`: the harness's stub table may
ANSWER it (and logs target + the four words above esp), and only falls through to `real` when nothing answers.
Side B's named call does neither - it never logs, and it always runs our callee. That asymmetry is why the
family sits on `call count` / `fault` after the esp fix.

This experiment emits, by hand, exactly the shape a rule would emit, and keeps the guest plumbing OUT of the
unit: the unit still calls one function BY NAME (`pnx_tail_<callee>(...)`); the wrapper that reaches for the
harness seam lives in the shim, where `Guest*` is allowed. Then it reads the harness's own run log so the
COWDIFF CALLS lines say what each side logged - experiment 1 changed the verdict but I could not see why.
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
NATIVE = sys.argv[3] if len(sys.argv) > 3 else 'rect_clear'
ARG = sys.argv[4] if len(sys.argv) > 4 else 'XI_CAST(uint32_t *, 0x105786c8u)'
LOGDIR = r'D:\Projects\ffxi_disassembly\Cow_kuluu_xi_anything\build\lift_pnx32_x86'

UP = None
for dp, _d, fs in os.walk(os.path.join(ROOT, 'src', 'native')):
    for f in fs:
        if f.endswith('_%s.c' % ENTRY):
            UP = os.path.join(dp, f)
assert UP, 'no unit for %s' % ENTRY
SP = os.path.join(ROOT, 'build', 'judge_src', 'cow_%s.c' % ENTRY)
bak_u, bak_s = UP + '.exp2', SP + '.exp2'
shutil.copyfile(UP, bak_u)
shutil.copyfile(SP, bak_s)

unit = open(UP, encoding='utf-8').read()
old = '    (%s(%s), 0u);' % (NATIVE, ARG)
assert old in unit, 'the tail call is not where I think: %s' % old[:40]
m = None
for m in re.finditer(r'(?m)^#include[^\n]*\n', unit):
    pass
# the unit calls ONE function by name and passes the argument the lift computed. No Guest*, no cow_*, no
# COW_IMG - the classifier still calls this native typed C.
unit = unit[:m.end()] + '\nextern void pnx_tail_%s(uint32_t a0);\n' % CALLEE + unit[m.end():]
unit = unit.replace(old, '    pnx_tail_%s((uint32_t)(%s));' % (CALLEE, ARG))
open(UP, 'w', encoding='utf-8').write(unit)
# classify WITHOUT putting our tools/build.py into sys.modules['build'] - judge_native's `upstream` needs the
# VENDOR's build module under that name, and polluting it makes judge_x86 die with "module 'build' has no
# attribute 'msvc_env'" (this cost one run)
_spec = importlib.util.spec_from_file_location('our_build188', os.path.join(ROOT, 'tools', 'build.py'))
_ourb = importlib.util.module_from_spec(_spec)
_spec.loader.exec_module(_ourb)
print('unit patched: %d guest tell(s) left: %s' % (len(_ourb.classify(unit)), _ourb.classify(unit)[:3]))

shim = open(SP, encoding='utf-8').read()
helper = ('/* the seam wrapper the generator would emit: it lives in the shim, where Guest* is allowed */\n'
          'static Guest *pnx_seam_g;\n'
          'static uint32_t pnx_seam_a0;\n'
          'static void pnx_seam_real(Guest *g)\n'
          '{\n    (void)g;\n    %s((uint32_t *)pnx_seam_a0);\n}\n'
          'void pnx_tail_%s(uint32_t a0)\n'
          '{\n    pnx_seam_a0 = a0;\n    cow_stub_call(pnx_seam_g, 0x%su, pnx_seam_real);\n}\n\n'
          % (NATIVE, CALLEE, CALLEE))
anchor = 'void cow_lift_%s(Guest* g)\n{' % ENTRY
assert anchor in shim, 'no cow_lift to anchor the wrapper'
shim = shim.replace(anchor, helper + anchor.replace('void cow_lift_%s(Guest* g)\n{' % ENTRY,
                                                    'void cow_lift_%s(Guest* g)\n{\n    pnx_seam_g = g;' % ENTRY))
open(SP, 'w', encoding='utf-8').write(shim)
print('shim patched: pnx_tail_%s routes through cow_stub_call (the seam side A uses)' % CALLEE)

try:
    def load_judge(tag):
        spec = importlib.util.spec_from_file_location('jg_' + tag,
                                                      os.path.join(ROOT, 'tools', 'judge_native.py'))
        mod = importlib.util.module_from_spec(spec)
        sys.modules['jg_' + tag] = mod
        spec.loader.exec_module(mod)
        return mod
    J = load_judge('exp2')
    J.VERDICTS = os.path.join(ROOT, 'build', 'judge', 'verdicts_x86_exp.json')
    for p in (J.VERDICTS, os.path.join(ROOT, 'build', 'judge', 'proof_x86.json')):
        if os.path.exists(p):
            os.remove(p)
    os.environ['COWDIFF_CALLS'] = '1'
    v = J.judge_x86([ENTRY])
    print('RESULT %s -> %s' % (ENTRY, json.dumps(v.get(ENTRY))))
    lg = os.path.join(LOGDIR, 'run_pnx32c000.log')
    if os.path.isfile(lg):
        keep = [ln for ln in open(lg, encoding='utf-8', errors='replace').read().splitlines()
                if 'CALLS' in ln or 'PASS' in ln or 'FAIL' in ln or 'error' in ln.lower()]
        for ln in keep[:16]:
            print('   LOG %s' % ln.strip()[:250])
    else:
        print('   (no run log at %s)' % lg)
finally:
    shutil.copyfile(bak_u, UP)
    shutil.copyfile(bak_s, SP)
    os.remove(bak_u)
    os.remove(bak_s)
    print('unit and shim restored:',
          subprocess.run(['git', 'status', '--porcelain', '--', os.path.relpath(UP, ROOT)],
                         cwd=ROOT, capture_output=True, text=True).stdout.strip() or 'clean')
