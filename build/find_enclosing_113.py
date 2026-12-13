"""Which function encloses the pass-113 block, and is `hazards` its local or transpile's?

The shape arm reports no union hazard on rows the union is what admits, so either the branch never runs or
its append goes to a list that never reaches UNIT_HAZARDS. Print the enclosing defs and every `hazards`
binding between them.
"""
import re
import sys

P = r'tools\nativeize.py'
L = open(P, encoding='utf-8').read().split('\n')
target = int(sys.argv[1]) if len(sys.argv) > 1 else 5043
indent_of = lambda i: len(L[i - 1]) - len(L[i - 1].lstrip())
cur = indent_of(target)
print('line %d indent %d: %s' % (target, cur, L[target - 1].strip()[:80]))
for i in range(target - 1, 0, -1):
    line = L[i - 1]
    if not line.strip():
        continue
    ind = len(line) - len(line.lstrip())
    if ind < cur and re.match(r'\s*(def|for|while|if|try|with)\b', line):
        print('  ENCLOSER %5d (indent %d): %s' % (i, ind, line.strip()[:100]))
        if re.match(r'\s*def ', line):
            fn_ind, fn_start = ind, i
            # bindings of `hazards` inside this function, above the target
            for j in range(fn_start, target):
                if re.match(r'\s*hazards\s*[:=]', L[j - 1]) or 'hazards =' in L[j - 1]:
                    print('    BIND %5d: %s' % (j, L[j - 1].strip()[:100]))
            break
