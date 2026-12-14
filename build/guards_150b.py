"""Pass 150: split the 58-row machine-registers class by WHAT the callee demands.

A native unit has no `g->`, so the only machine values it can name at a call site are
things it already carries as locals. That makes the guard's demand answerable per NAME:

   GPR only (eax ecx edx ebx esi edi ebp)  -> the lift keeps these as real locals named
      after the register, and the station already emits the &pnx_callee_<reg> idiom for
      outputs, so a rule can name the callee's inputs from the caller's locals.
   a FLAG (cf pf af zf sf of df)            -> a native unit has no flags at all. Passing
      one means the guest model leaking in. BLOCKED on the flags contract, not on work.
   an x87 value (st top fcw fsw fswx)       -> blocked the same way (docs/FLOAT_RULE.md).
   an ADDRESS-shaped in_ (in_eip etc)       -> blocked.

This decides whether the class is mine to take or belongs on the ask list, and it is read
from the census text, so the answer is the station's, not mine.
"""
import collections
import csv
import os
import re
import sys

HERE = os.path.dirname(os.path.abspath(__file__))
ROOT = os.path.dirname(HERE)
sys.path.insert(0, os.path.join(ROOT, 'tools'))
sys.path.insert(0, os.path.join(ROOT, 'build'))

GPR = {'eax', 'ecx', 'edx', 'ebx', 'esi', 'edi', 'ebp', 'esp'}
FLAG = {'cf', 'pf', 'af', 'zf', 'sf', 'of', 'df'}
X87 = {'st', 'top', 'fcw', 'fsw', 'fswx', 'st0'}

rows = list(csv.DictReader(open(os.path.join(HERE, 'live_refusals_91.csv'), encoding='utf-8')))
X = [r for r in rows if 'reads/writes machine registers' in (r.get('live_why') or '')]
print('class X rows:', len(X))
print()
print('sample full refusal text:')
for r in X[:3]:
    print('   %s | %s' % (r['entry'], r['live_why'][:230]))

buckets = collections.Counter()
who = collections.defaultdict(list)
for r in X:
    w = r['live_why'] or ''
    names = set(re.findall(r'\b(?:in|machine|out)_([a-z0-9]+)\b', w))
    if not names:
        # the sentence may only give counts; pull the declared names from the text after
        # 'the callee declares'
        m = re.search(r'the callee declares ([^:]+)', w)
        if m:
            names = set(re.findall(r'\b(?:in|machine|out)_([a-z0-9]+)\b', m.group(1)))
    kinds = set()
    for n in names:
        if n in GPR:
            kinds.add('gpr')
        elif n in FLAG:
            kinds.add('flag')
        elif n in X87:
            kinds.add('x87')
        else:
            kinds.add('other:' + n)
    key = '+'.join(sorted(kinds)) if kinds else 'no names in the sentence'
    buckets[key] += 1
    who[key].append((r['entry'], sorted(names)))

print()
print('class X by WHAT the callee demands:')
for k, v in buckets.most_common(12):
    print('%4d  %-40s e.g. %s' % (v, k, who[k][0]))
print()
gpr_only = sum(v for k, v in buckets.items() if k == 'gpr')
print('rows a rule could take (GPR only)          : %d' % gpr_only)
print('rows blocked on the flags contract          : %d'
      % sum(v for k, v in buckets.items() if 'flag' in k))
print('rows blocked on the x87 model               : %d'
      % sum(v for k, v in buckets.items() if 'x87' in k))
print('rows needing something else (listed, not guessed): %d'
      % sum(v for k, v in buckets.items() if k.startswith('other') or 'no names' in k))
print()
print('If GPR-only is a real share, the rule is: name the callee in_/machine_ register')
print('parameters from the CALLER locals of that name, and its out_ parameters with the')
print('station idiom it already emits (&pnx_callee_<reg>). Anything with a flag stays')
print('refused - a native unit has no flags, and inventing them is the ask, not a rule.')
