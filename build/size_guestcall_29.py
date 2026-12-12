"""Pass 29 sizing: what do the 4,030 rows that bottom out on a leftover guest call ACTUALLY contain?

The dependency walk says the largest rewriter-reachable class is rows whose remaining guest shape is a call
helper plus a bare `g`, with no named callee - which the census bucket 'guest plumbing left after rewrite:
guest call helper,bare Guest pointer g' hides behind a single label. Before choosing a mechanism (forward it
like the constant-addressed cases, answer it through the harness, or model it as a computed guest call) the
sub-shapes have to be counted, because each wants a different fix and a class priced only by its label is a
class planned against a guess.

This groups those rows by the SPELLING of the call: which helper, and what the target expression is (a
constant word, a register-derived value, a field of an object, a table read, or a name the file cannot
explain).
"""
import collections
import csv
import io
import json
import os
import re
import sys

ROOT = os.path.dirname(os.path.dirname(os.path.abspath(__file__)))
os.chdir(ROOT)
sys.path.insert(0, os.path.join(ROOT, 'tools'))
import nativeize as NZ                                          # noqa: E402

LIFTED = os.path.join(NZ.VENDOR, 'src', 'lifted')
CENSUS = os.path.join(ROOT, 'build', 'native_refusals.csv')
CL = re.compile(r'guest call helper,bare Guest pointer g')
CALL = re.compile(r'\bcow_(thiscall|thiscall_cdecl|cdecl|stdcall|fastcall|call_regs|call_va|tailcall)\s*\(')
CONST = re.compile(r'^(?:COW_IMG\s*\(|\(?\s*XII?_GLOBAL\s*\()')


def shape(tgt):
    t = tgt.strip()
    if CONST.match(t):
        return 'constant-addressed word (the form the forwarded-call rule already knows)'
    if re.fullmatch(r'[A-Za-z_]\w*', t):
        return 'bare name (a local the rule could try to trace)'
    if re.search(r'\bin_(?:eax|ecx|edx|ebx|esi|edi|ebp)\b', t):
        return 'a register the caller set (needs the register value to travel)'
    if re.search(r'\bself\b.*[-+]\s*0x|->\s*field', t):
        return 'a field of the object (a vtable / dispatch slot)'
    if re.search(r'\[\s*\w+\s*(\*|\+)', t) or re.search(r'\w+\s*\*\s*\d+', t):
        return 'an indexed table read'
    if re.search(r'\bg->', t):
        return 'a guest register via g-> (the unit still reads the Guest)'
    return 'other: %s' % t[:34]


def main():
    rows = []
    for r in csv.DictReader(io.open(CENSUS, encoding='utf-8')):
        w = (r.get('why') or '') + ' ' + (r.get('detail') or '')
        if CL.search(w):
            rows.append(r['entry'])
    rows = sorted(set(rows))
    print('rows in the bucket: %d' % len(rows))
    groups = collections.Counter()
    helper = collections.Counter()
    examples = collections.defaultdict(list)
    for e in rows[:700]:
        p = os.path.join(LIFTED, 'cow_%s.c' % e)
        if not os.path.exists(p):
            groups['no vendor lift file'] += 1
            continue
        t = io.open(p, encoding='utf-8', errors='replace').read()
        seen = set()
        for m in CALL.finditer(t):
            i = m.end() - 1
            j = NZ._balanced_args(t, i)
            if j < 0:
                continue
            parts = [x.strip() for x in NZ.split_args(t[i + 1:j - 1])]
            if len(parts) < 2 or parts[0] != 'g':
                continue
            helper[m.group(1)] += 1
            s = shape(parts[1])
            key = (m.group(1), s)
            if key not in seen:
                seen.add(key)
                groups[s] += 1
                if len(examples[s]) < 3:
                    examples[s].append('%s: cow_%s(%s, %s' % (e, m.group(1), parts[0], parts[1][:60]))
    print('\nby target spelling (rows containing at least one call of that shape):')
    for k, n in groups.most_common(12):
        print('   %4d  %s' % (n, k))
        for ex in examples[k][:2]:
            print('          %s' % ex)
    print('\nby helper:')
    for k, n in helper.most_common(10):
        print('   %4d  cow_%s' % (n, k))


if __name__ == '__main__':
    main()
