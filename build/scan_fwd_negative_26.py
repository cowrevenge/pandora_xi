"""Pass 26: what call targets must the direct-forward rule REFUSE?

The controls own negative arm needs cases or it is a pass that proved nothing, and a negative drawn from the
same scan as the positive population is empty by construction (the positives are constant-addressed, the
negatives are not). So this scans the vendor tree for the non-constant target shapes the rule is surrounded
by and freezes them as the negative population:

  field     uint32_t t = rd32(self + 0x24u);  ... cow_stdcall(g, t, ...)   a vtable / dispatch slot
  stack     uint32_t t = rd32(sp0 + 0x10u);   ... cow_stdcall(g, t, ...)   a caller word
  esp       uint32_t t = rd32(g->esp ...);    ... cow_stdcall(g, t, ...)
  bare      uint32_t t = <anything not a constant>; ... cow_stdcall(g, t, ...)

The rule may only forward a target that is a word whose ADDRESS is a compile-time constant (one load), a
word behind such a word (two loads), or the constant address itself. Anything listed here is outside that.
"""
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
NEG = os.path.join(ROOT, 'build', 'forward_direct_negative.json')
ASSIGN = re.compile(r'(?:const\s+)?(?:uint32_t|uintptr_t|undefined4|unsigned int)\s+(\w+)\s*=\s*'
                    r'(?:rd32|xi_ld32)\(\s*([^,;()]*(?:\([^()]*\))?[^,;()]*)\)\s*;')
CONST_ADDR = re.compile(r'^(?:COW_IMG\s*\(|\(?\s*XII?_GLOBAL\s*\()')
CALL = 'cow_(?:stdcall|cdecl|winapi|thiscall)\\s*\\(\\s*g\\s*,\\s*@N@\\s*,'
SHAPES = {'field': re.compile(r'^(?:self|arg\d+|in_\w+|\w+ptr\w*|\w*_obj|[a-z]\w*)\s*[+-]'),
          'stack': re.compile(r'^sp0\b'),
          'esp': re.compile(r'g->esp')}


def main():
    buckets = {k: [] for k in list(SHAPES) + ['bare']}
    for f in sorted(os.listdir(LIFTED)):
        if not f.endswith('.c'):
            continue
        t = io.open(os.path.join(LIFTED, f), encoding='utf-8', errors='replace').read()
        e = f[4:-2]
        for m in ASSIGN.finditer(t):
            name, expr = m.group(1), m.group(2).strip()
            if CONST_ADDR.match(expr):
                continue                                          # that one the rule may take
            if not re.search(CALL.replace('@N@', re.escape(name)), t):
                continue
            if re.search(r'^COW_IMG|rd32\(\s*COW_IMG', expr):
                continue
            if SHAPES['esp'].search(expr):
                buckets['esp'].append(e)
            elif SHAPES['stack'].match(expr):
                buckets['stack'].append(e)
            elif SHAPES['field'].match(expr):
                buckets['field'].append(e)
            else:
                buckets['bare'].append(e)
    allr = sorted(set(sum(buckets.values(), [])))
    json.dump(allr, open(NEG, 'w', encoding='utf-8'), indent=0)
    print('non-constant target rows: %d' % len(allr))
    for k in ('field', 'stack', 'esp', 'bare'):
        print('  %-6s %d' % (k, len(set(buckets[k]))))
    # keep the ones that still refuse for the call reason: a row that releases for other reasons is not
    # evidence about this guard
    plumb = set()
    for r in csv.DictReader(io.open(os.path.join(ROOT, 'build', 'native_refusals.csv'), encoding='utf-8')):
        if 'guest plumbing left after rewrite' in (r.get('why') or ''):
            plumb.add(r['entry'])
    still = sorted(set(allr) & plumb)
    json.dump(still, open(NEG, 'w', encoding='utf-8'), indent=0)
    print('of which still carrying the plumbing clause: %d (frozen to %s)'
          % (len(still), os.path.relpath(NEG, ROOT)))
    print(' '.join(still[:20]))


if __name__ == '__main__':
    main()
