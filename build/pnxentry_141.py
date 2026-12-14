"""PASS 141: prove the bridge-arity vocabulary mismatch before touching the rule.

The pass-94 guard demands `len(_plain94) == declared`. `declared` counts the harness entry parameter for a
block-entry target (`declared = len(entry_arg) + self + n_plain + n_stack`), but `_plain94` removes any
parameter named `pnx_entry`. For a block-entry callee the header DOES carry pnx_entry, so the two sides differ
by exactly one and the row is refused with 'declares 4 input(s), the bridge hands 5'.

Ask the shipping helpers about every live row that carries that sentence: what is `declared`, what is
`len(_plain94)`, and does the gap close if pnx_entry is counted on both sides?
"""
import csv
import json
import os
import re
import sys

ROOT = os.path.dirname(os.path.dirname(os.path.abspath(__file__)))
sys.path.insert(0, os.path.join(ROOT, 'tools'))
sys.path.insert(0, os.path.join(ROOT, 'build'))
import nativeize as NZ                                            # noqa: E402

REG = json.load(open(os.path.join(ROOT, 'notes', 'native_registry.json'), encoding='utf-8'))
rows = list(csv.DictReader(open(os.path.join(ROOT, 'build', 'live_refusals_91.csv'), encoding='utf-8')))
targeted = [r for r in rows if 'the bridge hands' in (r.get('live_why') or '')]
print('live rows with the bridge-arity sentence: %d' % len(targeted))

EXCL = ('in_', 'machine_', 'out_')
stats = {'closes': [], 'still': [], 'nohdr': []}
for r in targeted:
    why = r['live_why']
    tgt = re.search(r'bridge target (0x[0-9a-f]{8})', why).group(1)[2:]
    ent = REG.get(tgt)
    if not ent:
        stats['nohdr'].append((r['entry'], tgt, 'not installed'))
        continue
    hdr = NZ.callee_params(ent.get('header'), ent.get('name'))
    if hdr is None:
        stats['nohdr'].append((r['entry'], tgt, 'header unreadable'))
        continue
    entry_arg = 1 if ent.get('block_entries') else 0
    declared = entry_arg + (1 if ent.get('self') else 0) + int(ent.get('n_plain', 0)) + int(ent.get('n_stack', 0))
    plain_excl = [p for p in hdr if not (p.startswith(EXCL) or p == 'pnx_entry')]
    plain_both = [p for p in hdr if not p.startswith(EXCL)]
    hands = re.search(r'the bridge hands (\d+)', why)
    hands = int(hands.group(1)) if hands else None
    ok_now = len(plain_excl) == declared
    ok_fix = len(plain_both) == declared
    print('  %-9s -> 0x%s  block_entries=%-5s declared=%d  plain(excl pnx_entry)=%-2d plain(count it)=%-2d '
          'hands=%s  now=%-5s after=%s'
          % (r['entry'], tgt, ent.get('block_entries'), declared, len(plain_excl), len(plain_both), hands,
             ok_now, ok_fix))
    if (not ok_now) and ok_fix:
        stats['closes'].append((r['entry'], tgt))
    elif not ok_fix:
        stats['still'].append((r['entry'], tgt, declared, len(plain_both)))

print('\nrows the pnx_entry alignment RELEASES from this guard : %d  %s'
      % (len(stats['closes']), sorted({e for e, _t in stats['closes']})[:20]))
print('rows that STILL fail it (a different cause, listed not guessed) : %d' % len(stats['still']))
for s in stats['still'][:8]:
    print('   ', s)
print('rows whose callee header could not be read : %d' % len(stats['nohdr']))
for s in stats['nohdr'][:5]:
    print('   ', s)
print('\nof the %d rows, %d are block-entry targets (the only ones where the two vocabularies differ)'
      % (len(targeted), sum(1 for r in targeted
                            if REG.get(re.search(r'bridge target (0x[0-9a-f]{8})', r['live_why']).group(1)[2:], {})
                            .get('block_entries'))))
