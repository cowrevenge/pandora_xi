import re

def fix(unit, ref, shim, ev):
    if not unit or not ref or not shim:
        return None

    # Work only on the lifted C body, not on the signature or shim macro.
    m = re.search(r"\)\s*\{", unit)
    if not m:
        return None
    start = m.end() - 1
    end = unit.find("/* the judge's shim", start)
    if end < 0:
        end = len(unit)
    body = unit[start:end]

    def close_paren(s, opening):
        depth = 0
        i = opening
        while i < len(s):
            if s.startswith("/*", i):
                j = s.find("*/", i + 2)
                if j < 0:
                    return -1
                i = j + 2
                continue
            if s.startswith("//", i):
                j = s.find("\n", i)
                if j < 0:
                    return len(s)
                i = j + 1
                continue
            c = s[i]
            if c in "\"'":
                q = c
                i += 1
                while i < len(s) and s[i] != q:
                    i += 2 if s[i] == "\\" else 1
            elif c == "(":
                depth += 1
            elif c == ")":
                depth -= 1
                if depth == 0:
                    return i
            i += 1
        return -1

    # A call whose result the generator replaced by zero has the form
    #     ( [XI_AT(...)] name(args), 0u )
    # possibly after `lhs =` or `return`.
    pat = re.compile(
        r"(?P<lhs>return\b|(?:\*?[A-Za-z_]\w*)\s*=\s*)?"
        r"\(\s*(?P<prefix>(?:XI_AT\([^()]*\)\s*)?)"
        r"(?P<name>[A-Za-z_]\w*)\s*\("
    )
    ignored = {"if", "for", "while", "switch", "return", "sizeof"}

    # The reference tells us whether the call's eax result is consumed.
    # cow_*call/bridge expressions return it; a bare bridge statement does not.
    call_results = set()
    for cm in re.finditer(
        r"\b(?:[A-Za-z_]\w*\s*=\s*)?"
        r"\b(cow_(?:fastcall|stdcall|thiscall|cdecl|call|bridge|tailcall))\s*\(",
        ref,
    ):
        call_results.add(cm.group(1))

    edits = []
    for cm in pat.finditer(body):
        name = cm.group("name")
        if name in ignored:
            continue
        op = body.find("(", cm.start("name"))
        cp = close_paren(body, op)
        if cp < 0:
            continue
        tail = re.match(r"\s*,\s*0(?:u|U)?\s*\)", body[cp + 1:])
        if not tail:
            continue
        finish = cp + 1 + tail.end()

        # Do not rewrite a call nested in a larger expression.
        before = body[:cm.start()].rstrip()
        if before and before[-1] not in "{;":
            # An assignment/return prefix is allowed; anything else is not.
            if not re.search(r"(?:=|\breturn\b)\s*$", before):
                continue

        lhs = cm.group("lhs") or ""
        call_text = body[cm.start("prefix"):cp + 1]

        # If the reference uses the call's return value, keep that value.
        # Otherwise the original reads eax from guest state after the call;
        # *out_eax is the 64-bit unit's representation of that state.
        uses_result = False
        for ref_name in call_results:
            # Match the corresponding reference call by its position/order is
            # not reliable, so use the reference's assignment/return context.
            pass

        # A call in a reference assignment or return is a value-producing call.
        # A call used only as a statement is not.
        ref_calls = list(re.finditer(
            r"(?P<assign>[A-Za-z_]\w*\s*=\s*)?"
            r"\bcow_(?:fastcall|stdcall|thiscall|cdecl|call|bridge(?:_tail)?|tailcall)\s*\(",
            ref,
        ))
        # The native call order follows the reference call order.  Count only
        # calls already encountered in the unit.
        ordinal = sum(
            1 for previous in pat.finditer(body, 0, cm.start())
            if previous.group("name") not in ignored
        )
        if ordinal < len(ref_calls):
            rc = ref_calls[ordinal]
            uses_result = bool(rc.group("assign")) or (
                rc.start() < ref.find("return") and
                re.search(r"\breturn\s+[A-Za-z_]\w*\s*;", ref[rc.end():])
            )

        if uses_result:
            replacement = call_text
        else:
            # A void native callee cannot be assigned to an integer.  Preserve
            # the guest eax value across the call instead.
            if not re.search(r"\bout_eax\b", unit[:start]) and not re.search(
                r"\*out_eax\b", body
            ):
                # This unit returns eax directly; its call must produce it.
                replacement = call_text
            else:
                replacement = "(" + call_text + ", *out_eax)"

        edits.append((cm.start(), finish, replacement))

    if not edits:
        return None

    # Apply from right to left so offsets remain valid.
    for a, b, text in reversed(edits):
        body = body[:a] + text + body[b:]

    return unit[:start] + body + unit[end:]
