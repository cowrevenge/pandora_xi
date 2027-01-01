import re

def fix(unit, ref, shim, ev):
    # Only repair XI_CALL_AT / pnx_gcall_at style calls in the unit body.
    # Pattern:  CALL(esp, target, 0x10u, 0u, 0u, 0u, N, first, rest...)
    # where N >= 1 and the first register slot is a literal 0.
    # Fix:      CALL(esp, target, 0x10u, first, 0u, 0u, N-1, rest...)
    # The first stack argument is the register (this/ecx) argument in ref.
    def repl(m):
        indent = m.group(1)
        prefix = m.group(2)          # up to and including the 0x10u,
        first = m.group(3)           # first stack argument expression
        rest = m.group(4)            # remaining stack arguments (may be '')
        n = int(m.group(5), 0)
        if n <= 1:
            return m.group(0)
        # Build replacement: first slot gets `first`, count drops by one,
        # first is removed from the stack argument list.
        new_rest = rest
        if new_rest:
            # rest already starts with ", " separating stack args
            new_rest = new_rest
        return (f"{indent}{prefix}({first}), (uintptr_t)0u, (uintptr_t)0u, "
                f"{n-1}u{new_rest};")
    # Match calls with three zero register slots followed by a count and
    # at least one stack argument.  Keep the exact original formatting
    # for the prefix (esp, target, 0x10u) by capturing it.
    pat = re.compile(
        r'^([ \t]*)'
        r'((?:[A-Za-z_][\w]*|pnx_gcall_at|XI_CALL_AT)\s*\([^;]*?,\s*0x10u\s*,\s*)'
        r'\(?(?:uintptr_t\)?)?0u\s*,\s*\(?(?:uintptr_t\)?)?0u\s*,\s*\(?(?:uintptr_t\)?)?0u\s*,\s*'
        r'(\d+)u\s*,\s*'
        r'((?:\([^()]*\)|[^\s,;])+?(?:\([^()]*\)[^\s,;]*)*?)'
        r'((?:\s*,\s*(?:\([^()]*\)|[^\s,;])+?(?:\([^()]*\)[^\s,;]*)*?)*)\s*\)\s*;',
        re.M)
    # The generic pattern above is fragile for nested casts; use a
    # simpler line-based scan instead for the common generated form.
    lines = unit.splitlines(True)
    out = []
    changed = False
    for line in lines:
        m = re.search(
            r'((?:XI_CALL_AT|pnx_gcall_at)\s*\([^;]*?,\s*0x10u\s*,\s*)'
            r'\(uintptr_t\)0u\s*,\s*\(uintptr_t\)0u\s*,\s*\(uintptr_t\)0u\s*,\s*'
            r'(\d+)u\s*,\s*',
            line)
        if not m:
            out.append(line)
            continue
        n = int(m.group(2), 0)
        if n <= 1:
            out.append(line)
            continue
        # Find the matching closing paren of the call on this line.
        start = m.start(1)
        depth = 0
        end = None
        for i in range(start, len(line)):
            if line[i] == '(':
                depth += 1
            elif line[i] == ')':
                depth -= 1
                if depth == 0:
                    end = i
                    break
        if end is None:
            out.append(line)
            continue
        inner = line[m.end():end]
        # Split top-level commas in inner (stack arguments).
        args = []
        d = 0
        cur = ''
        for ch in inner:
            if ch in '([':
                d += 1
            elif ch in ')]':
                d -= 1
            if ch == ',' and d == 0:
                args.append(cur.strip())
                cur = ''
            else:
                cur += ch
        if cur.strip():
            args.append(cur.strip())
        if not args:
            out.append(line)
            continue
        first = args[0]
        rest_args = args[1:]
        new_inner = ', '.join(rest_args)
        new_line = (line[:start] + m.group(1) + f'({first}), (uintptr_t)0u, (uintptr_t)0u, '
                    f'{n-1}u' + (f', {new_inner}' if new_inner else '') + line[end:])
        out.append(new_line)
        changed = True
    if not changed:
        return None
    return ''.join(out)
