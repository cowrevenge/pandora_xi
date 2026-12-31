# What fails now, and what was tried

Written by tools/pnx_rules.py at 2027-01-01T07:28:08. Do not edit.

| | units |
| :-- | --: |
| gold, true 64-bit | 10023 |
| fail for their own reason | 1560 |
| changed since it was judged | 227 |
| waits for a function it calls | 210 |

| group | units | asked | gold made |
| :-- | --: | --: | --: |
| fault.ours-only.calls | 386 | 12 | 0 |
| call-args.calls | 328 | 12 | 0 |
| no-clean-state.calls | 162 | 0 | 0 |
| memory.calls | 116 | 6 | 14 |
| esp.calls | 88 | 4 | 61 |
| eax.ours-is-0.calls | 66 | 3 | 0 |
| eax.other-value.calls | 57 | 3 | 53 |
| fault.ours-only.calls.float | 53 | 3 | 0 |
| memory.no-calls.float | 39 | 2 | 0 |
| eax.ours-is-0.calls.signature-has-no-way-out | 36 | 0 | 0 |
| call-count.calls | 35 | 1 | 0 |
| memory.calls.float | 29 | 1 | 0 |
| call-args.calls.float | 25 | 1 | 0 |
| eax.original-is-0.calls | 22 | 1 | 2 |
| no-clean-state.no-calls | 18 | 0 | 0 |
| st0.calls.float | 13 | 0 | 0 |
| eax.other-value.calls.float | 10 | 0 | 13 |
| eax.ours-is-0.calls.float | 10 | 0 | 0 |
| memory.no-calls | 10 | 0 | 0 |
| esp.calls.float | 5 | 0 | 0 |
| eax.other-value.no-calls | 5 | 0 | 0 |
| no-clean-state.calls.float | 4 | 0 | 0 |
| fault.ours-only.no-calls | 4 | 0 | 0 |
| st0.no-calls.float | 4 | 0 | 0 |
| call-count.no-calls | 3 | 0 | 0 |
| out-of-region-write.calls | 3 | 0 | 0 |
| eax.original-is-0.calls.float | 3 | 0 | 0 |
| callee-saved-register.esi.other-value.calls.signature-has-no-way-out | 3 | 0 | 0 |
| call-count.calls.float | 2 | 0 | 0 |
| callee-saved-register.esi.ours-is-0.calls.signature-has-no-way-out | 2 | 0 | 0 |
| eax.ours-is-0.calls.signature-has-no-way-out.float | 1 | 0 | 0 |
| edx.other-value.calls | 1 | 0 | 0 |
| eax.original-is-0.calls.signature-has-no-way-out | 1 | 0 | 0 |
| edx.ours-is-0.calls.float | 1 | 0 | 0 |
| out-of-region-write.calls.float | 1 | 0 | 0 |
| callee-saved-register.esi.ours-is-0.calls | 1 | 0 | 0 |
| callee-saved-register.edi.other-value.calls.signature-has-no-way-out | 1 | 0 | 0 |
| callee-saved-register.esi.other-value.calls | 1 | 0 | 0 |
| callee-saved-register.ebx.ours-is-0.calls.signature-has-no-way-out.float | 1 | 0 | 0 |
| edx.other-value.calls.signature-has-no-way-out | 1 | 0 | 0 |

Rules that made gold: 25, in notes/rules. Every try: notes/rules.tsv.

## Groups no change inside a function can fix

The function has no parameter to hand the register back, or the test found no clean input. The converter has to change. Report the numbers, do not work on them.

- no-clean-state.calls: 162 units, for example 101a07d0, 102dc580, 1019c5b0, 10216460
- eax.ours-is-0.calls.signature-has-no-way-out: 36 units, for example 1006cc60, 1006cc70, 1006cc80, 10200150
- no-clean-state.no-calls: 18 units, for example 10316dae, 1031e14e, 1031e531, 1031e512
- no-clean-state.calls.float: 4 units, for example 100172d0, 100d04c0, 10181ba0, 102e232a
- callee-saved-register.esi.other-value.calls.signature-has-no-way-out: 3 units, for example 101f8fb0, 102a42d0, 10320e29
- callee-saved-register.esi.ours-is-0.calls.signature-has-no-way-out: 2 units, for example 10120170, 1005e300
- eax.ours-is-0.calls.signature-has-no-way-out.float: 1 units, for example 10291a40
- eax.original-is-0.calls.signature-has-no-way-out: 1 units, for example 100a0080
- callee-saved-register.edi.other-value.calls.signature-has-no-way-out: 1 units, for example 10285f40
- callee-saved-register.ebx.ours-is-0.calls.signature-has-no-way-out.float: 1 units, for example 101fae20
- edx.other-value.calls.signature-has-no-way-out: 1 units, for example 1011dfa0
- callee-saved-register.ebp.other-value.calls.signature-has-no-way-out: 1 units, for example 1007b0f0

## Groups the rules did not move

These need a look by hand (`show`), or a change of the converter. Report them.

### fault.ours-only.calls, 386 units

for example 102d6250, 101c4c10, 101a7d00, 10142270, 10201c50, 10199130

