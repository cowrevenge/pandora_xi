# What fails now, and what was tried

Written by tools/pnx_rules.py at 2026-12-30T14:50:45. Do not edit.

| | units |
| :-- | --: |
| gold, true 64-bit | 6844 |
| fail for their own reason | 3343 |
| waits for a function it calls | 279 |
| changed since it was judged | 88 |

| group | units | asked | gold made |
| :-- | --: | --: | --: |
| fault.ours-only.calls | 741 | 12 | 0 |
| memory.calls | 296 | 6 | 2 |
| out-of-region-write.no-calls | 291 | 6 | 0 |
| eax.ours-is-0.calls | 250 | 6 | 0 |
| call-args.calls | 232 | 6 | 14 |
| out-of-region-write.calls | 158 | 4 | 0 |
| eax.other-value.calls | 136 | 3 | 1 |
| no-clean-state.calls | 98 | 0 | 0 |
| memory.no-calls | 92 | 2 | 0 |
| edx.other-value.calls.signature-has-no-way-out | 86 | 0 | 0 |
| edx.other-value.calls | 78 | 2 | 0 |
| fault.ours-only.calls.float | 72 | 2 | 0 |
| eax.ours-is-0.no-calls.signature-has-no-way-out.float | 71 | 0 | 0 |
| eax.ours-is-0.calls.signature-has-no-way-out | 61 | 0 | 0 |
| fpu-control-word.calls.float | 60 | 1 | 0 |
| eax.ours-is-0.no-calls.signature-has-no-way-out | 59 | 0 | 0 |
| eax.original-is-0.calls | 42 | 1 | 0 |
| memory.no-calls.float | 39 | 1 | 0 |
| call-count.calls | 36 | 1 | 0 |
| edx.original-is-0.calls | 35 | 1 | 0 |
| direction-flag.calls | 30 | 0 | 0 |
| eax.other-value.no-calls | 29 | 0 | 0 |
| eax.other-value.calls.float | 28 | 0 | 0 |
| eax.ours-is-0.calls.signature-has-no-way-out.float | 27 | 0 | 0 |
| memory.calls.float | 27 | 0 | 0 |
| eax.ours-is-0.calls.float | 23 | 0 | 0 |
| callee-saved-register.ebx.ours-is-0.calls.signature-has-no-way-out.float | 23 | 0 | 0 |
| esp.calls | 22 | 0 | 0 |
| out-of-region-write.no-calls.float | 20 | 0 | 0 |
| eax.ours-is-0.no-calls | 18 | 0 | 0 |
| callee-saved-register.esi.other-value.calls.signature-has-no-way-out | 17 | 0 | 0 |
| call-args.calls.float | 15 | 0 | 0 |
| edx.ours-is-0.calls.signature-has-no-way-out | 14 | 0 | 0 |
| edx.ours-is-0.calls | 14 | 0 | 0 |
| fault.ours-only.no-calls | 13 | 0 | 0 |
| edx.original-is-0.calls.signature-has-no-way-out | 12 | 0 | 0 |
| out-of-region-write.calls.float | 10 | 0 | 0 |
| edx.other-value.calls.signature-has-no-way-out.float | 6 | 0 | 0 |
| edx.other-value.calls.float | 5 | 0 | 0 |
| eax.original-is-0.calls.float | 4 | 0 | 0 |

Rules that made gold: 11, in notes/rules. Every try: notes/rules.tsv.

## Groups no change inside a function can fix

The function has no parameter to hand the register back, or the test found no clean input. The converter has to change. Report the numbers, do not work on them.

- no-clean-state.calls: 98 units, for example 1019c580, 100f1890, 100f1870, 100f18d0
- edx.other-value.calls.signature-has-no-way-out: 86 units, for example 10028700, 10205640, 10136f90, 101398c0
- eax.ours-is-0.no-calls.signature-has-no-way-out.float: 71 units, for example 102744e0, 1024b980, 1028f480, 1028f220
- eax.ours-is-0.calls.signature-has-no-way-out: 61 units, for example 10227e90, 103100bd, 10310ee0, 10310f38
- eax.ours-is-0.no-calls.signature-has-no-way-out: 59 units, for example 1022b280, 10087aa0, 1031e120, 1031e12c
- eax.ours-is-0.calls.signature-has-no-way-out.float: 27 units, for example 102d6230, 1025ca00, 1006ac40, 10274dc0
- callee-saved-register.ebx.ours-is-0.calls.signature-has-no-way-out.float: 23 units, for example 102e5b83, 102e601c, 102e60b2, 1018b960
- callee-saved-register.esi.other-value.calls.signature-has-no-way-out: 17 units, for example 10258650, 10258a20, 10258be0, 10258c60
- edx.ours-is-0.calls.signature-has-no-way-out: 14 units, for example 10312fd6, 1002c750, 1014c180, 10191b60
- edx.original-is-0.calls.signature-has-no-way-out: 12 units, for example 10166300, 101646a0, 101d1ac0, 10197f90
- edx.other-value.calls.signature-has-no-way-out.float: 6 units, for example 101ae7d0, 10275040, 10274630, 10292fa0
- callee-saved-register.esi.ours-is-0.calls.signature-has-no-way-out: 4 units, for example 10136950, 10136ec0, 101f6870, 102efcb9
- eax.other-value.calls.signature-has-no-way-out: 4 units, for example 10257bc0, 1018ada0, 10186d00, 10186db0
- no-clean-state.calls.float: 4 units, for example 100612b0, 10044590, 100631b0, 10244990
- eax.original-is-0.calls.signature-has-no-way-out: 2 units, for example 100d1c30, 100a0080
- callee-saved-register.ebx.ours-is-0.calls.signature-has-no-way-out: 2 units, for example 101117c0, 1010b130
- edx.original-is-0.calls.signature-has-no-way-out.float: 2 units, for example 101d0780, 1007b9d0
- callee-saved-register.edi.ours-is-0.calls.signature-has-no-way-out.float: 1 units, for example 102e5fdf
- edx.ours-is-0.calls.signature-has-no-way-out.float: 1 units, for example 10226520
- callee-saved-register.esi.original-is-0.calls.signature-has-no-way-out: 1 units, for example 10258790
- callee-saved-register.ebx.other-value.calls.signature-has-no-way-out.float: 1 units, for example 101cd290
- callee-saved-register.edi.other-value.calls.signature-has-no-way-out: 1 units, for example 10285f40

## Groups the rules did not move

These need a look by hand (`show`), or a change of the converter. Report them.

### fault.ours-only.calls, 741 units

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

### eax.ours-is-0.calls, 250 units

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

