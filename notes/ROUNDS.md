# What fails now, and what was tried

Written by tools/pnx_rules.py at 2027-01-01T20:38:17. Do not edit.

| | units |
| :-- | --: |
| gold, true 64-bit | 10423 |
| fail for their own reason | 1292 |
| waits for a function it calls | 301 |
| changed since it was judged | 19 |

| group | units | asked | gold made |
| :-- | --: | --: | --: |
| fault.ours-only.calls | 407 | 12 | 3 |
| no-clean-state.calls | 164 | 0 | 0 |
| memory.calls | 118 | 6 | 2 |
| call-args.calls | 102 | 6 | 2 |
| eax.ours-is-0.calls | 64 | 6 | 0 |
| fault.ours-only.calls.float | 60 | 3 | 0 |
| eax.other-value.calls | 58 | 3 | 0 |
| memory.no-calls.float | 39 | 3 | 0 |
| esp.calls | 38 | 3 | 0 |
| call-count.calls | 38 | 3 | 0 |
| eax.ours-is-0.calls.signature-has-no-way-out | 36 | 0 | 0 |
| memory.calls.float | 26 | 3 | 4 |
| eax.original-is-0.calls | 25 | 3 | 0 |
| no-clean-state.no-calls | 18 | 0 | 0 |
| st0.calls.float | 13 | 3 | 0 |
| eax.other-value.calls.float | 10 | 3 | 0 |
| call-args.calls.float | 8 | 3 | 0 |
| eax.ours-is-0.calls.float | 8 | 3 | 2 |
| memory.no-calls | 8 | 3 | 2 |
| no-clean-state.calls.float | 4 | 0 | 0 |
| st0.no-calls.float | 4 | 3 | 0 |
| call-count.no-calls | 3 | 0 | 0 |
| eax.original-is-0.calls.float | 3 | 0 | 0 |
| call-count.calls.float | 3 | 0 | 0 |
| fault.ours-only.no-calls | 3 | 0 | 1 |
| eax.other-value.no-calls | 3 | 0 | 2 |
| esp.calls.float | 2 | 0 | 0 |
| callee-saved-register.esi.ours-is-0.calls.signature-has-no-way-out | 2 | 0 | 0 |
| callee-saved-register.esi.other-value.calls.signature-has-no-way-out | 2 | 0 | 0 |
| out-of-region-write.calls | 2 | 0 | 0 |
| eax.ours-is-0.calls.signature-has-no-way-out.float | 1 | 0 | 0 |
| edx.other-value.calls | 1 | 0 | 0 |
| eax.original-is-0.calls.signature-has-no-way-out | 1 | 0 | 0 |
| edx.ours-is-0.calls.float | 1 | 0 | 0 |
| out-of-region-write.calls.float | 1 | 0 | 0 |
| callee-saved-register.ebx.other-value.calls.signature-has-no-way-out | 1 | 0 | 0 |
| callee-saved-register.esi.ours-is-0.calls | 1 | 0 | 0 |
| callee-saved-register.ebx.ours-is-0.calls.signature-has-no-way-out.float | 1 | 0 | 0 |
| callee-saved-register.ebp.other-value.calls.signature-has-no-way-out | 1 | 0 | 0 |
| callee-saved-register.esi.other-value.calls | 1 | 0 | 0 |

Rules that made gold: 39, in notes/rules. Every try: notes/rules.tsv.

## Groups no change inside a function can fix

The function has no parameter to hand the register back, or the test found no clean input. The converter has to change. Report the numbers, do not work on them.

