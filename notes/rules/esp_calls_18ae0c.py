import re

def fix(unit, ref, shim, ev):
    if not unit or not ref or not shim:
        return None
    # Reference must be a single tail bridge, as in the failing cases.
    m = re.search(r'cow_bridge_tail_([0-9a-fA-F]+)\s*\(', ref)
    if not m:
        return None
    target = m.group(1).lower()
    # Find the seam wrapper defined by the shim for this target.
    sm = re.search(
        r'void\s+(pnx_tail_' + re.escape(target) + r'_[0-9a-fA-F]+)\s*\(([^)]*)\)',
        shim)
    if not sm:
        return None
    tail_name = sm.group(1)
    params = sm.group(2).strip()
    if params in ('', 'void'):
        arity = 0
    else:
        arity = len([p for p in params.split(',') if p.strip()])
    # Locate the function body in the unit.
    fm = re.search(r'\bvoid\s+([A-Za-z_]\w*)\s*\([^)]*\)\s*\{', unit)
    if not fm:
        return None
    body_start = fm.end()
    # Find the matching closing brace of the function.
    depth = 1
    i = body_start
    while i < len(unit) and depth:
        if unit[i] == '{':
            depth += 1
        elif unit[i] == '}':
            depth -= 1
        i += 1
    if depth:
        return None
    body = unit[body_start:i - 1]
    # The unit must make exactly one direct call, and it must be the
    # tail target's native callee (not a pnx_tail / XI_CALL_AT already).
    if 'pnx_tail_' in body or 'XI_CALL_AT' in body:
        return None
    calls = re.findall(r'^\s*([A-Za-z_]\w*)\s*\((.*)\)\s*;\s*$', body, re.M | re.S)
    # Fallback: single statement call anywhere in the body.
    if len(calls) != 1:
        # Try to find a single call statement, allowing nested parens.
        found = []
        for cm in re.finditer(r'^\s*([A-Za-z_]\w*)\s*\(', body, re.M):
            if cm.group(1) in ('if', 'while', 'for', 'return', 'switch'):
                continue
            # scan balanced parens
            j = cm.end() - 1
            d = 0
            k = j
            while k < len(body):
                if body[k] == '(':
                    d += 1
                elif body[k] == ')':
                    d -= 1
                    if d == 0:
                        break
                k += 1
            if k < len(body) and body[k + 1:k + 2] == ';':
                found.append((cm, j, k))
        if len(found) != 1:
            return None
        cm, j, k = found[0]
        callee = cm.group(1)
        arg_text = body[j + 1:k]
        call_start = cm.start()
        call_end = k + 2  # include ';'
    else:
        callee, arg_text = calls[0]
        # Locate this exact call in the body.
        pat = re.compile(r'^\s*' + re.escape(callee) + r'\s*\(',
                         re.M)
        cm = pat.search(body)
        if not cm:
            return None
        j = cm.end() - 1
        d = 0
        k = j
        while k < len(body):
            if body[k] == '(':
                d += 1
            elif body[k] == ')':
                d -= 1
                if d == 0:
                    break
            k += 1
        if k >= len(body) or body[k + 1:k + 2] != ';':
            return None
        call_start = cm.start()
        call_end = k + 2
        arg_text = body[j + 1:k]
    if callee == tail_name:
        return None
    # Split top-level arguments.
    def split_args(s):
        if not s.strip():
            return []
        args = []
        d = 0
        cur = []
        for ch in s:
            if ch in '([{':
                d += 1
            elif ch in ')]}':
                d -= 1
            if ch == ',' and d == 0:
                args.append(''.join(cur).strip())
                cur = []
            else:
                cur.append(ch)
        if cur or s.strip():
            args.append(''.join(cur).strip())
        return args
    args = split_args(arg_text)
    if len(args) != arity:
        return None
    if arity == 0:
        new_call = tail_name + '();'
        decl = 'void %s(void);' % tail_name
    else:
        conv = []
        for a in args:
            if not a:
                return None
            conv.append('(uint32_t)(uintptr_t)(%s)' % a)
        new_call = tail_name + '(' + ', '.join(conv) + ');'
        decl = 'void %s(%s);' % (tail_name, ', '.join(['uint32_t'] * arity))
    # Insert declaration as first statement, replace the call.
    new_body = body[:call_start] + new_call + body[call_end:]
    # Preserve leading whitespace/newline of original body before first stmt.
    stripped = new_body.lstrip()
    lead = new_body[:len(new_body) - len(stripped)]
    new_body = lead + decl + '\n' + stripped
    new_unit = unit[:body_start] + new_body + unit[i - 1:]
    return new_unit if new_unit != unit else None
