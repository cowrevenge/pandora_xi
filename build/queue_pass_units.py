"""Queue the units this pass added or changed for judging.

The judge queue is normally derived from `git diff <ref>`, which only reports TRACKED files - so a pass
whose win is a cascade (units that never existed before) queues nothing and the new units sit unjudged
while the board still counts them as compiled. Build the queue from the working tree instead: every unit
added or modified since the given commit, plus anything the store has no verdict for.
"""
import glob
import json
import os
import re
import subprocess
import sys

ROOT = os.path.dirname(os.path.dirname(os.path.abspath(__file__)))
os.chdir(ROOT)
SINCE = sys.argv[1] if len(sys.argv) > 1 else 'ae345fd'
V = os.path.join(ROOT, 'build', 'judge', 'verdicts.json')
OUT = os.path.join(ROOT, 'build', 'judge_priority.json')

out = subprocess.run(['git', 'status', '--porcelain', '--', 'src/native'],
                     capture_output=True, text=True, cwd=ROOT).stdout
entries = []
for line in out.splitlines():
    tag, path = line[:2].strip(), line[3:].strip()
    if tag == 'D' or not path.endswith('.c'):
        continue
    m = re.search(r'_([0-9a-f]{8})\.c$', os.path.basename(path))
    if m:
        entries.append(m.group(1))

verdicts = json.load(open(V, encoding='utf-8')) if os.path.exists(V) else {}
# also anything on disk with no verdict at all
for p in glob.glob('src/native/**/*.c', recursive=True):
    m = re.match(r'.*_([0-9a-f]{8})\.c$', os.path.basename(p))
    if m and m.group(1) not in verdicts:
        entries.append(m.group(1))

entries = sorted(set(entries))
json.dump(entries, open(OUT, 'w', encoding='utf-8'))
print('queued %d entries for judging -> %s' % (len(entries), os.path.relpath(OUT, ROOT)))
print('first 12: %s' % entries[:12])