- no-clean-state.calls: 164 units, for example 101a07d0, 102dc580, 1019c5b0, 10216460
- eax.ours-is-0.calls.signature-has-no-way-out: 36 units, for example 1006cc60, 1006cc70, 1006cc80, 10200150
- no-clean-state.no-calls: 18 units, for example 10316dae, 1031e14e, 1031e531, 1031e512
- no-clean-state.calls.float: 4 units, for example 100172d0, 100d04c0, 10181ba0, 102e232a
- callee-saved-register.esi.ours-is-0.calls.signature-has-no-way-out: 2 units, for example 10120170, 1005e300
- callee-saved-register.esi.other-value.calls.signature-has-no-way-out: 2 units, for example 101f8fb0, 10320e29
- eax.ours-is-0.calls.signature-has-no-way-out.float: 1 units, for example 10291a40
- eax.original-is-0.calls.signature-has-no-way-out: 1 units, for example 100a0080
- callee-saved-register.ebx.other-value.calls.signature-has-no-way-out: 1 units, for example 102b7320
- callee-saved-register.ebx.ours-is-0.calls.signature-has-no-way-out.float: 1 units, for example 101fae20
- callee-saved-register.ebp.other-value.calls.signature-has-no-way-out: 1 units, for example 1007b0f0
- callee-saved-register.edi.other-value.calls.signature-has-no-way-out: 1 units, for example 10285f40
- callee-saved-register.ebx.ours-is-0.calls.signature-has-no-way-out: 1 units, for example 1018e9f0
- edx.other-value.calls.signature-has-no-way-out: 1 units, for example 1011dfa0

## Groups the rules did not move

These need a look by hand (`show`), or a change of the converter. Report them.

### eax.ours-is-0.calls, 64 units

for example 1019c4e0, 10206b40, 10066790, 10152be0, 10152d60, 10152da0

```
RULE by basalt1:
import re


def fix(unit, ref, shim, ev):
    if not unit or not ref:
        return None
    if str(ev.get("reg", "eax")) not in ("", "eax"):
        return None
    if "eax" not in str(ev.get("why", "")) and str(ev.get("reg", "")) != "eax":
        return None

    first = unit.find("{")
    last = unit.rfind("}")
    if first < 0 or last <= first:
        return None
    head, body, tail = unit[:first + 1], unit[first + 1:last], unit[last:]

    def balanced(s, i):
        depth = 0
        quote = None
        j = i
        while j < len(s):
            c = s[j]
            if quote:
                if c == "\\":
                    j += 2
                    continue
                if c == quote:
                    quote = None
            elif c in "\"'":
                quote = c
            elif c == "(":
                depth += 1
            elif c == ")":
                depth -= 1
                if depth == 0:
                    return j
            j += 1
        return -1

    def top_comma(s):
        depth = 0
        quote = None
        for k, c in enumerate(s):
            if quote:
                if c == "\\":
                    continue
                if c == quote:
                    quote = None
            elif c in "\"'":
                quote = c
            elif c in "([{":
                depth += 1
            elif c in ")]}":
                depth -= 1
            elif c == "," and depth == 0:
                return k
   
```

### fault.ours-only.calls.float, 60 units

for example 10181a60, 10181510, 10181540, 10181520, 10181560, 1018c4d0

```
RULE by basalt2:
import re

def _split_top(s):
    parts, depth, cur = [], 0, ""
    for ch in s:
        if ch in "([{":
            depth += 1
        elif ch in ")]}":
            depth -= 1
        if ch == "," and depth == 0:
            parts.append(cur.strip()); cur = ""
        else:
            cur += ch
    if cur.strip():
        parts.append(cur.strip())
    return parts

def _call_inner(text, start):
    # start is index of '('
    depth = 0
    for j in range(start, len(text)):
        if text[j] == '(':
            depth += 1
        elif text[j] == ')':
            depth -= 1
            if depth == 0:
                return text[start+1:j], j
    return None, None

def fix(unit, ref, shim, ev):
    if "cow_f2bits" not in ref or "XI_CALL_AT" not in unit:
        return None

    # Stack-arg counts, in order, for reference calls that pass a float bit pattern.
    ref_counts = []
    for m in re.finditer(r"cow_(?:thiscall|tailcall|stdcall)\s*\(", ref):
        inner, _ = _call_inner(ref, m.end() - 1)
        if inner is None:
            return None
        parts = _split_top(inner)
        # thiscall/tailcall: (g, fn, this, N, args...)
        # stdcall:          (g, fn, ?, N, args...)
        if len(parts) < 4:
            return None
        try:
            n = int(parts[3].rstrip("uU"), 0)
        except Exception:
            return None
        if len(parts) - 4 != n:
            return None
        if any("cow_f2bits" in a for a in parts[4:]):
          
```

