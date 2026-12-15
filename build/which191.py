"""Pass 191b: which file fails to compile now that the link budget is raised?

For each row, judge it ALONE (so the closure is only its own) and print the
compiler's own failure lines. If it compiles alone but not in a chunk, the
culprit is a file another row's closure brought in.
"""
import importlib.util
import json
import os
import sys

ROOT = os.path.dirname(os.path.dirname(os.path.abspath(__file__)))
os.chdir(ROOT)
sys.path.insert(0, os.path.join(ROOT, 'tools'))
JN = os.path.join(ROOT, 'tools', 'judge_native.py')
spec = importlib.util.spec_from_file_location('jn191b', JN)
J = importlib.util.module_from_spec(spec)
spec.loader.exec_module(J)

J.VERDICTS = os.path.join(ROOT, 'build', 'judge', 'verdicts_x86_191b.json')
os.environ['JN'] = JN
os.environ['PNX_X86_BOOK'] = ''

rows = sys.argv[1:] or ['100013c0', '10003890', '10004060']
for e in rows:
    print('==== %s' % e, flush=True)
    try:
        files = J.callee_closure(e)
        print('  closure: %d file(s)' % len(files))
        J.judge_x86([e])
        st = json.load(open(J.VERDICTS, encoding='utf-8')) if os.path.exists(J.VERDICTS) else {}
        v = st.get(e) or {}
        print('  verdict tier=%s why=%s blocks=%s clean=%s'
              % (v.get('tier'), v.get('why'), v.get('blocks'), v.get('clean')))
    except Exception as exc:
        print('  raised: %r' % (exc,), flush=True)
