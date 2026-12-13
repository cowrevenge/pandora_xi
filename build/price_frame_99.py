"""How many of the 220 machine-register rows does the CALLEE'S OWN ADAPTER already answer?

fill_reg_tail can name a callee parameter four ways today: a register slot (in_/machine_/bare/saved_/
callee_), arg_0xN read from the words this site pushed (pass 58), the callee's adapter statement read from
THIS unit's frame - but only when the call is a TAIL call (pass 93) - and a typed zero when the callee's
unit proves it writes the parameter before reading it (pass 91).

The refusal list says the leftover names are overwhelmingly the callee's own positional parameters (arg1,
arg2, arg3, arg4, str, r, node...). For those, callee_param_frame_offset() - pass 93's authority - already
knows the answer, because the callee's lifted adapter literally states `const uint32_t arg1 =
rd32(sp0 + 0x4u);`. It is simply never consulted on a CALL bridge, where the words at [sp0+N] are the ones
this site pushed (element N/4-1, vendor layout/cow_call.h: the LAST pushed is the FIRST argument).

This asks the SHIPPING function, per row, for every name the refusal says is unplaced, and counts a row
coverable only when ALL of its leftover names get an offset from the adapter and that offset is a real
stack word (>= 4, aligned). It reports the callee behind each group so a class that is one callee's model is
not mistaken for many. Read only: no rule, no writes.
"""
import collections
import csv
import json
import os
import re
import sys

ROOT = os.path.dirname(os.path.dirname(os.path.abspath(__file__)))
sys.path.insert(0, os.path.join(ROOT, 'tools'))
import nativeize as NZ                                          # noqa: E402

rows = list(csv.DictReader(open(os.path.join(ROOT, 'build', 'live_refusals_91.csv'),
                                encoding='utf-8', newline='')))
FAM = [r for r in rows if 'reads/writes machine registers' in (r.get('live_why') or '')]
NAMES = re.compile(r'the callee declares ([^)]*?) and callee (?:register|parameter)')
UNACC = re.compile(r'and callee (?:register|parameter) ([\w,\s]+?) is neither')

covered = []
partial = []
none_rows = []
by_callee = collections.Counter()
name_hits = collections.Counter()
for r in FAM:
    why = r['live_why']
    m = re.search(r'callee 0x([0-9a-fA-F]{8})', why)
    if not m:
        continue
    tgt = m.group(1).lower()
    u = UNACC.search(why)
    names = sorted({x.strip() for x in (u.group(1).split(',') if u else []) if x.strip()})
    if not names:
        continue
    offs = {}
    for n in names:
        if not re.fullmatch(r'[A-Za-z_]\w*', n):
            continue
        try:
            off = NZ.callee_param_frame_offset(tgt, n)
        except Exception:                                        # noqa: BLE001
            off = None
        if off is not None and off >= 4 and off % 4 == 0:
            offs[n] = off
            name_hits[n] += 1
    if not offs:
        none_rows.append(r['entry'])
        continue
    if len(offs) == len([n for n in names if re.fullmatch(r'[A-Za-z_]\w*', n)]):
        covered.append((r['entry'], tgt, offs))
        by_callee[tgt] += 1
    else:
        partial.append((r['entry'], tgt, offs, [n for n in names if n not in offs]))

print('%d rows in the family; the callee adapter answers ALL leftover names on %d of them, '
      'some on %d, none on %d' % (len(FAM), len(covered), len(partial), len(none_rows)))
print()
print('== rows the adapter fully answers, by callee (one callee many rows = ONE model) ==')
for k, v in by_callee.most_common(12):
    print('  0x%-10s %3d row(s)' % (k, v))
print()
print('== which names the adapter is actually able to place ==')
for k, v in name_hits.most_common(18):
    print('  %4d  %s' % (v, k))
print()
print('== three fully-covered examples ==')
for e, tgt, offs in covered[:3]:
    print('  row %s -> callee 0x%s : %s' % (e, tgt, ', '.join('%s=[sp0+0x%x]' % (n, o)
                                                              for n, o in sorted(offs.items()))))
print()
print('== partial: what is still missing on those rows ==')
miss = collections.Counter()
for _e, _t, _o, rest in partial[:60]:
    for n in rest:
        miss[n] += 1
for k, v in miss.most_common(12):
    print('  %4d  %s' % (v, k))
json.dump({'covered': [[e, t, o] for e, t, o in covered],
           'partial_n': len(partial), 'none_n': len(none_rows)},
          open(os.path.join(ROOT, 'build', 'frame99_price.json'), 'w', encoding='utf-8'), indent=1)
json.dump(sorted({e for e, _t, _o in covered}),
          open(os.path.join(ROOT, 'build', 'frame99_list.json'), 'w', encoding='utf-8'), indent=1)
print('wrote build/frame99_price.json and build/frame99_list.json (%d rows)' % len(covered))
