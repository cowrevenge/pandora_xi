"""PASS 220: one row, both arms, in its OWN prover scratch - does the tag override actually work?

This is the smoke test before the composition run. It sets PNX_X86_TAG / PNX_X86_BUILD plus its own TREE and
JUDGE_SRC, then judges ONE row with reference stubs ON and OFF, printing the timing and the harness line. The
drain keeps running: the whole point of the override is that the two processes no longer share the object cache.

THE FIRST RUN OF THIS FILE FAILED, and the failure is the lesson: an EMPTY scratch JUDGE_SRC means assemble()
has no shim to put in the tree, so it printed 'tree: 0 entries' and 'could not assemble the scratch tree'. The
scratch must be SEEDED from build/judge_src once, after which the two processes never touch each other's files.
"""
import importlib.util
import os
import shutil
import sys
import time

ROOT = os.path.dirname(os.path.dirname(os.path.abspath(__file__)))
os.chdir(ROOT)
sys.path.insert(0, os.path.join(ROOT, 'tools'))

ENTRY = sys.argv[1] if len(sys.argv) > 1 else '10002c00'

os.environ['PNX_X86_TAG'] = 'pnx32smoke220'
os.environ['PNX_X86_BUILD'] = os.path.join('build', 'lift_pnx32_smoke220')
VENDOR = os.environ.get('COW_VENDOR_WORKING', r'D:\Projects\ffxi_disassembly\Cow_kuluu_xi_anything')

spec = importlib.util.spec_from_file_location('jn_smoke220', os.path.join(ROOT, 'tools', 'judge_native.py'))
J = importlib.util.module_from_spec(spec)
sys.modules['jn_smoke220'] = J
spec.loader.exec_module(J)

J.TREE = os.path.join(ROOT, 'build', 'judge_tree_smoke220')
J.JUDGE_SRC = os.path.join(ROOT, 'build', 'judge_src_smoke220')
if not os.path.isdir(J.JUDGE_SRC) or not os.listdir(J.JUDGE_SRC):
    shutil.copytree(os.path.join(ROOT, 'build', 'judge_src'), J.JUDGE_SRC, dirs_exist_ok=True)
print('scratch JUDGE_SRC: %d files (seeded from build/judge_src)' % len(os.listdir(J.JUDGE_SRC)), flush=True)

for arm, flag in (('stubs', True), ('real', False)):
    J.REF_STUBS = bool(flag)
    J.VERDICTS = os.path.join(ROOT, 'build', 'judge', 'verdicts_smoke220_%s.json' % arm)
    t0 = time.time()
    r = J.judge_x86([ENTRY]) or {}
    rec = r.get(ENTRY) or {}
    print('arm=%-6s REF_STUBS=%-5s %5.0fs tier=%-10s why=%-22s blocks=%s clean=%s'
          % (arm, flag, time.time() - t0, rec.get('tier'), rec.get('why'),
             rec.get('blocks'), rec.get('clean')), flush=True)

d = os.path.join(VENDOR, 'build', 'lift_pnx32_smoke220')
print('my scratch prover dir exists: %s  entries=%s'
      % (os.path.isdir(d), len(os.listdir(d)) if os.path.isdir(d) else 0), flush=True)
drain = os.path.join(VENDOR, 'build', 'lift_pnx32_x86')
if os.path.isdir(drain):
    files = sorted(os.listdir(drain), key=lambda f: os.path.getmtime(os.path.join(drain, f)), reverse=True)[:3]
    for f in files:
        print('drain scratch %s mtime %s' % (f, time.strftime(
            '%H:%M:%S', time.localtime(os.path.getmtime(os.path.join(drain, f))))), flush=True)
print('DONE', flush=True)
