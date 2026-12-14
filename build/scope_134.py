"""PASS 134 probe: what is actually in scope at the class clause I am editing?

The first cut of the pointer-only-class hunk appended to a `hazards` list that is not bound at that point and
used `entry`, which this function may not have. py_compile cannot catch either (both are runtime name errors),
so the question gets asked of the file: which top-level function contains the clause, what are its parameters,
and which hazard lists exist above it.
"""
import re
import sys

P = 'tools/nativeize.py'
lines = open(P, encoding='utf-8').read().split('\n')
target = None
hits = [i for i, ln in enumerate(lines) if "'class %s not typed' % cls" in ln]
print('the clause appears at: %s' % [i + 1 for i in hits])
if not hits:
    print('clause not found (was the rule reverted?)')
    sys.exit(1)
# the one in the ordinary path is the LAST (the earlier one is the helper member())
which = int(sys.argv[1]) if len(sys.argv) > 1 else len(hits) - 1
target = hits[which]
top = None
for i in range(target, 0, -1):
    if re.match(r'^def \w+\(', lines[i]):
        top = i
        break
print('clause at line %d' % (target + 1))
print('enclosing top-level def at line %d: %s' % (top + 1, lines[top].strip()))
# print the signature (it may span lines)
sig = []
j = top
while j < top + 12:
    sig.append(lines[j].strip())
    if lines[j].rstrip().endswith(':'):
        break
    j += 1
print('signature:\n   ' + '\n   '.join(sig))
params = re.search(r'\((.*)\)\s*:', ' '.join(sig))
names = [p.strip().split('=')[0].strip() for p in (params.group(1).split(',') if params else [])]
print('parameters:', names)
for want in ('entry', 'hazards', 'hazards_frame', 'self_var', 'cls', 'body', 'layout'):
    hits = [k + 1 for k in range(top, target + 1)
            if re.search(r'\b%s\b' % re.escape(want), lines[k])]
    print('   %-14s in scope above the clause: %s  (first uses: %s)' % (
        want, bool(hits), hits[:4]))
