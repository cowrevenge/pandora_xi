import re

def fix(unit, ref, shim, ev):
    if not unit or not ref:
        return None

    # The reference must actually leave a called function's result in EAX.
    if "g->eax" not in ref or "*out_eax" not in unit:
        return None
    if not re.search(r"\b(?:cow_(?:cdecl|thiscall(?:_cdecl)?|call|tailcall|bridge_\w+)|XI_CALL(?:_AT)?)\b", ref + " " + unit):
        return None

    lines = unit.splitlines(True)
    out = []
    changed = False

    # Match a call whose result is assigned to *out_eax.  A direct translated
    # callee receives out_eax as an output channel; assigning its native C
    # return value afterwards overwrites the guest result with that C value.
    assign_re = re.compile(
        r"^(?P<indent>\s*)\*out_eax\s*=\s*"
        r"(?P<expr>\(?\s*(?:XI_AT\s*\([^)]*\)\s*)?"
        r"[A-Za-z_]\w*\s*\(.*\))\s*;?\s*$"
    )

    # Match a call used only for its side effects.  If the reference reads
    # EAX after such a call, its native return value is the value to store.
    stmt_re = re.compile(
        r"^(?P<indent>\s*)\(?\s*(?P<call>(?:XI_AT\s*\([^)]*\)\s*)?"
        r"[A-Za-z_]\w*\s*\(.*\))\s*(?:,\s*0u\s*)?\)?\s*;\s*$"
    )

    for line in lines:
        ending = "\n" if line.endswith("\n") else ""
        text = line.rstrip("\n")
        m = assign_re.match(text)

        if m and "out_eax" in m.group("expr") and "XI_CALL" not in m.group("expr"):
            expr = m.group("expr").strip()
            # Remove only the redundant outer parentheses/comma expression.
            if expr.startswith("(") and expr.endswith(")"):
                inner = expr[1:-1].strip()
                if re.match(r"^(?:XI_AT\s*\([^)]*\)\s*)?[A-Za-z_]\w*\s*\(", inner):
                    expr = inner
            # A comma expression whose value was zero is not the guest result.
            expr = re.sub(r"^(.*\))\s*,\s*0u\s*$", r"\1", expr)
            out.append(f"{m.group('indent')}{expr};{ending}")
            changed = True
            continue

        m = stmt_re.match(text)
        if m and "*out_eax" in unit:
            call = m.group("call").strip()
            # XI_CALL/XI_CALL_AT already yield guest EAX as their C result.
            # A direct call with an EAX output channel yields it through that
            # channel instead; a call without such a channel yields it directly.
            direct_channel = re.search(
                r"(?:^|[,(]\s*)(?:&)?(?:out_eax|pnx_callee_eax)\b", call
            )
            if "XI_CALL" not in call and direct_channel:
                if "pnx_callee_eax" in call and "out_eax" not in call:
                    out.append(line)
                    out.append(f"{m.group('indent')}*out_eax = (uintptr_t)(pnx_callee_eax);{ending}")
                    changed = True
                else:
                    out.append(f"{m.group('indent')}{call};{ending}")
                    changed = True
                continue

            if "XI_CALL" not in call and "pnx_callee_eax" in call:
                out.append(line)
                out.append(f"{m.group('indent')}*out_eax = (uintptr_t)(pnx_callee_eax);{ending}")
                changed = True
                continue

            # Do not replace a call whose result is explicitly needed in a
            # different register or local by an unconditional EAX store.
            if re.search(r"\breturn\s+g->eax\b", ref) or re.search(r"\bg->eax\s*=", ref):
                out.append(f"{m.group('indent')}*out_eax = (uintptr_t)({call});{ending}")
                changed = True
                continue

        out.append(line)

    return "".join(out) if changed else None
