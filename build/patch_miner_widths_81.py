"""Pass 81 patch A (miner): carry the OBSERVED access widths, not just the widest.

Why (measured, build/price_typing_gap_81.py): 41 refused units name a field that gen_classes.py drops with
`offset behind a previous member`, across 22 classes. Read a case (YmScheduler): the guest performs 4-byte
ACCESSSES at 0x40 and 0x42 - overlapping reads of what is really two 2-byte fields - so emitting uint32_t at
0x40 advances the layout to 0x44 and the field at 0x42 starts inside it and is dropped.

tools/mine_fields.py already knows this: it accumulates a per-offset SET of widths (rec['widths'], line 283) and
then throws all but the maximum away at line 684 to fill the single `width` column. This adds one column,
`widths_seen`, carrying the whole set, appended at the END so every existing consumer and the pass-71 carry rule
are untouched. No kind and no existing width changes - new evidence may only ADD (the rule pass 71 had to learn
the hard way).
"""
import os
import sys

ROOT = os.path.dirname(os.path.dirname(os.path.abspath(__file__)))
TARGET = os.path.join(ROOT, 'tools', 'mine_fields.py')
BAK = TARGET + '.bak81a'

HUNKS = [
    # the header gains the column at the END, so nothing that reads fields.csv by position moves
    ("""                    'class_source', 'kinds_seen', 'multi_self'])""",
     """                    'class_source', 'kinds_seen', 'multi_self', 'widths_seen'])""",
     1),
    # the row carries the whole observed set (the miner already had it; only the max was ever written)
    ("""            w.writerow([r['class'], '0x%x' % r['offset'], width, kind, pts, name, src, acand,
                        len(r['fns']), sorted(r['fns'])[0], '|'.join(sorted(r['csrc'])),
                        kinds_seen(r) + _carried, r['multi_self']])""",
     """            # PASS 81: `width` stays the widest observation (nothing that reads it changes), and
            # widths_seen carries the REST of what the guest actually did at this offset. The renderer needs
            # it: an int field whose 4-byte read overlaps the next field may still have been seen at 2 bytes,
            # which is the evidence that lets it be emitted narrower instead of dropped.
            w.writerow([r['class'], '0x%x' % r['offset'], width, kind, pts, name, src, acand,
                        len(r['fns']), sorted(r['fns'])[0], '|'.join(sorted(r['csrc'])),
                        kinds_seen(r) + _carried, r['multi_self'],
                        '.'.join(str(x) for x in sorted(r.get('widths') or ()))])""",
     1),
]
MARKERS = ['PASS 81', 'widths_seen']


def main():
    if '--revert' in sys.argv:
        if not os.path.exists(BAK):
            raise SystemExit('no pass-81a backup to revert')
        open(TARGET, 'w', encoding='utf-8', newline='').write(open(BAK, encoding='utf-8', newline='').read())
        os.remove(BAK)
        print('reverted tools/mine_fields.py')
        return 0
    if os.path.exists(BAK):
        raise SystemExit('a previous pass-81a backup exists; revert it first')
    text = open(TARGET, encoding='utf-8', newline='').read()
    for i, (before, _a, expected) in enumerate(HUNKS):
        found = text.count(before)
        if found != expected:
            raise SystemExit('hunk %d: BEFORE found %d, expected %d - %r'
                             % (i + 1, found, expected, before[:64]))
    out = text
    for before, after, expected in HUNKS:
        out = out.replace(before, after, expected)
    for m in MARKERS:
        if m not in out:
            raise SystemExit('MARKER %r missing' % m)
    open(BAK, 'w', encoding='utf-8', newline='').write(text)
    open(TARGET, 'w', encoding='utf-8', newline='').write(out)
    import py_compile
    try:
        py_compile.compile(TARGET, doraise=True)
    except Exception as exc:                                        # noqa: BLE001
        open(TARGET, 'w', encoding='utf-8', newline='').write(text)
        os.remove(BAK)
        raise SystemExit('py_compile failed, restored: %s' % exc)
    print('applied %d hunk(s) to the miner; py_compile clean' % len(HUNKS))
    return 0


if __name__ == '__main__':
    sys.exit(main())
