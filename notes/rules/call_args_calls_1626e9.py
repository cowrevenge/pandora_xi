import re

def fix(unit, ref, shim, ev):
    # Only repair XI_CALL_AT calls of the form
    #   XI_CALL_AT(sp, target, 0x10u, 0u, 0u, 0u, N u, arg1, arg2, ...)
    # by moving arg1 into the first placeholder and decrementing N.
    # Require a real first argument after the count, and N >= 1.
    pat = re.compile(
        r'XI_CALL_AT\(\s*'
        r'(?P<sp>[^,]+?)\s*,\s*'
        r'(?P<target>[^,]+?)\s*,\s*'
        r'(?P<tag>0x[0-9a-fA-F]+u)\s*,\s*'
        r'\(uintptr_t\)0u\s*,\s*'
        r'\(uintptr_t\)0u\s*,\s*'
        r'\(uintptr_t\)0u\s*,\s*'
        r'(?P<count>\d+)u\s*,\s*'
        r'(?P<first>[^,]+?)\s*,\s*'
        r'(?P<rest>.*?)'
        r'\)',
        re.DOTALL,
    )

    def repl(m):
        try:
            n = int(m.group('count'))
        except ValueError:
            return m.group(0)
        if n < 1:
            return m.group(0)
        first = m.group('first').strip()
        if not first or first == '(uintptr_t)0u':
            return m.group(0)
        rest = m.group('rest').rstrip()
        # rest must contain at least the closing of the call's remaining
        # arguments; if there is no comma, the count would become 0 and
        # the shape is ambiguous -- still a valid single-argument form
        # only when rest is a single argument expression.
        if rest == '':
            return m.group(0)
        return (
            f"XI_CALL_AT({m.group('sp')}, {m.group('target')}, "
            f"{m.group('tag')}, {first}, (uintptr_t)0u, (uintptr_t)0u, "
            f"{n - 1}u, {rest})"
        )

    new_unit, count = pat.subn(repl, unit)
    if count == 0:
        return None
    return new_unit
