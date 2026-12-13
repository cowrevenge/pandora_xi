"""Print the EXACT target text the census says is not resolvable, for the cow_thiscall class.

The pass-49 machinery (nativeize.py:854) admits three runtime-target forms - vtable slot, global word, bare
declared local - and 45 live rows still carry a cow_thiscall whose target the census calls not resolvable. Either
the target is a shape the three forms do not cover (and the census tells me which), or the finder declined for a
reason that is not the target (a plan that could not split the arguments). Print the full surviving call so the
distinction is visible rather than argued.
"""
import collections
import csv
import os
import re
import sys

ROOT = os.path.dirname(os.path.dirname(os.path.abspath(__file__)))
sys.path.insert(0, os.path.join(ROOT, 'tools'))
sys.path.insert(0, os.path.join(ROOT, 'build'))
import nativeize as NZ                                          # noqa: E402

rows = list(csv.DictReader(open(os.path.join(ROOT, 'build', 'live_refusals_91.csv'),
                                encoding='utf-8', newline='')))
sel = [r for r in rows if 'not resolvable' in (r.get('live_why') or '')]
print('rows: %d' % len(sel))

kinds = collections.Counter()
shown = 0
for r in sel:
    e = (r.get('entry') or '').lower().replace('0x', '')
    w = r['live_why']
    for m in re.finditer(r'call target (.+?) not resolvable \((cow_\w+)\)', w):
        tgt, helper = m.group(1).strip(), m.group(2)
        form = NZ.call_through_target(tgt)
        # also ask each sub-authority, so I can see which test rejects it
        vt = NZ.vtable_target(tgt)
        gw = NZ._GLOBAL_WORD.match(tgt)
        bn = NZ._BARE_NAME.match(tgt)
        plumb = bool(NZ._PLUMB.search(tgt))
        bal = NZ._balanced_enough(tgt)
        key = 'form=%s vtable=%s global=%s bare=%s plumbing=%s balanced=%s' % (
            form[0] if form else None, vt is not None, bool(gw), bool(bn), plumb, bal)
        kinds[key] += 1
        if shown < 14:
            print('\n  %s %s\n     target: %s\n     %s' % (e, helper, tgt, key))
            shown += 1
print('\n=== why the three forms decline ===')
for k, v in kinds.most_common(12):
    print('%4d  %s' % (v, k))
