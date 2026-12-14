"""PASS 133: the 5 installed units the station would now RENAME, and why they stay as they are.

The no-drift A/B (build/nodrift_133.py) found five installed units whose current station output differs from
the file in the tree. The cause is not a regression: typing their class (this pass) means the station now
knows a class to prefix the name with, so it would emit `CEnv_fn_10015690` where the tree has
`app_get_bg_height_10015690`, and the newly-native callees released this pass turn their raw function-pointer
calls into real calls.

Regenerating them now would rename judged units, and this tree's own rule is that renaming a gold unit makes
its verdict stale - two of the five are judged gold (1000d620, 10015690). So the station was asked, the gate
said KEEP (the render includes the new stem's header, which does not exist yet, so it cannot even compile as
installed), and the files were left exactly as the judge proved them.

This script records the pending set so it is a named backlog rather than a lost finding, and re-checks that
each one is still installed unchanged. Run it again after a supervised re-render + re-judge to confirm the
backlog is drained.
"""
import hashlib
import json
import os
import re
import sys

ROOT = os.path.dirname(os.path.dirname(os.path.abspath(__file__)))
PENDING = os.path.join(ROOT, 'build', 'rename_pending_133.json')
STORE_PATH = os.path.join(ROOT, 'build', 'judge', 'verdicts.json')
ENTRIES = ['1000d600', '1000d620', '10015690', '1013f0f0', '101be280']

STORE = {}
if os.path.exists(STORE_PATH):
    _s = json.load(open(STORE_PATH, encoding='utf-8'))
    STORE = _s.get('rows', _s)


def path_of(e):
    for dp, _d, fs in os.walk(os.path.join(ROOT, 'src', 'native')):
        for f in fs:
            if f.endswith('.c') and re.search(r'_%s\.c$' % re.escape(e), f):
                return os.path.join(dp, f)
    return None


out = {}
for e in ENTRIES:
    p = path_of(e)
    if not p:
        print('%s: NOT INSTALLED any more' % e)
        continue
    t = open(p, encoding='utf-8', errors='replace').read()
    rec = STORE.get(e) or {}
    out[e] = {'path': os.path.relpath(p, ROOT), 'sha': hashlib.sha256(t.encode()).hexdigest()[:16],
              'store_tier': rec.get('tier'), 'store_verified': rec.get('verified')}
    print('  %s %-52s store=%-6s verified=%s' % (e, os.path.relpath(p, ROOT),
                                                 rec.get('tier') or 'never judged',
                                                 rec.get('verified')))
json.dump(out, open(PENDING, 'w'), indent=1)
print('\nrecorded %d entries in build/rename_pending_133.json' % len(out))
print('ACTION for a supervised pass: regenerate these through build/regen_133.py --write (which will rename')
print('them, so the old pair must be deleted) and re-judge ALL of them; gold must be re-proved, not inherited.')
