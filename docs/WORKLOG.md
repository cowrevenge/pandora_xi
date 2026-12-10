# Worklog

Append-only. One entry per pass: the class taken, why that class, what was decided, and the
three numbers. The README board is generated (tools/status.py); this is the reasoning.

## 2026-12-10 - scalar Guest fields, ST(i), and the callee closure

**Class taken:** the `g->` reads class - `build/block_radius.py` put it at 843 direct units and
3,269 downstream, the widest single gate on the build. Chosen by blast radius, not bucket size,
because the goal says to take the class blocking the most of the build.

**What it actually was** (measured with `build/gread_census.py`, not assumed): the hoist in
`tools/nativeize.py` recognised only the seven GPRs, so an ordinary unit that reads `g->df`,
`g->zf`, `g->fs_base` or `g->fcw` was refused for naming the machine even though those are plain
scalars in the vendor's `Guest` (`runtime/guest.h`). The arrays are a different story:
`st[8]` belongs to the x87 pass and `mm[8]`/`xmm[8]` are SIMD state we have not modelled.

**Decisions and why**

- Hoist the Guest's *scalar* members exactly like the GPRs. The shim stays the only place allowed
  to name the machine; the native body sees a parameter.
- Keep the three arrays out, and refuse `g->mm` / `g->xmm` **by name**. A generic "reads g->"
  bucket of 843 units cannot be planned against; naming it turns it into a class with a cause.
  Same rule `docs/FLOAT_RULE.md` applies to an unmodelled x87 opcode.
- Byte-wide fields are copied back with `(uint8_t)`, the cast the vendor's own `REGS_STORE` uses.
  Without it the shim silently widens the guest's byte state to four bytes.
- `ST(i)` was never modelled: rise reads the x87 stack with the vendor's macro
  (`#define ST(i) (g->st[(g->top+(i))&7u])`), and we compiled a call to an undeclared function
  `ST`. 353 vendor units name it. It now maps to `xi_st()`, the vendor definition transcribed,
  and only fires in x87 shape where `pnx_st`/`pnx_top` exist.
- `abs` collided with `<stdlib.h>`: the float units need `math.h`/`string.h`, so a lifted function
  named `abs` is a redeclaration. `_is_crt_name` now knows the plain names the headers we include
  declare, and such a unit is namespaced the way reserved names already were.
- The vendor's own entry bindings (`const uint32_t in_cf = g->cf;`) were being **double-counted**:
  my read pass made a parameter of the same name and rewrote the right-hand side, producing a
  self-initialised local and a redefinition. They are now consumed as bindings - the field becomes
  a parameter, the line goes.
- `return eax;` was being read as a *declaration* of `eax` by the missing-local safety net, so
  units that used `eax` before assigning it had no declaration at all. Keywords are excluded.
- **Judge fix, not a code fix:** 161 of 4,855 native units call a *different* native unit. A real
  call is a real link dependency, and `assemble()` only copied the row's own files, so 107 rows
  were booked `error / link_error` on `LNK2019 ... CTkObject_dtor`. `callee_closure()` now copies
  the callees (depth 3, cap 24, each file once) - bounded, because a row that needs hundreds of
  callees is telling us something else.
- **Verdict hygiene:** `build/drop_changed_verdicts.py` diffs the *working tree*, so right after a
  commit it finds nothing and stale gold survives. `build/drop_changed_verdicts2.py --since <ref>`
  diffs a baseline commit against the tree; that is what this pass used (baseline 4e2f623, the
  commit the stored verdicts were graded against). 86 units' bytes changed; 322 verdicts were
  re-queued (110 link_error, 209 compile_blocked, the rest uncategorised).

**Two of my own traps, recorded so they do not repeat**

- `python -c` against a relative path without `cd` into the repo read as a destroyed verdict store.
  It was not destroyed; the file simply was not where I looked. Check the path before the panic.
- `... | Select-Object -Last N` buffers the whole stream, so a long-running judge loop printed
  nothing and looked hung; and the shell kill then left the loop writing. Judge loops now redirect
  to a file and the tail is read afterwards, and the budget stays under the window.

**Numbers for this pass**

| | before | after |
| :-- | --: | --: |
| native typed C | 4,652 | 4,716 |
| units on disk | 4,777 | 4,855 |
| judged gold (survived sabotage) | 3,773 | 3,975 |
| x64 compile failures | 21 | 17 |
| x86 compile failures | 18 | 13 |
| x64 DLL | linked | linked, 4,838 objects, 0 linker errors |

