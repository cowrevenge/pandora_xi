import re

def fix(unit, ref, shim, ev):
    # A signed original temporary must remain signed in the C translation.
    # In particular, `(-1) < x` is false for every unsigned x.
    m = re.search(r'\b(int|iVar\d+)\s+([A-Za-z_]\w*)\s*;', ref)
    if not m:
        return None

    signed_names = set()
    for decl in re.finditer(r'\b(int|int32_t)\s+([A-Za-z_]\w*)\s*;', ref):
        signed_names.add(decl.group(2))

    new_unit = unit
    for name in signed_names:
        pat = re.compile(r'\b(uint32_t|uintptr_t)\s+' + re.escape(name) + r'\s*;')
        new_unit, n = pat.subn('int32_t ' + name + ';', new_unit, count=1)
        if n:
            # The comparison must use the signed temporary, not an unsigned one.
            new_unit = re.sub(
                r'\(\s*-1\s*\)\s*<\s*' + re.escape(name) + r'\b',
                '(-1) < ' + name,
                new_unit
            )

    # Guest pointer arithmetic is 32-bit: &p[i] is a host pointer and can
    # retain bits above bit 31.  Reproduce the original rd32(p)+arg sum.
    pm = re.search(
        r'iVar2\s*=\s*\(uintptr_t\)\s*\(\s*&param_1\s*\[\s*\(int32_t\)\s*\(param_2->f_0\)\s*\]\s*\)\s*;',
        new_unit
    )
    if pm and 'rd32((uint32_t)param_2) + param_1' in ref:
        new_unit = new_unit[:pm.start()] + \
            'iVar2 = (uintptr_t)((uint32_t)(uintptr_t)param_1 + (uint32_t)param_2->f_0);' + \
            new_unit[pm.end():]

    return new_unit if new_unit != unit else None
