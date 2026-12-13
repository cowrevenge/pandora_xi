"""Ask the shipping runtime-target authorities about the REAL target expression, not the census fragment.

The census prints `call target %s not resolvable` with `_tgt[:36]` (nativeize.py:6353) - a truncation meant for
a report. My first probe fed those 36-character fragments to call_through_target and every one of them came back
'unbalanced', which told me about my probe and nothing about the rule. This reads each rows own vendor lift,
splits the call with balanced parentheses the way the finder does, and asks the three forms about the FULL
expression - plus what the helper-specific plan said, because a target can be admissible while the argument
split refuses the shape.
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
sel = [r for r in rows if 'not resolvable' in (r.get('live_why') or '')]
print('rows: %d' % len(sel))

kinds = collections.Counter()
shown = 0
for r in sel:
    e = (r.get('entry') or '').lower().replace('0x', '')
    txt = open(os.path.join(NZ.LIFTED, 'cow_%s.c' % e), encoding='utf-8', errors='replace').read()
    for helper in ('cow_thiscall_cdecl', 'cow_thiscall', 'cow_cdecl', 'cow_stdcall',
                   'cow_fastcall', 'cow_call_regs', 'cow_tailcall'):
        for m in re.finditer(r'\b%s\s*\(' % helper, txt):
            i = m.end() - 1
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
                continue
            args = NZ.split_args(txt[i + 1:j])
            if not args or args[0].strip() != 'g':
                continue
            tgt = args[1].strip()
            if NZ._CONST_TARGET.match(tgt):
                continue                     # the constant path owns those
            form = NZ.call_through_target(tgt, txt)
            plan = NZ.indirect_helper_plan(helper, tgt, [a.strip() for a in args[2:]], txt)
            key = 'helper=%s form=%s plan=%s' % (helper, form[0] if form else None,
                                                 'yes' if plan is not None else 'None')
            kinds[key] += 1
            if shown < 12:
                print('\n  %s %s\n     target: %s\n     form=%s plan=%s'
                      % (e, helper, tgt[:150], form, 'yes' if plan else None))
                shown += 1
print('\n=== what the authorities say about the real expressions ===')
for k, v in kinds.most_common(16):
    print('%4d  %s' % (v, k))
json.dump({'kinds': kinds}, open(os.path.join(ROOT, 'build', 'why_unresolved_116b.json'), 'w'), indent=1)
print('\nwrote build/why_unresolved_116b.json')
