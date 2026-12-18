"""Pass 237: judge one machine row on the counted 32-bit harness and print the UNMASKED line.

The tier is only worth installing if the judge can actually run it: the risk is a machinery no-answer (no_adapter
because the shim is missing, link_error because the pnxm_ forwards are not compiled in, nocompile because the flat
tree cannot find pnx_mach.h), and each of those looks like 'the tier does not work' when the cause is one wiring
detail. So: a PRIVATE scratch (its own tag, build dir, TREE, JUDGE_SRC, PROOF, VERDICTS - the standing drain is
never touched), one row per judge_x86 call (the environment cap), and print the raw harness line plus which of the
pass-237 pieces are in the tree.

Entries come from MACHINE237_ENTRIES (run160 forwards no argv)."""
import importlib.util
import json
import os
import shutil
import sys
import time

R = r'D:\Projects\Working\cowrevenge\pandora_xi'
os.chdir(R)
sys.path.insert(0, os.path.join(R, 'tools'))
TAG = os.environ.get('TAG', '237m')
ENTRIES = (os.environ.get('MACHINE237_ENTRIES') or '').split(',')
ENTRIES = [e.strip().lower() for e in ENTRIES if e.strip()]
assert ENTRIES, 'set MACHINE237_ENTRIES=a,b'

os.environ['PNX_X86_TAG'] = 'pnx32' + TAG
os.environ['PNX_X86_BUILD'] = os.path.join('build', 'lift_pnx32_' + TAG)
os.environ.pop('PNX_X86_BOOK', None)
if os.environ.get('PNX_REF_STUBS', '1').strip().lower() in ('0', 'off', 'no', 'false'):
    os.environ['PNX_REF_STUBS'] = '0'

spec = importlib.util.spec_from_file_location('jn_' + TAG, os.path.join(R, 'tools', 'judge_native.py'))
J = importlib.util.module_from_spec(spec)
sys.modules['jn_' + TAG] = J
spec.loader.exec_module(J)
J.TREE = os.path.join(R, 'build', 'judge_tree_' + TAG)
J.JUDGE_SRC = os.path.join(R, 'build', 'judge_src_' + TAG)
J.PROOF = os.path.join(R, 'build', 'judge', 'proof_%s.json' % TAG)
J.VERDICTS = os.path.join(R, 'build', 'judge', 'verdicts_%s.json' % TAG)
if not os.path.isdir(J.JUDGE_SRC) or not os.listdir(J.JUDGE_SRC):
    shutil.copytree(os.path.join(R, 'build', 'judge_src'), J.JUDGE_SRC, dirs_exist_ok=True)
# a stale scratch tree hides exactly the failures this probe exists to see
shutil.rmtree(J.TREE, ignore_errors=True)
stale = os.path.join(R, 'build', 'lift_pnx32_' + TAG)
if os.path.isdir(stale):
    shutil.rmtree(stale, ignore_errors=True)
src = os.path.join(R, 'build', 'lift_pnx32_x86')
if os.path.isdir(os.path.join(stale, 'img')) and False:
    pass
if not os.path.isdir(os.path.join(stale, 'img')) and os.path.isdir(os.path.join(src, 'img')):
    os.makedirs(stale, exist_ok=True)
    shutil.copytree(os.path.join(src, 'img'), os.path.join(stale, 'img'), dirs_exist_ok=True)
    print('warmed img objects into %s' % stale, flush=True)

for e in ENTRIES:
    t0 = time.time()
    try:
        v = J.judge_x86([e]) or {}
    except Exception as exc:                                   # noqa: BLE001
        print('%s raised %r' % (e, exc), flush=True)
        continue
    r = v.get(e) or {}
    print('%s tier=%s why=%s blocks=%s clean=%s (%.0fs)'
          % (e, r.get('tier'), r.get('why'), r.get('blocks'), r.get('clean'), time.time() - t0), flush=True)
    print('   raw: %s' % str(r.get('raw') or '')[:900], flush=True)
    shim = os.path.join(J.JUDGE_SRC, 'cow_%s.c' % e)
    print('   shim synthesised: %s' % (os.path.isfile(shim)), flush=True)
    if os.path.isfile(shim):
        print('   shim head: %s' % open(shim, encoding='utf-8').read().splitlines()[-4:], flush=True)
    print('   tree has pnx_mach.h: %s ; pnx_mach_judge.c: %s ; unit: %s'
          % (os.path.isfile(os.path.join(J.TREE, 'pnx_mach.h')),
             os.path.isfile(os.path.join(J.TREE, 'pnx_mach_judge.c')),
             any(f.endswith('_%s.c' % e) for f in os.listdir(J.TREE)) if os.path.isdir(J.TREE) else False),
          flush=True)
print('DONE', flush=True)
