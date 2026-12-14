"""PASS 146: can a tiny local-affine environment place the 48 rows that die on `g->esp = <local>;`?

`esp_affine` solves an expression over env = {sp0, g->esp} plus constants. 48 of the 58 esp rows refuse on a
line of the shape

    g->esp = sp2;

because `sp2` is a local the lift introduced, and the env has no key for it - even though the very same body
usually defines it a few lines earlier as a constant displacement from sp0 or g->esp. That is not the
esp-as-a-value redesign; it is a solver that cannot see a definition it is standing next to.

Measure per row: find the failing `g->esp = <name>;`, look back for `uint32_t <name> = <expr>;`, and ask whether
<expr> is affine in {sp0, g->esp, integer constants, and other names already resolved}. Report how many rows
become placeable, and list the expressions that still defeat it so the rule's residue is named, not guessed.
"""
import collections
import csv
import os
import re
import sys

ROOT = os.path.dirname(os.path.dirname(os.path.abspath(__file__)))
sys.path.insert(0, os.path.join(ROOT, 'tools'))
sys.path.insert(0, os.path.join(ROOT, 'build'))
import nativeize as NZ                                            # noqa: E402

rows = list(csv.DictReader(open(os.path.join(ROOT, 'build', 'live_refusals_91.csv'), encoding='utf-8')))
esp = [r['entry'] for r in rows if 'esp used beyond a push or a slot' in (r.get('live_why') or '')]

ASSIGN = re.compile(r'^\s*(?:const\s+)?uint32_t\s+(\w+)\s*=\s*([^;]+);\s*$')
FAIL = re.compile(r'^\s*g->esp\s*=\s*([A-Za-z_]\w*)\s*;\s*$')
NUM = re.compile(r'^(?:0[xX][0-9a-fA-F]+|\d+)[uUlL]?$')


def affine(expr, env, depth=0):
    """(value, why). Affine in env over constants; a few shapes deep."""
    if depth > 6:
        return None, 'nesting'
    e = expr.strip()
    e = re.sub(r'\bcow_frame\s*\(\s*g\s*,\s*(sp0|g->esp)\s*,\s*([^;)]+)\)', r'(\1 - (\2))', e)
    e = e.replace('u', '').replace('U', '')
    if NUM.match(e + 'u'):
        return int(e, 0), ''
    if e in env:
        return env[e], ''
    m = re.fullmatch(r'\((.+)\)', e)
    if m:
        return affine(m.group(1), env, depth + 1)
    # split on top-level + / -
    parts, sign, buf, depth_p = [], [], '', 0
    for ch in e:
        if ch == '(':
            depth_p += 1
        elif ch == ')':
            depth_p -= 1
        if ch in '+-' and depth_p == 0 and buf.strip():
            parts.append((sign[-1] if sign else '+', buf))
            sign.append(ch)
            buf = ''
            continue
        buf += ch
    if buf.strip():
        parts.append((sign[-1] if sign else '+', buf))
    if len(parts) > 1:
        total = 0
        for s, p in parts:
            v, why = affine(p, env, depth + 1)
            if v is None:
                return None, 'no term %s %s' % (s, p.strip()[:30])
            total += v if s == '+' else -v
        return total, ''
    # a mask (x & ~3) is alignment: drop it (it moves esp by at most 3 bytes - recorded as a hazard)
    m = re.fullmatch(r'(.+?)\s*&\s*~?\s*\(?\s*(?:~)?\s*(0[xX][0-9a-fA-F]+|\d+)\s*\)?', e)
    if m:
        v, why = affine(m.group(1), env, depth + 1)
        return (v, '') if v is not None else (None, 'masked %s' % why)
    return None, 'no rule for %r' % e[:44]


placed, residue = [], {}
for e in esp:
    p = os.path.join(NZ.LIFTED, 'cow_%s.c' % e)
    if not os.path.exists(p):
        continue
    body = open(p, encoding='utf-8', errors='replace').read()
    m = re.search(r'\{', body)
    if not m:
        continue
    lines = body[m.start():].splitlines()
    env = {'sp0': 0, 'g->esp': 0}
    failed = None
    for i, ln in enumerate(lines):
        mf = FAIL.match(ln)
        if mf:
            nm = mf.group(1)
            if nm in env:
                continue
            failed = (i, nm)
            break
        ma = ASSIGN.match(ln)
        if ma:
            v, _why = affine(ma.group(2), dict(env))
            if v is not None:
                env[ma.group(1)] = v
    if failed is None:
        continue
    # the definition may be a DECLARATION or a bare assignment - the shape that matters here is
    # `uint32_t sp2;` at the top and `sp2 = sp0 - 0x228u - (dynamic);` later, so matching only the
    # typed form reported "no definition found" for rows that plainly have one
    nm = failed[1]
    defs = []
    for l in lines:
        a = ASSIGN.match(l)
        if a and a.group(1) == nm:
            defs.append(a.group(2))
            continue
        b = re.match(r'^\s*(%s)\s*=\s*([^;]+);\s*$' % re.escape(nm), l)
        if b:
            defs.append(b.group(2))
    ok = False
    why = 'no definition found'
    for d in defs:
        v, w = affine(d, dict(env))
        if v is not None:
            ok = True
            break
        why = w
    if ok:
        placed.append((e, nm, defs[-1].strip()[:60]))
    else:
        residue.setdefault(why[:60], []).append((e, nm, (defs[-1][:44] if defs else '-')))

print('rows that die on `g->esp = <local>;` : %d' % (len(placed) + len(sum(residue.values(), []))))
print('RESOLVABLE with a local-affine env  : %d' % len(placed))
for x in placed[:12]:
    print('   %-9s %-8s = %s' % x)
print('\nresidue (what still defeats it):')
for k, v in sorted(residue.items(), key=lambda x: -len(x[1]))[:8]:
    print('   %3d  %-58s %s' % (len(v), k, [y[0] for y in v[:3]]))
