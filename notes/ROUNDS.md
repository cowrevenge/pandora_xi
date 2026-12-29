# What fails now, and what was tried

Written by tools/pnx_rules.py at 2026-12-29T19:16:24. Do not edit.

| | units |
| :-- | --: |
| gold, true 64-bit | 5323 |
| waits for a function it calls | 2267 |
| fail for their own reason | 2119 |
| changed since it was judged | 372 |

| group | units | asked | gold made |
| :-- | --: | --: | --: |
| fault.ours-only.calls | 282 | 6 | 0 |
| out-of-region-write.no-calls | 269 | 6 | 0 |
| eax.ours-is-0.calls | 136 | 6 | 0 |
| memory.calls | 120 | 6 | 0 |
| eax.other-value.calls | 105 | 5 | 0 |
| out-of-region-write.calls | 97 | 5 | 0 |
| callee-saved-register.ebx.ours-is-0.calls.signature-has-no-way-out | 91 | 0 | 0 |
| memory.no-calls | 89 | 4 | 0 |
| callee-saved-register.edi.ours-is-0.calls.signature-has-no-way-out | 81 | 0 | 0 |
| eax.ours-is-0.no-calls.signature-has-no-way-out.float | 63 | 0 | 0 |
| no-clean-state.calls | 61 | 0 | 0 |
| eax.ours-is-0.calls.signature-has-no-way-out | 55 | 0 | 0 |
| callee-saved-register.esi.ours-is-0.calls.signature-has-no-way-out | 55 | 0 | 0 |
| eax.ours-is-0.no-calls.signature-has-no-way-out | 53 | 0 | 0 |
| edx.other-value.calls | 52 | 2 | 0 |
| call-args.calls | 48 | 2 | 10 |
| memory.no-calls.float | 36 | 1 | 0 |
| eax.original-is-0.calls | 34 | 1 | 0 |
| callee-saved-register.ebx.ours-is-0.calls.signature-has-no-way-out.float | 27 | 0 | 0 |
| eax.other-value.no-calls | 27 | 1 | 1 |
| call-count.calls | 24 | 1 | 0 |
| edx.other-value.calls.signature-has-no-way-out | 23 | 0 | 0 |
| eax.other-value.calls.float | 22 | 1 | 0 |
| eax.ours-is-0.calls.signature-has-no-way-out.float | 22 | 0 | 0 |
| callee-saved-register.ebp.ours-is-0.calls.signature-has-no-way-out | 19 | 0 | 0 |
| fpu-control-word.calls.float | 19 | 1 | 10 |
| out-of-region-write.no-calls.float | 19 | 0 | 0 |
| memory.calls.float | 16 | 0 | 0 |
| eax.ours-is-0.no-calls | 15 | 0 | 0 |
| eax.ours-is-0.calls.float | 11 | 0 | 0 |
| fault.ours-only.calls.float | 11 | 0 | 0 |
| callee-saved-register.edi.other-value.calls.signature-has-no-way-out | 11 | 0 | 0 |
| fault.ours-only.no-calls | 10 | 0 | 0 |
| esp.calls | 9 | 0 | 0 |
| out-of-region-write.calls.float | 8 | 0 | 0 |
| edx.original-is-0.calls | 7 | 0 | 0 |
| edx.ours-is-0.calls.signature-has-no-way-out | 6 | 0 | 0 |
| callee-saved-register.esi.ours-is-0.calls.signature-has-no-way-out.float | 6 | 0 | 0 |
| callee-saved-register.ebx.other-value.calls.signature-has-no-way-out | 6 | 0 | 0 |
| edx.ours-is-0.calls | 5 | 0 | 0 |

Rules that made gold: 3, in notes/rules. Every try: notes/rules.tsv.

## Groups no change inside a function can fix

The function has no parameter to hand the register back, or the test found no clean input. The converter has to change. Report the numbers, do not work on them.

