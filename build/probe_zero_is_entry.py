"""Is 0u really "the normal entry" in the block-entry callees we now call?

fill_reg_tail asserts it ("0 matches no case, so the callee runs its normal entry") and the alignment
rule reuses that claim. If a block-entry unit has a case for 0 - or dispatches some other way - then
every call the rule newly enables jumps into the middle of the function with a frame the caller never
set up, which is exactly what a systematic judge `fault` looks like. Print the cases of the callees
that the failing units call.
"""
import json
import os
import re
import sys

ROOT = os.path.dirname(os.path.dirname(os.path.abspath(__file__)))
os.chdir(ROOT)
sys.path.insert(0, os.path.join(ROOT, 'tools'))
sys.path.insert(0, os.path.join(ROOT, 'build'))
import nativeize as NZ                                          # noqa: E402
import control_entry_align as CE                                # noqa: E402

NATIVE = os.path.join(ROOT, 'src', 'native')
verdicts = json.load(open(os.path.join(ROOT, 'build', 'judge', 'verdicts.json'), encoding='utf-8'))
pri = json.load(open(os.path.join(ROOT, 'build', 'judge_priority.json'), encoding='utf-8'))
if isinstance(pri, dict):
    pri = pri.get('entries', list(pri))
failing = [e for e in pri if (verdicts.get(e) or {}).get('tier') == 'fail']
print('failing released units: %d' % len(failing))

callee_names = set()
for e in failing:
    p = CE.on_disk(e)
    if not p:
        continue
    code = CE.read = open(p, encoding='utf-8', errors='replace').read()
    code = re.sub(r'/\*.*?\*/', ' ', code, flags=re.S)
    code = re.sub(r'//[^\n]*', ' ', code)
    own = os.path.basename(p).rsplit('_', 1)[0]
    for nm, params in CE.headers_index().items():
        if not CE.takes_selector(params) or nm == own:
            continue
        for m in re.finditer(r'(?<![\w.])%s\s*\(' % re.escape(nm), code):
            got = CE._call_args(code, nm, m.start())
            if got is None or CE._is_definition(code, got[1]):
                continue
            callee_names.add(nm)
print('distinct block-entry callees they call: %d' % len(callee_names))

zero_case = 0
for nm in sorted(callee_names):
    hit = None
    for base, _d, files in os.walk(NATIVE):
        for f in files:
            if f.startswith(nm + '_') and f.endswith('.c'):
                hit = os.path.join(base, f)
                break
        if hit:
            break
    if not hit:
        continue
    t = open(hit, encoding='utf-8', errors='replace').read()
    m = re.search(r'switch\s*\(\s*pnx_entry\s*\)', t)
    if not m:
        print('  %-34s NO switch(pnx_entry) found - how does it dispatch?' % nm)
        continue
    seg = t[m.end():m.end() + 900]
    cases = re.findall(r'case\s+([0-9a-fx]+)\s*:', seg)
    has_default = 'default' in seg[:seg.find('}') + 1] if '}' in seg else False
    if '0x0' in cases or '0' in cases:
        zero_case += 1
        print('  %-34s HAS a case for 0: cases=%s' % (nm, cases[:6]))
print('callees where 0u matches a real case (the claim is false there): %d of %d'
      % (zero_case, len(callee_names)))
