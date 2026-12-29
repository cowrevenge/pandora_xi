import re

def fix(unit, ref, shim, ev):
    if not isinstance(ev, dict):
        return None

    reason = str(ev.get("why") or ev.get("reason") or "")
    if "call" not in reason.lower():
        return None

    # Locate the function body in the unit.
    m = re.search(r"(?m)^([A-Za-z_][A-Za-z0-9_ \*]*\s+)([A-Za-z_][A-Za-z0-9_]*\s*\([^)]*\)\s*)\{", unit)
    if not m:
        return None

    body_start = m.end()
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
    body_end = i - 1
    body = unit[body_start:body_end]

    # Find a signed comparison in the reference, e.g.
    #   if (iVar1 < 0)
    #   if (iVar1 > 0)
    #   if (iVar1 <= 0)
    #   if (iVar1 >= 0)
    ref_cmp = re.search(
        r'\bif\s*\(\s*([A-Za-z_][A-Za-z0-9_]*)\s*(<=|>=|<|>)\s*(0|0u)\s*\)',
        ref
    )
    if not ref_cmp:
        return None

    var = ref_cmp.group(1)
    op = ref_cmp.group(2)
    rhs = ref_cmp.group(3)

    # If the reference variable is not obviously signed, do not guess.
    # The decompiler names signed ints as iVarN; unsigned values are uVarN.
    if not re.match(r'iVar\d+$', var):
        return None

    # Find the corresponding unsigned comparison in the unit:
    #   if ((uint32_t)iVar1 < 0)
    #   if ((uint32_t)iVar1 > 0)
    # etc.
    unit_cmp = re.compile(
        r'\bif\s*\(\s*\(\s*uint32_t\s*\)\s*' + re.escape(var) +
        r'\s*(<=|>=|<|>)\s*(0|0u)\s*\)'
    )
    if not unit_cmp.search(body):
        return None

    def signed_cast(m):
        return "if ((int32_t)" + var + " " + op + " " + rhs + ")"

    new_body = unit_cmp.sub(signed_cast, body, count=1)
    if new_body == body:
        return None

    return unit[:body_start] + new_body + unit[body_end:]