- callee-saved-register.ebx.ours-is-0.calls.signature-has-no-way-out: 91 units, for example 101ad280, 101fe3e0, 1031201e, 10015100
- callee-saved-register.edi.ours-is-0.calls.signature-has-no-way-out: 81 units, for example 103128b2, 100643b0, 100643d0, 10067930
- eax.ours-is-0.no-calls.signature-has-no-way-out.float: 63 units, for example 1024b980, 1028f480, 1028f220, 1028f260
- no-clean-state.calls: 61 units, for example 1019c5b0, 10216460, 10216470, 1019c580
- eax.ours-is-0.calls.signature-has-no-way-out: 55 units, for example 10227e90, 103100bd, 10310ee0, 10310f38
- callee-saved-register.esi.ours-is-0.calls.signature-has-no-way-out: 55 units, for example 10257bf0, 101b8c80, 1021d380, 100f2500
- eax.ours-is-0.no-calls.signature-has-no-way-out: 53 units, for example 1022b280, 10087aa0, 1031e120, 1031e12c
- callee-saved-register.ebx.ours-is-0.calls.signature-has-no-way-out.float: 27 units, for example 102e5b83, 102e601c, 102e60b2, 1018b960
- edx.other-value.calls.signature-has-no-way-out: 23 units, for example 10205640, 10136f90, 101398c0, 1012bca0
- eax.ours-is-0.calls.signature-has-no-way-out.float: 22 units, for example 102d6230, 1006ac40, 10274dc0, 102d993d
- callee-saved-register.ebp.ours-is-0.calls.signature-has-no-way-out: 19 units, for example 10107d30, 10107760, 101078a0, 100ec060
- callee-saved-register.edi.other-value.calls.signature-has-no-way-out: 11 units, for example 100e0110, 100e0c30, 100fd0b0, 100e5420
- edx.ours-is-0.calls.signature-has-no-way-out: 6 units, for example 10312fd6, 1002c750, 1014c180, 1021d200
- callee-saved-register.esi.ours-is-0.calls.signature-has-no-way-out.float: 6 units, for example 101632f0, 10069d00, 101630c0, 10028320
- callee-saved-register.ebx.other-value.calls.signature-has-no-way-out: 6 units, for example 1013d5f0, 1013d4d0, 1013d560, 10162fe0
- callee-saved-register.esi.other-value.calls.signature-has-no-way-out: 5 units, for example 101889e0, 1012aed0, 10231000, 101fe4d0
- callee-saved-register.ebx.other-value.calls.signature-has-no-way-out.float: 5 units, for example 101cd290, 10176620, 101760f0, 10175bb0
- no-clean-state.calls.float: 4 units, for example 10177cd0, 10181ba0, 100612b0, 10044590
- eax.other-value.calls.signature-has-no-way-out: 3 units, for example 1018ada0, 10186d00, 10186db0
- callee-saved-register.ebp.other-value.calls.signature-has-no-way-out: 2 units, for example 100fd820, 100e5110
- eax.original-is-0.calls.signature-has-no-way-out: 2 units, for example 100d1c30, 100a0080
- edx.other-value.calls.signature-has-no-way-out.float: 2 units, for example 10176390, 10175e50
- callee-saved-register.edi.original-is-0.calls.signature-has-no-way-out: 2 units, for example 103133e3, 100df8e0
- callee-saved-register.edi.ours-is-0.calls.signature-has-no-way-out.float: 1 units, for example 102e5fdf
- edx.ours-is-0.calls.signature-has-no-way-out.float: 1 units, for example 10226520
- callee-saved-register.esi.other-value.calls.signature-has-no-way-out.float: 1 units, for example 102e328e
- edx.original-is-0.calls.signature-has-no-way-out: 1 units, for example 1006aa30

## Groups the rules did not move

These need a look by hand (`show`), or a change of the converter. Report them.

### fault.ours-only.calls, 282 units

for example 102d6280, 102d6250, 101fb770, 101c4c10, 101a7d00, 10201c50

```
RULE by basalt1:
import re

def fix(unit, ref, shim, ev):
    if not unit:
        return None

    lines = unit.splitlines()

    body_start = None
    for i, line in enumerate(lines):
        if line.strip() == '{':
            body_start = i + 1
            break
    if body_start is None:
        return None

    body_end = None
    for i in range(len(lines) - 1, body_start - 1, -1):
        if lines[i].strip() == '}':
            body_end = i
            break
    if body_end is None:
        return None

    body = lines[body_start:body_end]
    changed = False
    new_body = []

    for line in body:
        stripped = line.strip()

        if (
            not stripped
            or stripped.startswith('#')
            or stripped.startswith('//')
            or stripped.startswith('/*')
            or stripped.startswith('*')
        ):
            new_body.append(line)
            continue

        old_line = line

        # XI_CALL_AT(0, target, ...) -> XI_CALL(target, ...)
        line = re.sub(
            r'\bXI_CALL_AT\s*\(\s*0[uU]?\s*,\s*',
            'XI_CALL(',
            line
        )

        # Remove a leading XI_AT(...) stack adjustment before a call.
        #
        # Forms seen:
        #   XI_AT(-8) func(...)
        #   XI_AT(0) func(...)
        #
        # The reference shows the call itself, not a stack-pointer adjustment
        # expression, so the adjustment is the generator artifact.
        line = re.sub(
            r'\bXI_AT\s*\(\s*[-
```

### out-of-region-write.no-calls, 269 units

for example 10016560, 10063c50, 100552f0, 100afc70, 10178d70, 10258a10