### eax.other-value.calls, 58 units

for example 100555a0, 10206b10, 10206b50, 10206b60, 10206b70, 10206b80

```
RULE by basalt2:
import re

def fix(unit, ref, shim, ev):
    if not unit or not ref:
        return None
    if ev and ev.get("reg") not in (None, "eax"):
        return None
    # Only when the reference makes a call whose eax is returned/used.
    if not re.search(r'\b(cow_thiscall|cow_cdecl|cow_bridge|cow_tailcall|cow_call|cow_thiscall_cdecl)\s*\(', ref):
        return None
    if not re.search(r'(return\s+g->eax|return\s+cow_tailcall|g->eax\s*=|return\s+\w+\s*\()', ref):
        return None

    lines = unit.splitlines(True)
    changed = False

    def split_top(s):
        parts, depth, cur = [], 0, ''
        for ch in s:
            if ch in '([{':
                depth += 1
            elif ch in ')]}':
                depth -= 1
            if ch == ',' and depth == 0:
                parts.append(cur); cur = ''
            else:
                cur += ch
        if cur.strip():
            parts.append(cur)
        return parts

    def call_out_expr(call):
        # eax captured through a pointer argument of the call
        if re.search(r'&\s*pnx_callee_eax\b', call):
            return 'pnx_callee_eax'
        if re.search(r'(?<![\w&])out_eax(?![\w])', call):
            return '(*out_eax)'
        return None

    for i, ln in enumerate(lines):
        if ln.lstrip().startswith('#'):
            continue
        indent = ln[:len(ln) - len(ln.lstrip())]
        nl = '\n' if ln.endswith('\n') else ''

        # 1) lhs = (CALL(...), 0u);  /  lhs = (CALL(...), 0)
```

### memory.no-calls.float, 39 units

for example 10189810, 1004e410, 1004e340, 102f1e01, 10027050, 1001e8f0

```
RULE by basalt2:
import re

def fix(unit, ref, shim, ev):
    if not unit or not ref:
        return None
    if "wrf32" not in ref or "rdf32" not in ref:
        return None
    if not re.search(r'\bfloat\s+param_\d+\b', ref):
        return None
    if not re.search(r'\*\s*\(\s*float\s*\*\s*\)\s*&\s*param_\d+', unit):
        return None

    m = re.search(r'^[^\n]*\([^;]*\)\s*\n?\{', unit, re.M)
    if not m:
        return None
    start = m.end() - 1
    depth = 0
    end = None
    for i in range(start, len(unit)):
        if unit[i] == '{':
            depth += 1
        elif unit[i] == '}':
            depth -= 1
            if depth == 0:
                end = i
                break
    if end is None:
        return None
    body = unit[start + 1:end]

    def repl(match):
        return '((union { uint32_t u; float f; }){ .u = %s }).f' % match.group(1)

    new_body, n1 = re.subn(
        r'\(\s*(?:uint32_t|uintptr_t|int32_t|uint64_t|int64_t|unsigned\s+int|unsigned|int)\s*\)\s*\(\s*\*\s*\(\s*float\s*\*\s*\)\s*&\s*(param_\d+)\s*\)',
        lambda mm: repl(mm),
        body,
    )
    new_body, n2 = re.subn(
        r'\(\s*\*\s*\(\s*float\s*\*\s*\)\s*&\s*(param_\d+)\s*\)',
        lambda mm: repl(mm),
        new_body,
    )
    if n1 + n2 == 0 or new_body == body:
        return None
    return unit[:start + 1] + new_body + unit[end:]

RESULT: The rule changed 22 of 39 units. The judge tested 12: 12x fail/memory. 
One that still fails:
--- unit
+++ candidate
@@ -6
```

### esp.calls, 38 units

for example 1025f920, 103162d3, 103162da, 103162e1, 1018c0c0, 100ad300

