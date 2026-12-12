"""Pass 29: drive judge_x86 on a few rows from the command line, with the scratch store, and print the
per-row verdicts. The control imports the module and hooks it; this is the blunt instrument used to see
what the 32-bit harness actually reports while it is being built.
"""
import json
import os
import sys

ROOT = os.path.dirname(os.path.dirname(os.path.abspath(__file__)))
os.chdir(ROOT)
sys.path.insert(0, os.path.join(ROOT, 'tools'))
import judge_native as JN                                        # noqa: E402

JN.VERDICTS = os.path.join(ROOT, 'build', 'judge', 'verdicts_x86_probe.json')
entries = sys.argv[1:] or ['100010e0']
res = JN.judge_x86(entries)
print('RESULT keys:', sorted(res))
for e in entries:
    print(' ', e, json.dumps(res.get(e, {}), sort_keys=True)[:400])
