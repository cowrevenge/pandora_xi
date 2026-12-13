"""Which condition rejects the literal indirect bridges? Evaluate each guard, don't guess.

find_bridge_sites accepts an indirect bridge only if: args[0] == 'g'; len(args) == 9; the target matches the
literal pattern; the push array matches (const CowU32|uint32_t[]){...}; and the declared npush equals the number
of array elements. The census blames the TARGET for 43 rows, but the target here is plainly COW_IMG(0x10045800u).
Print the arity, the target test, the array test and the count test for real rows so the actual failing guard is
named.
"""
import csv
import io
import os
import re
import sys

ROOT = os.path.dirname(os.path.dirname(os.path.abspath(__file__)))
os.chdir(ROOT)
sys.path.insert(0, os.path.join(ROOT, 'tools'))
import nativeize as NZ                                            # noqa: E402

CENSUS = os.path.join(ROOT, 'build', 'native_refusals.csv')
VENDOR = os.path.join(ROOT, 'vendor', 'cow_ffxi_disassembly', 'src', 'lifted')

rows = []
for r in csv.DictReader(io.open(CENSUS, encoding='utf-8', newline='')):
    w = r.get('why') or ''
    if 'indirect bridge' in w and 'COW_IMG(' in w:
        e = (r.get('entry') or '').lower().replace('0x', '').lstrip('0').rjust(8, '0')
        rows.append(e)
rows = sorted(set(rows))
shown = 0
for e in rows:
    p = os.path.join(VENDOR, 'cow_%s.c' % e)
    if not os.path.exists(p):
        continue
    text = open(p, encoding='utf-8', errors='replace').read()
    m = re.search(r'\bcow_bridge_indirect\s*\(', text)
    if not m:
        continue
    i = m.end() - 1
    depth = 0
    j = i
    while j < len(text):
        if text[j] == '(':
            depth += 1
        elif text[j] == ')':
            depth -= 1
            if depth == 0:
                break
        j += 1
    args = NZ.split_args(text[i + 1:j])
    print('=== %s   arity=%d (want 9)' % (e, len(args)))
    for k, a in enumerate(args):
        print('    [%d] %s' % (k, ' '.join(a.split())[:88]))
    if len(args) == 9:
        _t = args[1].strip()
        print('    target literal test  : %s' % bool(re.fullmatch(
            r'(?:COW_IMG\(\s*)?0[xX][0-9a-fA-F]+[uU]?(?:\s*\))?', _t)))
        ma = re.fullmatch(r'\(\s*(?:const\s+)?(?:CowU32|uint32_t)\s*\[\s*\]\s*\)\s*\{\s*(.*?)\s*\}',
                          args[4].strip(), re.S)
        print('    array test           : %s' % bool(ma))
        if ma:
            inner = ma.group(1).strip()
            vals = NZ.split_args(inner) if inner else []
            cnt = NZ.const_int(re.sub(r'\bu\b', '', args[3].strip()))
            print('    npush=%s  array elements=%d  agree=%s' % (cnt, len(vals), cnt == len(vals)))
    shown += 1
    if shown >= 3:
        break
