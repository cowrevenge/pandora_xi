import re

def fix(unit, ref, shim, ev):
    # Only handle the "address returned in eax, no calls" family.
    if re.search(r'\bcall\b', ref) or re.search(r'XI_CALL', unit):
        return None

    # Find reference expressions of the form:
    #   base + CONST + INDEX * STRIDE
    # or
    #   base + INDEX * STRIDE + CONST
    # where base is a plain 32-bit pointer variable (param_1, arg1, ecx, eax, ...).
    #
    # The unit usually has the corresponding array access:
    #   &base->a_CONST[INDEX]
    # or
    #   &base->a_CONST[(int32_t)INDEX]
    #
    # Replace it with an explicit byte-address calculation using the reference stride.

    # Collect candidate reference address expressions.
    ref_exprs = []

    # base + CONST + INDEX * STRIDE
    for m in re.finditer(
        r'(?P<base>\w+)\s*\+\s*(?P<off>0x[0-9a-fA-F]+|\d+)\s*\+\s*(?P<idx>\w+)\s*\*\s*(?P<stride>0x[0-9a-fA-F]+|\d+)',
        ref
    ):
        ref_exprs.append({
            'base': m.group('base'),
            'off': int(m.group('off'), 0),
            'idx': m.group('idx'),
            'stride': int(m.group('stride'), 0),
        })

    # base + INDEX * STRIDE + CONST
    for m in re.finditer(
        r'(?P<base>\w+)\s*\+\s*(?P<idx>\w+)\s*\*\s*(?P<stride>0x[0-9a-fA-F]+|\d+)\s*\+\s*(?P<off>0x[0-9a-fA-F]+|\d+)',
        ref
    ):
        ref_exprs.append({
            'base': m.group('base'),
            'off': int(m.group('off'), 0),
            'idx': m.group('idx'),
            'stride': int(m.group('stride'), 0),
        })

    if not ref_exprs:
        return None

    # Find unit array accesses:
    #   &base->a_HEX[INDEX]
    #   &base->a_HEX[(int32_t)INDEX]
    #   &((struct ... *)base)->a_HEX[...]
    #
    # We only rewrite when the array offset matches the reference constant offset.
    def repl(m):
        full = m.group(0)
        base = m.group('base')
        off_hex = m.group('off')
        idx = m.group('idx')

        off = int(off_hex, 16)

        # Try to find a matching reference expression.
        for r in ref_exprs:
            if r['off'] != off:
                continue

            # The unit index expression may be wrapped in casts.
            # Match the inner variable name.
            idx_name = re.sub(r'^\s*\(\s*(?:u?int(?:8|16|32|64)_t|uintptr_t|int|unsigned|signed)\s*\)\s*', '', idx)
            idx_name = re.sub(r'\s*$', '', idx_name)
            idx_name = re.sub(r'^\s*\(\s*(?:u?int(?:8|16|32|64)_t|uintptr_t|int|unsigned|signed)\s*\)\s*', '', idx_name)
            idx_name = idx_name.strip()

            # Reference index may be a register or parameter name.
            # Accept exact match or a simple cast-wrapped match.
            if idx_name != r['idx'] and idx_name != f'(uint32_t){r["idx"]}' and idx_name != f'(int32_t){r["idx"]}':
                # Also allow the unit to use a struct field as index, e.g. param_1->f_158.
                # In that case the reference index is usually the same field read.
                if not re.search(r'\b' + re.escape(r['idx']) + r'\b', idx_name):
                    continue

            # Build a byte-address expression.  Keep the base as a uintptr_t.
            # The original value is a 32-bit guest address, but the unit returns
            # it through uintptr_t / out_eax, so uintptr_t arithmetic is correct.
            return (
                f'((uintptr_t){base} + {r["off"]:#x}u + '
                f'(uintptr_t)({idx}) * {r["stride"]:#x}u)'
            )

        return full

    new_unit = re.sub(
        r'&\s*(?:\(\s*struct\s+\w+\s*\*\s*\)\s*)?(?P<base>\w+)\s*->\s*a_(?P<off>[0-9a-fA-F]+)\s*\[\s*(?P<idx>[^\]]+)\s*\]',
        repl,
        unit
    )

    if new_unit == unit:
        return None

    return new_unit
