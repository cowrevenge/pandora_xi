#!/usr/bin/env python3
"""returns.py - gives lost return values back, in the 32-bit text the 64-bit converter reads.

nativeize wrote `(F(args), 0u)` for a call whose callee is `void` and put 0 where the original leaves eax. Two repairs:
  1 the callee hands eax back through `out_eax`: the value is what it wrote there, `(F(args), (*out_eax))`
  2 the callee drops eax altogether although its own text has it (a local `eax`, a last expression, a last call): it
    returns it, and its callers use what it returns
  3 `--start list.json` ({file: [register, ..]}, from clang -Wconditional-uninitialized): a register variable that is
    read before it is set starts with what the function was entered with, `uint32_t edx = in_edx;`
A unit that is gold is not touched. Whether a repaired unit is right is the judge's decision, as always.

  returns.py <tree> <judged_x86.json> [--write]      the tree holds src/native; without --write it only counts
"""
import collections
import glob
import json
import os
import re
import sys

DEF = re.compile(r'(?m)^(?:static )?(\w[\w \*]*?)\b(\w+)\(([^{;]*?)\)\s*\{')


def args(s, i):
    """The arguments of the call whose '(' is at s[i] and the place of its ')'."""
    d, out, k = 0, [], i + 1
    for j in range(i, len(s)):
        c = s[j]
        if c in '([{':
            d += 1
        elif c in ')]}':
            d -= 1
            if d == 0:
                out.append(s[k:j].strip())
                return out, j
        elif c == ',' and d == 1:
            out.append(s[k:j].strip())
            k = j + 1
    return None, None


def blank(s):
    return re.sub(r'/\*.*?\*/', lambda m: re.sub(r'[^\n]', ' ', m.group(0)), s, flags=re.S)


class Tree:
    def __init__(self, root, judged):
        self.src, self.sig, self.owner = {}, {}, {}
        self.tier = lambda e: (judged.get(e) or {}).get('tier')
        self.why = lambda e: (judged.get(e) or {}).get('why')
        many = collections.Counter()
        for f in sorted(glob.glob(os.path.join(root, 'src', 'native', '*', '*_????????.c'))):
            e = f[-10:-2]
            s = open(f, encoding='utf-8', errors='replace').read()
            self.src[e] = [f, s]
            stem = os.path.basename(f)[:-11]
            for m in DEF.finditer(blank(s)):
                if m.group(2) != stem:
                    continue
                ps = [p.strip() for p in m.group(3).split(',')]
                o = [i for i, p in enumerate(ps) if re.search(r'\*\s*out_eax$', p)]
                self.sig[stem] = (m.group(1).strip(), o[0] if o else None, len(ps), ps)
                self.owner[stem] = e
                many[stem] += 1
        for n, k in many.items():
            if k > 1:                                          # two units of one name: nobody can say which is meant
                self.sig.pop(n, None)


def dropped(t, s):
    """Every `(F(args), 0u)` of a text: (start, end, name, arguments, is the value used)."""
    b = blank(s)
    for m in re.finditer(r'\((\w+)\(', b):
        n = m.group(1)
        if n not in t.sig:
            continue
        a, j = args(b, m.end() - 1)
        if a is None:
            continue
        z = re.match(r'\s*,\s*0u?\s*\)', b[j + 1:j + 12])
        if not z:
            continue
        end = j + 1 + z.end()
        ls = max(b.rfind(c, 0, m.start()) for c in ';{}\n') + 1
        used = bool(b[ls:m.start()].strip()) or not re.match(r'\s*;', b[end:end + 8])
        yield m.start(), end, n, a, used, m.end() - 2 - len(n) + 1, j + 1


