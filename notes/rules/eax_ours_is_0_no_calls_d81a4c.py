import re

def fix(unit, ref, shim, ev):
    # Work only on the function body, not on includes/macros.
    body_start = unit.find('{')
    body_end = unit.rfind('}')
    if body_start == -1 or body_end == -1:
        return None

    body = unit[body_start + 1:body_end]

    # Find signed 32-bit values in the reference:
    #   - parameters declared as int32_t
    #   - explicit (int32_t) casts
    signed_names = set()

    for m in re.finditer(r'\bint32_t\s+(\w+)', ref):
        signed_names.add(m.group(1))

    for m in re.finditer(r'\(\s*int32_t\s*\)\s*(\w+)', ref):
        signed_names.add(m.group(1))

    if not signed_names:
        return None

    # In the unit body, find comparisons of the form:
    #   <name> <op> <constant>
    # where <name> is known to be signed in the reference, but the unit
    # currently compares it as unsigned.
    #
    # We only repair comparisons against non-negative constants, because
    # that is the pattern that turns a negative signed value into a false
    # unsigned comparison.
    changed = False

    def repl_cmp(m):
        nonlocal changed
        name = m.group('name')
        op = m.group('op')
        rhs = m.group('rhs')

        if name not in signed_names:
            return m.group(0)

        # Only if the unit currently has no int32_t cast on the left side.
        left = m.group('left')
        if re.search(r'\(\s*int32_t\s*\)', left):
            return m.group(0)

        # Only repair comparisons against non-negative constants.
        rhs_clean = rhs.strip()
        if not re.fullmatch(r'0[xX][0-9a-fA-F]+|\d+', rhs_clean):
            return m.group(0)

        try:
            val = int(rhs_clean, 0)
        except Exception:
            return m.group(0)

        if val < 0:
            return m.group(0)

        changed = True
        return f"(int32_t){name} {op} {rhs}"

    # Match simple comparisons: name < const, name <= const, etc.
    # Also match parenthesized forms like ((name < const)).
    pattern = re.compile(
        r'(?P<left>(?:\(\s*int32_t\s*\)\s*)?)'
        r'(?P<name>\b\w+\b)'
        r'\s*(?P<op><=|>=|<|>)\s*'
        r'(?P<rhs>0[xX][0-9a-fA-F]+|\d+)'
    )

    new_body = pattern.sub(repl_cmp, body)

    if not changed:
        return None

    return unit[:body_start + 1] + new_body + unit[body_end:]
