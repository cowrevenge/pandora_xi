'''Pass 54 arm 0b: is widening X87_USE safe?

X87_USE is consulted in two places (nativeize.py:2739 to set x87_state and :3074 to refuse the
unit outright). Adding cow_fsw / cow_fsw_g / cow_take_float / cow_ret_float to it makes any unit
that merely MENTIONS one of those names - including in the vendor's comment block, which quotes the
guest disassembly - now enter the x87 path and be refused at 3074 if anything survives. So measure
the exposure BEFORE the patch: for every installed native unit, does its own text name one of the
four, and is it a judged gold?
'''
import csv
import json
import os
import re
import sys

ROOT = os.path.dirname(os.path.dirname(os.path.abspath(__file__)))
NAMES = ('cow_fsw', 'cow_fsw_g', 'cow_take_float', 'cow_ret_float')
PAT = re.compile(r'\b(?:cow_fsw_g|cow_fsw|cow_take_float|cow_ret_float)\s*\(')


def main():
    # the store is the only source for 'is this gold' - tools/status.py counts tier == 'gold' there
    vp = os.path.join(ROOT, 'build', 'judge', 'verdicts.json')
    gold = set()
    if os.path.exists(vp):
        d = json.load(open(vp, encoding='utf-8'))
        gold = {e for e, x in d.items() if isinstance(x, dict) and x.get('tier') == 'gold'}
    print('judge store rows: %s, gold: %s' % (len(gold) if os.path.exists(vp) else 'NO STORE',
                                              len(gold)))
    hits = []
    total = 0
    for dirpath, _dirs, files in os.walk(os.path.join(ROOT, 'src', 'native')):
        for fn in files:
            if not fn.endswith('.c'):
                continue
            p = os.path.join(dirpath, fn)
            total += 1
            txt = open(p, encoding='utf-8', errors='replace').read()
            body = re.sub(r'/\*.*?\*/', ' ', txt, flags=re.S)
            body = re.sub(r'//[^\n]*', ' ', body)
            code = bool(PAT.search(body))
            comment_only = (not code) and bool(PAT.search(txt))
            if code or comment_only:
                ent = re.search(r'cow_([0-9a-f]{8})\.c$', fn)
                hits.append((ent.group(1) if ent else '?', 'code' if code else 'comment',
                             (ent.group(1) in gold) if ent else False))
    print('installed native .c files: %d' % total)
    print('naming one of the four: %d (code %d, comment-only %d)'
          % (len(hits), sum(1 for h in hits if h[1] == 'code'),
             sum(1 for h in hits if h[1] == 'comment')))
    g = [h for h in hits if h[2]]
    print('of those, judged gold: %d' % len(g))
    for h in g[:15]:
        print('   gold %s (%s)' % (h[0], h[1]))
    print('\nnon-gold code-hits sample:')
    for h in [h for h in hits if h[1] == 'code' and not h[2]][:10]:
        print('   %s' % h[0])
    return 0


if __name__ == '__main__':
    sys.exit(main())