def gives_eax(t, e, name):
    """The text of a void unit that returns the eax it has, or None when its text does not say what eax is."""
    s = t.src[e][1]
    b = blank(s)
    h = next((m for m in DEF.finditer(b) if m.group(2) == name), None)
    if h is None:
        return None
    d, body0 = 0, h.end() - 1
    for body1 in range(body0, len(b)):
        d += (b[body1] == '{') - (b[body1] == '}')
        if d == 0:
            break
    local = re.search(r'(?m)^\s*(?:const )?(?:uint32_t|int32_t|int|unsigned char \*|unsigned char\s*\*)\s*eax\s*(?:=[^;]*)?;', b[body0:body1])
    has_in = re.search(r'\buint32_t in_eax\b', h.group(3))
    told, edits = 0, []
    rets = list(re.finditer(r'\breturn\s*;', b[body0:body1]))
    prev_end = -1
    for m in rets:
        at = body0 + m.start()
        p = at - 1
        while p > body0 and b[p].isspace():
            p -= 1
        if re.search(r'\breturn\s*;$', b[body0:p + 1]):        # a second return after a return: never reached
            edits.append((at, body0 + m.end(), 'return 0u;'))
            continue
        val = None
        if b[p] == ';':
            q = max(b.rfind(c, body0, p) for c in ';{}') + 1
            st = b[q:p]
            lead = len(st) - len(st.lstrip())
            st = st.strip()
            st = re.sub(r'^(?:\w+\s*:\s*)+', '', st)
            q = p - len(st)
            raw = s[q:p]
            call = re.match(r'(\w+)\s*\(', st)
            if st.startswith('(') and args(st, 0)[1] == len(st) - 1 and re.match(r'\((\w+)\(', st):
                a, j = args(st, st.index('(', 1))
                tail = st[j + 1:].strip()
                n2 = re.match(r'\((\w+)\(', st).group(1)
                if tail.startswith(',') and not re.match(r',\s*0u?\s*\)$', tail):
                    val = raw
                elif n2 in t.sig:
                    g = t.sig[n2]
                    if g[1] is not None and g[1] < len(a) and len(a) == g[2] and re.search(r'out_eax\)?$|&\w+$', a[g[1]]):
                        val = None                             # it would need an out_eax of its own: not this case
                    elif g[0] != 'void' or n2 in t.fixed:
                        val = '%s' % raw[1:j + 1]
            elif call and call.group(1).startswith('pnx_gcall') and args(st, st.index('('))[1] == len(st) - 1:
                val = raw
            elif call and call.group(1) in t.sig and (t.sig[call.group(1)][0] != 'void' or call.group(1) in t.fixed) \
                    and args(st, st.index('('))[1] == len(st) - 1:
                val = raw
            elif st and not call and '=' not in re.sub(r'[=!<>]=', '', st) and not re.match(r'(return|goto|break|continue|else|if|do|while|for|case|default)\b', st) \
                    and not re.search(r'\b[a-z_]\w*\s*\(', re.sub(r'\b(?:XI_\w+|uintptr_t|xi_ld\w*)\s*\(', '(', st)) and not re.search(r'\+\+|--', st) \
                    and not re.match(r'(?:u?int\d+_t|double|float|unsigned|char|struct)\b', st):
                val = raw                                      # `expr; return;` was `return expr;`
            if val is not None:
                edits.append((q, body0 + m.end(), 'return (uint32_t)(%s);' % val))
                told += 1
                continue
        if local:
            edits.append((at, body0 + m.end(), 'return (uint32_t)(eax);'))
            told += 1
        elif has_in:
            edits.append((at, body0 + m.end(), 'return in_eax;'))
        else:
            edits.append((at, body0 + m.end(), 'return 0u;'))
    tail = b[:body1].rstrip()
    if not re.search(r'\breturn\s*;$', tail) and not re.search(r'goto \w+;$', tail):
        if not local and not has_in:
            return None
        edits.append((body1, body1, '    return %s;\n' % ('(uint32_t)(eax)' if local else 'in_eax')))
        told += 1 if local else 0
    if not told:
        return None
    if len(set(x[0] for x in edits)) != len(edits):
        return None
    edits.sort(reverse=True)
    for i in range(len(edits) - 1):
        if edits[i + 1][1] > edits[i][0]:
            return None
    for a0, a1, x in edits:
        s = s[:a0] + x + s[a1:]
    s = s[:h.start(1)] + 'uint32_t ' + s[h.start(2):]
    if local:                                                  # a path that never set it left the caller's eax
        k = s.index('{', h.start())
        s = s[:k] + re.sub(r'(?m)^(\s*)(uint32_t|int32_t|int) eax;', r'\1\2 eax = %s;' % ('in_eax' if has_in else '0u'), s[k:], count=1)
    return s