```
RULE by basalt1:
import re

def fix(unit, ref, shim, ev):
    # Locate only the first native function body.
    m = re.search(r'(\n[^\n]*?\)\s*\n\s*\{)(.*?)(\n\s*\}\s*(?:\n|$))',
                  unit, re.S)
    if not m:
        return None
    head, body, tail = m.groups()

    def matching(s, opening):
        depth = 0
        quote = None
        for i in range(opening, len(s)):
            c = s[i]
            if quote:
                if c == quote and (i == 0 or s[i - 1] != '\\'):
                    quote = None
                continue
            if c in '"\'':
                quote = c
            elif c == '(':
                depth += 1
            elif c == ')':
                depth -= 1
                if depth == 0:
                    return i
        return -1

    def split_top(s):
        parts, start, depth, quote = [], 0, 0, None
        for i, c in enumerate(s):
            if quote:
                if c == quote and (i == 0 or s[i - 1] != '\\'):
                    quote = None
                continue
            if c in '"\'':
                quote = c
            elif c in '([{':
                depth += 1
            elif c in ')]}':
                depth -= 1
            elif c == ',' and depth == 0:
                parts.append(s[start:i])
                start = i + 1
        parts.append(s[start:])
        return parts

    # A reference call is authoritative about which registers it returns.
    # cow_tailcall has no explicit stack count; t
```

### call-args.calls, 328 units

for example 101a0760, 10015100, 102d715f, 101be650, 1010c770, 1010c700

```
RULE by basalt2:
import re

def fix(unit, ref, shim, ev):
    def split_top(s):
        parts, start, depth = [], 0, 0
        for i, ch in enumerate(s):
            if ch in "([{":
                depth += 1
            elif ch in ")]}":
                depth -= 1
            elif ch == "," and depth == 0:
                parts.append(s[start:i].strip()); start = i + 1
        tail = s[start:].strip()
        if tail:
            parts.append(tail)
        return parts

    def call_end(s, pos):
        depth = 1; i = pos
        while i < len(s) and depth:
            if s[i] == "(": depth += 1
            elif s[i] == ")": depth -= 1
            i += 1
        return i if depth == 0 else None

    def is_zero(s):
        return re.fullmatch(r"\(uintptr_t\)\s*(?:0x0+|0)u?", s.strip()) is not None

    def is_num(s):
        return re.fullmatch(r"(?:0x[0-9a-fA-F]+|\d+)u?", s.strip()) is not None

    def norm(s):
        s = s.strip()
        s = re.sub(r"^\(uintptr_t\)\s*", "", s)
        s = re.sub(r"^\(uint32_t\)\s*", "", s)
        s = re.sub(r"^\(CowU32\)\s*", "", s)
        s = re.sub(r"^\(\s*void\s*\*\s*\)\s*", "", s)
        s = re.sub(r"^\(\s*struct\s+[^)]*\*\s*\)\s*", "", s)
        s = re.sub(r"^\(\s*unsigned\s+char\s*\*\s*\)\s*", "", s)
        s = re.sub(r"^\(\s*const\s+uint32_t\s*\*\s*\)\s*", "", s)
        s = re.sub(r"COW_IMG\s*\(\s*", "", s)
        s = re.sub(r"COW_ADDR_LIFT_\w+", "ADDR", s)
        s = re.sub(r"g_\w+", "GLOB", s)
        return re.sub(r"\s
```

### fault.ours-only.calls.float, 53 units

for example 10181a60, 1018c4d0, 10070ad0, 103138fa, 102d7a4a, 102d7ae6

```
RULE by basalt2:
import re

def _split_top(s):
    out, depth, start = [], 0, 0
    for i, c in enumerate(s):
        if c in "([{":
            depth += 1
        elif c in ")]}":
            depth -= 1
        elif c == "," and depth == 0:
            out.append(s[start:i].strip())
            start = i + 1
    out.append(s[start:].strip())
    return out

def _match_paren(text, open_idx):
    depth = 0
    for i in range(open_idx, len(text)):
        if text[i] == "(":
            depth += 1
        elif text[i] == ")":
            depth -= 1
            if depth == 0:
                return i
    return None

def _int_lit(s):
    try:
        return int(s.strip().rstrip("uUlL"), 0)
    except Exception:
        return None

def fix(unit, ref, shim, ev):
    # Reference guest calls, in order: cow_stdcall / cow_thiscall / cow_cdecl
    #   stdcall:  (g, callee, flag, nwords, args...)
    #   thiscall: (g, callee, ecx,   nwords, args...)
    #   cdecl:    (g, callee, nwords, args...)
    ref_calls = []
    for m in re.finditer(r"\bcow_(stdcall|thiscall|cdecl)\s*\(", ref):
        open_idx = m.end() - 1
        close_idx = _match_paren(ref, open_idx)
        if close_idx is None:
            return None
        parts = _split_top(ref[open_idx + 1:close_idx])
        if len(parts) < 4:
            return None
        if m.group(1) == "cdecl":
            nwords = _int_lit(parts[2])
            args = parts[3:]
        else:
            nwords = _int_lit(parts[3])
            a
```

