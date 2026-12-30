# What fails now, and what was tried

Written by tools/pnx_rules.py at 2026-12-30T17:22:24. Do not edit.

| | units |
| :-- | --: |
| gold, true 64-bit | 6854 |
| fail for their own reason | 3357 |
| waits for a function it calls | 279 |
| changed since it was judged | 88 |

| group | units | asked | gold made |
| :-- | --: | --: | --: |
| fault.ours-only.calls | 735 | 12 | 0 |
| memory.calls | 299 | 6 | 2 |
| out-of-region-write.no-calls | 291 | 6 | 0 |
| eax.ours-is-0.calls | 252 | 6 | 0 |
| call-args.calls | 233 | 6 | 14 |
| out-of-region-write.calls | 160 | 6 | 0 |
| eax.other-value.calls | 136 | 6 | 1 |
| no-clean-state.calls | 111 | 0 | 0 |
| memory.no-calls | 91 | 6 | 0 |
| edx.other-value.calls.signature-has-no-way-out | 85 | 0 | 0 |
| edx.other-value.calls | 78 | 5 | 0 |
| fault.ours-only.calls.float | 72 | 4 | 0 |
| eax.ours-is-0.no-calls.signature-has-no-way-out.float | 71 | 0 | 0 |
| eax.ours-is-0.calls.signature-has-no-way-out | 66 | 0 | 0 |
| fpu-control-word.calls.float | 60 | 3 | 0 |
| eax.ours-is-0.no-calls.signature-has-no-way-out | 59 | 0 | 0 |
| eax.original-is-0.calls | 41 | 2 | 0 |
| memory.no-calls.float | 39 | 2 | 0 |
| edx.original-is-0.calls | 35 | 2 | 0 |
| call-count.calls | 35 | 2 | 0 |
| eax.other-value.calls.float | 29 | 2 | 0 |
| direction-flag.calls | 29 | 1 | 0 |
| eax.other-value.no-calls | 29 | 1 | 0 |
| eax.ours-is-0.calls.signature-has-no-way-out.float | 27 | 0 | 0 |
| memory.calls.float | 27 | 1 | 0 |
| eax.ours-is-0.calls.float | 23 | 1 | 0 |
| callee-saved-register.ebx.ours-is-0.calls.signature-has-no-way-out.float | 23 | 0 | 0 |
| esp.calls | 21 | 1 | 0 |
| out-of-region-write.no-calls.float | 20 | 1 | 0 |
| callee-saved-register.esi.other-value.calls.signature-has-no-way-out | 17 | 0 | 0 |
| eax.ours-is-0.no-calls | 17 | 1 | 1 |
| call-args.calls.float | 15 | 1 | 0 |
| edx.ours-is-0.calls.signature-has-no-way-out | 14 | 0 | 0 |
| edx.ours-is-0.calls | 14 | 0 | 0 |
| fault.ours-only.no-calls | 13 | 0 | 0 |
| edx.original-is-0.calls.signature-has-no-way-out | 12 | 0 | 0 |
| out-of-region-write.calls.float | 10 | 0 | 0 |
| edx.other-value.calls.signature-has-no-way-out.float | 6 | 0 | 0 |
| edx.other-value.calls.float | 5 | 0 | 0 |
| no-clean-state.calls.float | 5 | 0 | 0 |

Rules that made gold: 12, in notes/rules. Every try: notes/rules.tsv.

## Groups no change inside a function can fix

The function has no parameter to hand the register back, or the test found no clean input. The converter has to change. Report the numbers, do not work on them.

- no-clean-state.calls: 111 units, for example 1019c5b0, 10216460, 10216470, 1019c580
- edx.other-value.calls.signature-has-no-way-out: 85 units, for example 10028700, 10205640, 10136f90, 101398c0
- eax.ours-is-0.no-calls.signature-has-no-way-out.float: 71 units, for example 102744e0, 1024b980, 1028f480, 1028f220
- eax.ours-is-0.calls.signature-has-no-way-out: 66 units, for example 10227e90, 103100bd, 10310ee0, 10310f38
- eax.ours-is-0.no-calls.signature-has-no-way-out: 59 units, for example 1022b280, 10087aa0, 1031e120, 1031e12c
- eax.ours-is-0.calls.signature-has-no-way-out.float: 27 units, for example 102d6230, 1025ca00, 1006ac40, 10274dc0
- callee-saved-register.ebx.ours-is-0.calls.signature-has-no-way-out.float: 23 units, for example 102e5b83, 102e601c, 102e60b2, 1018b960
- callee-saved-register.esi.other-value.calls.signature-has-no-way-out: 17 units, for example 10258650, 10258a20, 10258be0, 10258c60
- edx.ours-is-0.calls.signature-has-no-way-out: 14 units, for example 10312fd6, 1002c750, 1014c180, 10191b60
- edx.original-is-0.calls.signature-has-no-way-out: 12 units, for example 10166300, 101646a0, 101d1ac0, 10197f90
- edx.other-value.calls.signature-has-no-way-out.float: 6 units, for example 101ae7d0, 10275040, 10274630, 10292fa0
- no-clean-state.calls.float: 5 units, for example 10177cd0, 100612b0, 10044590, 100631b0
- callee-saved-register.esi.ours-is-0.calls.signature-has-no-way-out: 4 units, for example 10136950, 10136ec0, 101f6870, 102efcb9
- eax.other-value.calls.signature-has-no-way-out: 3 units, for example 1018ada0, 10186d00, 10186db0
- eax.original-is-0.calls.signature-has-no-way-out: 2 units, for example 100d1c30, 100a0080
- edx.original-is-0.calls.signature-has-no-way-out.float: 2 units, for example 101d0780, 1007b9d0
- callee-saved-register.edi.ours-is-0.calls.signature-has-no-way-out.float: 1 units, for example 102e5fdf
- callee-saved-register.edi.original-is-0.calls.signature-has-no-way-out: 1 units, for example 103133e3
- edx.ours-is-0.calls.signature-has-no-way-out.float: 1 units, for example 10226520
- callee-saved-register.esi.original-is-0.calls.signature-has-no-way-out: 1 units, for example 10258790
- callee-saved-register.ebx.other-value.calls.signature-has-no-way-out.float: 1 units, for example 101cd290
- callee-saved-register.ebx.ours-is-0.calls.signature-has-no-way-out: 1 units, for example 101117c0
- callee-saved-register.edi.other-value.calls.signature-has-no-way-out: 1 units, for example 10285f40

