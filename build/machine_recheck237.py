"""Pass 237: re-compile the previously failing callers before spending 20 minutes on the full board build.

build/machine237_fails.json recorded 28 installed units that failed with a dangling include of a replaced header.
The partition restored those 48 entries' original .c/.h, so these 28 should compile again. This is the cheap
smoke test in front of the expensive gate: if any still fails, the partition missed a name shape and I want to know
in thirty seconds, not after a full build.
"""
import importlib.util
import json
import os
import sys

R = r'D:\Projects\Working\cowrevenge\pandora_xi'
os.chdir(R)
sys.path.insert(0, os.path.join(R, 'tools'))
spec = importlib.util.spec_from_file_location('bd237e', os.path.join(R, 'tools', 'build.py'))
BD = importlib.util.module_from_spec(spec)
sys.modules['bd237e'] = BD
spec.loader.exec_module(BD)

fails = json.load(open(os.path.join(R, 'build', 'machine237_fails.json'), encoding='utf-8'))
rels = {r for r, _e in fails}
paths = {rel: p for (p, rel, txt) in BD.units()}
still = []
n = 0
for rel in sorted(rels):
    p = paths.get(rel)
    if not p:
        still.append((rel, 'file gone'))
        continue
    st, errs, warns = BD.compile_unit(p, 'x64')
    n += 1
    if st != 'ok':
        still.append((rel, (errs or [''])[0][:150]))
print('recompiled %d previously failing callers; still failing: %d' % (n, len(still)), flush=True)
for r, m in still[:10]:
    print('   %s :: %s' % (r, m), flush=True)
print('PASS' if not still else 'NOT CLEAN', flush=True)
