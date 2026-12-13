'''Point the judge queue at the units pass 54 released.

judge_loop.py reads build/judge_priority.json and sorts those entries first, because a generator change
means some rows MOVED. Pass 54 shipped 432 units nobody has ever judged, so until they are in the
front of the queue the pass has a native number and no judged number.
'''
import json
import os

ROOT = os.path.dirname(os.path.dirname(os.path.abspath(__file__)))
rel = json.load(open(os.path.join(ROOT, 'build', 'released_54.json'), encoding='utf-8'))
out = sorted({str(x).lower().lstrip('0').rjust(8, '0') for x in rel})
json.dump(out, open(os.path.join(ROOT, 'build', 'judge_priority.json'), 'w', encoding='utf-8'), indent=1)
print('priority queue: %d entries (pass 54 releases)' % len(out))
