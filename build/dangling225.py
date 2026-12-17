"""Pass 225: does any installed unit still #include a header that no longer exists?

Same question build/reship_184.py asks inside a release (dangling_entries), run here as a standalone check so the
state after my withhold render is verified by an instrument and not by the release's own log.
"""
import os
import re
import sys

ROOT = os.path.dirname(os.path.dirname(os.path.abspath(__file__)))
NATIVE = os.path.join(ROOT, 'src', 'native')

have = set()
for root in (NATIVE, os.path.join(NATIVE, 'include'), os.path.join(ROOT, 'types')):
    for dp, _d, fs in os.walk(root):
        for f in fs:
            if f.endswith('.h'):
                have.add(f)
print('%d header names available' % len(have), flush=True)

bad = []
for dp, _d, fs in os.walk(NATIVE):
    for f in fs:
        if not f.endswith('.c'):
            continue
        p = os.path.join(dp, f)
        text = open(p, encoding='utf-8', errors='replace').read()
        for m in re.finditer(r'#include\s+"([^"]+\.h)"', text):
            if os.path.basename(m.group(1)) not in have:
                bad.append((f, m.group(1)))
                break
print('dangling includes: %d' % len(bad))
for (f, inc) in bad[:20]:
    print('  %s -> %s' % (f, inc))
print('VERDICT: %s' % ('EVERY include resolves' if not bad else 'BROKEN'))
