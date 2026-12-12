"""Pass 26: why do 83 of the 92 released rows fault? Separate the two things this rule conflates.

A forwarded call is sound when the word it calls is a HOST function pointer. That is true of an IAT slot:
the loader put the address of a real host API there, so calling through it natively is what the API expects
- arguments on the host stack, host cleanup. It is NOT true of a word in .data that holds a GUEST code
address, nor of calling a guest fragment by its constant address: that code expects a guest frame and does
its own `ret N`, which pops the words the host call already popped, so the caller's stack is corrupted
underneath it and the row faults.

The generator already prints the IAT name as a comment where it knows one, so the split is readable off the
shipped text. This reports, per released row, whether every forwarded call names a host API and how many do
not - the hypothesis being that the faults live in the second group.
"""
import collections
import glob
import io
import json
import os
import re
import sys

ROOT = os.path.dirname(os.path.dirname(os.path.abspath(__file__)))
os.chdir(ROOT)
V = os.path.join(ROOT, 'build', 'judge', 'verdicts.json')
REL = json.load(open(os.path.join(ROOT, 'build', 'fwd26_released.json'), encoding='utf-8'))
FWD = re.compile(r'\(\((?:uint32_t|void)\s*\(\s*\*\s*\)\s*\(([^)]*)\)\s*\)\s*\(uintptr_t\)\s*(.+?)\s*\)'
                 r'\s*\(([^;]*)\)\s*;?\s*(?:/\*\s*([^*]*?)\s*\*/)?')
API = re.compile(r'\b[A-Za-z0-9_]+\.dll!([A-Za-z0-9_@]+)', re.I)


def main():
    v = json.load(open(V, encoding='utf-8'))
    buckets = collections.defaultdict(list)
    for e in REL:
        p = glob.glob(os.path.join(ROOT, 'src', 'native', '**', '*_%s.c' % e), recursive=True)
        if not p:
            buckets['no unit'].append(e)
            continue
        txt = io.open(p[0], encoding='utf-8', errors='replace').read()
        body = re.sub(r'/\*.*?\*/', lambda m: '/*' + m.group(0)[2:-2] + '*/', txt, flags=re.S)
        calls = list(FWD.finditer(txt))
        if not calls:
            buckets['no forwarded call left (something else did it)'].append(e)
            continue
        # the comment the generator prints sits AFTER the semicolon, and the optional comment group in FWD
        # may have already swallowed it, so the window is the match itself plus what follows. Reading only
        # the text after m.end() made every row look like a non-import forward, which is the kind of
        # instrument-level lie that turns a probe into a false conclusion.
        host = 0
        for m in calls:
            seg = (m.group(0) + txt[m.end():m.end() + 120]
                   + txt[max(0, m.start() - 160):m.start()])
            if API.search(seg):
                host += 1
        tier = (v.get(e) or {}).get('tier') or '?'
        why = (v.get(e) or {}).get('why') or ''
        if host == len(calls):
            buckets['all calls name a host API / %s %s' % (tier, why)].append(e)
        elif host == 0:
            buckets['no call names a host API / %s %s' % (tier, why)].append(e)
        else:
            buckets['mixed / %s %s' % (tier, why)].append(e)
    for k in sorted(buckets, key=lambda x: -len(buckets[x])):
        print('%3d  %s' % (len(buckets[k]), k))
        print('       %s' % ' '.join(buckets[k][:8]))


if __name__ == '__main__':
    main()
