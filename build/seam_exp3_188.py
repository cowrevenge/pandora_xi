"""Experiment 3 (restored in a finally): route the tail call through cowdiff.c's own seam, DECLARED CORRECTLY.

Why this is the right rule to try: after the esp fix, the family's blockers are `fault` (89 of 176) and
`call count` (32). Both are explained by one asymmetry. Side A's tail call goes through
`cow_stub_call(g, target, real)` (tools/cow/cowdiff.c): the harness's stub table may ANSWER it - so the callee's
body never runs there and cannot fault - and the call is logged. Side B calls our native callee by name: nothing
logs it, and it always executes, so any state where the callee faults faults only side B.

Experiment 2 failed to compile because I declared cow_stub_call with a made-up signature (C4013 with an implicit
int). Here it is declared exactly as the prover's own generated target file declares it.

The unit keeps NO guest plumbing: it calls one function by name with a uint32_t. The seam wrapper lives in the
shim, where Guest* is allowed - which is also where the generator would put it.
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

_spec = importlib.util.spec_from_file_location('our_build188', os.path.join(ROOT, 'tools', 'build.py'))
OURB = importlib.util.module_from_spec(_spec)
_spec.loader.exec_module(OURB)                                             # do NOT name it 'build'

UP = None
for dp, _d, fs in os.walk(os.path.join(ROOT, 'src', 'native')):
    for f in fs:
        if f.endswith('_%s.c' % ENTRY):
            UP = os.path.join(dp, f)
assert UP, 'no unit for %s' % ENTRY
SP = os.path.join(ROOT, 'build', 'judge_src', 'cow_%s.c' % ENTRY)
bak_u, bak_s = UP + '.exp3', SP + '.exp3'
shutil.copyfile(UP, bak_u)
shutil.copyfile(SP, bak_s)

unit = open(UP, encoding='utf-8').read()
old = '    (%s(%s), 0u);' % (NATIVE, ARG)
assert old in unit, 'the tail call is not where I think'
m = None
for m in re.finditer(r'(?m)^#include[^\n]*\n', unit):
    pass
unit = unit[:m.end()] + '\nextern void pnx_tail_%s(uint32_t a0);\n' % CALLEE + unit[m.end():]
unit = unit.replace(old, '    pnx_tail_%s((uint32_t)(%s));' % (CALLEE, ARG))
open(UP, 'w', encoding='utf-8').write(unit)
print('unit tells after the patch: %s' % (OURB.classify(unit),))

shim = open(SP, encoding='utf-8').read()
helper = (
    'void *pnx_seam_g;\n'
    'static uint32_t pnx_seam_a0;\n'
    'static void pnx_seam_real(Guest *g)\n'
    '{\n    (void)g;\n    %s((uint32_t *)pnx_seam_a0);\n}\n'
    'void pnx_tail_%s(uint32_t a0)\n'
    '{\n    pnx_seam_a0 = a0;\n    cow_stub_call((Guest *)pnx_seam_g, 0x%su, pnx_seam_real);\n}\n\n'
    % (NATIVE, CALLEE, CALLEE))
anchor = 'void cow_lift_%s(Guest* g)\n{' % ENTRY
assert anchor in shim
shim = shim.replace(anchor, helper + anchor + '\n    pnx_seam_g = g;')
# declare the seam exactly as the prover's generated target file does, before first use
shim = shim.replace('#include "%s.c"\n' % os.path.splitext(os.path.basename(UP))[0],
                    '#include "%s.c"\n' % os.path.splitext(os.path.basename(UP))[0]
                    + '\nvoid cow_stub_call(Guest* g, unsigned target, GuestFn real);\n')
open(SP, 'w', encoding='utf-8').write(shim)
print('shim patched; declaration added: %s' % ('cow_stub_call(Guest* g, unsigned target, GuestFn real)'
                                               in shim))

lg = os.path.join(LOGDIR, 'run_pnx32c000.log')
try:
    if os.path.isfile(lg):
        os.remove(lg)                        # a log from another row is not evidence about this one
except OSError:
    pass

try:
    def load_judge(tag):
        spec = importlib.util.spec_from_file_location('jg_' + tag,
                                                      os.path.join(ROOT, 'tools', 'judge_native.py'))
        mod = importlib.util.module_from_spec(spec)
        sys.modules['jg_' + tag] = mod
        spec.loader.exec_module(mod)
        return mod
    J = load_judge('exp3')
    J.VERDICTS = os.path.join(ROOT, 'build', 'judge', 'verdicts_x86_exp.json')
    for p in (J.VERDICTS, os.path.join(ROOT, 'build', 'judge', 'proof_x86.json')):
        if os.path.exists(p):
            os.remove(p)
    # the patch moved the callee reference out of the unit and into the shim's wrapper, so the prover's
    # callee_closure (which scans the caller's text) no longer pulls the callee in - it linked as
    # LNK2019: unresolved _rect_clear. Add it by hand here; the real rule has to make the dependency
    # visible to the closure (that is a named requirement of the rule, not a wrinkle).
    _orig_closure = J.callee_closure
    import judge_stubs as STUBS                                     # noqa: E402
    _nat = STUBS.native_index()

    def closure(e, *a, **k):
        got = list(_orig_closure(e, *a, **k))
        p = (_nat.get(CALLEE) or {}).get('c')
        if p and p not in got:
            got.append(p)
        return got
    J.callee_closure = closure
    os.environ['COWDIFF_CALLS'] = '1'
    v = J.judge_x86([ENTRY])
    print('RESULT %s -> %s' % (ENTRY, json.dumps(v.get(ENTRY))))
    if os.path.isfile(lg):
        keep = [ln for ln in open(lg, encoding='utf-8', errors='replace').read().splitlines()
                if 'CALLS' in ln or 'PASS' in ln or 'FAIL' in ln or 'error C' in ln or 'LNK' in ln]
        for ln in keep[:16]:
            print('   LOG %s' % ln.strip()[:250])
    else:
        print('   (no fresh run log)')
finally:
    shutil.copyfile(bak_u, UP)
    shutil.copyfile(bak_s, SP)
    os.remove(bak_u)
    os.remove(bak_s)
    print('restored:',
          subprocess.run(['git', 'status', '--porcelain', '--', os.path.relpath(UP, ROOT)],
                         cwd=ROOT, capture_output=True, text=True).stdout.strip() or 'clean')
