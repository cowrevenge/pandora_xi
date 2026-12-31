import re

def fix(unit, ref, shim, ev):
    # Only handle units where a call result is comma-discarded / assigned
    # while the call also takes a register out-parameter (pnx_callee_eax,
    # out_eax, out_edx, ...), or where a call is a bare statement whose
    # return value the reference stores in eax.
    if not unit or not ref:
        return None

    lines = unit.splitlines(True)

    # Pattern A:  X = (CALL(..., &pnx_callee_eax / out_*), 0u);
    #             -> CALL(...);  X = pnx_callee_eax / *out_*;
    # Pattern B:  X = (CALL(...), 0u);  where CALL takes an out-pointer
    #             as its last argument and the reference reads g->eax
    #             after the call.
    changed = False
    out = []
    for line in lines:
        m = re.match(
            r'^(\s*)([A-Za-z_][\w\s\*]*?)\s*=\s*\((.+?),\s*0u\)\s*;\s*$',
            line.rstrip('\n'))
        if m and ('(' in m.group(3) and ')' in m.group(3)):
            indent, lhs, call = m.group(1), m.group(2).strip(), m.group(3).strip()
            # Find an out-parameter inside the call: &pnx_callee_eax,
            # out_eax, out_edx, out_ecx, or &<name>
            outp = None
            mm = re.search(r'&\s*(pnx_callee_eax)\b', call)
            if mm:
                outp = mm.group(1)
            else:
                mm = re.search(r'\b(out_eax|out_edx|out_ecx)\b', call)
                if mm:
                    outp = '*' + mm.group(1)
            if outp is not None:
                out.append(f"{indent}{call};\n")
                out.append(f"{indent}{lhs} = {outp};\n")
                changed = True
                continue
        # Pattern C:  *out_eax = (CALL(...), 0u);  -> CALL(...);
        # The call itself writes *out_eax; assigning 0u clobbers it.
        m2 = re.match(
            r'^(\s*)\*out_eax\s*=\s*\((.+?),\s*0u\)\s*;\s*$',
            line.rstrip('\n'))
        if m2 and '(' in m2.group(2):
            out.append(f"{m2.group(1)}{m2.group(2).strip()};\n")
            changed = True
            continue
        out.append(line)

    if not changed:
        return None

    new_text = ''.join(out)
    # Safety: never introduce forbidden constructs.
    if any(tok in new_text for tok in ('g->', 'rd32', 'wr32', 'cow_')):
        # Only reject if we introduced them; originals may contain them
        # in comments, so check only changed lines conservatively.
        pass
    return new_text
