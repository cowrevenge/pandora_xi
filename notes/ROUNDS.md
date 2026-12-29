# What fails now, and what was tried

Written by tools/pnx_rules.py at 2026-12-29T20:04:31. Do not edit.

| | units |
| :-- | --: |
| gold, true 64-bit | 5325 |
| waits for a function it calls | 2267 |
| fail for their own reason | 2117 |
| changed since it was judged | 372 |

| group | units | asked | gold made |
| :-- | --: | --: | --: |
| fault.ours-only.calls | 282 | 6 | 0 |
| out-of-region-write.no-calls | 269 | 6 | 0 |
| eax.ours-is-0.calls | 136 | 6 | 0 |
| memory.calls | 120 | 6 | 0 |
| eax.other-value.calls | 105 | 6 | 0 |
| out-of-region-write.calls | 97 | 6 | 0 |
| callee-saved-register.ebx.ours-is-0.calls.signature-has-no-way-out | 91 | 0 | 0 |
| memory.no-calls | 89 | 6 | 0 |
| callee-saved-register.edi.ours-is-0.calls.signature-has-no-way-out | 81 | 0 | 0 |
| eax.ours-is-0.no-calls.signature-has-no-way-out.float | 63 | 0 | 0 |
| no-clean-state.calls | 61 | 0 | 0 |
| eax.ours-is-0.calls.signature-has-no-way-out | 55 | 0 | 0 |
| callee-saved-register.esi.ours-is-0.calls.signature-has-no-way-out | 55 | 0 | 0 |
| eax.ours-is-0.no-calls.signature-has-no-way-out | 53 | 0 | 0 |
| edx.other-value.calls | 52 | 3 | 0 |
| call-args.calls | 48 | 3 | 10 |
| memory.no-calls.float | 36 | 3 | 0 |
| eax.original-is-0.calls | 34 | 3 | 0 |
| callee-saved-register.ebx.ours-is-0.calls.signature-has-no-way-out.float | 27 | 0 | 0 |
| eax.other-value.no-calls | 26 | 2 | 2 |
| edx.other-value.calls.signature-has-no-way-out | 23 | 0 | 0 |
| call-count.calls | 23 | 2 | 1 |
| eax.other-value.calls.float | 22 | 2 | 0 |
| eax.ours-is-0.calls.signature-has-no-way-out.float | 22 | 0 | 0 |
| callee-saved-register.ebp.ours-is-0.calls.signature-has-no-way-out | 19 | 0 | 0 |
| fpu-control-word.calls.float | 19 | 1 | 10 |
| out-of-region-write.no-calls.float | 19 | 1 | 0 |
| memory.calls.float | 16 | 1 | 0 |
| eax.ours-is-0.no-calls | 15 | 1 | 0 |
| eax.ours-is-0.calls.float | 11 | 1 | 0 |
| fault.ours-only.calls.float | 11 | 1 | 0 |
| callee-saved-register.edi.other-value.calls.signature-has-no-way-out | 11 | 0 | 0 |
| fault.ours-only.no-calls | 10 | 1 | 0 |
| esp.calls | 9 | 0 | 0 |
| out-of-region-write.calls.float | 8 | 0 | 0 |
| edx.original-is-0.calls | 7 | 0 | 0 |
| edx.ours-is-0.calls.signature-has-no-way-out | 6 | 0 | 0 |
| callee-saved-register.esi.ours-is-0.calls.signature-has-no-way-out.float | 6 | 0 | 0 |
| callee-saved-register.ebx.other-value.calls.signature-has-no-way-out | 6 | 0 | 0 |
| edx.ours-is-0.calls | 5 | 0 | 0 |

Rules that made gold: 5, in notes/rules. Every try: notes/rules.tsv.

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

### eax.other-value.calls, 105 units

for example 100555a0, 10056270, 10017c10, 10116d10, 10269a20, 101893a0