```
RULE by basalt1:
import re

def fix(unit, ref, shim, ev):
    # The reference names the entry and the target of its tail call.
    m = re.search(r'\bvoid\s+cow_(?:lift|fn|adapter)_([0-9a-fA-F]+)\s*\(', ref)
    if not m:
        return None
    caller = m.group(1).lower()

    m = re.search(r'\bcow_bridge_tail_([0-9a-fA-F]+)\s*\(', ref)
    if m:
        callee = m.group(1).lower()
    else:
        m = re.search(
            r'\bcow_tailcall\s*\(\s*[^,]+,\s*'
            r'(?:COW_IMG\s*\(\s*)?0x([0-9a-fA-F]+)',
            ref
        )
        if not m:
            # An indirect tail call already has its target in the typed unit.
            # XI_CALL_AT's first argument is that target; its remaining
            # arguments are the stack adjustment and the call arguments.
            m = re.search(r'\bXI_CALL_AT\s*\(', unit)
            if not m:
                return None
            tail = m
        else:
            callee = m.group(1).lower()
            tail = None

    # Locate the translated function body, allowing the opening brace to be
    # on the line after the signature.
    lines = unit.splitlines(True)
    start = None
    for i, line in enumerate(lines):
        if line.lstrip().startswith('#'):
            continue
        if re.search(r'\)\s*\{', line):
            start = i
            break
        if re.search(r'\)\s*$', line) and i + 1 < len(lines) \
                and lines[i + 1].lstrip().startswith('{'):
            start = i + 1
            break
```

### call-count.calls, 38 units

for example 100182c0, 10203460, 101a8ae0, 101a8af0, 102cd470, 101a8ac0

```
RULE by basalt2:
import re

def fix(unit, ref, shim, ev):
    if not unit or not ref:
        return None

    # Find a thiscall in the reference: cow_thiscall(g, target, this, n, stack...)
    # The stack arguments are the trailing values after the count.
    m = re.search(
        r'cow_thiscall\s*\(\s*g\s*,\s*([^,]+?)\s*,\s*([^,]+?)\s*,\s*(\d+)\s*u?\s*((?:,\s*[^)]+?)?)\)\s*;',
        ref, re.S)
    if not m:
        return None
    this_expr = m.group(2).strip()
    n_stack = int(m.group(3))
    tail = m.group(4).strip()
    stack_args = []
    if tail:
        stack_args = [a.strip() for a in tail.split(',') if a.strip()]
    if len(stack_args) != n_stack:
        return None

    # Find the corresponding XI_CALL_AT in the unit.  Its shape is
    # XI_CALL_AT(delta, target, flags, eax, ecx, edx, nstack, stack...)
    cm = re.search(
        r'(?P<indent>[ \t]*)(?P<lhs>[A-Za-z_]\w*)\s*=\s*'
        r'XI_CALL_AT\s*\(\s*(?P<delta>[^,]+?)\s*,\s*(?P<target>[^,]+?)\s*,\s*'
        r'(?P<flags>[^,]+?)\s*,\s*(?P<eax>[^,]+?)\s*,\s*(?P<ecx>[^,]+?)\s*,\s*'
        r'(?P<edx>[^,]+?)\s*,\s*(?P<n>[^,]+?)\s*(?P<rest>,[^)]*)?\)\s*;',
        unit)
    if not cm:
        return None

    # Only repair the characteristic broken form: registers zeroed and
    # nstack one too large, with the this pointer as first stack word.
    if cm.group('eax').strip() not in ('(uintptr_t)0u', '(uintptr_t)0', '0u', '0'):
        return None
    if cm.group('ecx').strip() not in ('(uintptr_t)0u', '(uintp
```

### eax.original-is-0.calls, 25 units

for example 1024b7e0, 10152920, 101cc330, 1015d820, 10152a60, 10223360

