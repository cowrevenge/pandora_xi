"""PASS 140: population for a SCOPE-AWARE declaration fallback.

The station already has a rule that invents a local the body assigns but never declares. It decides "never
declares" with a FLAT name set, so a declaration that exists in a SIBLING nested scope - closed before the use
- counts as a declaration and the name is left undeclared where it is used. That is 101a1580 exactly (the only
`dest` declaration is at depth 2 inside the `if` that closes at L118; the use is at depth 1).

Count, over the installed renders, the rows where an assignment names a variable that is not visible at that
point in a brace walk. That is the blast radius of making the fallback scope-aware.
"""
import os
import re
import sys

ROOT = os.path.dirname(os.path.dirname(os.path.abspath(__file__)))
sys.path.insert(0, os.path.join(ROOT, 'tools'))

TYPE = (r'(?:(?:const|volatile|struct|unsigned|signed|long|short)\s+)*'
        r'[A-Za-z_]\w*(?:\s+[A-Za-z_]\w*)*')
DECL = re.compile(r'^\s*(?:const\s+)?(' + TYPE + r')\s+\**([A-Za-z_]\w*)\s*(?:=[^;]*)?;\s*$')
ASSIGN = re.compile(r'^\s*([A-Za-z_]\w*)\s*=(?!=)\s*[^;]+;\s*$')
KEYWORDS = {'return', 'if', 'else', 'while', 'do', 'for', 'switch', 'case', 'default', 'break',
            'continue', 'goto'}


def blank(text):
    out, inb = [], False
    for l in text.splitlines():
        s = l
        if inb:
            if '*/' in s:
                inb = False
                s = s.split('*/', 1)[1]
            else:
                s = ''
        while '/*' in s:
            pre, rest = s.split('/*', 1)
            if '*/' in rest:
                s = pre + rest.split('*/', 1)[1]
            else:
                s, inb = pre, True
        out.append(re.sub(r'//.*$', '', s))
    return out


def signature_names(text):
    """Parameter names from the emitted function definition. The walk starts INSIDE the body, so without
    these every `arg_0x4` and every register parameter reads as undeclared - my first cut reported 1,919 rows
    and almost all of them were parameters."""
    m = re.search(r'([A-Za-z_]\w*)\s*\(([^{]*)\)\s*\{', text)
    if not m:
        return set()
    params = set()
    for part in m.group(2).split(','):
        p = part.strip()
        if not p or p == 'void':
            continue
        pm = re.search(r'([A-Za-z_]\w*)\s*(?:\[[^\]]*\])?\s*$', p)
        if pm:
            params.add(pm.group(1))
    return params


def invisible_assignments(text):
    """Names assigned at a point where no OPEN declaration of that name exists."""
    lines = blank(text)
    stack = [set()]                 # function scope
    for n in signature_names(text):
        stack[0].add(n)
    bad = []
    for i, s in enumerate(lines):
        # leave blocks that closed on this line AFTER processing the line's own declarations
        stmt = s.strip()
        opens = s.count('{')
        closes = s.count('}')
        dm = DECL.match(s)
        if dm and '*' not in dm.group(1):
            stack[-1].add(dm.group(2))
        am = ASSIGN.match(s)
        if am:
            n = am.group(1)
            if n in KEYWORDS:
                continue
            # a compound declaration line (`uint32_t x = ...;`) is handled by DECL above
            visible = any(n in scope for scope in stack)
            if not visible and not re.match(r'^\s*(?:const\s+)?' + TYPE + r'\s+\**%s\b' % re.escape(n), s):
                bad.append((i + 1, n))
        for _ in range(opens):
            stack.append(set())
        for _ in range(closes):
            if len(stack) > 1:
                stack.pop()
    return bad


roots = os.path.join(ROOT, 'src', 'native')
total = hit = 0
rows = []
for dp, _d, fs in os.walk(roots):
    for f in fs:
        if not f.endswith('.c'):
            continue
        total += 1
        p = os.path.join(dp, f)
        try:
            text = open(p, encoding='utf-8', errors='replace').read()
        except OSError:
            continue
        bad = invisible_assignments(text)
        if bad:
            hit += 1
            if len(rows) < 40:
                rows.append((os.path.relpath(p, ROOT), bad[:3]))
print('installed renders scanned : %d' % total)
print('with an assignment to a name that is NOT visible at that point : %d' % hit)
for p, b in rows[:14]:
    print('   %-72s %s' % (p[:72], b))
print('\n(the flat set would call these declared; a brace walk does not)')
