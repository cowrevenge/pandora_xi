"""Price pass 116 BEFORE writing it: the vtable slot spelled in the VENDORS loader syntax.

Pass 49 admits a runtime call target of form

    slot:   xi_ld32(XI_PTR(unsigned char *, BASE) + (OFF))

and 51 live rows still carry `cow_thiscall(g, ...)` because their target is the SAME read one representation
earlier, in the spelling the lift itself wrote:

    rd32(t9 + 0x58u)          read the object's vtable pointer, read slot 0x58

The loaders rewrite (:3269) maps rd32 -> xi_ld32 for the body, but it does not reach a guest-call helper's
target, and call_through_target bails on _PLUMB (which names `rd32(`) before vtable_target is ever asked. So
the predicate admits the crossed form and refuses the identical uncrossed one.

Ask, per row: is the target exactly `rd32(<base> + <const offset>)` with a base that is ALREADY native (no
plumbing, balanced) and an offset in the vtable range pass 49 accepts? Those are the rows a crossing rule
releases. Count what still fails closed (nested reads, COW_IMG bases, non-constant offsets) so the rule is
known to be narrow.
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

rows = list(csv.DictReader(open(os.path.join(ROOT, 'build', 'live_refusals_91.csv'),
                                encoding='utf-8', newline='')))
sel = [r for r in rows if 'not resolvable' in (r.get('live_why') or '')]
print('live rows in the class: %d' % len(sel))

VENDOR_SLOT = re.compile(r'^rd32\(\s*(?P<base>.+?)\s*\+\s*(?P<off>0[xX][0-9a-fA-F]+|\d+)u?\s*\)$')
outcome = collections.Counter()
admit_rows = []
for r in sel:
    e = (r.get('entry') or '').lower().replace('0x', '')
    txt = open(os.path.join(NZ.LIFTED, 'cow_%s.c' % e), encoding='utf-8', errors='replace').read()
    mine = []
    for helper in ('cow_thiscall_cdecl', 'cow_thiscall', 'cow_cdecl', 'cow_stdcall',
                   'cow_fastcall', 'cow_call_regs'):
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
                continue
            m2 = VENDOR_SLOT.match(tgt)
            if not m2:
                mine.append('not the slot shape: %s' % tgt[:44])
                continue
            base, off = m2.group('base').strip(), m2.group('off')
            if NZ._PLUMB.search(base):
                mine.append('base still carries plumbing: %s' % base[:44])
                continue
            if not NZ._balanced_enough(base):
                mine.append('base unbalanced: %s' % base[:44])
                continue
            n = NZ.const_int(off)
            if n is None or n < 0 or n > 0x10000:
                mine.append('offset out of range: %s' % off)
                continue
            if not NZ._declares_name(txt, base) and base not in (
                    'eax', 'ecx', 'edx', 'ebx', 'esi', 'edi', 'ebp'):
                mine.append('base not declared here: %s' % base[:44])
                continue
            mine.append('ADMISSIBLE')
    kinds = collections.Counter(x.split(':')[0] for x in mine)
    if 'ADMISSIBLE' in kinds:
        outcome['row has >=1 admissible vendor slot target'] += 1
        if kinds.get('ADMISSIBLE') == len(mine):
            outcome['  and ALL its indirect targets are admissible'] += 1
            admit_rows.append(e)
    else:
        outcome['no admissible target (%s)' % ', '.join(sorted(kinds))[:80]] += 1

print()
for k, v in outcome.most_common(12):
    print('%4d  %s' % (v, k))
print('\nrows where EVERY indirect target is a vendor-spelled slot (release candidates): %d' % len(admit_rows))
print(', '.join(admit_rows[:20]))
json.dump(admit_rows, open(os.path.join(ROOT, 'build', 'vendorslot_116_price.json'), 'w'), indent=1)
print('wrote build/vendorslot_116_price.json')
