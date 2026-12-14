"""PASS 126: cheap progress probe - what do the eight A/B rows say in the store right now?"""
import json
import os
import sys

ROOT = os.path.dirname(os.path.dirname(os.path.abspath(__file__)))
sys.path.insert(0, os.path.join(ROOT, 'tools'))
import judge_native as JN                                        # noqa: E402
t = JN.json.load(open(JN.os.path.join(JN.os.path.dirname(JN.os.path.dirname(JN.__file__)),
                                      'build', 'judge', 'verdicts.json'), encoding='utf-8'))
rows = t.get('rows', t)
E = ['10014170', '100149b0', '10014a20', '10014c10', '1002a830', '1002a8b0', '1002c3e0', '1002c400']
for e in E:
    r = rows.get(e) or {}
    print('   %-10s %-11s %-18s blocks=%s clean=%s'
          % (e, r.get('tier'), r.get('why'), r.get('blocks'), r.get('clean')))
