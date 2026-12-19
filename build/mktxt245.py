"""Pass 245: emit the release lists in the shape the driver actually reads.

build/fx242.py --entries-file reads ONE ENTRY PER LINE (`for x in open(p): if HEX8.fullmatch(x)`), while
build/mkent245.py wrote json.dump(..., indent=0), which is a single line - so the driver printed
'to render: 0 ... STOP: nothing to render' and would have 'released' the GCALL pass by rendering nothing.
A release driver that silently accepts an empty list is the same class of bug as an arm that cannot fire.

This writes .txt siblings and asserts they are non-empty, and build/mkent245.py now writes both forms.
"""
import json
import os
import re
import sys

ROOT = os.path.dirname(os.path.dirname(os.path.abspath(__file__)))
HEX8 = re.compile(r'[0-9a-f]{8}$')


def main():
    made = []
    for name in ('ent245raw', 'ent245gcall'):
        src = os.path.join(ROOT, 'build', name + '.json')
        rows = json.load(open(src, encoding='utf-8'))
        assert isinstance(rows, list), '%s is not a list' % src
        if not rows:
            # After the release the RAW population is legitimately empty - that is the success condition
            # (build/gcallcensus245.py asserts 0 too), so an assertion here that fails on it turns a pass
            # into a crash. The list that must never be empty is the one being QUEUED.
            if name == 'ent245gcall':
                raise AssertionError('the queue would be handed an empty list')
            print('%s: empty (the release removed every raw cast - nothing left to render)' % name)
            open(os.path.join(ROOT, 'build', name + '.txt'), 'w', encoding='utf-8').close()
            continue
        rows = sorted({str(r).lower().replace('0x', '') for r in rows})
        bad = [r for r in rows if not HEX8.fullmatch(r)]
        assert not bad, 'rows that are not 8 hex digits: %s' % bad[:5]
        dst = os.path.join(ROOT, 'build', name + '.txt')
        open(dst, 'w', encoding='utf-8', newline='\n').write('\n'.join(rows) + '\n')
        # prove it survived the round trip in the shape the driver reads
        back = [ln.strip() for ln in open(dst, encoding='utf-8') if HEX8.fullmatch(ln.strip())]
        assert len(back) == len(rows), 'round trip lost rows: %d -> %d' % (len(rows), len(back))
        made.append((name, len(rows)))
        print('%s: %d entries -> %s' % (name, len(rows), dst))
    if not made or any(n == 0 for _n, n in made):
        print('FAIL: an empty list would have been handed to the release')
        return 1
    return 0


if __name__ == '__main__':
    sys.exit(main())
