"""Pass 184: turn build/fails184.json into the entry list to re-render.

Why these fail: the re-ship wrote 202 units one at a time and gated each against the callee headers that existed
AT THAT MOMENT. A unit whose callee had not been re-shipped yet compiled against the old, shorter signature; when
the callee was later re-rendered it declared more parameters, and the earlier unit's call was left with too few
arguments. Re-rendering the failures now reads the callee signatures that are final in the registry, so the arity
comes out right.
"""
import json
import os
import re
import sys

try:
    sys.stdout.reconfigure(encoding='utf-8', errors='replace')
except Exception:                                          # noqa: BLE001
    import io
    sys.stdout = io.TextIOWrapper(sys.stdout.buffer, encoding='utf-8', errors='replace')

HERE = os.path.dirname(os.path.abspath(__file__))
fails = json.load(open(os.path.join(HERE, 'fails184.json'), encoding='utf-8'))
print('failures captured: %d' % len(fails))
ENTRIES = []
for rel in sorted(fails):
    m = re.search(r'_([0-9a-f]{8})\.c$', os.path.basename(rel))
    if m:
        ENTRIES.append(m.group(1))
    print('  %-72s %s' % (os.path.basename(rel)[:72], (fails[rel] or '')[:70]))
ENTRIES = sorted(set(ENTRIES))
print('\ndistinct entries to re-render: %d' % len(ENTRIES))
with open(os.path.join(HERE, 'refix184_entries.txt'), 'w') as fh:
    fh.write('\n'.join(ENTRIES))
print(' '.join(ENTRIES))
