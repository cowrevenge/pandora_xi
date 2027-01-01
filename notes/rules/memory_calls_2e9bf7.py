import re

def fix(unit, ref, shim, ev):
    # Only the signed-result pattern: reference declares the call result
    # as a signed int, the unit declares the same variable unsigned.
    if not re.search(r'\bint\s+iVar\d+\s*;', ref):
        return None
    if not re.search(r'\bif\s*\(\s*\(?\s*iVar\d+\s*<\s*0\s*\)?', ref):
        return None

    def repl(m):
        return 'int32_t %s;' % m.group(1)

    new_unit, n = re.subn(
        r'\buint32_t\s+(iVar\d+)\s*;',
        repl,
        unit,
    )
    if n == 0:
        return None
    # Require the unit to actually test the same variable against zero,
    # so we only change signedness where the sign matters.
    if not re.search(r'\bif\s*\(\s*\(?\s*iVar\d+\s*<\s*0\s*\)?', new_unit):
        return None
    return new_unit
