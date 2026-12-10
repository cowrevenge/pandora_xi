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