```
RULE by basalt2:
import re

def fix(unit, ref, shim, ev):
    if not isinstance(ev, dict) or ev.get("reg") != "eax":
        return None
    if not ref or not re.search(r"\b(cow_fastcall|cow_thiscall|cow_cdecl|cow_bridge_\w+|cow_call\w*)\s*\(", ref):
        return None
    if not re.search(r"\breturn\s+(?:g->eax|result)\s*;", ref):
        return None

    start = unit.find("{")
    end = unit.rfind("}")
    if start < 0 or end <= start:
        return None
    body = unit[start + 1:end]
    orig_body = body

    # 1) XI_CALL / XI_CALL_AT: void bridge, callee eax is left in *out_eax.
    #    `lhs = XI_CALL...;`  ->  `XI_CALL...; lhs = (uint32_t)(*out_eax);`
    #    `*out_eax = XI_CALL...;` -> `XI_CALL...;`  (*out_eax already updated)
    def xi_repl(m):
        lhs = m.group("lhs").strip()
        call = m.group("call").strip()
        if lhs == "*out_eax":
            return call + ";"
        return call + ";\n    " + lhs + " = (uint32_t)(*out_eax);"

    body, n_xi = re.subn(
        r"(?P<lhs>[A-Za-z_]\w*|\*out_eax)\s*=\s*(?P<call>XI_CALL(?:_AT)?\s*\([^;]*?\))\s*;",
        xi_repl, body, flags=re.S)
    if n_xi and "out_eax" in body:
        # A tail call's result is the callee eax, not the entry eax.
        body = re.sub(r"\breturn\s+(?:in_eax|eax)\s*;", "return 0u;", body, count=1)
        # If the XI_CALL result was stored in a local, return that local
        # when the original returned the entry eax.
        if body != orig_body:
            return unit[:start 
```

### st0.calls.float, 13 units

for example 100154f0, 10027660, 1031ae91, 10184c80, 103138f0, 10089e40

```
RULE by basalt2:
import re

def fix(unit, ref, shim, ev):
    if not unit or not ref:
        return None
    if "pnx_callee_st" not in unit or "pnx_callee_top" not in unit:
        return None
    # Only apply when the reference shows a bridge/call through the
    # guest FPU state and the unit makes a callee call with a local
    # callee stack.
    if not re.search(r'\bcow_bridge\b', ref):
        return None

    lines = unit.splitlines(True)
    out = []
    changed = False
    # Only rewrite inside a function body that uses XI_ENTER, where
    # the caller stack pnx_st / pnx_top is in scope.
    in_body = False
    brace_depth = 0

    for ln in lines:
        stripped = ln.strip()
        if not stripped.startswith("#") and re.search(
            r'^[A-Za-z_][\w\s\*]*\s+[A-Za-z_]\w*\s*\([^;]*\)\s*\{?\s*$', stripped
        ) and "(" in ln and ")" in ln and not stripped.endswith(";"):
            in_body = True
            brace_depth = ln.count("{") - ln.count("}")
            out.append(ln)
            continue
        if in_body:
            brace_depth += ln.count("{") - ln.count("}")
            if brace_depth <= 0:
                in_body = False

        if in_body and "pnx_callee_st" in ln and "pnx_callee_top" in ln:
            new = ln.replace("pnx_callee_st", "pnx_st")
            new = new.replace("&pnx_callee_top", "pnx_top")
            if new != ln:
                changed = True
                out.append(new)
                continue
        out.append(
```

### eax.other-value.calls.float, 10 units

for example 10070780, 1006fa30, 10122250, 10122270, 10027620, 1006f730

