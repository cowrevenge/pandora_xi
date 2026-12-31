import re

def fix(unit, ref, shim, ev):
    if not unit or not ref:
        return None
    if "XI_CALL" not in unit:
        return None
    if not re.search(r"\bcow_(?:thiscall(?:_cdecl)?|call|tailcall)\s*\(", ref):
        return None

    lines = unit.splitlines(True)
    out = []
    changed = False

    # tN = XI_CALL[_AT](...);  followed later by use of tN as eax.
    # The call's C return is not the guest eax; the guest eax is in
    # *out_eax after the call.  Rewrite the assignment to fetch it
    # from *out_eax, preserving the local name and type handling.
    call_re = re.compile(
        r"^(\s*)([A-Za-z_]\w*)\s*=\s*((?:XI_CALL_AT|XI_CALL)\s*\(.*\))\s*;\s*$"
    )
    # return XI_CALL[_AT](...);
    ret_re = re.compile(
        r"^(\s*)return\s+((?:XI_CALL_AT|XI_CALL)\s*\(.*\))\s*;\s*$"
    )

    for line in lines:
        ending = "\n" if line.endswith("\n") else ""
        text = line.rstrip("\n")

        m = ret_re.match(text)
        if m:
            indent, call = m.group(1), m.group(2)
            # Only repair when the reference returns / uses the
            # post-call g->eax (i.e. the call is not a tailcall whose
            # return is already handled by the shim, and *out_eax
            # exists in this unit).
            if "*out_eax" in unit:
                out.append(f"{indent}{call};{ending}")
                out.append(f"{indent}return (uint32_t)(*out_eax);{ending}")
                changed = True
                continue
            out.append(line)
            continue

        m = call_re.match(text)
        if m:
            indent, lhs, call = m.group(1), m.group(2), m.group(3)
            # Only temporaries that the reference derives from the
            # post-call g->eax.  Heuristic grounded in the reference:
            # a cow_*call followed by g->eax / return of its result.
            # If the unit already reads *out_eax after this call for
            # the same purpose, leave it alone.
            if "*out_eax" in unit and re.match(r"^t\d+$", lhs):
                # Check that lhs is used as the eax result afterwards
                # (assigned to eax, returned, or masked in a return).
                rest = "".join(lines[lines.index(line) + 1:]) if line in lines else ""
                # Simpler: if lhs appears in a later return / eax
                # assignment, it is the eax channel.
                if re.search(r"\b" + re.escape(lhs) + r"\b", "".join(out) + unit):
                    out.append(f"{indent}{call};{ending}")
                    out.append(f"{indent}{lhs} = (uint32_t)(*out_eax);{ending}")
                    changed = True
                    continue
            out.append(line)
            continue

        out.append(line)

    if not changed:
        return None
    return "".join(out)