## Groups the rules did not move

These need a look by hand (`show`), or a change of the converter. Report them.

### fault.ours-only.calls, 735 units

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

### out-of-region-write.no-calls, 291 units

for example 10016560, 10063c50, 100552f0, 100afc70, 10178d70, 10258a10

```
RULE by basalt1:
import re

def fix(unit, ref, shim, ev):
    """
    Repair the common out-of-region-write cause:

      base/index expressions that were valid 32-bit guest addresses are
      written in the 64-bit unit as signed 32-bit values, e.g.

          iVar = ((int)param_1) + 0x78;
          p->a_4[(int32_t)(p->f_0)] = x;

      On x86-64 the signed cast sign-extends the guest address/index and
      can produce an out-of-region write.  The reference proves the original
      arithmetic was unsigned 32-bit guest arithmetic, so the cast is removed.
    """

    # Work only inside the function body; never touch signature/preprocessor.
    m = re.search(r'\b(?:void|uint32_t|int|uintptr_t|CowU32)\s+\w+\s*\([^)]*\)\s*\{',
                  unit)
    if not m:
        return None

    body_start = m.end()
    body_end = unit.find('\n}', body_start)
    if body_end < 0:
        return None

    body = unit[body_start:body_end]

    changed = False
    new_body = body

    # Pattern 1:
    #   <expr> = ((int)<base>) + <offset>;
    # becomes
    #   <expr> = <base> + <offset>;
    #
    # This is the accepted repair form:
    #   iVar2 = ((int)param_1) + 0x78;
    #   iVar2 = param_1 + 0x78;
    #
    # Only remove the cast when the cast is directly applied to a simple
    # pointer/base variable and immediately used in addition/subtraction.
    def repl_signed_base_addition(match):
        nonlocal changed
        lhs = match.group('lhs')
        base = match.group('base')

```

### eax.ours-is-0.calls, 252 units

for example 10152be0, 102104f0, 10152d60, 101ed550, 10210520, 101dc650

```
RULE by basalt2:
import re

def fix(unit, ref, shim, ev):
    if not unit or not ref:
        return None

    lines = unit.split('\n')

    # locate the first function body (the line with the opening brace)
    start = None
    for i, ln in enumerate(lines):
        s = ln.strip()
        if not s or s.startswith('#') or s.startswith('//') or s.startswith('/*') or s.startswith('*'):
            continue
        if '{' in ln:
            start = i
            break
    if start is None:
        return None

    depth = 0
    end = None
    for i in range(start, len(lines)):
        depth += lines[i].count('{') - lines[i].count('}')
        if depth <= 0:
            end = i
            break
    if end is None or end <= start:
        return None

    body = '\n'.join(lines[start + 1:end])

    def split_top(s):
        parts, buf, d = [], [], 0
        for ch in s:
            if ch in '([{':
                d += 1
            elif ch in ')]}':
                d -= 1
            elif ch == ',' and d == 0:
                parts.append(''.join(buf).strip())
                buf = []
            else:
                buf.append(ch)
        t = ''.join(buf).strip()
        if t:
            parts.append(t)
        return parts

    def find_call(s):
        s = s.strip()
        if '(' not in s or not s.endswith(')'):
            return None
        d = 0
        for i in range(len(s) - 1, -1, -1):
            if s[i] == ')':
                d += 1
            elif s[i] == '(':
 
```

### out-of-region-write.calls, 160 units

for example 1020a730, 1030ffd6, 10026970, 1001e3b0, 1001e760, 1001ec90

