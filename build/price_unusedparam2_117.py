"""Re-price the 50-row `callee parameter P is neither a register slot we model nor a call argument` class,
asking about the RIGHT name.

My first pass at this (build/price_unusedparam_117.py) treated every declared name outside in_/machine_/out_ as
"leftover" and required all of them to be unused - and it was wrong, because two of those groups are NOT gaps:
`saved_<reg>` is admitted by pass 92 through callee_saved_reg_proved, and `arg_0xN` is resolved by pass 58 from
the words the site pushed. The only name that is a gap is the one the refusal NAMES.

So ask the question the file already knows how to answer, about that one parameter:
callee_param_proved_unused(callee, entry, name) - does the callees OWN generated unit never read the name outside
its declaration? That is the proof already used for the FPU control word, and it is the difference between "the
caller owes a value nobody will look at" and "the caller owes a real input".

Report per row: the named parameter, whether the callee reads it, and whether the callee is installed with a
readable unit at all (an unreadable one means the proof cannot be asked, which is NOT the same as false).
"""
import collections
import csv
import json
import os
import re
import sys

ROOT = os.path.dirname(os.path.dirname(os.path.abspath(__file__)))
sys.path.insert(0, os.path.join(ROOT, 'tools'))
sys.path.insert(0, os.path.join(ROOT, 'build'))
import nativeize as NZ                                          # noqa: E402
import price_callees_52 as P52                                  # noqa: E402

layout, names, oracle = P52.ctx()
REG = json.load(open(os.path.join(ROOT, 'notes', 'native_registry.json'), encoding='utf-8'))
rows = list(csv.DictReader(open(os.path.join(ROOT, 'build', 'live_refusals_91.csv'),
                                encoding='utf-8', newline='')))
sel = [r for r in rows if 'is neither a register slot we model nor a call argument'
      in (r.get('live_why') or '')]
print('live rows in the class: %d' % len(sel))

tally = collections.Counter()
admit, refuse = [], []
detail = []
for r in sel:
    e = (r.get('entry') or '').lower().replace('0x', '')
    w = r['live_why']
    m = re.search(r'callee parameter (\S+) is neither a register slot', w)
    ent_t = re.search(r'callee 0x([0-9a-fA-F]{8})', w)
    if not (m and ent_t):
        tally['unparsed'] += 1
        refuse.append(e)
        continue
    pn, tgt = m.group(1), ent_t.group(1).lower()
    ent = REG.get(tgt)
    if not isinstance(ent, dict):
        tally['callee not installed (proof cannot be asked)'] += 1
        refuse.append(e)
        continue
    # can the proof even be asked? callee_param_proved_unused reads the callees own unit text
    hdr = NZ._header_index().get(ent.get('header') or '')
    if not hdr or not os.path.exists(hdr):
        tally['no header for the callee (proof cannot be asked)'] += 1
        refuse.append(e)
        continue
    try:
        used = NZ.callee_param_proved_unused(ent, tgt, pn)
    except Exception as exc:                                     # noqa: BLE001
        tally['proof raised %s' % type(exc).__name__] += 1
        refuse.append(e)
        continue
    if used:
        tally['callee provably never reads %s -> ADMISSIBLE shape'
              % ('it' if pn else '?')] += 1
        admit.append(e)
    else:
        tally['callee DOES read it (a real input; stays refused)'] += 1
        refuse.append(e)
    if len(detail) < 12:
        detail.append((e, tgt, pn, bool(used)))

print()
for k, v in tally.most_common(10):
    print('%4d  %s' % (v, k))
print('\nrows where the named parameter is proved unused: %d' % len(admit))
print('rows where the callee really reads it: %d' % len(refuse))
print('\n=== samples (entry -> callee, named parameter, proved-unused) ===')
for row in detail:
    print('  %s -> 0x%s  %s  unused=%s' % row)
json.dump({'admit': admit, 'refuse': refuse},
          open(os.path.join(ROOT, 'build', 'unusedparam2_117_price.json'), 'w'), indent=1)
print('\nwrote build/unusedparam2_117_price.json')