**Left in this class, named:** the 17 x64 failures are all singletons and all real typing work -
pointer-vs-integer in an expression (`Decode565`, `CTkDrawCtrlButton_SetResourceData`), a pointer
assigned from an integer (`NetCellFont_FindChar`), a `(uint32_t)` on a real pointer
(`CD3DXAssembler_ctor`, `FaqWndClipTextBox_ctor`), a callee whose declared arity includes the
out-parameters the caller never passes (`YmSchedulerTask_IncTag`), and one `cow_frame` local that
is treated as a heap pointer because the store pass rewrites it before the frame pass sees it.
Those are goal step 1 (type it), not step 2 (rewrite it).

## 2026-12-10 (pass 2) - the address-expression class and the pointer/address boundary

**Class taken:** `untypeable address expression` - 1,268 units refused outright and **4,465 waiting
behind it** (build/block_radius.py, blast radius, not bucket size).

**What it was.** `deref()` split `base + displacement` and then demanded a CONSTANT displacement.
The guest's real idioms are not constants:

    COW_IMG(0x1034f4a0u) + eax * 8u     an image array indexed by a register
    COW_IMG(0x100023c8u) + eax          an image global indexed by a register
    eax + edi                           base plus index

The guest put those expressions in the ADDRESS POSITION of a load or a store. That is the evidence
this tree has been demanding, so the whole expression is now typed as the address and converted at
the one boundary in `xi_native.h`. It stays a logged hazard in `types/HAZARDS.csv`, and it is
refused unless every term is an identifier, a literal, or arithmetic over those - a call or a
subscript in an address is still too much to assume. **+609 native units.**

**Then goal step 4 (fix this class's x64 errors) turned into three rounds, because the failures
were one class seen from three sides: a HOST POINTER where a 32-bit GUEST ADDRESS is wanted.**

- `XI_PTR(type, guest_addr)` truncates with `(uint32_t)`; `XI_PTRP(type, ptr)` does not. The
  generator chose between them by the TEXT of the argument, so `XI_PTR(unsigned char *, pnx_sp0)`
  truncated a host frame address (4 units). It now chooses from the argument's TYPE, with the
  body's own declarations as the evidence - `in_fs_base`, a genuine guest address, still gets
  `XI_PTR`.
- A typed pointer in a numeric context becomes `(uint32_t)(uintptr_t)(name)`. The NAME is wrapped,
  not the expression: `self + 0x6d4u` on a typed struct pointer would scale by `sizeof(struct)`,
  which the guest never did - it added bytes.
- A cast to a pointer type from an integer goes through `uintptr_t`, which is what the compiler is
  asking for when it says *cast to 'uint32_t *' from smaller integer type 'uint32_t'*.

**Three of my own defects, recorded because each one cost a run**

- The load/store mask hid the WHOLE call, so `self & 0xffff0000u` inside a store's VALUE was never
  converted; and it resumed scanning past the call, so a NESTED `xi_ld32(self + (4))` was left
  unmasked and its pointer base became an address. It now hides only the destination argument and
  resumes inside the call.
- Round 1 shipped and broke 145 units: the double-wrap guard knew `(uint32_t)(uintptr_t)(` but not
  `(char *)(`, so a legitimate pointer cast was wrapped again. The two cases that broke are now
  permanent controls in `build/control_ptr_int2.py` (14 cases).
- `compile_sweep` trusted a cached `ok` whose `.obj` had been deleted, and `link_only` skipped
  missing objects silently: **149 units were absent from the x64 DLL** while the board said they
  compiled. A cached verdict without its artifact is now recompiled (for the arch we link).

**Numbers**

| | pass start | now |
| :-- | --: | --: |
| native typed C | 4,716 | 5,120 |
| units on disk | 4,855 | 5,325 |
| judged gold, among native units (survived sabotage) | 3,975 | 4,242 |
| x64 compile failures | 17 | 8 (4 of them native-classified) |
| x86 compile failures | 13 | 7 |
| x64 DLL | linked | linked, 5,317 objects, 0 linker errors |

**Left, named (8 x64 failures, each its own shape):** two `use of undeclared identifier`
(`buf` from a `cow_frame` local the store pass rewrites before the frame pass sees it; `eax` in a
switch whose arms all return), two callee-arity (`YmSchedulerTask_IncTag` expects 5, the call site
has 2 - the callee's out-parameters and x87 state the caller never passes), and four
pointer/int mixes in typed-class field access. Those are goal step 1 (type it), next pass.