```
RULE by basalt2:
import re

def fix(unit, ref, shim, ev):
    if not unit or not ref:
        return None
    # Only the dropped-eax-after-call cause.
    if not re.search(r'\(\s*[^;]*?\)\s*,\s*0u?\s*\)', unit):
        return None
    if not re.search(r'cow_(?:bridge|cdecl|thiscall|call)\w*\s*\(|return\s+\w+\s*;', ref):
        return None

    lines = unit.splitlines(True)
    start = None
    for i, ln in enumerate(lines):
        if ln.rstrip().endswith('{') and not ln.lstrip().startswith('#') and '(' in ln:
            start = i
            break
    if start is None:
        return None
    depth = 0
    end = None
    for i in range(start, len(lines)):
        depth += lines[i].count('{') - lines[i].count('}')
        if depth == 0:
            end = i
            break
    if end is None:
        return None

    sig = lines[start]
    has_out_eax = bool(re.search(r'\*\s*out_eax\b', sig))

    def eax_channel(call):
        m = re.search(r'&\s*(pnx_callee_eax)\b', call)
        if m:
            return m.group(1)
        if re.search(r'\bout_eax\b', call):
            return 'out_eax'
        return None

    out = []
    changed = False
    for ln in lines[start + 1:end]:
        m = re.match(r'^(\s*)(?:([A-Za-z_]\w*|\*out_eax)\s*=\s*)?\(\s*(.+?)\s*,\s*0u?\s*\)\s*;\s*$', ln.rstrip('\n'))
        if not m or '(' not in m.group(3):
            out.append(ln)
            continue
        indent, lhs, call = m.group(1), m.group(2), m.group(3).strip()
        if not call.
```

### call-args.calls.float, 8 units

for example 10317fb9, 10130d00, 10044590, 1028d930, 10064010, 101e2a60

```
RULE by basalt2:
import re

def fix(unit, ref, shim, ev):
    # Reference calls that use a register (this) argument.
    # cow_thiscall(g, fn, this, n, stack...)  and
    # cow_call_regs(g, fn, r0, r1, r2, ?, n, stack...)
    # In the unit these become XI_CALL_AT / pnx_gcall_at with
    # all register slots 0, n+1 stack arguments, first stack
    # argument == the register/this value.
    if not re.search(r'cow_(?:thiscall|call_regs)\s*\(', ref):
        return None

    def split_top(s):
        parts, depth, cur, q = [], 0, '', None
        for ch in s:
            if q:
                cur += ch
                if ch == q:
                    q = None
                continue
            if ch in ('"', "'"):
                q = ch; cur += ch; continue
            if ch in '([{':
                depth += 1
            elif ch in ')]}':
                depth -= 1
            if ch == ',' and depth == 0:
                parts.append(cur.strip()); cur = ''
            else:
                cur += ch
        if cur.strip():
            parts.append(cur.strip())
        return parts

    def find_calls(text, name):
        out = []
        for m in re.finditer(re.escape(name) + r'\s*\(', text):
            i = m.end() - 1; depth = 0; j = i
            while j < len(text):
                if text[j] == '(':
                    depth += 1
                elif text[j] == ')':
                    depth -= 1
                    if depth == 0:
                        break
           
```

### st0.no-calls.float, 4 units

for example 10321ee0, 1031adb8, 10019480, 1031b0f6

```
RULE by basalt2:
import re

def fix(unit, ref, shim, ev):
    if "xi_fpush" not in unit or "fpush(g" not in ref:
        return None
    if "pnx_st" not in unit or "pnx_top" not in unit:
        return None

    # Locate the function body: opening brace after the signature.
    m = re.search(r'^[^\n]*\)\s*\n\{', unit, re.M)
    if not m:
        return None
    start = m.end() - 1
    depth = 0
    end = None
    for i in range(start, len(unit)):
        if unit[i] == '{':
            depth += 1
        elif unit[i] == '}':
            depth -= 1
            if depth == 0:
                end = i
                break
    if end is None:
        return None

    body = unit[start + 1:end]
    if "xi_fpush" not in body:
        return None

    out = []
    i = 0
    changed = False
    counter = 0
    while True:
        j = body.find("xi_fpush", i)
        if j < 0:
            out.append(body[i:])
            break
        k = j + len("xi_fpush")
        while k < len(body) and body[k] in " \t":
            k += 1
        if k >= len(body) or body[k] != "(":
            out.append(body[i:k])
            i = k
            continue
        # Find matching close parenthesis.
        depth = 0
        p = k
        while p < len(body):
            if body[p] == "(":
                depth += 1
            elif body[p] == ")":
                depth -= 1
                if depth == 0:
                    break
            p += 1
        if p >= len(body):
            return None
 
```

