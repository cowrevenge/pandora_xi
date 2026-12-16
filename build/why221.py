"""PASS 221: why did the stub arm not fire for rows whose callee is now stub-able?

build/stubgate221.py says 101cc4c0 got stubbed=1 (good - that is the row pass 185 pulled stubs over) but the
composition rows that call MathVector_ReturnThis / MathVector_Nop report stubbed=0, i.e. the stub arm linked the
real body anyway. Ask the shipping pieces without judging: what does the unit include, what does
tools/judge_stubs.stubs_for_calls say about that text, and what does judge_native's own assemble record.
"""
import importlib.util
import json
import os
import re
import sys

ROOT = os.path.dirname(os.path.dirname(os.path.abspath(__file__)))
os.chdir(ROOT)
sys.path.insert(0, os.path.join(ROOT, 'tools'))

spec = importlib.util.spec_from_file_location('jn_q221', os.path.join(ROOT, 'tools', 'judge_native.py'))
J = importlib.util.module_from_spec(spec)
sys.modules['jn_q221'] = J
spec.loader.exec_module(J)
import judge_stubs as JS                                        # noqa: E402

st = json.load(open(os.path.join(ROOT, 'build', 'judge', 'verdicts_x86.json'), encoding='utf-8'))
rows = json.load(open(os.path.join(ROOT, 'build', 'composition220.json'), encoding='utf-8'))['rows']

for e in ['100299e0', '10033620', '101cc4c0']:
    files = [p for p in J.native_files_for(e) if p.endswith('.c')]
    txt = open(files[0], encoding='utf-8', errors='replace').read() if files else ''
    inc = re.findall(r'#include\s+"[^"]*_[0-9a-f]{8}\.h"', txt)
    print('entry %s  store=%s' % (e, (st.get(e) or {}).get('tier')))
    print('   unit file: %s' % (os.path.basename(files[0]) if files else 'NONE'))
    print('   includes : %s' % inc)
    print('   sample callees: %s' % rows.get(e, {}).get('callees'))
    try:
        src, covered, refused = J._ref_stub_block(e, txt, [e])
    except Exception as exc:                                    # noqa: BLE001
        src, covered, refused = None, None, 'raised %r' % (exc,)
    print('   _ref_stub_block -> covered=%s refused=%s' % (covered, str(refused)[:220]))
    print('   stub source lines: %s' % (0 if not src else len(src.splitlines())))
    try:
        print('   caller_callees -> %s' % JS.caller_callees(txt, exclude=[e]))
    except Exception as exc:                                    # noqa: BLE001
        print('   caller_callees raised %r' % (exc,))
    print(flush=True)
