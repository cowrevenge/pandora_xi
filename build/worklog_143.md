## Pass 143 - a local variable is not a machine register (+57 native)

**Board after this pass:** see README.md. **x64 errors 0 | pointer-width 0 | x64 DLL LINKED | x86 errors 0 | native +57 units.**

This is the largest single rule release of the grind so far.

### The class

60 live rows were refused:

```
a tail call to 0x10129d00 leaves 3 register output(s) for this unit to fill (eax, ecx, edx),
but the callee does not declare all of them as out_ parameters, so the value after its ret is unknowable
```

A tail call is a `jmp`: the callee inherited our registers and returned for us. So the registers **this** unit
owes must be supplied by the callee. The station accepts three authorities (build/tailouts_143.py reads them
out of the census sentence, per register):

1. the callee declares `out_<reg>` — it writes our pointer (pass 113),
2. `eax` may be the callee's own return value (pass 88), or
3. the callee **provably never writes** `<reg>`, so the register still holds what the shim seeded from the Guest
   at entry (pass 88's `callee_never_writes_reg`).

`build/tailouts_143.py` broke the refusals down by *why* the third proof failed: **71** `(row, register)` pairs
died on `assigns-name`, **0** on a tooling gap (no-source / no-header), so nothing was being lost to a blind
instrument — the failure was entirely this test:

```python
if re.search(r'(?<![\w.])' + reg + r'\s*(?:[-+*/%|&^]?|<<|>>)=', t):
    return False          # "it assigns a variable named <reg>, so it writes the register"
```

### Why that is a category error, not conservatism

A unit that reached `src/native` is **native**: the classifier rejects `Guest *`, `g->`, `rd32/wr32`, `COW_IMG`,
`sp0`. In such a unit there are exactly two channels by which a value can be sitting in a machine register when
the callee returns:

- an `out_<reg>` parameter, which the shim marshals back into the Guest, and
- the return value, which the tail path answers separately from the registry's `ret`.

A bare `eax = xi_ld32(...)` is a plain local that dies with the frame. Blaming a machine effect on the one
spelling that cannot have one is not a safe default — it just refuses rows. The leniency is still gated on
having **no remaining channel at all**: if the callee's text contains `g->`, `Guest *`, a `rd/wr` accessor,
`COW_IMG`, `sp0`, or a `cow_call_` helper, or declares `out_<reg>`, the proof returns `False` exactly as before.
`PNX_TAIL_LOCAL_WRITES=0` restores the old refusal word for word.

### Proof (`build/control_taillocals_143.py`)

| arm | result |
| :-- | :-- |
| population | 60 live rows; asking the **shipping** function after the change: **126 of 126** `(row, register)` pairs proved, **0** refused, all 60 rows fully covered |
| predicate | **real sabotage**, because "it can still refuse" was an untested claim once it accepted 126/126: took an actual callee unit (`0x10001c80`, register `ecx`) and rewrote its file to inject `g->ecx = 1u;`, then `*out_ecx = 1u;`, then a guest `rd32` read. The shipping proof returned **False** for all three and True for the untouched copy; the file was restored from its own backup |
| attributable | gated **in process** (transpile + classify + compile at both widths): ON passes **58 of 60**, OFF passes **0**, **0 free ships** — every unit booked is a unit the rule moved |
| nodrift | sampled 120 → 7 moved, so I did not stop at a sample: `build/tailouts_drift_full_143.py` re-renders **all 922** installed units whose vendor lift contains `cow_tailcall`, both ways. **19 of 922 (2.1%)** would move, **0** of them judged gold (14 unjudged, 5 already fail), **0** newly refused, and all 19 installed files still hold the old text — the rule changed what *would* be emitted, not what is on disk, so no verdict is invalidated |
| compile | every released unit passed x64 **and** x86 at the release gate |

### Honest bookkeeping

57 shipped, not 58: `101e5490` rendered clean but is refused further on for a **different** reason that this
rule exposed — `callee 0x101e4470 reads/writes machine registers (n_in 9, n_outs 4)`. It stays listed with that
cause rather than being squeezed through.

`1032104e` is worth naming because it is **not** a new unit to the pass: it is the row the earlier sessions
called a rise ebx-preservation defect. It now ships through the tail path, which is the right outcome but the
kind of reversal worth stating plainly rather than burying in a count.

### Choice made without asking, and why

I loosened the **proof**, not the **cap**. The alternative for this class was to relax `OVERSUPPLY_MAX` or to let
the tail path trust the registry's `n_outs`, and both would have made the station believe more with less
evidence. Instead the change is confined to what counts as a register write for a unit whose whole remaining
world is C locals, the guest-channel guard is what re-arms the old strictness, and the 32-bit judge remains the
final referee on every one of the 57.

### Next

The 5 rows still over the literal-target ceiling that need the **indirect-call contract** (a judge-model
decision, not a rule), the short-call sibling (`header-plain = declared + 3`), the remaining compile-gate
defects (`10074380` float-typed member ANDed, `100ef4c0` direct-path arity, `101a1580` scope, `102d2840`
array-as-value), and the 5-unit rename backlog.