def run(root, judged, write=False, say=print):
    t = Tree(root, judged)
    t.fixed = set()
    want = collections.Counter()
    for e, (f, s) in t.src.items():
        if t.tier(e) == 'gold':
            continue
        for x in dropped(t, s):
            if x[4] and t.sig[x[2]][0] == 'void' and t.sig[x[2]][1] is None:
                want[x[2]] += 1
    for name, e in t.owner.items():
        if name in t.sig and t.sig[name][0] == 'void' and t.sig[name][1] is None and t.why(e) == 'eax':
            want[name] += 1
    out, count = {}, collections.Counter()
    for _r in range(6):                                        # a unit that ends in a call needs its callee first
        n = 0
        for name in list(want):
            e = t.owner.get(name)
            if name in t.fixed or e is None or t.tier(e) == 'gold':
                continue
            s = gives_eax(t, e, name)
            if s is None:
                continue
            t.src[e][1] = s
            t.fixed.add(name)
            out[e] = s
            n += 1
        if not n:
            break
    count['units that return their eax now'] = len(t.fixed)
    count['wanted, their text does not say'] = sum(1 for n in want if n not in t.fixed)
    for e, (f, s) in t.src.items():
        if t.tier(e) == 'gold':
            continue
        ed = []
        for a0, a1, n, a, used, c0, c1 in dropped(t, s):
            if not used:
                continue
            g = t.sig[n]
            if n in t.fixed:
                ed.append((a0, a1, s[c0:c1]))
                count['sites, the callee returns it now'] += 1
            elif g[1] is not None and len(a) == g[2]:
                x = a[g[1]]
                m = re.search(r'(?:^|\()(out_eax|&\w+)\)*$', x)
                if not m:
                    count['sites, out_eax argument not plain'] += 1
                    continue
                v = '(*out_eax)' if m.group(1) == 'out_eax' else m.group(1)[1:]
                ed.append((a0, a1, '(%s, %s)' % (s[c0:c1], v)))
                count['sites, value from out_eax'] += 1
            else:
                count['sites left: ' + ('gold callee' if t.tier(t.owner[n]) == 'gold' else 'argument count' if g[1] is not None else 'callee does not say')] += 1
        ed.sort(reverse=True)
        lo = len(s) + 1
        for a0, a1, x in ed:
            if a1 > lo:                                        # inside another one: next run
                count['nested, left'] += 1
                continue
            s = s[:a0] + x + s[a1:]
            lo = a0
        if ed:
            out[e] = s
            t.src[e][1] = s
    count['units changed'] = len(out)
    for k, v in sorted(count.items()):
        say('  %6d  %s' % (v, k))
    heads = {}
    for name in t.fixed:
        f = t.src[t.owner[name]][0][:-1] + 'h'
        h = open(f, encoding='utf-8', errors='replace').read()
        h2 = re.sub(r'(?m)^void (?=%s\()' % re.escape(name), 'uint32_t ', h)
        if h2 != h:
            heads[f] = h2
    say('  %6d  headers' % len(heads))
    if write:
        for e, s in out.items():
            open(t.src[e][0], 'w', encoding='utf-8', newline='\n').write(s)
        for f, h in heads.items():
            open(f, 'w', encoding='utf-8', newline='\n').write(h)
    return out, t


def start_values(path, say=print):
    n = 0
    for f, regs in json.load(open(path, encoding='utf-8')).items():
        s = open(f, encoding='utf-8', errors='replace').read()
        m = re.search(r'\)\s*\{', s)
        if not m:
            continue
        h, b = s[:m.end()], s[m.end():]
        was = b
        for v in regs:
            if v not in ('eax', 'ecx', 'edx', 'ebx', 'esi', 'edi', 'ebp'):
                continue
            if re.search(r'\buint32_t in_%s\b' % v, h):
                val = 'in_' + v
            elif re.search(r'\buint32_t \*\s*out_%s\b' % v, h):
                val = '(*out_%s)' % v
            else:
                continue
            b, k = re.subn(r'(?m)^(\s*)(uint32_t|int32_t|int) %s;' % v, r'\1\2 %s = %s;' % (v, val), b, count=1)
            if not k:
                b = re.sub(r'(?m)^(\s*)((?:unsigned char|struct \w+|u?int\d+_t) ?\*+) ?%s;' % v,
                           lambda q: '%s%s%s = XI_CAST(%s, %s);' % (q.group(1), q.group(2), v, q.group(2), val), b, count=1)
        if b != was:
            open(f, 'w', encoding='utf-8', newline='\n').write(h + b)
            n += 1
    say('  %6d  units whose registers start with their entry value' % n)


if __name__ == '__main__':
    j = json.load(open(sys.argv[2], encoding='utf-8'))
    run(sys.argv[1], j.get('units', j), '--write' in sys.argv)
    if '--start' in sys.argv:
        start_values(sys.argv[sys.argv.index('--start') + 1])
