"""PASS 126: one row, everything visible.

Replicates what judge_native.run() does (assemble, link_closure, the prover) but prints the extra-source list the
rule chose and the prover's FULL output, because run() filters to a few patterns and the answer we need - which
symbols are still unresolved after the rule admitted its units - is in the part it drops.
"""
import os
import subprocess
import sys

ROOT = os.path.dirname(os.path.dirname(os.path.abspath(__file__)))
sys.path.insert(0, os.path.join(ROOT, 'tools'))
import judge_native as JN                                        # noqa: E402

e = sys.argv[1] if len(sys.argv) > 1 else '100149b0'
print('entry %s' % e)
ok = JN.assemble([e])
print('assemble -> %s' % ok)
extras = JN.link_closure([e], JN.LAST_COPIED)
print('link_closure chose %d extra source(s):' % len(extras))
for p in extras:
    print('   %s' % os.path.basename(p))
tree = set(os.listdir(JN.TREE))
print('missing from the tree: %s'
      % [os.path.basename(p) for p in extras if os.path.basename(p) not in tree])

env = dict(os.environ, PYTHONIOENCODING='utf-8')
env['COW_LIFT_SRC'] = JN.TREE
env['COW_LIFT_TAG'] = 'pnx'
env['COW_LIFT_BUILD'] = os.path.join('build', 'lift_pnx')
env['COW_LIFT_EXTRA_SRCS'] = 'layout/calls.c,' + ','.join(extras) if extras else 'layout/calls.c'
cmd = [sys.executable, JN.PROVER, '--entries', e, '--out', os.path.join(ROOT, 'build', 'judge',
                                                                         'proof_probe.json'), '--rerun',
       '--chunk', '1']
print('\nrunning the prover (unfiltered)...')
p = subprocess.run(cmd, cwd=JN.VENDOR_WORKING, env=env, capture_output=True, text=True, timeout=900)
txt = (p.stdout or '') + (p.stderr or '')
keep = [l.rstrip() for l in txt.splitlines()
        if any(k in l for k in ('LNK', 'error', 'TIERS', 'LIFT PROOF', 'unresolved', 'undefined'))]
for l in keep[:40]:
    print('   %s' % l.strip()[:185])
if not keep:
    print(txt[-2500:])