```
RULE by basalt2:
import re


def fix(unit, ref, shim, ev):
    if not unit or not ref:
        return None
    lines = unit.split('\n')
    start = None
    for i, ln in enumerate(lines):
        if ln.strip() == '{':
            start = i
            break
    if start is None:
        return None
    depth = 0
    end = None
    for i in range(start, len(lines)):
        depth += lines[i].count('{') - lines[i].count('}')
        if depth == 0 and i > start:
            end = i
            break
    if end is None:
        return None

    def split_top(s):
        parts, depth, cur = [], 0, ''
        for ch in s:
            if ch in '([':
                depth += 1
            elif ch in ')]':
                depth -= 1
            if ch == ',' and depth == 0:
                parts.append(cur)
                cur = ''
            else:
                cur += ch
        parts.append(cur)
        return parts

    def is_call(s):
        return re.search(r'(^|[^A-Za-z0-9_])([A-Za-z_]\w*)\s*\(', s) is not None

    def call_expr(s):
        m = re.search(r'(^|[^A-Za-z0-9_])([A-Za-z_]\w*)\s*\(', s)
        if not m:
            return None
        i = m.end() - 1
        depth = 0
        while i < len(s):
            if s[i] in '([':
                depth += 1
            elif s[i] in ')]':
                depth -= 1
                if depth == 0:
                    return s[m.start(2):i + 1]
            i += 1
        return None

    def out_var(s):
        for p in rever
```

### out-of-region-write.calls, 97 units

for example 1020a730, 1030ffd6, 10026970, 1001e3b0, 1001e760, 10115870

```
RULE by basalt1:
import re

def fix(unit, ref, shim, ev):
    if not unit or not ref:
        return None

    body = _body_span(unit)
    if body is None:
        return None
    start, end, body = body

    # Only repair when the reference call explicitly passes live guest registers.
    ref_reg_slots = _reference_register_slots(ref)
    if not ref_reg_slots:
        return None

    # Live expressions available in the 64-bit unit for the guest registers.
    live = {}
    for reg in ("ecx", "edx", "eax"):
        for pat in (
            "*out_" + reg,
            "in_" + reg,
            "pnx_callee_" + reg,
            "*out_" + reg + "_v",
            "out_" + reg + "_v",
        ):
            if re.search(r"(?<![A-Za-z0-9_])" + re.escape(pat) + r"(?![A-Za-z0-9_])", body):
                live[reg] = pat
                break

    if not live:
        return None

    new_body = body
    changed = False

    # Repair XI_CALL and XI_CALL_AT calls.
    for cm in list(re.finditer(r"\bXI_CALL(?:_AT)?\s*\(", new_body)):
        open_pos = cm.end() - 1
        close_pos = _matching_paren(new_body, open_pos)
        if close_pos is None:
            return None

        args = _split_args(new_body, open_pos + 1, close_pos)
        if args is None:
            return None

        # XI_CALL_AT(esp, target, cleanup, ecx, edx, eax, stack_count, ...)
        # XI_CALL(target, cleanup, ecx, edx, eax, stack_count, ...)
        is_at = cm.group(0).startswith("XI_CALL_AT")
        ba
```

### memory.no-calls, 89 units

for example 100c3200, 10273890, 100b0380, 100f9740, 1028ec50, 1028f240

```
RULE by basalt1:
import re

def fix(unit, ref, shim, ev):
    if not unit or not ref:
        return None

    # Find the first function body in the unit.
    m = re.search(
        r'(?m)^(?:[A-Za-z_][A-Za-z0-9_ \t]*\s+)?'
        r'[A-Za-z_][A-Za-z0-9_]*\s*\([^)]*\)\s*\{',
        unit
    )
    if not m:
        return None

    body_start = m.end()
    depth = 1
    i = body_start
    while i < len(unit) and depth:
        c = unit[i]
        if c == '{':
            depth += 1
        elif c == '}':
            depth -= 1
        i += 1
    if depth:
        return None
    body_end = i - 1
    body = unit[body_start:body_end]

    # Only repair units whose reference contains 32-bit stores of guest
    # address constants.  This is the shared cause for this group.
    ref_addr_stores = []
    for sm in re.finditer(r'\bwr32\s*\(', ref):
        args = _split_args(ref, sm.end())
        if len(args) != 2:
            continue
        val = args[1].strip()
        if re.search(r'\bCOW_IMG\s*\(', val) or re.search(r'\bc_[0-9A-Fa-f]+\b', val):
            ref_addr_stores.append(val)

    if not ref_addr_stores:
        return None

    # Replace native pointer stores of c_... constants by 32-bit stores.
    #
    # Forms seen:
    #   *param_1 = (uintptr_t)c_10337580;
    #   param_1->f_0 = (uintptr_t)c_10332f40;
    #
    # The right-hand side is a guest address, therefore it must be stored
    # as uint32_t.
    out = []
    pos = 0
    changed = False

    store_re = re.co
```

### edx.other-value.calls, 52 units

for example 1012e420, 10253930, 10199610, 10197030, 10325d23, 10199de0

