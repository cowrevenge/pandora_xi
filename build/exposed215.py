"""Pass 215 (Phase 1): enumerate the units EXPOSED to reference stubs - rows that are gold somewhere and call at
least one installed callee that stub_for() would actually build.

Read-only and cheap: it asks the shipping judge_stubs.stub_for for each callee (so the refusal policy is the real
one, not my memory of it) and the registry for names. It prints the exposed rows in the order to test and, for
101cc4c0 specifically, the reason its callee is or is not stubbed - that row is the standing gate on turning
PNX_REF_STUBS on (pass 185: 10 gold became 9), and pass 187 added an original_needs refusal afterwards, which may
already have closed it. Nothing is judged here.
"""
import io
import json
import os
import sys

ROOT = os.path.dirname(os.path.dirname(os.path.abspath(__file__)))
sys.path.insert(0, os.path.join(ROOT, 'tools'))
import judge_stubs as STUBS                                              # noqa: E402

x64 = json.load(io.open(os.path.join(ROOT, 'build', 'judge', 'verdicts.json'), encoding='utf-8'))
x86 = json.load(io.open(os.path.join(ROOT, 'build', 'judge', 'verdicts_x86.json'), encoding='utf-8'))
idx = STUBS.native_index()
reg = STUBS.registry()

exposed = []
for e in sorted(idx):
    t64 = (x64.get(e) or {}).get('tier')
    t32 = (x86.get(e) or {}).get('tier')
    if t64 != 'gold' and t32 != 'gold':
        continue
    p = idx[e].get('c')
    if not p:
        continue
    txt = io.open(p, encoding='utf-8', errors='replace').read()
    callees = STUBS.caller_callees(txt, exclude=e)
    if not callees:
        continue
    yes = [c for c in callees if STUBS.stub_for(c)[0]]
    if yes:
        exposed.append((e, t64, t32, len(callees), len(yes), yes[:3]))

print('rows gold (either judge) that call >=1 STUBBABLE installed callee: %d' % len(exposed))
for row in exposed[:40]:
    print('   %s x64=%-5s x86=%-5s callees=%d stubbable=%d %s' % row)

print('\n101cc4c0 (the standing gate row):')
p = idx.get('101cc4c0', {}).get('c')
txt = io.open(p, encoding='utf-8', errors='replace').read()
for c in STUBS.caller_callees(txt, exclude='101cc4c0'):
    text, why = STUBS.stub_for(c)
    print('   callee %s -> %s   %s' % (c, 'STUB' if text else 'refused', why))
    needs, nwhy = STUBS.original_needs(c)
    print('      original_needs: %s (%s)' % (needs if needs is None else sorted(needs[0]), nwhy))
