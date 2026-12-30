import re

def fix(unit, ref, shim, ev):
    # Find the function body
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

    # Map each guest register to the expression that yields its value in the unit.
    # The shim passes &out_eax_v, &out_ecx_v, &out_edx_v; dereference to get the value.
    # Also check for in_eax, in_ecx, in_edx if present.
    reg_val = {}
    for r in ('eax', 'ecx', 'edx'):
        m2 = re.search(r'\bin_' + r + r'\b', body)
        if m2:
            reg_val[r] = 'in_' + r
            continue
        m2 = re.search(r'\*out_' + r + r'\b', body)
        if m2:
            reg_val[r] = '*out_' + r
            continue
        # The out_ pointer itself is available; dereference it
        m2 = re.search(r'\bout_' + r + r'\b', body)
        if m2:
            reg_val[r] = '*out_' + r

    if not reg_val:
        return None

    # In the reference, find which registers are passed as call arguments (g->eax, g->ecx, g->edx)
    ref_regs = set()
    for r in ('eax', 'ecx', 'edx'):
        if re.search(r'\bg->' + r + r'\b', ref):
            ref_regs.add(r)

    if not ref_regs:
        return None

    # Replace bare 0u arguments that sit where a register value should be.
    # The pattern: in a call, consecutive 0u placeholders correspond to ecx, edx, eax in order.
    # We walk the reference call arguments and the unit call arguments in parallel.

    # Find all call expressions in the unit body
    # Match function calls: name(args) or XI_CALL(...) or XI_CALL_AT(...)
    call_pat = re.compile(r'(\b\w+\s*\()([^)]*)(\))', re.DOTALL)

    new_body = body
    changed = False

    def fix_call(mo):
        nonlocal changed
        prefix = mo.group(1)
        args_str = mo.group(2)
        suffix = mo.group(3)

        # Split arguments (respecting nested parens is hard; use simple split for now)
        args = [a.strip() for a in args_str.split(',')]

        # Find positions of 0u arguments
        zero_positions = [i for i, a in enumerate(args) if a == '0u']
        if not zero_positions:
            return mo.group(0)

        # Map: in the reference, the call has g->ecx, g->edx, g->eax in some order.
        # The unit has 0u in those positions. We replace them in order.
        reg_order = ['ecx', 'edx', 'eax']
        reg_iter = iter([r for r in reg_order if r in ref_regs and r in reg_val])

        new_args = list(args)
        for pos in zero_positions:
            try:
                r = next(reg_iter)
                new_args[pos] = '(uintptr_t)' + reg_val[r]
                changed = True
            except StopIteration:
                break

        if not changed:
            return mo.group(0)

        return prefix + ', '.join(new_args) + suffix

    new_body = call_pat.sub(fix_call, body)

    if new_body == body:
        return None
    return unit[:start] + new_body + unit[i - 1:]
