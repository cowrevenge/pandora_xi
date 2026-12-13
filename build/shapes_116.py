"""What are the 51 `not resolvable` targets, in the spelling the STATION would have seen?

Two candidate rules live in this class and they are not the same rule:
  (1) the target is a vtable slot still spelled `rd32(BASE + 0xOFF)` - the loader pass had not reached it, so
      _PLUMB (which names `rd32(`) rejected it before vtable_target was ever asked;
  (2) the target is a nested or global read that needs the same crossing applied recursively.
Print every target, grouped, so the rule I write covers the shapes that are actually there.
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
VENDOR_SLOT = re.compile(r'^rd32\(\s*(?P<base>.+?)\s*\+\s*(?P<off>0[xX][0-9a-fA-F]+|\d+)u?\s*\)$')
GROUP = re.compile(r'^rd32\(\s*COW_IMG\(\s*0x[0-9a-fA-F]+u?\s*\)\s*\)$')
groups = collections.Counter()
examples = {}
for r in sel:
    e = (r.get('entry') or '').lower().replace('0x', '')
    txt = open(os.path.join(NZ.LIFTED, 'cow_%s.c' % e), encoding='utf-8', errors='replace').read()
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
            if VENDOR_SLOT.match(tgt):
                base = VENDOR_SLOT.match(tgt).group('base')
                g = 'vendor slot, base clean' if not NZ._PLUMB.search(base) else 'vendor slot, base nested'
            elif GROUP.match(tgt):
                g = 'rd32(COW_IMG(word)) - a global function-pointer word'
            elif re.match(r'^rd32\(', tgt):
                g = 'other rd32 form: %s' % re.sub(r'0x[0-9a-f]+', 'N', tgt)[:60]
            else:
                g = 'not an rd32 form at all: %s' % re.sub(r'0x[0-9a-f]+', 'N', tgt)[:60]
            groups[g] += 1
            examples.setdefault(g, (e, helper, tgt))

print('=== target shapes in the class ===')
for k, v in groups.most_common(18):
    e, helper, tgt = examples[k]
    print('%4d  %s\n        e.g. %s %s: %s' % (v, k, e, helper, tgt[:120]))
