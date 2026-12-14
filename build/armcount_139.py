"""PASS 139: how many arms did the rule actually render, and why are some rows still dropped?"""
import csv
import re
import sys

CLS = sys.argv[1] if len(sys.argv) > 1 else None
text = open('types/classes.h', encoding='utf-8').read()

# count every arm line inside a union block (not just single-arm unions)
blocks = re.split(r'\nstruct (\w+) \{', text)
arm_re = re.compile(r'struct \{ uint8_t pad_[0-9a-f]+_[0-9a-f]+\[\d+\]; \S+ \w+;')
total_unions = total_arms = 0
per = {}
for i in range(1, len(blocks), 2):
    cls, body = blocks[i], blocks[i + 1]
    u = body.count('union {')
    a = len(arm_re.findall(body))
    if u:
        total_unions += u
        total_arms += a
        per[cls] = (u, a)
print('union blocks in classes.h : %d' % total_unions)
print('arm struct-lines rendered : %d' % total_arms)
multi = {c: v for c, v in per.items() if v[1] != v[0]}
print('classes whose unions carry more than one arm: %d %s' % (len(multi), list(multi.items())[:6]))

rows = list(csv.DictReader(open('types/UNKNOWN.csv', encoding='utf-8')))
if CLS:
    print('\n--- %s ---' % CLS)
    for r in rows:
        if r['class'] == CLS:
            print('  %-8s %-9s %-10s %s' % (r['offset'], r['c_type'], r['state'], r['reason'][:70]))
    f = list(csv.DictReader(open('types/fields.csv', encoding='utf-8')))
    print('  fields.csv rows for the class:')
    for r in f:
        if r['class'] == CLS:
            print('    %-8s w=%-3s %-6s %-22s %s' % (r['offset'], r['width'], r['kind'], r['name'],
                                                      r['class_source']))
    i = text.find('struct %s {' % CLS)
    if i >= 0:
        j = text.index('} PANDORA_PACKED', i)
        print('  emitted struct:')
        for line in text[i:j].splitlines():
            print('    ' + line)
