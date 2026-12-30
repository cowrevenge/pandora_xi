# What fails now, and what was tried

Written by tools/pnx_rules.py at 2026-12-30T11:00:38. Do not edit.

| | units |
| :-- | --: |
| gold, true 64-bit | 6493 |
| fail for their own reason | 3466 |
| waits for a function it calls | 281 |
| changed since it was judged | 202 |

| group | units | asked | gold made |
| :-- | --: | --: | --: |
| fault.ours-only.calls | 953 | 12 | 0 |
| out-of-region-write.no-calls | 291 | 4 | 0 |
| memory.calls | 252 | 3 | 0 |
| eax.ours-is-0.calls | 224 | 3 | 0 |
| eax.other-value.calls | 148 | 2 | 1 |
| call-args.calls | 147 | 1 | 5 |
| out-of-region-write.calls | 139 | 1 | 0 |
| no-clean-state.calls | 116 | 0 | 0 |
| memory.no-calls | 92 | 1 | 0 |
| edx.other-value.calls.signature-has-no-way-out | 87 | 0 | 0 |
| edx.other-value.calls | 72 | 0 | 0 |
| fault.ours-only.calls.float | 71 | 0 | 0 |
| eax.ours-is-0.no-calls.signature-has-no-way-out.float | 71 | 0 | 0 |
| eax.ours-is-0.calls.signature-has-no-way-out | 61 | 0 | 0 |
| eax.ours-is-0.no-calls.signature-has-no-way-out | 59 | 0 | 0 |
| eax.original-is-0.calls | 52 | 0 | 0 |
| fpu-control-word.calls.float | 47 | 0 | 0 |
| callee-saved-register.ebx.ours-is-0.calls.signature-has-no-way-out | 39 | 0 | 0 |
| memory.no-calls.float | 39 | 0 | 0 |
| call-count.calls | 34 | 0 | 0 |
| memory.calls.float | 31 | 0 | 0 |
| eax.other-value.no-calls | 29 | 0 | 0 |
| eax.other-value.calls.float | 28 | 0 | 0 |
| eax.ours-is-0.calls.signature-has-no-way-out.float | 27 | 0 | 0 |
| edx.original-is-0.calls | 26 | 0 | 0 |
| callee-saved-register.ebx.ours-is-0.calls.signature-has-no-way-out.float | 25 | 0 | 0 |
| callee-saved-register.edi.ours-is-0.calls.signature-has-no-way-out | 24 | 0 | 0 |
| esp.calls | 21 | 0 | 0 |
| direction-flag.calls | 21 | 0 | 0 |
| out-of-region-write.no-calls.float | 20 | 0 | 0 |
| eax.ours-is-0.calls.float | 18 | 0 | 0 |
| eax.ours-is-0.no-calls | 18 | 0 | 0 |
| callee-saved-register.esi.other-value.calls.signature-has-no-way-out | 16 | 0 | 0 |
| callee-saved-register.esi.ours-is-0.calls.signature-has-no-way-out | 15 | 0 | 0 |
| callee-saved-register.ebp.ours-is-0.calls.signature-has-no-way-out | 14 | 0 | 0 |
| edx.ours-is-0.calls.signature-has-no-way-out | 14 | 0 | 0 |
| edx.ours-is-0.calls | 14 | 0 | 0 |
| fault.ours-only.no-calls | 13 | 0 | 0 |
| out-of-region-write.calls.float | 9 | 0 | 0 |
| edx.original-is-0.calls.signature-has-no-way-out | 7 | 0 | 0 |

Rules that made gold: 7, in notes/rules. Every try: notes/rules.tsv.

## Groups no change inside a function can fix

The function has no parameter to hand the register back, or the test found no clean input. The converter has to change. Report the numbers, do not work on them.

