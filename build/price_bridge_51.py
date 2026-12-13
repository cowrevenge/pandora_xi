"""Price 'guest call: bridge target not native yet' (808 units on the board) by its real shapes.

The board names this the second biggest blocker, but the label is a bucket: a bridge is a CALL to a fragment
this generator has not made native, and pass 42 already gave it a raw-address fallback for the shape it was
written for (`bridge_raw_plan` refuses a tail call and anything carrying guest plumbing). So the question is
what the 808 rows are actually waiting on, and the census sentence after the colon says it.

Group them, print a few raw sentences, and report how many rows name a bridge target that is NOT installed
in the registry (the only kind this pass could clear) versus a bridge that is a tail call (a `return` shape,
pass 50's territory) versus one whose arguments still carry plumbing. Read only.
"""
import collections
import csv
import io
import json
import os
import re
import sys

ROOT = os.path.dirname(os.path.dirname(os.path.abspath(__file__)))
os.chdir(ROOT)
sys.path.insert(0, os.path.join(ROOT, 'tools'))
import nativeize as NZ                                          # noqa: E402

LIFTED = NZ.LIFTED
CENSUS = os.path.join(ROOT, 'build', 'native_refusals.csv')
KEY = 'bridge target not native yet'


def main():
    reg = json.load(open(os.path.join(ROOT, 'notes', 'native_registry.json'), encoding='utf-8'))
    installed = {str(k).lower().lstrip('0') for k in reg} if isinstance(reg, dict) else set()
    rows = [r for r in csv.DictReader(io.open(CENSUS, encoding='utf-8', newline=''))
            if KEY in (r.get('why') or '')]
    print('census rows naming %r: %d' % (KEY, len(rows)))
    with_lift = [r for r in rows if os.path.exists(os.path.join(LIFTED, 'cow_%s.c' % r['entry']))]
    print('  with a vendor lift on disk: %d' % len(with_lift))

    groups = collections.Counter()
    kinds = collections.Counter()
    raw_examples = []
    for r in rows[:600]:
        why = r['why']
        m = re.search(r'bridge target (0x[0-9a-fA-F]+) not native yet', why)
        groups[('target ' + m.group(1)) if m else re.sub(r'0x[0-9a-f]+', '0xX', why)[:100]] += 1
        e = r['entry']
        lift = os.path.join(LIFTED, 'cow_%s.c' % e)
        if not os.path.exists(lift):
            continue
        txt = open(lift, encoding='utf-8', errors='replace').read()
        for bm in re.finditer(r'\bcow_bridge_(?:tail_)?([0-9a-f]{6,8})\s*\(', txt):
            callee = bm.group(1).lower().lstrip('0')
            istail = 'cow_bridge_tail_' in bm.group(0)
            i = bm.end() - 1
            depth, j = 0, i
            while j < len(txt):
                if txt[j] == '(':
                    depth += 1
                elif txt[j] == ')':
                    depth -= 1
                    if depth == 0:
                        break
                j += 1
            if j >= len(txt):
                kinds['unbalanced bridge call in the lift'] += 1
                continue
            args = NZ.split_args(txt[i + 1:j])
            body = ', '.join(args[1:])
            plumb = [p for p in ('g->', 'sp0', 'COW_IMG', 'cow_', 'rd32(', 'wr32(') if p in body]
            kinds['tail=%s callee_installed=%s plumbing=%s'
                  % (istail, callee in installed, ','.join(plumb) or 'none')] += 1
            if not istail and callee not in installed and not plumb and len(raw_examples) < 5:
                raw_examples.append((e, bm.group(1), body[:110]))
    print('\ntop bridge targets:')
    for k, n in groups.most_common(8):
        print('  %5d  %s' % (n, k))
    print('\nwhat the bridge sites look like:')
    for k, n in kinds.most_common(12):
        print('  %5d  %s' % (n, k))
    print('\nsites the raw fallback could take today (not tail, callee not installed, no plumbing):')
    for e, tgt, body in raw_examples:
        print('   0x%s -> 0x%s  %s' % (e, tgt, body))
    return 0


if __name__ == '__main__':
    sys.exit(main())
