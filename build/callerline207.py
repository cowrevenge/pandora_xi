"""PASS 207: re-render the callers of the callees that had to go back to HEAD.

Same repair pass 206 used. Reads build/ent206callers.json (written by build/restore206.py) and prints the
entries on one space-separated line so the release driver can be handed them without PowerShell quoting.
"""
import io
import json
import os

HERE = os.path.dirname(os.path.abspath(__file__))
ents = json.load(io.open(os.path.join(HERE, 'ent206callers.json'), encoding='utf-8'))
line = ' '.join(ents)
io.open(os.path.join(HERE, 'ent207callers.txt'), 'w', encoding='utf-8').write(line)
print('%d entries:' % len(ents), line)