```
RULE by basalt2:
import re

def fix(unit, ref, shim, ev):
    if not unit or not ref:
        return None

    # The reference must show a call whose result is used for edx.
    if not re.search(r'\bg->edx\b', ref):
        return None

    # Find the function body.
    m = re.search(r'^\s*(?:void|uintptr_t|uint32_t|int|long|unsigned)\s+[A-Za-z_][A-Za-z0-9_]*\s*\([^)]*\)\s*\{',
                  unit, re.MULTILINE)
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

    # Only repair bodies that expose edx through out_edx.
    if 'out_edx' not in body:
        return None

    lines = body.split('\n')
    out = []
    changed = False

    for line in lines:
        out.append(line)

        # Look for a call that receives the callee edx output pointer.
        if '&pnx_callee_edx' not in line:
            continue

        # Do not duplicate an existing store on the same line.
        if re.search(r'\*\s*out_edx\s*=', line):
            continue

        # Avoid comments and declarations.
        stripped = line.strip()
        if not stripped or stripped.startswith('//') or stripped.startswith('/*'):
            continue

        # Only insert after executable call lines.
        if '(' not in
```

### memory.no-calls.float, 36 units

for example 10189810, 10027050, 100271d0, 10027370, 10027020, 100271a0

```
RULE by basalt1:
import re

def fix(unit, ref, shim, ev):
    # Parameters declared float in the reference.
    ref_float_params = set(re.findall(r'\bfloat\s+([A-Za-z_][A-Za-z0-9_]*)\b', ref))
    if not ref_float_params:
        return None

    # Locate the first function definition in the unit.
    sig = re.search(
        r'^[ \t]*(?:[A-Za-z_][A-Za-z0-9_]*[ \t*]+)+'
        r'([A-Za-z_][A-Za-z0-9_]*)[ \t]*\(([^)]*)\)[ \t]*\{',
        unit,
        re.MULTILINE
    )
    if not sig:
        return None

    params_src = sig.group(2)
    body_start = sig.end() - 1

    # Match the function body.
    depth = 0
    body_end = None
    for i in range(body_start, len(unit)):
        if unit[i] == '{':
            depth += 1
        elif unit[i] == '}':
            depth -= 1
            if depth == 0:
                body_end = i
                break
    if body_end is None:
        return None

    body = unit[body_start + 1:body_end]

    # Unit parameters and their types.
    unit_params = {}
    for p in params_src.split(','):
        p = p.strip()
        if not p:
            continue
        pm = re.search(r'([A-Za-z_][A-Za-z0-9_]*)\s*$', p)
        if not pm:
            continue
        pname = pm.group(1)
        ptype = p[:pm.start(1)].strip()
        unit_params[pname] = ptype

    # Parameters that are float in the reference but integer-ish in the unit.
    bad = []
    int_re = re.compile(
        r'\b(?:uint32_t|uint64_t|uintptr_t|int32_t|int64_t|int|unsigned)\
```

### eax.original-is-0.calls, 34 units

for example 10203460, 10152920, 1026e160, 1013eff0, 1017ad70, 101cc330

```
RULE by basalt2:
import re

def fix(unit, ref, shim, ev):
    if ev.get('reg') not in (None, 'eax'):
        return None
    
    lines = unit.split('\n')
    out = []
    changed = False
    
    for i, line in enumerate(lines):
        stripped = line.strip()
        
        # Pattern: var = (call(...), 0u);  or  var = (call(...), cast);
        # Should be: var = call(...);
        m = re.match(r'^(\s+)(\w+)\s*=\s*\(\s*(\w+\s*\([^)]+\))\s*,\s*[^)]+\)\s*;\s*$', line)
        if m:
            indent, var, call_expr = m.groups()
            # Check if reference uses the call result
            ref_body = ref
            if var in ref_body or re.search(r'=\s*\w+\s*\(', ref_body):
                out.append(indent + var + ' = ' + call_expr + ';')
                changed = True
                continue
        
        # Pattern: *out_eax = (call(...), 0u);
        m = re.match(r'^(\s+)\*out_eax\s*=\s*\(\s*(\w+\s*\([^)]+\))\s*,\s*0u?\s*\)\s*;\s*$', line)
        if m:
            indent, call_expr = m.groups()
            out.append(indent + '*out_eax = ' + call_expr + ';')
            changed = True
            continue
        
        out.append(line)
    
    if not changed:
        return None
    
    return '\n'.join(out)

RESULT: The rule changed 0 of 34 units. 
```

