"""Copy the judge verdict stores into notes/ and only report success if the copy PARSES.

The standing drain writes build/judge/verdicts_x86.json as it goes, so a bare Copy-Item can catch it mid-write and
commit a file that is not JSON. Validate with json.load and retry; never claim the stores are saved on a copy that
was never read back.
"""
import io
import json
import os
import shutil
import sys
import time

ROOT = os.path.dirname(os.path.dirname(os.path.abspath(__file__)))
PAIRS = [('build/judge/verdicts_x86.json', 'notes/judged_x86.json'),
         ('build/judge/verdicts.json', 'notes/judged.json')]
bad = 0
for src, dst in PAIRS:
    s = os.path.join(ROOT, src)
    d = os.path.join(ROOT, dst)
    if not os.path.isfile(s):
        print('   %-40s MISSING (nothing to copy)' % src)
        continue
    ok = False
    for _try in range(4):
        shutil.copy2(s, d)
        try:
            data = json.load(io.open(d, encoding='utf-8'))
            gold = sum(1 for r in data.values() if (r or {}).get('tier') == 'gold')
            print('   %-40s -> %-28s %d rows, %d gold  (parsed)' % (src, dst, len(data), gold))
            ok = True
            break
        except ValueError as exc:
            print('   %s copy did not parse (%s); retrying' % (src, str(exc)[:60]))
            time.sleep(3)
    if not ok:
        bad += 1
sys.exit(1 if bad else 0)
