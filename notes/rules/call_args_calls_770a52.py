import re

def fix(unit, ref, shim, ev):
    # Locate the generated function body (first '{' after the signature).
    m = re.search(r'\)\s*\{', unit)
    if not m:
        return None
    start = m.end()
    depth = 1
    i = start
    while i < len(unit) and depth:
        if unit[i] == '{':
            depth += 1
        elif unit[i] == '}':
            depth -= 1
        i += 1
    body = unit[start:i - 1]

    def split_args(s):
        out, d, cur = [], 0, ''
        for ch in s:
            if ch == '(':
                d += 1
            elif ch == ')':
                d -= 1
            if ch == ',' and d == 0:
                out.append(cur.strip())
                cur = ''
            else:
                cur += ch
        if cur.strip():
            out.append(cur.strip())
        return out

    def find_close(s, start):
        d = 0
        for j in range(start, len(s)):
            if s[j] == '(':
                d += 1
            elif s[j] == ')':
                d -= 1
                if d == 0:
                    return j
        return -1

    def is_zero(a):
        return a.strip() in ('0u', '0', '(uintptr_t)0u', '(uint32_t)0u')

    changed = False
    out = []
    pos = 0
    for cm in re.finditer(r'XI_CALL_AT\s*\(', body):
        op = cm.end() - 1
        cl = find_close(body, op)
        if cl < 0:
            continue
        args = split_args(body[op + 1:cl])
        if len(args) < 7:
            continue
        at, target, stack, ecx, edx, eax, nargs = args[:7]
        rest = args[7:]
        # Only the known bad shape: register slot zero, a real first stack arg,
        # and nargs consistent with the argument list.
        if not is_zero(ecx):
            continue
        if not rest:
            continue
        if is_zero(rest[0]):
            continue
        try:
            n = int(nargs.rstrip('u'), 0)
        except Exception:
            continue
        if n != len(rest):
            continue
        first = rest[0]
        new_args = [at, target, stack, first, edx, eax,
                    str(n - 1) + 'u'] + rest[1:]
        new_call = 'XI_CALL_AT(' + ', '.join(new_args) + ')'
        out.append(body[pos:cm.start()])
        out.append(new_call)
        pos = cl + 1
        changed = True
    out.append(body[pos:])
    if not changed:
        return None
    return unit[:start] + ''.join(out) + unit[i - 1:]
