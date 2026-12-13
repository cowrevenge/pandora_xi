"""Pass 81: which refused rows does the new layout actually unblock?

A row is worth re-asking only if the offset it was refused on is NOW in the emitted layout
(types/layout_index.json), i.e. the renderer really emits a member there. Re-asking rows that are still
untyped wastes a transpile and, worse, would let a release be credited to this pass for some other
reason. The census (build/native_refusals.csv) also drops a row once it transpiles, so the row list has
to come from the refusal sentences still present plus the class/offset the layout just gained.

Run:  python build/reask_list_81.py      -> build/reask_81.json  (list of entries)
"""
import collections
import csv
import json
import os
import re

ROOT = os.path.dirname(os.path.dirname(os.path.abspath(__file__)))
CENSUS = os.path.join(ROOT, 'build', 'native_refusals.csv')
LAYOUT = os.path.join(ROOT, 'types', 'layout_index.json')
OUT = os.path.join(ROOT, 'build', 'reask_81.json')
OFF_RE = re.compile(r'offset (0x[0-9a-f]+) not typed on (\w+)')


def main():
    layout = json.load(open(LAYOUT, encoding='utf-8'))
    rows = list(csv.DictReader(open(CENSUS, encoding='utf-8', errors='replace')))
    want = collections.defaultdict(set)      # entry -> offsets it still names
    for r in rows:
        why = r.get('why') or ''
        for m in OFF_RE.finditer(why):
            want[r['entry']].add((m.group(2), int(m.group(1), 16)))
    if not want:
        print('no census row names an untyped offset (the census is stale; re-run tools/nativeize.py)')
    releasable = set()
    still_blocked = collections.Counter()
    for e, offs in want.items():
        gained = lost = 0
        for cls, off in offs:
            members = layout.get(cls) or {}
            if '0x%x' % off in members:
                gained += 1
            else:
                lost += 1
                still_blocked[cls] += 1
        if gained and not lost:
            releasable.add(e)
        elif gained:
            # partial: the row names several offsets and only some are typed now; asking it is still
            # cheap and a row released with two blockers is a false claim, so keep it out
            still_blocked['<partially typed row>'] += 1
    entries = sorted(releasable)
    json.dump(entries, open(OUT, 'w', encoding='utf-8'), indent=0)
    print('rows naming an untyped offset : %d' % len(want))
    print('FULLY unblocked by the layout : %d  -> %s' % (len(entries), os.path.relpath(OUT, ROOT)))
    print('still short of a member       : %d class(es); top: %s'
          % (len(still_blocked), still_blocked.most_common(6)))
    return 0


if __name__ == '__main__':
    raise SystemExit(main())
