"""What still refuses in the register-input class, by the FULL sentence (pass 57 tail triage).

The truncated bucket counts hide the discriminator: two rows that both say 'reads/writes machine
registers' can die for entirely different reasons (a pnx_st callee parameter vs an arg_0xN pushed frame
word vs a register we never model). This prints the distinct tails, so the next class is named by
evidence and not by guess.
"""
import collections
import csv
import io
import os
import re

ROOT = r'D:\Projects\Working\cowrevenge\pandora_xi'
rows = list(csv.DictReader(io.open(os.path.join(ROOT, 'build', 'native_refusals.csv'),
                                   encoding='utf-8', newline='')))
tail = collections.Counter()
names = collections.Counter()
inst = set()
for dp, _d, fs in os.walk(os.path.join(ROOT, 'src', 'native')):
    for f in fs:
        m = re.match(r'^.*_((?:fn_)?[0-9a-f]{6,8})\.c$', f)
        if m:
            inst.add(re.sub(r'^fn_', '', m.group(1)))
live = 0
for r in rows:
    w = r.get('why') or ''
    if 'machine registers' not in w:
        continue
    e = (r.get('entry') or '').lower().replace('0x', '')
    if e in inst:
        continue
    live += 1
    after = w.split('):', 1)
    tail[re.sub(r'0x[0-9a-f]+', '0xX', after[1] if len(after) > 1 else w)[:150]] += 1
    for rg in re.findall(r'\b(eax|ecx|edx|ebx|esp|ebp|esi|edi|df|st0|fsw|fcw)\b', w):
        names[rg] += 1
print('register-class census rows NOT installed: %d' % live)
print('\ndistinct tails after the arity paren:')
for k, v in tail.most_common(12):
    print('  %4d  %s' % (v, k))
print('\nregisters named:')
print('  ', dict(names.most_common()))