```
RULE by basalt1:
import re

def fix(unit, ref, shim, ev):
    if not unit or not ref:
        return None

    # Work only inside the function body.
    body_start = unit.find('{')
    if body_start < 0:
        return None

    depth = 0
    body_end = -1
    for i in range(body_start, len(unit)):
        if unit[i] == '{':
            depth += 1
        elif unit[i] == '}':
            depth -= 1
            if depth == 0:
                body_end = i
                break

    if body_end < 0:
        return None

    head = unit[:body_start + 1]
    body = unit[body_start + 1:body_end]
    tail = unit[body_end:]

    # Extract reference stores:
    #   wr8((uint32_t)(base + 0x24), value);
    #   wr32((uint32_t)(base + 0x20), value);
    #   wr16(...);
    # The base expression is the guest base address expression.
    ref_store_re = re.compile(
        r'\bwr(?P<size>8|16|32|64)\s*\(\s*'
        r'(?:\(uint32_t\)\s*)?'
        r'(?P<base>\([^;]*?\)|[A-Za-z_]\w*)'
        r'(?:\s*\+\s*(?P<off>0[xX][0-9a-fA-F]+|\d+))?'
        r'\s*,\s*(?P<val>[^;]+?)\s*\)\s*;'
    )

    ref_stores = []
    for m in ref_store_re.finditer(ref):
        size = int(m.group('size'))
        base = m.group('base').strip()
        off = m.group('off')
        val = m.group('val').strip()

        # Ignore reference stores whose base is not a simple lifted parameter.
        # These repairs are for the common single-base field-store pattern.
        if not re.fullmatch(r'param_\d+', base):
     
```

### eax.ours-is-0.calls, 136 units

for example 102104f0, 101ed550, 10210520, 101dc650, 101ddfe0, 101de6e0

```
RULE by basalt2:
import re

def fix(unit, ref, shim, ev):
    if not unit or not ref:
        return None

    lines = unit.split('\n')

    body_start = None
    body_end = None
    depth = 0
    seen_open = False
    for i, ln in enumerate(lines):
        if ln.lstrip().startswith('#'):
            continue
        if not seen_open:
            if '{' in ln:
                seen_open = True
                body_start = i + 1
                depth += ln.count('{') - ln.count('}')
            continue
        depth += ln.count('{') - ln.count('}')
        if depth <= 0:
            body_end = i
            break

    if body_start is None or body_end is None:
        return None

    body = lines[body_start:body_end]
    new_body = []
    changed = False

    for ln in body:
        # Pattern: LHS = (call(...), 0u);
        # Replace 0u with the value that the call actually produces.
        # Look for an output parameter or variable that receives the result.
        m = re.match(r'^(\s*)(.*?)\s*=\s*\(\s*([A-Za-z_]\w*\s*\([^()]*\))\s*,\s*0[uUlL]*\s*\)\s*;\s*$', ln)
        if m:
            indent, lhs, call_expr = m.group(1), m.group(2), m.group(3)
            # Extract the function name from the call
            fn_match = re.match(r'([A-Za-z_]\w*)\s*\(', call_expr)
            if fn_match:
                fn_name = fn_match.group(1)
                # Check if there's an output parameter like out_eax, out_ecx, etc.
                # that we should use instead of 0u
        
```

### memory.calls, 120 units

for example 1031aceb, 102915d0, 10291610, 10291600, 1025f950, 1019bfa0

```
RULE by basalt1:
import re

def fix(unit, ref, shim, ev):
    if not unit or not ref:
        return None

    # Only repair the case where the reference has a signed int local that is
    # compared with 0, and the unit has the same local declared uint32_t.
    ref_signed_decl_re = re.compile(
        r"(?m)^[ \t]*int[ \t]+(?P<var>[A-Za-z_][A-Za-z0-9_]*)[ \t]*;"
    )

    signed_vars = set()
    for m in ref_signed_decl_re.finditer(ref):
        var = m.group("var")

        # The reference must actually use this variable in a signed comparison
        # against zero, e.g. "iVar1 < 0" or "iVar1 >= 0".
        if re.search(r"\b" + re.escape(var) + r"\s*(?:<|<=|>|>=)\s*0\b", ref):
            signed_vars.add(var)

    if not signed_vars:
        return None

    # The unit must declare the same variable as uint32_t.
    unit_unsigned_decl_re = re.compile(
        r"(?m)^(?P<ind>[ \t]*)uint32_t[ \t]+(?P<var>[A-Za-z_][A-Za-z0-9_]*)[ \t]*;"
    )

    lines = unit.split("\n")
    out_lines = []
    changed = False

    for line in lines:
        if line.lstrip().startswith("#"):
            out_lines.append(line)
            continue

        m = unit_unsigned_decl_re.match(line)
        if m and m.group("var") in signed_vars:
            out_lines.append(
                m.group("ind") + "int32_t " + m.group("var") + ";"
            )
            changed = True
        else:
            out_lines.append(line)

    if not changed:
        return None

    return "\n".join(out_li
```

