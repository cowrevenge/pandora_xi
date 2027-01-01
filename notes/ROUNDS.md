# What fails now, and what was tried

Written by tools/pnx_rules.py at 2027-01-01T15:57:15. Do not edit.

| | units |
| :-- | --: |
| gold, true 64-bit | 10417 |
| fail for their own reason | 1294 |
| waits for a function it calls | 304 |
| changed since it was judged | 19 |

| group | units | asked | gold made |
| :-- | --: | --: | --: |
| fault.ours-only.calls | 402 | 12 | 3 |
| no-clean-state.calls | 164 | 0 | 0 |
| memory.calls | 118 | 6 | 2 |
| call-args.calls | 101 | 5 | 2 |
| eax.ours-is-0.calls | 64 | 3 | 0 |
| fault.ours-only.calls.float | 60 | 3 | 0 |
| eax.other-value.calls | 57 | 2 | 0 |
| memory.no-calls.float | 39 | 2 | 0 |
| esp.calls | 38 | 2 | 0 |
| call-count.calls | 38 | 1 | 0 |
| eax.ours-is-0.calls.signature-has-no-way-out | 36 | 0 | 0 |
| memory.calls.float | 26 | 1 | 4 |
| eax.original-is-0.calls | 25 | 1 | 0 |
| no-clean-state.no-calls | 18 | 0 | 0 |
| st0.calls.float | 13 | 0 | 0 |
| eax.other-value.calls.float | 10 | 0 | 0 |
| eax.ours-is-0.calls.float | 10 | 0 | 0 |
| memory.no-calls | 10 | 0 | 0 |
| call-args.calls.float | 8 | 0 | 0 |
| eax.other-value.no-calls | 5 | 0 | 0 |
| no-clean-state.calls.float | 4 | 0 | 0 |
| fault.ours-only.no-calls | 4 | 0 | 0 |
| st0.no-calls.float | 4 | 0 | 0 |
| call-count.no-calls | 3 | 0 | 0 |
| out-of-region-write.calls | 3 | 0 | 0 |
| eax.original-is-0.calls.float | 3 | 0 | 0 |
| call-count.calls.float | 3 | 0 | 0 |
| esp.calls.float | 2 | 0 | 0 |
| callee-saved-register.esi.ours-is-0.calls.signature-has-no-way-out | 2 | 0 | 0 |
| callee-saved-register.esi.other-value.calls.signature-has-no-way-out | 2 | 0 | 0 |
| eax.ours-is-0.calls.signature-has-no-way-out.float | 1 | 0 | 0 |
| edx.other-value.calls | 1 | 0 | 0 |
| eax.original-is-0.calls.signature-has-no-way-out | 1 | 0 | 0 |
| edx.ours-is-0.calls.float | 1 | 0 | 0 |
| out-of-region-write.calls.float | 1 | 0 | 0 |
| fpu-control-word.calls.float | 1 | 0 | 0 |
| callee-saved-register.ebx.other-value.calls.signature-has-no-way-out | 1 | 0 | 0 |
| callee-saved-register.esi.ours-is-0.calls | 1 | 0 | 0 |
| callee-saved-register.ebx.ours-is-0.calls.signature-has-no-way-out.float | 1 | 0 | 0 |
| callee-saved-register.ebp.other-value.calls.signature-has-no-way-out | 1 | 0 | 0 |

Rules that made gold: 34, in notes/rules. Every try: notes/rules.tsv.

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

