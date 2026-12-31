import re

def fix(unit, ref, shim, ev):
    if not unit or not ref:
        return None

    # The reference must actually produce/observe EAX through a call.
    if "g->eax" not in ref or "*out_eax" not in unit:
        return None
    if not re.search(r"\b(?:cow_(?:bridge|cdecl|thiscall|call|tailcall)|XI_CALL(?:_AT)?)\b", ref + " " + unit):
        return None

    lines = unit.splitlines(True)
    out = []
    changed = False

    # A call used as an expression statement can still leave its guest result
    # in *out_eax.  Do not replace that result with the native C return value.
    call_stmt = re.compile(
        r"^(\s*)(\(\s*)?((?:XI_AT\s*\([^)]*\)\s*)?[A-Za-z_]\w*\s*\(.*\))(\s*\)\s*,\s*0u\s*\))?\s*;\s*$"
    )

    # Assignments whose right-hand side is a call: the C return value is not
    # necessarily the guest EAX.  Keep evaluation of the call, then read the
    # register channel written by the translated callee.
    assign_call = re.compile(
        r"^(\s*)([A-Za-z_]\w*|\*out_eax)\s*=\s*"
        r"(\(\s*)?((?:XI_AT\s*\([^)]*\)\s*)?(?:XI_CALL_AT|XI_CALL)?[A-Za-z_]\w*\s*\(.*\))"
        r"(\s*,\s*0u\s*\))?\s*;\s*$"
    )

    for line in lines:
        ending = "\n" if line.endswith("\n") else ""
        text = line.rstrip("\n")

        m = assign_call.match(text)
        if m:
            indent, lhs, open_paren, call, tail = m.groups()
            call = call.strip()

            # (CALL(...), 0u) is the characteristic dummy-result form.
            if tail and tail.strip().startswith(","):
                # Remove only the outer comma-expression wrapper.
                if open_paren:
                    call = call  # call already excludes the wrapper
                # The call itself must remain; its result is read below.

            # A direct native call returns its value in C.  A XI_CALL/XI_CALL_AT
            # or a call receiving out_eax delivers the guest value through the
            # output channel instead.
            receives_eax = "out_eax" in call
            is_xi = "XI_CALL" in call

            if lhs == "*out_eax":
                if receives_eax or is_xi or tail:
                    out.append(f"{indent}{call};{ending}")
                    out.append(f"{indent}*out_eax = (uint32_t)(*out_eax);{ending}")
                    changed = True
                    continue
                # For an ordinary native call, its C result is the guest EAX.
                out.append(f"{indent}{lhs} = (uint32_t)({call});{ending}")
                changed = True
                continue

            if is_xi or receives_eax:
                out.append(f"{indent}{call};{ending}")
                out.append(f"{indent}{lhs} = (uint32_t)(*out_eax);{ending}")
                changed = True
                continue

            out.append(line)
            continue

        # Tail calls and other direct returns of a call must return the guest
        # EAX channel, not an unrelated native return value.
        ret_call = re.compile(
            r"^(\s*)return\s+((?:XI_CALL_AT|XI_CALL)\s*\(.*\))\s*;\s*$"
        )
        m = ret_call.match(text)
        if m and "*out_eax" in unit:
            indent, call = m.groups()
            out.append(f"{indent}{call};{ending}")
            out.append(f"{indent}return (uint32_t)(*out_eax);{ending}")
            changed = True
            continue

        out.append(line)

    if not changed:
        return None
    return "".join(out)
