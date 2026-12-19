"""Pass 247: for a row still filed compile:C2198 under the aligned rule, WHICH file does the compiler blame?

If it is the row's own shim, my alignment missed something. If it is a SIBLING's shim (a callee linked into
the same chunk), the rule is right but incomplete: assemble() only aligns the entries it was given, while
link_closure pulls other rows' shims straight out of build/judge_src.
"""
import json
import os
import re
import sys

ROOT = os.path.dirname(os.path.dirname(os.path.abspath(__file__)))
sys.path.insert(0, os.path.join(ROOT, 'tools'))
sys.path.insert(0, os.path.join(ROOT, 'build'))
import judge_native as JN                                           # noqa: E402

STORE = json.load(open(os.path.join(ROOT, 'build', 'judge', 'verdicts_x86.json'), encoding='utf-8'))
SNAP = os.path.join(ROOT, 'build', 'shim_snap247')

for e in sys.argv[1:]:
    os.environ.pop('PNX_SHIMALIGN247', None)
    os.environ['PNX_X86_TAG'] = 'why247'
    os.environ['PNX_X86_BUILD'] = os.path.join(ROOT, 'build', 'lift_pnx_why247')
    os.environ.pop('PNX_X86_BOOK', None)
    try:
        JN.judge_x86([e])
    except Exception as exc:                                        # noqa: BLE001
        print('%s judge raised %r' % (e, exc))
    # the per-source logs the 32-bit replacement _cl writes are the compiler's own words
    logs = []
    for base in (os.path.join(ROOT, 'build', 'lift_pnx_why247'),
                 os.path.join(ROOT, 'build', 'lift_pnx32_x86')):
        if not os.path.isdir(base):
            continue
        for d in sorted(os.listdir(base), reverse=True)[:3]:
            dd = os.path.join(base, d)
            if os.path.isdir(dd):
                for f in os.listdir(dd):
                    if f.endswith('.log'):
                        txt = open(os.path.join(dd, f), encoding='utf-8', errors='replace').read()
                        if 'error C' in txt:
                            logs.append((f, txt[:500]))
    print('== %s ==' % e)
    seen = set()
    for f, txt in logs:
        for m in re.finditer(r'([A-Za-z0-9_./\\-]+\.c)\((\d+)\)\s*:\s*error (C\d+)', txt):
            key = (m.group(1), m.group(3))
            if key in seen:
                continue
            seen.add(key)
            blamed = os.path.basename(m.group(1))
            who = 'its OWN shim' if blamed == 'cow_%s.c' % e else (
                'a SIBLING shim' if blamed.startswith('cow_') and blamed.endswith('.c') else blamed)
            print('   %s line %s %s  -> %s' % (blamed, m.group(2), m.group(3), who))
    if not seen:
        print('   no error C found in the logs I could read')