- no-clean-state.calls: 116 units, for example 1019c580, 100f1890, 100f1870, 100f18d0
- edx.other-value.calls.signature-has-no-way-out: 87 units, for example 10028700, 10205640, 10136f90, 101398c0
- eax.ours-is-0.no-calls.signature-has-no-way-out.float: 71 units, for example 102744e0, 1024b980, 1028f480, 1028f220
- eax.ours-is-0.calls.signature-has-no-way-out: 61 units, for example 10227e90, 103100bd, 10310ee0, 10310f38
- eax.ours-is-0.no-calls.signature-has-no-way-out: 59 units, for example 1022b280, 10087aa0, 1031e120, 1031e12c
- callee-saved-register.ebx.ours-is-0.calls.signature-has-no-way-out: 39 units, for example 100bd9f0, 1014b020, 1018ea80, 10203bc0
- eax.ours-is-0.calls.signature-has-no-way-out.float: 27 units, for example 102d6230, 1025ca00, 1006ac40, 10274dc0
- callee-saved-register.ebx.ours-is-0.calls.signature-has-no-way-out.float: 25 units, for example 102e5b83, 102e601c, 102e60b2, 1018b960
- callee-saved-register.edi.ours-is-0.calls.signature-has-no-way-out: 24 units, for example 100fd580, 100fd5b0, 100fd520, 100fd550
- callee-saved-register.esi.other-value.calls.signature-has-no-way-out: 16 units, for example 101889e0, 10258650, 10258a20, 10258be0
- callee-saved-register.esi.ours-is-0.calls.signature-has-no-way-out: 15 units, for example 1021d380, 1008a0d0, 101630b0, 100a8c40
- callee-saved-register.ebp.ours-is-0.calls.signature-has-no-way-out: 14 units, for example 10107d30, 10107760, 101078a0, 10107bb0
- edx.ours-is-0.calls.signature-has-no-way-out: 14 units, for example 10312fd6, 1002c750, 1014c180, 10191b60
- edx.original-is-0.calls.signature-has-no-way-out: 7 units, for example 10166300, 101646a0, 101d1ac0, 1026dff0
- edx.other-value.calls.signature-has-no-way-out.float: 7 units, for example 10275040, 10274630, 1027fbb0, 10292fa0
- callee-saved-register.ebx.other-value.calls.signature-has-no-way-out: 5 units, for example 1013d5f0, 10162fe0, 100be6a0, 100c0440
- eax.other-value.calls.signature-has-no-way-out: 4 units, for example 1018ada0, 10186d00, 10186db0, 1022ec50
- callee-saved-register.ebp.other-value.calls.signature-has-no-way-out: 3 units, for example 100fd820, 10323bf7, 10273830
- no-clean-state.calls.float: 3 units, for example 10044590, 100acdb0, 10244990
- eax.original-is-0.calls.signature-has-no-way-out: 2 units, for example 100d1c30, 100a0080
- edx.ours-is-0.calls.signature-has-no-way-out.float: 2 units, for example 10226520, 1007b9d0
- callee-saved-register.esi.ours-is-0.calls.signature-has-no-way-out.float: 2 units, for example 10075ff0, 101189e0
- callee-saved-register.edi.other-value.calls.signature-has-no-way-out: 2 units, for example 100e5420, 100e92a0
- callee-saved-register.edi.ours-is-0.calls.signature-has-no-way-out.float: 1 units, for example 102e5fdf
- callee-saved-register.esi.original-is-0.calls.signature-has-no-way-out: 1 units, for example 10258790
- callee-saved-register.ebx.other-value.calls.signature-has-no-way-out.float: 1 units, for example 101cd290
- callee-saved-register.esi.other-value.calls.signature-has-no-way-out.float: 1 units, for example 102e328e
- callee-saved-register.edi.original-is-0.calls.signature-has-no-way-out: 1 units, for example 100f8d30

## Groups the rules did not move

These need a look by hand (`show`), or a change of the converter. Report them.

### fault.ours-only.calls, 953 units

for example 102d6280, 102d6250, 101fb770, 101c4c10, 101a7d00, 10201c50

```
RULE by basalt1:
import re

def fix(unit, ref, shim, ev):
    if not unit:
        return None

    lines = unit.split("\n")

    # Find the first function body.
    start = None
    for i, ln in enumerate(lines):
        if ln.strip() == "{":
            start = i + 1
            break
    if start is None:
        return None

    depth = 0
    end = len(lines)
    for i in range(start, len(lines)):
        depth += lines[i].count("{") - lines[i].count("}")
        if depth <= 0:
            end = i
            break

    head = lines[:start]
    body = lines[start:end]
    tail = lines[end:]

    # Match generated statements of the form:
    #   *out_eax = (call-expression, 0u);
    #   *out_eax = (call-expression, 0);
    #   *out_eax = ((call-expression), 0u);
    # and similar comma-wrapped calls whose second operand is a constant.
    stmt_re = re.compile(
        r"^(\s*)"
        r"(?:\*out_[A-Za-z0-9_]+|[A-Za-z_]\w*)\s*=\s*"
        r"\(\s*"
        r"(.*)"
        r"\s*,\s*"
        r"(?:0u|0|0x0u|0x0)"
        r"\s*\)\s*;"
        r"$"
    )

    # The first comma-expression operand must contain a call.
    call_re = re.compile(r"\b[A-Za-z_][A-Za-z0-9_]*\s*\(")

    changed = False
    new_body = []

    for ln in body:
        m = stmt_re.match(ln)
        if not m:
            new_body.append(ln)
            continue

        indent = m.group(1)
        expr = m.group(2).strip()

        if not call_re.search(expr):
            new_body.append(ln)
            co
```