```
RULE by basalt2:
import re

def fix(unit, ref, shim, ev):
    if not unit or not ref:
        return None

    # Find the function body
    m = re.search(r'^\s*(?:void|uint32_t|int|long|uintptr_t)\s+\w+\s*\([^;{]*\)\s*\{', unit, re.M)
    if not m:
        return None

    start = m.end()
    depth = 1
    i = start
    while i < len(unit) and depth:
        c = unit[i]
        if c == '{':
            depth += 1
        elif c == '}':
            depth -= 1
        i += 1

    if depth != 0:
        return None

    end = i - 1
    body = unit[start:end]
    new_body = body

    # Find bridge calls in the reference
    bridge_calls = re.findall(r'cow_bridge_\w+\(g,\s*COW_IMG\([^)]+\),\s*\d+u,\s*\(const CowU32\[\]\)\{\s*[^}]*\},\s*([^)]+)\);', ref)
    
    if not bridge_calls:
        return None

    # Extract arguments from the first bridge call
    args_str = bridge_calls[0]
    args = [arg.strip() for arg in args_str.split(',')]
    
    # Filter out 'g' and 'COW_IMG' and '0u' and array initializers
    # The actual arguments start after the array initializer
    # We need to find the arguments that are passed to the function
    # In the reference, these are typically param_1, g->edx, g->eax, etc.
    
    # Find the function call in the unit
    call_match = re.search(r'\(\s*(\w+)\s*\(([^)]+)\)\s*,\s*0u\s*\)', new_body)
    if not call_match:
        return None
    
    func_name = call_match.group(1)
    current_args = call_match.group(2)
    
    # Parse current arg
```

### memory.no-calls, 91 units

for example 100c3200, 10273890, 100f9740, 1028ec50, 1028f240, 10206b20

```
RULE by basalt1:
import re

def fix(unit, ref, shim, ev):
    if not unit or not ref:
        return None

    # Only repair functions whose reference proves direct guest stores.
    if not re.search(r'\bwr(?:8|16|32)\s*\(', ref):
        return None

    # Collect reference stores.  We only need the width and the byte offset.
    # The unit already contains the intended value expression.
    stores = {}

    store_re = re.compile(
        r'\bwr(8|16|32)\s*\(\s*'
        r'(?:\(uint32_t\)\s*)?\('
        r'([^,]+?)'
        r'\s*\)\s*,\s*'
        r'(.+?)'
        r'\s*\)\s*;'
    )

    for m in store_re.finditer(ref):
        width = int(m.group(1))
        addr = m.group(2).strip()

        # Recognize common lifted address forms:
        #   base + 0x30u
        #   (uint32_t)(base + 0x30u)
        #   base + 0x30u + ...
        #   idx * 0x30u + base + 0x28u
        #
        # We key only by the final constant offset, because the unit has
        # already typed the base expression into struct/array form.
        offsets = [int(x, 16) for x in re.findall(r'0x([0-9a-fA-F]+)u?', addr)]
        if not offsets:
            continue

        # Use the last constant offset as the field offset.  In these lifted
        # stores the final offset is the field being written.
        off = offsets[-1]
        stores[off] = width

    if not stores:
        return None

    # Work only inside the function body.  Never touch #include/#define lines,
    # the signature, or anything 
```

### fpu-control-word.calls.float, 60 units

for example 10181a80, 10291a40, 10069f90, 10317f69, 10055a60, 1018b8b0

```
RULE by basalt1:
import re

def fix(unit, ref, shim, ev):
    if not isinstance(unit, str) or not unit.strip():
        return None

    why = ""
    if isinstance(ev, dict):
        why = str(ev.get("why", "") or ev.get("reason", "") or "").lower()

    # This rule is for the FPU-control-word family.  If the failure reason is
    # not present, still allow the purely textual shape, but require the
    # generated FPU-state argument pattern.
    if "fpu" not in why and "control" not in why and "fcw" not in why:
        if not re.search(r"\b(?:pnx_callee_)?st\b\s*,\s*(?:&\s*)?\b(?:pnx_callee_)?top\b\s*,\s*0[uUlL]*\b", unit):
            return None

    # The generated bad shape is the FPU state pair followed by the control
    # word argument.  The control word is the literal zero immediately after
    # the top-of-stack argument:
    #
    #   pnx_st, pnx_top, 0u
    #   &pnx_st, &pnx_top, 0u
    #   pnx_callee_st, pnx_callee_top, 0u
    #   &pnx_callee_st, &pnx_callee_top, 0u
    #
    # Replace it with pnx_fcw.  If pnx_fcw is not already declared, declare it
    # inside the function body from the global xi_fcw.
    pat = re.compile(
        r"""
        (
            (?:&\s*)?\b(?:pnx_callee_)?st\b
            \s*,\s*
            (?:&\s*)?\b(?:pnx_callee_)?top\b
            \s*,\s*
        )
        0[uUlL]*\b
        """,
        re.VERBOSE
    )

    if not pat.search(unit):
        return None

    lines = unit.split("\n")

    # Locate function bodies by brace balance
```

