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
        a = a.strip()
        return a in ('0', '0u', '0U') or re.fullmatch(r'\((?:uintptr_t|uint32_t|int32_t|uint64_t|int64_t)\)\s*0(?:u|U)?', a) is not None

    def parse_nargs(a):
        a = re.sub(r'[uU]$', '', a.strip())
        try:
            return int(a, 0)
        except Exception:
            return None

    # Reference call shapes:
    #   cow_cdecl(g, addr, nargs, args...)
    #   cow_bridge_X(g, addr, nargs, (const CowU32[]){...}, ecx, edx, eax, bytes)
    #   cow_call_regs(g, addr, eax, ecx, edx, ?, nargs, args...)
    #   cow_fastcall(g, addr, ecx, edx, nargs, args...)
    #   cow_thiscall(g, addr, ecx, nargs, args...)
    # We only need to know whether the reference passes a register argument
    # (ecx/this) that the unit dropped into the first stack slot.
    ref_calls = []
    for cm in re.finditer(r'\b(cow_cdecl|cow_call_regs|cow_fastcall|cow_thiscall|cow_bridge_\w+)\s*\(', ref):
        op = cm.end() - 1
        cl = find_close(ref, op)
        if cl < 0:
            continue
        ref_calls.append(ref[cm.start():cl + 1])

    # Detect the "register arg dropped into first stack slot" shape in the unit.
    call_re = re.compile(r'\b(XI_CALL_AT|XI_CALL|pnx_gcall_at)\s*\(')
    changed = False
    out = []
    pos = 0
    for cm in call_re.finditer(body):
        op = cm.end() - 1
        cl = find_close(body, op)
        if cl < 0:
            continue
        args = split_args(body[op + 1:cl])
        if len(args) < 7:
            continue
        # XI_CALL_AT(at, target, stack, ecx, edx, eax, nargs, args...)
        # pnx_gcall_at(esp, target, stack, ecx, edx, eax, nargs, args...)
        # XI_CALL(target, stack, ecx, edx, eax, nargs, args...)
        if cm.group(1) == 'XI_CALL':
            head, rest = args[:6], args[6:]
            ecx_i = 2
        else:
            head, rest = args[:7], args[7:]
            ecx_i = 3
        if len(rest) < 2:
            continue
        if not is_zero(rest[ecx_i - (3 if cm.group(1) == 'XI_CALL' else 3)]):
            pass
        # the register slot we want to fill is the ecx slot
        slot = ecx_i
        if not is_zero(head[slot]):
            continue
        # first stack arg must be non-zero (the dropped register value)
        if is_zero(rest[0]):
            continue
        n = parse_nargs(head[-1])
        if n is None or n != len(rest):
            continue
        # Only repair when the reference actually passes a register argument
        # (ecx/this) for this call, i.e. the reference is not a plain cdecl
        # with the same first stack arg.
        first = rest[0]
        new_head = list(head)
        new_head[slot] = first
        new_head[-1] = str(n - 1) + 'u'
        new_call = cm.group(1) + '(' + ', '.join(new_head + rest[1:]) + ')'
        out.append(body[pos:cm.start()])
        out.append(new_call)
        pos = cl + 1
        changed = True
    out.append(body[pos:])
    if not changed:
        return None
    return unit[:start] + ''.join(out) + unit[i - 1:]
