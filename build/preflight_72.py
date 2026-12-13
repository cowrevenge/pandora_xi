"""Pass 72 preflight: how many copies of the push-array reading does nativeize.py actually hold?

The patch asserts it will find the named and the indirect copy. build/patch_indirect_bridge_70.py wrote the
indirect copy from a template, so the trailing comment may differ and the assert would report a false failure.
Count the exact block and the looser signature, and print each line so the patch can be aligned to the file
rather than the other way round.
"""
import os
import re
import sys

ROOT = os.path.dirname(os.path.dirname(os.path.abspath(__file__)))
sys.path.insert(0, os.path.join(ROOT, 'build'))
import patch_pushcount_72 as P                                    # noqa: E402

t = open(os.path.join(ROOT, 'tools', 'nativeize.py'), encoding='utf-8', newline='').read()
print('exact BEFORE block count:', t.count(P.BEFORE))
lines = [m.group(0).strip() for m in re.finditer(r'.*vals = \[\] if inner in.*', t)]
print('lines carrying the empty-array reading:', len(lines))
for ln in lines:
    print('   ', ln)
cnt = [m.group(0).strip() for m in re.finditer(r'.*the count and the array disagree.*', t)]
print('lines carrying the count check:', len(cnt))
for ln in cnt:
    print('   ', ln)
