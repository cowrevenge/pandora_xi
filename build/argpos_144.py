"""PASS 144: can the file's OWN 'dead on arrival' proof name the arg_0xN positions that stall 27 rows?

Every one of those rows refuses with a clause of the shape

    callee parameter arg_0x0 has no pushed word behind it ([esp+0x0] needs element an unaligned offset
    of the 0 word(s) this site pushed)

i.e. the callee declares a stack slot the call site never pushed. `arg_0x0` is [esp] at the call, which is the
return address - not a parameter at all - and the other offsets are words this site genuinely does not have.
The station must not invent them.

But this file already carries the authority for exactly that situation: callee_param_written_first and
callee_param_proved_unused (nativeize.py:2012), whose comment says "Either one means the value this call site
carries cannot reach a branch, a store, or a return: it is dead on arrival, so what we pass is a statement about
the callee's text rather than a guess about the game."

Ask, per row, whether EVERY unnameable arg_0xN position is dead on arrival by the shipping functions. Those rows
are the population a rule could release, and the proof is already trusted elsewhere in the same file.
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
import nativeize as NZ                                            # noqa: E402

REG = json.load(open(os.path.join(ROOT, 'notes', 'native_registry.json'), encoding='utf-8'))
rows = list(csv.DictReader(open(os.path.join(ROOT, 'build', 'live_refusals_91.csv'), encoding='utf-8')))
sel = [r for r in rows if 'reads/writes machine registers' in (r.get('live_why') or '')
       and 'callee parameter arg_0x' in r['live_why']]
print('live rows refusing on an unnameable arg_0xN: %d' % len(sel))

release, partial, none_ = [], [], []
detail = {}
for r in sel:
    e = r['entry']
    w = r['live_why']
    names = sorted(set(re.findall(r'callee parameter (arg_0x[0-9a-fA-F]+)', w)))
    m = re.search(r'(?:bridge target|callee) (0x[0-9a-f]{8})', w)
    tgt = m.group(1)[2:] if m else None
    ent = REG.get(tgt) if tgt else None
    if not ent or not names:
        none_.append((e, 'no callee or no name'))
        continue
    proved = []
    for nm in names:
        wf = False
        un = False
        try:
            wf = bool(NZ.callee_param_written_first(ent, tgt, nm))
            un = bool(NZ.callee_param_proved_unused(ent, tgt, nm))
        except Exception:                                        # noqa: BLE001
            pass
        if wf or un:
            proved.append((nm, 'written-first' if wf else 'proved-unused'))
    detail[e] = (tgt, names, proved)
    if proved and len(proved) == len(names):
        release.append(e)
    elif proved:
        partial.append(e)
    else:
        none_.append((e, 'reads it'))

print('\nrows where EVERY unnameable position is dead on arrival : %d' % len(release))
print('   %s' % release[:24])
print('rows where SOME are proved and others are read            : %d %s' % (len(partial), partial[:6]))
print('rows where none can be proved (the callee really reads it): %d %s'
      % (len(none_), [x[0] for x in none_][:6]))

print('\nsample detail (first 4 rows):')
for e in (release + partial + [x[0] for x in none_])[:4]:
    tgt, names, proved = detail[e]
    print('   %-9s callee 0x%s  positions=%s  proved=%s' % (e, tgt, names, proved))

offs = collections.Counter()
for e in release + partial:
    for nm in detail[e][1]:
        offs[nm] += 1
print('\nwhich offsets appear: %s' % sorted(offs.items(), key=lambda x: -x[1])[:8])
json.dump({'release': release, 'partial': partial,
           'none': [x[0] for x in none_]},
          open(os.path.join(ROOT, 'build', 'argpos_144.json'), 'w'), indent=1)
print('wrote build/argpos_144.json')
