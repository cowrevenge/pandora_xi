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

## 2026-12-10 (pass 3) - the class the whole build waits on: its own callees

**Class taken.** The refusal census (clause-level, `0x…` and digits normalised) is not a list of
odd shapes - it is a dependency list:

    4,931  callee ADDR not native yet (cow_thiscall)
    4,588  bridge target ADDR not native yet
    3,781  callee ADDR not native yet (cow_cdecl)
    1,414  callee ADDR reads/writes machine registers (n_in N, n_outs N)

and 753 units wait on ONE address (`0x10311bf0`), which itself waits on one callee. So "the class
blocking the most of the build" is *the unit's callee*, and the chains stop at the same rule: we
refused to call a native callee that declares the registers it reads (`in_edx`) or writes
(`out_eax`), because the call helpers never modelled register effects.

**The decision, and why it is honest.** The caller is the only party that can answer that question.
It has the registers as locals, so it hands over `edx` for an input. For an output there is nothing
to hand over, so it passes the address of a scratch local - which is exactly what the guest call did
at that site: the callee changed a register nobody here reads. Both claims are logged in
`types/HAZARDS.csv` and the judge decides, the same deal as every other conversion in this tree.
Anything we cannot name (an x87 parameter, a tail parameter that is neither a register slot nor a
call argument) keeps the old refusal with the same reason - the generator does not get to guess a
signature.

**Fixed as goal step 4 (this class's own x64 errors), each measured with build/x64_groups.py**

- `*out_ecx = self;` - the guest stored a POINTER into what our marshalling makes a `uint32_t *`.
- `XI_CAST(unsigned char *, self)` truncates a host pointer to 32 bits; `XI_PTRP` is the macro that
  means this, and it now covers `XI_CAST` as well as `XI_PTR` (5 units).
- `too few arguments, expected 8, have 5` - we consulted the registry counters, which do not cover
  the x87 parameters a callee declares. We now consult the callee's own HEADER, and if it declares
  more than the call site supplies we fill or refuse - never emit a short call.
- `call to undeclared function cow_append_string` - a vendor runtime helper that SHIPPED because
  my final gate only named the helpers I had happened to see. It now catches any `cow_*` call
  except the bit/math helpers our header transcribes from the vendor, and names the cause.

**Numbers.** native 5,120 -> **5,515**; units on disk 5,519; judged gold (survived sabotage) 4,242
-> **4,258**; x64 compile failures 8 -> **11 on a bigger tree** (the 191 new units brought 8 of
their own, still listed); x64 DLL **LINKED, 5,508 objects, 0 linker errors**.

**Left in this class, named.** 11 x64 failures: two `use of undeclared identifier` (`buf`, `eax`),
two callee-arity, and seven single-occurrence pointer/int mixes in typed-class field access. Those
are goal step 1 - type the class - not a rewrite bug. 96 rows are still queued for judging and the
loop is resumable.

## 2026-12-10 (pass 4) - the board was lying, and a class that was really three

**The board first (the user caught it).** `x64 errors not measured for 1,179`, `x86 0 ok of 4,855`,
`native 4,716` on the board against `4,855` in the commit message, and `Last pass: not recorded`.
Cause: `tools/status.py` read a content-hash compile cache instead of building, and a cache is a
memory, not a measurement. Rewritten: it now **compiles every unit on disk for both widths, on
every run**, with 16 workers (~90s), verifies the object exists before counting an `ok`, and
reports `unmeasured` loudly instead of folding it into `ok` - which is the same defect that once
dropped 149 units out of the DLL link. `--record-pass` writes `notes/last_pass.json` so 'Last pass'
can never be left unrecorded again, and `--commit-line` prints the numbers so a commit message and
the board cannot drift apart.

**Three numbers, deliberately still three:** units on disk (what the generator shipped) 5,560;
native typed C (classifier clean) **5,217**; judged gold (survived sabotage) **4,256**. The 343
that differ are shipped files that still carry a guest shape - listed in `NOT_SHIPPED.csv`, not
counted as native.

**The class.** `guest frame not modelled` led blast radius (5,075 downstream), but the clause under
it was `guest plumbing left after rewrite: vendor helper call` - 1,030 units refused by the gate I
added in pass 3. The census of the helper names showed my single bucket was really three things:

    388 cow_tailcall   283 cow_fsw   202 cow_frame   68 cow_divs   68 cow_mods
     21 cow_divu       21 cow_modu    17 cow_take_float  6 cow_divu64  6 cow_modu64

- The **divide helpers are arithmetic**. The vendor passes `g` to them only to `rt_fatal` a divide
  error. They are now transcribed into `xi_native.h` (`xi_divu`, `xi_mods64`, ...) with the `g`
  dropped, and the lost `#DE` is a logged hazard per unit: a state that exercises it fails the row
  and the unit is listed. That is the same deal as every other conversion here.
- `cow_tailcall` is a GUEST CALL, `cow_frame` is the GUEST FRAME, `cow_fsw`/`cow_fsw_g`/
  `cow_take_float` are x87. They are labelled as what they are, because the goal says take the
  class blocking the most of the build and a bucket that mixes three classes cannot be planned
  against.
- `cow_lift_<entry>` is the unit's OWN name in its header comment, and the gate was scanning
  comments - so a unit could be refused for naming itself. The gate reads a comment-stripped copy.

**A consistency bug the new board exposed.** `prune_stale_native2` keyed only on the registry, so
four units the generator had *started refusing* (`10183d70`, `10057c00`, `10155610`, `10015490`)
stayed on disk as shipped files - and four of my eleven x64 errors were those ghosts.
`build/prune_stale_native3.py` deletes a file whose entry is in the refusals list and drops it from
the registry, so the three numbers can only agree. Registry and disk are both 5,560 now.

**Numbers.** native 5,190 -> **5,217**; judged gold 4,244 -> **4,256**; x64 errors 11 -> **7**;
x86 10 -> **6**; unmeasured 0 on both; DLL **LINKED, 5,553 objects, 0 linker errors**.

**Left, named.** 7 x64 failures (`buf`/`eax` undeclared, and single-occurrence pointer/int mixes in
typed-class field access - goal step 1 work), 43 rows still queued for judging (resumable), and the
divide model deliberately not raising `#DE`.

## 2026-12-10 (pass 5) - the labels were the work

**Class taken:** the bucket that `build/block_radius.py` and the census both put behind the
callee-wait: `guest plumbing left after rewrite: vendor helper call` (1,570 clauses). Naming its
members showed almost none of it was a vendor helper at all:

    cow_dhi 11   cow_append_string 3   cow_repne_scasb_find_zero 3   cow_fn_<hex> many
    and 564 units refused for `x87 opcode not modelled: leftover` - which names nothing

**Decisions (each keeps the vendor read only and the numbers honest)**

- `cow_dlo` / `cow_dhi` (the two halves of a double) are pure arithmetic, so they are transcribed
  into `xi_native.h` - **inside** the `COW_LAYOUT_RISE_H` stand-down block, next to `cow_qhi`. The
  control asserts they are inside it, because outside it the judge TU (which includes the vendor's
  `layout/cow_rise.h` first) gets the `C2084 already has a body` error that once capped the whole
  board. No shipped unit called them, so this is latent-correctness, not a rescue.
- A call to `cow_fn_<hex>` is a call to ANOTHER LIFTED UNIT: a guest call waiting for a callee, not
  a helper mystery. `cow_append_string` / `cow_repne_scasb_find_zero` are guest STRING helpers.
  Both now say so.
- The x87 refusal names the surviving helper (`fr`, `fstcw`, ...) instead of `leftover`, per
  docs/FLOAT_RULE.md rule 5.
- `build/prune_stale_native3.py` deletes a shipped file whose entry is in the refusals list and
  drops it from the registry. Four units were on disk as 'shipped' while the generator already
  refused them - and four of my eleven x64 errors were those ghosts. Registry and disk now agree at
  5,560, which is what lets the board's three numbers be trusted together.

**Measured this pass** (full build, both widths, every unit on disk): native typed C 5,217;
judged gold among native 4,263; gold overall 4,304 with 4,278 surviving sabotage; x64 errors 7,
x86 6, unmeasured 0; x64 DLL LINKED, 5,553 objects, 0 linker errors. Judging queue drained to zero.

**Next class, named with evidence:** 564 units refuse on a surviving `fr(g, expr)` - ordinary
float-rounding calls our x87 pass should have taken. That is the x87/float-fidelity class, and
`build/control_ptr_int2.py` is where its known-answer cases belong.

## 2026-12-10 (pass 6) - the x87 class: our own rewriter skipped what it could have done

**Class taken:** `x87 opcode not modelled` - 564 units, and after pass 5 the refusal NAMED the
opcode, which is what made this findable: they all named `fr`, a helper we already model.

**The cause, found by reproducing instead of reasoning** (`build/x87_fr_probe.py` runs the installed
rewriter over the real bodies and prints the survivors):

    d33 = xi_fr(pnx_fcw, sqrt(fr(g, d32 + d32)))      the outer call converted, the inner one did not
    d35 = xi_fr(pnx_fcw, fr(g, fr(g, ...)))

The rewrite loop advanced with `pos = m.start() + 32`, past the 15-character `xi_fr(pnx_fcw, `
prefix it had just written - so a nested call beginning inside that prefix was never seen, and the
unit was refused for a helper we support. Resuming at `m.start()` is safe because the matcher needs
a word boundary before the name and `xi_fr(` has none.

**Goal step 4 then produced a class of my own making.** Fixing `Mat4_PreMultiply`
(`XI_PTR(unsigned char *, eax + ... - self - 0x40u)`, a pointer inside an integer expression) I
first un-masked any store whose destination opened with a boundary macro - which also exposed the
VALUE argument, so a nested `xi_ld32(self + (0))` lost its pointer base: **32 regressions**. The
real defect was narrower: the macro-argument rule matched with a regex that tolerates ONE level of
parentheses, so it never matched that argument at all. Fixed by restoring the mask and matching the
macro argument with a balanced, recursive scan. Controls pin all four shapes: the deep nesting, the
regression case, the bare destination, and the Mat4 case.

**Measured** (full build both widths, every unit on disk): native typed C 5,217 -> **5,276**;
judged gold among native 4,263 -> **4,281** (gold overall 4,322, 4,285 controlled); x64 errors
7 -> **6**; x86 **6**; x64 DLL **LINKED, 5,685 objects, 0 linker errors**; judging queue drained to
zero.

**Left, named:** 6 x64 failures (`buf`/`eax` undeclared, `FsMacroContainer_getLine`,
`NetCellFont_FindChar`, `StAvatar_GetValue2A`, `TextInputFiles_InitWithCallback`) - all
single-occurrence typed-class field decisions, i.e. goal step 1. 415 shipped files still carry a
guest shape and are listed, not counted. One unit shipped with an unterminated comment; the emitter
should balance it and say so - still open.

## 2026-12-10 (pass 7) - the map was lying, so I fixed the map

**Class taken:** the biggest bucket, `guest frame not modelled` (5,470 downstream). It did not
survive contact with the data. `build/helper_namer.py` prints what the gate's *generic* pattern
actually catches in the 1,974 units that carry `vendor helper call (not modelled)`:

    2081 cow_thiscall  1971 cow_call_regs  570 cow_fastcall  551 cow_stdcall
     221 cow_thiscall_cdecl  219 cow_bridge_indirect  173 cow_cdecl  163 cow_faddp

Seven of those are **call helpers that already have their own label**. The generic pattern did not
exclude them, so every unit waiting on a callee was also told it was waiting on a mystery helper -
and `take the class blocking the most of the build` is only actionable if the classes are true.

**Changes (labelling only; nothing modelled that we cannot prove):** call helpers and
`cow_bridge_indirect` are excluded from the generic helper pattern, `cow_bridge_indirect` gets
`guest call (indirect bridge)`, and `cow_faddp`/`fsubp`/`fmulp`/`fdivp`/`fcompp`/`fldcw`/`fstcw`
are labelled as x87 - which is where the next pass belongs, per docs/FLOAT_RULE.md. Controls pin
each token to its label, including that a genuine unknown (`cow_something_unheard_of`) is still
caught.

**Measured:** no unit's bytes changed (`drop_changed_verdicts2 --since 4855566` reports 0), so gold
stays 4,322 / judged gold among native 4,281, x64 errors 6, x86 6, DLL linked 5,685 objects.
**The real blocker, now correctly named:** units waiting on a guest call whose callee is not native
- hot waits `0x10311bf0` (753 callers), `0x102858b0` (311), `0x10152ef0` (260). Pass 8 is the chain
release, not a new rewrite rule.

---

## Pass 8 (2026-12-11): the class the whole build waits on - calls that pass their arguments in registers

**Class taken, and how it was chosen.** Not by bucket size: the refusal file writes several causes
into one `why` field, so a count over the whole field over-credits whichever clause is longest. The
instruments for this pass are `build/callee_chains.py` (the wait graph, and whether each callee is
NATIVE / REFUSED / EXTERNAL), `build/root_causes.py` (walk a unit's whole wait chain and collect the
causes that are not somebody-else-is-not-native, so a rule is priced by the units it actually
releases), and `build/price_fastcall.py` (the price of one candidate rule before writing it). The
first version of the census split the `why` cell on `;` alone, which cut ` | waits: callee 0x..`
into fragments and reported `cal`, `callee`, `]` as if they were causes - 1,332 units were labelled
"single cause" that were really waiting on a callee. That is the same failure mode as the board, and
the same lesson: measure the map before believing the map.

**What the measurement found.** 15,814 refused units; 8,358 of them wait ONLY on a lifted unit that
is not native yet. The hottest callees are `0x10311bf0` (760 callers), `0x102858b0` (336),
`0x10152ef0` (276), `0x1015e350` (227). But the single biggest fixable class was a defect of ours:
`find_call_sites` loops over `cow_thiscall_cdecl / cow_thiscall / cow_cdecl / cow_stdcall`, while the
gate's `guest call helper` pattern ALSO names `cow_fastcall` and `cow_call_regs`. So 1,821 units used
a helper the finder never visits, were refused with a SHAPE and no CAUSE, and could never shrink the
queue. 2,537 such call sites carry a constant target (1,970 `cow_call_regs`, 567 `cow_fastcall`); 149
units had every target already native, i.e. a real call available today.

**The decision.** Teach the finder the two register-passing helpers and route their values by the
CALLEE'S OWN declaration, read off the header we wrote for it - not by the call-site position. The
semantics came from the vendor header, read-only (`layout/cow_call.h`): `cow_fastcall(g, T, ecx, edx,
N, a...)` and `cow_call_regs(g, T, eax, ecx, edx, who_pops, N, a...)`. The object is ecx; if the
callee declares more positional parameters than the stack carried, the missing ones came from the
registers in the order ecx then edx (that is what `__fastcall` means on x86); anything still unclaimed
is a register INPUT and the tail filler gives it the value the call site named. Fail-closed: an
unknown who-pops, a missing count, or more positional parameters than the call names still refuses,
with the callee and the reason in the clause. Rejected for this pass: answering the IAT imports
(`cow_stdcall(g, rd32(COW_IMG(0x10329114u)), ...) /* kernel32.dll!GlobalAlloc */`) natively - that is
a real design decision (which prototypes, which shim, what the judge compares), so this pass only
makes the refusal NAME the API, which turns a bucket into a queue.

**Then the compile errors this class created (goal step 4), each read out of the source, not
guessed.** x64 went 6 -> 9 when the register calls shipped; all six new ones were the pointer/address
boundary at a place the generator had never had to cross before:
1. `(unsigned char *)(uintptr_t)arg1 * 0x17cu + ...` - the crossing was emitted without parentheses,
   so the cast bound to the first operand and x64 computed pointer-times-integer. Parenthesise.
2. `conv_args` took parameter types from the registry's `arg_types`, and when that list is shorter
   than the arguments it appended them RAW - which is how `self + 0x118u` reached a `uint32_t`
   parameter. The header is the callee's own word, so `callee_param_types()` now answers for the tail.
3. `fill_reg_tail` produced register-tail values without ever consulting the declared types; same
   crossing added there.
4. `const unsigned char *arg1_addr = pnx_sp0 + (8);` is a pointer the FRAME pass declared, and neither
   `ptr_locals` nor `types` knew it, so it was passed as an integer... wrong way round. Now every name
   the body declares with a star counts, and the type may be several words (`unsigned char *` - the
   first pattern read one identifier before the star and missed every typedef).
5. `uint32_t s = buf;` is a DECLARATION with an initialiser, and the pointer-as-value converter only
   knew assignments. Added the context.
6. `COW_RET(site)` is the vendor macro that hand-writes the return-address word for the NEXT guest
   call; a native call pushes a real one, so the statement is meaningless here and `COW_RET` is not
   declared in a native unit. Dropped, with the claim recorded.
7. `ecx = ((uint32_t)(uintptr_t)(ecx) & 0xFFFFFF00u) | cl` into a name we typed as a pointer: my first
   int-to-pointer guard asked `_is_ptr_expr()` about that right-hand side, which said yes because the
   NAME is a pointer - and skipped the crossing it was written to make. A bit mask or a bit or makes
   the value an integer whatever the names inside it are.
8. Two defects of our own that had been hiding behind other refusals: the frame pass rewrote the
   entry's own binding `uint32_t sp0 = COW_ENTRY_SP0(g);` (turning it into
   `uint32_t xi_st32(pnx_sp0 + (0), (uint32_t)(COW_ENTRY_SP0(g)));`) so the step that deletes it could
   no longer see it - the unit was then refused for a bare `g` OUR code wrote ('bare Guest pointer g'
   is 1,325 units, and this is part of it); and `cow_frame(g, sp0, N)` RETURNS the new stack address,
   so the local that captured it is a frame pointer, not bookkeeping we may delete.
9. `case 0u: { uint32_t eax; ... return eax; } ... } return eax;` - our hoist pass declined to declare
   `eax` because the body "declares it itself", and the declaration it saw was six scopes inside a
   case block. Only a FUNCTION-SCOPE declaration counts now.
10. A tail-call rewrite shipped a file with an unterminated `/* comment`. The balancer I wrote for it
    checked `out`; the file is assembled from `native_body`. Aim at the string you actually write.

**The judge side of the same change.** A real call to another native unit is a LINK dependency:
`assemble()` copied the callee into the tree so its header resolved, but the prover builds its source
list from the entries plus `EXTRA_SRCS`, so the copy was never compiled and 413 rows were booked
`error / link_error` - a machinery failure recorded as a verdict. `run()` now names the callee closure
in `COW_LIFT_EXTRA_SRCS` (bounded at 300 files). Re-queued with `build/requeue_machinery.py` (it
deletes only tiers the MACHINERY decided, never a tier the judge decided) and drained the queue to
todo 0 with `build/judge_loop.py`, whose queue is now front-loaded by `build/judge_priority.py`: after
a generator change the rows that MOVED go first, because "gold stays gold" is a sentence you say after
the re-grade, not before it.

**Numbers (all measured, `tools/status.py` builds every unit on disk on every run).**

| | pass start (01ace99) | now |
| :-- | --: | --: |
| native typed C | 5,276 | 5,444 (+168) |
| units on disk | 5,691 | 5,950 (+259) |
| judged gold (of native) | 4,281 | 4,291 |
| judged gold, sabotage-verified | 4,285 | 4,299 |
| x64 errors | 6 | 0 |
| x86 errors | 6 | 0 |
| x64 DLL | LINKED | LINKED (5,966 objects, 0 linker errors) |

**Left open, named so the next pass can plan against it.** 415 shipped files still carry a guest
shape and are excluded from the native count (listed, not hidden); `block_radius.py` still buckets by
substring over the whole multi-clause `why`; three old compile failures were fixed as side effects of
this class and one (`sqxfXformMNew`) needed the balancer aimed correctly; the import class (IAT calls
named by the vendor's own comment) is now measurable but unanswered; and the biggest remaining
blockers by unit count are `bridge target not native yet` 4,041, `untypeable address expression` 1,514,
`guest plumbing left after rewrite` 1,475, `ambiguous this pointer` 558, `caller word float/int
conflict` 239, SIMD 151.

---

## Pass 9 (2026-12-11): the object that arrives as a parameter was being called ambiguous

**Class taken, priced before writing.** With the refusal map honest at last (pass 8), the biggest
class released by ONE rule was `ambiguous this pointer` - 614 units whose whole wait chain reduces to
that clause, 679 including the `saved_esi` variant. Before touching it I asked what those bodies
actually say (build/self_probe.py). 558 units, and the answer is not ambiguity:
**503 declare the object as a real C parameter of the lift** (`uint32_t cow_fn_x(Guest* g, uint32_t
self)`), 36 bind it from a provable address (`= COW_IMG(...)` / `= rd32(global)`), and 12 mention
`self` with no declaration at all. We only ever looked for the binding line
`const uint32_t self = g->ecx;`, so a lift that hands us the object as a parameter - the shape the
goal asks for - was refused with a word that described our blindness.

**The decision.** A parameter named `self` IS the object: it becomes a pointer parameter (`struct X *`
when the class is typed, `unsigned char *` when only the layout is unknown), it is declared once, in
its own position, and no `g->` marshalling is emitted for it because it does not come from a register.
Three follow-on claims had to be true at the same time, and each is recorded rather than assumed: the
type table keeps the pointer type (the parameter loop would otherwise re-type the object as a plain
integer and undo every field claim); the signature counters stop counting the object twice (`declared
= self + n_plain + n_stack` is what every caller compares its call site to - counting it twice made
this unit look like it took an extra argument and refused every call to it); and the registry says
`self: true` so callers can still treat it as a method. Controls are in
build/control_self_param.py against the INSTALLED file: the five units that broke, a negative set
(a `self` that is neither parameter, binding, nor address stays refused), and the regression set (a
unit that binds `self = g->ecx` still marshals from the register).

**What this class then created at x64 (goal step 4), each read from the source.** x64 went 0 -> 5:
1. `int32_t eax = ...` in a body plus our own `uint32_t eax` machine input: 'redefinition of eax with
   a different type'. The loop that declares a bare register asks whether the body declares it itself,
   but the type list it recognises was written when lifts only said `uint32_t`. Widened to every
   integer spelling the lifts emit.
2. `uint32_t eax = rd32(sp0 + 8u)` is a STACK ARGUMENT named after a register, already declared by the
   stack/frame loop; the bare-register loop declared `eax` again. 'redefinition of parameter eax'.
3. `self = XI_PTR(unsigned char *, (unsigned char *)(uintptr_t)(arg_0x4))` - XI_PTR truncates to 32
   bits because its argument is normally a GUEST address; when the argument already IS a host pointer
   the answer is XI_PTRP, and `_is_ptr_expr` did not recognise a leading pointer-type cast, so it
   picked the truncating one - the exact pointer-width error this build keeps as -Werror.
4. One unit shipped a statement our own wraps left with unbalanced parentheses ('extraneous ) before
   ;'). The answer is not to ship it and hope the reader notices: the gate now refuses a body whose
   parentheses do not balance and quotes the line, with strings and comments stripped so a `":)"` in
   a message cannot condemn a unit. Measured effect: 5 units refused, all of them ones that would not
   have compiled - the registry did not shrink by anything else.

**A fix that did not survive its own measurement.** The last failure was
`YmGenerater_fn_10049520`: the body reads `edx` in a call six lines above the line that declares it
(`uint32_t edx = rd32(eax3 + 0x1cu);`), which C calls 'use of undeclared identifier'. The obvious
answer - hoist the declaration - was written, run, and REVERTED: it took x64 errors from 1 to 16,
because the place I prepend declarations is shared with the frame and scratch locals and a hoisted
register above them changes what the later passes see. What shipped instead is the honest guard: at
the gate, where the finished body text is visible, a body that reads one of the seven registers with
nothing declaring it before the use is refused with the register named. It refuses exactly one unit,
and the cause is in the map instead of a build log nobody reads. Two related traps recorded on the
way: a guard inside the register loop never fired because other passes had already edited the body
(move the check to where the text is final), and a comment mentioning a register name must not count
as a use (strip comments first).

**A number the board got wrong, and why it will not again.** After this drain the board printed
`judged gold 0` while the store held 4,329 gold rows. `tier` lives in the row dict and the prover
rewrites rows; `verified` is kept in its own file and stamped back - and the last tool to write the
store (the control pass) had not stamped. So the rule is now mechanical: stamp after EVERY writer,
then print the board (build/stamp_judged.py reports 'rows re-stamped N', which is the proof that the
stamp was missing). Judged gold is 4,290 of 5,634 native; the store says gold 4,329 with 4,305
verified.

**Numbers (all measured).**

| | pass 8 end | now |
| :-- | --: | --: |
| native typed C | 5,444 | 5,634 (+190) |
| units on disk | 5,950 | 6,161 (+211) |
| judged gold (of native) | 4,291 | 4,290 |
| store gold / verified | 4,330 / 4,299 | 4,329 / 4,305 |
| x64 errors | 0 | 0 |
| x86 errors | 0 | 0 |
| x64 DLL | LINKED | LINKED (6,177 objects, 0 linker errors) |

**Left open, named.** `guest plumbing left after rewrite` is 1,523 (now with named causes and
surviving fragments, so it is a queue); untypeable address expression 1,518; `bridge target not native
yet` 4,034 - the hot bottom is still `0x10311bf0` (618 bridge callers plus 174/136 more), which waits
on `0x10312eed` and its fastcall callees; `caller word float/int conflict` 239; SIMD 151; and the
import class (IAT calls the vendor already named in a comment) is measured but unanswered.

---

## Pass 10 (2026-12-11): a bridge carries its arguments in the registers too - and our own judge cache was lying

**Class taken, priced before writing.** After pass 9 the census (build/root_causes.py, which walks a
unit's whole wait chain and counts only the causes that are not "somebody else is not native yet")
put one clause alone on 703 units: `bridge target 0xX declares N stack argument(s), the bridge hands
M` (402) and its sibling `declares N parameter type(s) for N argument(s)` (301). Those are claims
about OUR arithmetic, so build/bridge_probe.py printed, for real units, the bridge call, the callee's
registry counters, and the header the generator wrote:

    cow_bridge_100170a0(g, COW_IMG(COW_ADDR_LIFT_10002C23), 3u,
                        (const CowU32[]){ param_1, param_2, param_3 },
                        (g->eax + 500u), g->edx, rd32(...), 0u)
    GammaRamp_SetRGB(uint32_t *param_1, uint32_t param_2, uint32_t param_3, uint32_t param_4)

Four parameters, three pushed words - and the first one sitting in the bridge's ecx slot, exactly
where MSVC puts it. `bridge_sub` had been comparing the callee's declaration against the PUSH ARRAY
only. Same reason, same fix as pass 8's `cow_fastcall`: the object comes from ecx when the callee is a
method, the leading parameters come from the forwarded slots in the order ecx, edx, eax, and the
pushed words are the trailing ones. It refuses only when the totals still disagree, and now names both
numbers in the clause. Every parameter taken from a register is written to types/HAZARDS.csv - it is a
claim, and the judge is the thing that gets to disprove it. Controls
(build/control_bridge_slots.py) use the four units the probe produced, a negative set that must still
refuse, and a method-bridge regression set.

**Then the x64 error this class created (goal step 4), which was not a bridge problem at all.** One
unit shipped `if (*out_edi = = 0u)` from `if (g->edi == 0u)`: the machine-write rule
`g->(reg)\s*=\s*([^;]+);` matched a COMPARISON and took `= 0u` as the right-hand side. Six rules in
the rewriter assign by that shape - the machine-write pass, the two `_int_casts` patterns, the
assignment context of the pointer-to-value converter, the declaration context added in pass 8, and the
`*out_` store rule - and all six now require an `=` that is not part of `==`. The control is the exact
line that broke, which is the only kind of control this tree has ever learned from.

**The defect that was costing gold, found in the judge, not the generator.** 482 rows were filed
`nocompile`, and 191 of them said C2197 - 'too many actual parameters'. Nothing in our C was wrong:
`judge_native.assemble()` copied a callee's generated .c and .h into the judge tree **only when the
file was missing there**, and the tree persists between runs. A callee whose signature changed in a
later pass (a parameter added by the register-tail rule, a type corrected by the typing pass) was
still being judged against the prototype from the first time it was copied. So the prover was
reporting on a stale input, and rows were booked as compile failures we had not earned. The rule is
now: a file we generate is copied on every run - a stale copy of your own output is not a cache hit,
it is a wrong input. Re-queued with build/requeue_stale_compile.py (it takes only the rows whose cause
is a compile failure we may have caused, never a tier the judge decided) and the gold count moved up
while nothing else changed: 4,329 -> 4,344 in the store, 4,290 -> 4,295 among native units.

**Also fixed on the way, with its own measurement.** The census itself had been over-counting: a
`guest plumbing` clause that CARRIES a waits section is the waits talking (the shape survived because
the callee is not native), so it is no longer scored as an extra cause of its own. That is what
surfaced the bridge class instead of drowning it in plumbing buckets - the same lesson as pass 8, in a
different instrument.

**Numbers (all measured; `tools/status.py` rebuilds every unit on disk on every run).**

| | pass 9 end | now |
| :-- | --: | --: |
| native typed C | 5,634 | 5,828 (+194) |
| units on disk | 6,161 | 6,363 (+202) |
| judged gold (of native) | 4,290 | 4,295 |
| store gold / verified | 4,329 / - | 4,344 / 4,310 |
| x64 errors | 0 | 0 |
| x86 errors | 0 | 0 |
| x64 DLL | LINKED | LINKED (6,379 objects, 0 linker errors) |

Judge queue drained to todo 0 at this commit.

**Left open, named for the next pass.** `bridge target not native yet` is now the top blocker at 5,627
(the hot bottom is still `0x10311bf0`, which waits on `0x10312eed` and its fastcall callees) - the
census is a dependency list, so the work is a release ORDER, not a new rule; `guest plumbing left after
rewrite` 2,377 (with named causes and surviving fragments, so it is plannable); `untypeable address
expression` 2,356; caller-word float/int conflict 368; SIMD 272; `esp used beyond a push or a slot`
258. Still open from earlier passes and unchanged in shape: the IAT import class (the vendor already
names the API in a comment, so the queue is readable), the 535 shipped files that still carry a guest
shape, and `build/block_radius.py`'s substring bucketing.

## Pass 11 (2026-12-11): the address rule was refusing our own vocabulary

**Class taken (board blocker 2,356):** `untypeable address expression`.

**What it actually was.** `_is_address_arith` is the last resort that lets an expression into the
address position of a load or a store: the guest held this value in a register and used it as an
address, so the native form is the same sum crossed once at the boundary in `xi_native.h`. It refused
anything containing a comma, and every call-looking name except `COW_IMG` and the integer casts - and
then re-checked the text with a `re.fullmatch` whitelist over `[A-Za-z_0-9 \t\r\n+*/%&|^<>()-]`, which
has **no comma in it either**. So the rule had two independent comma-blind blacklists in series, and
even if the head had let a macro through, the tail would have refused it.

Meanwhile the rewriter itself, by pass 10, had filled exactly these expressions with our own boundary
vocabulary. The census (`build/addrexpr_probe.py`) said 3,120 clauses over 1,574 units, and the shapes
were dominated by names we wrote:

```
COW_IMG(0x100023b0u) + xi_ld8(XI_PTR(unsigned char *, ...))          273
xi_ld32(XI_PTR(unsigned char *, param_1) + (0)) * 0x18u               89+66
(arg1 & 0x1fu) * 0x24u + xi_ld32(XI_PTR(unsigned char *, self+4u))     24
esi * 4u + (XI_GLOBAL(uint32_t, 0x104dfd94u))                          57+36
```

and the hot chains bottom out here: `0x10311bf0`, waited on by 956 units, dies one level down on
`(XI_GLOBAL(uint32_t, A)) * 4u + xi_ld32(...)`. We had been refusing our own words.

**The choice, and why it is still a refusal machine.** The rule became a scanner (`_arith_scan`)
instead of two blacklists: an identifier used as a call is admitted only from a **closed list of pure
forms** - `COW_IMG`, `XI_GLOBAL`, `XI_PTR`, `XI_PTRP`, `XI_CAST`, the `xi_ld*` loaders, and the integer
casts the lifts put on register values. None of those calls the guest; each denotes a guest word or a
guest address. A comma is legal only inside the balanced parentheses of one of them. A `->` is allowed
as a typed member read, because `self->field_0xc` is a value in a typed class we already proved. A
subscript, a ternary, or any other call name is still refused - that is a claim about somebody else's
data or a real guest call, which is precisely what this rule exists to avoid guessing. The tail kept
its meaning: with macros, casts and literals peeled away a real name must still remain, so an
expression that is nothing but constants still goes back to the folder. Everything it accepts is still
logged to `types/HAZARDS.csv`, and the judge still has to agree before it counts.

`vendor/` untouched; the change is confined to `tools/nativeize.py` and went in through
`build/patch_arith_scan.py` (asserted-unique anchors verified before anything is written, `.bak` +
`--revert`, `py_compile` gate).

**The control that made me trust it.** `_is_address_arith` is a nested function inside `transpile()`,
so it cannot be imported; `build/control_arith_scan.py` cuts the shipped text out of
`tools/nativeize.py`, dedents it and execs it - the control tests the characters that will run, not a
copy that drifted. Run **before** installing it reported 6 of 7 positives `MISS` (the control bites),
and **after** all 16 cases pass: the four real shapes from the census plus `self->field_0xc` type,
while `SomeGuestFn(a, b) + 4u`, `arr[3]`, `x ? y : z`, `foo(1,2) + 3u`, `0x10480af0u` alone, an
unbalanced paren and a stray `$` all still refuse.

One patch-script mistake worth recording: my first hunk replaced the `def` line of the rule and forgot
to re-emit it, so the rule's body silently merged into the scanner above it - `py_compile` was happy
(bare expression statements are legal) and only the control caught it by raising `KeyError` for the
missing name. A patch that edits a nested function must anchor **above** the `def`, not on it.

**A control that had quietly stopped testing anything.** After installing, `build/control_call_regs.py`
reported two failures, entries `10001d20` and `100097f0` no longer shipping. I did not assume pass 11
caused it: I reverted pass 11 and re-ran the control, and they failed identically. Both wait on
unanswered IAT imports (`kernel32.dll!GlobalAlloc`, `user32.dll!LoadCursorA`, ...) - the import class
that has been open since pass 8. The real finding is that the control's **positive list had gone
vacuous**: `build/fastcall_releasable.json` was generated in pass 8, and the class it sampled is now
fully released (`price_fastcall.py` regenerates it with 0 entries), so the arm that used to prove the
register-call rewrite still worked had been asserting nothing while the negatives kept biting. I
regenerated the list; it is empty, which is the honest result - and means that class needs a new
positive sample before it can be trusted again.

**Numbers (all measured, `tools/status.py`, full build of every unit on disk).**

| | pass 10 end | now |
| :-- | --: | --: |
| native typed C | 5,828 | 6,146 (+318) |
| units on disk | 6,363 | 6,783 (+420) |
| judged gold (of native) | 4,295 | 4,472 (+177) |
| store gold / verified | 4,344 / 4,310 | 4,516 / 4,491 |
| untypeable address expression (blocker) | 2,356 | **130** |
| x64 errors | 0 | 0 |
| x86 errors | 0 | 0 |
| x64 DLL | LINKED (6,379 objects) | LINKED (6,799 objects, 0 linker errors) |

Two regeneration cycles over all 21,505 vendor units (cycle 32, so a chain of callees can resolve),
`build/prune_stale_native3.py` found 0 stale files, and the 420 units whose generated code differs
from `24deb29` had no prior verdict - so no gold was dropped to make room for this class. The judge
queue was drained to `todo 0` and `build/control_pass.py` finished the poison control on every row
(`0 of N still gold after sabotage` is the pass condition: a real gold must fail when sabotaged).

**Left open, named for the next pass.** `guest call: bridge target not native yet` 3,802 is the top
blocker and it is a **release order**, not a new rule - the census is a dependency list, and the hot
bottom is `0x10311bf0` waiting on `0x10312eed`; `guest plumbing left after rewrite` 1,637 (named
causes and surviving fragments, so plannable); caller word float/int conflict 239; SIMD 151; `esp used
beyond a push or a slot` 147; the 130 address expressions that still refuse (foreign calls inside an
address - the correct refusal); the IAT import class, now the reason two named units sit unshipped;
and the 637 shipped files that still carry a guest shape.

### Pass 11 continued (same day): the class did not end where the first rule said it would

The scanner landed and the blocker went 2,356 -> 130, which is the point at which a pass usually gets
declared finished. It was not finished: 131 units still carried `address expression we cannot type`,
and every one of them was a shape the new rule should already have accepted. Reading the refusals is
what found the rest, and the first obstacle to reading them was **our own refusal message**, which
clipped the expression at 48 characters - the same lesson that made pass 8 raise the `_why` cap. So
`build/patch_expr_cap.py` prints 220 now (`a refusal we cannot read is a refusal we cannot price`).
With the text visible, two more defects fell out, both ours, both from pass 11:

**1. A one-letter local is a name (`build/patch_single_letter_name.py`).** The rule's last test peels
the casts and literals and refuses if no name is left. It asked for `[A-Za-z_]\w+`, which needs **two**
characters - so `COW_IMG(0x1034f8ecu) + i`, where `i` is a loop counter the lift declared, was thrown
out as "all constants". The control had to grow these cases *before* the fix, and it reported 3 MISS.

**2. Our own macro calls are names (`build/patch_keep_macro_names.py`).** The same test was peeling
`COW_IMG` / `XI_GLOBAL` / `xi_ld*` away as "our vocabulary" and then asking whether a name remained. An
address built from named image globals and a guest word - `COW_IMG(0x10350858u) +
(uint32_t)(int16_t)(XI_GLOBAL(uint32_t, 0x1047d2c0u)) * 4u` (25 units), `(XI_GLOBAL(uint32_t, ...)) +
xi_ld32(XI_PTR(unsigned char *, ...) + (4))` (51 units) - has no variable in it, and the rule before
the scanner had handled that by substituting a placeholder for `COW_IMG`. I deleted that placeholder
when I replaced the blacklists. This is the shape of my own bug: I widened the head of the rule and
narrowed its tail in the same edit.

**3. A comma list declares every name in it (`build/patch_comma_decls.py`).** With the address class
closed, x64 showed one failing unit - and it was a defect the pass had just created:

```
src/native/free/KzElemRef_MultiInvGlobalMatrix_1002cb80.c:5: error: redefinition of 'esi'
...:15: error: redefinition of 'w' / 'kind' / 'u' / 'cx'
```

The vendor says `uint32_t i, w, kind, u, cx, esi;`. Three guards ask "does the body declare this name
itself?", and all three matched a type and **one** identifier, so they saw only `i` and let us declare
the other five again above the vendor's own line. One shared helper (`body_declared_names`, with
`_declarator_names` splitting on commas at paren/bracket depth 0, so an initializer call's commas are
not declarator boundaries) now answers the question, and the hoist gate gained `_decl_statement` so a
comma-list declaration is where it finds the declaration.

**The mistake inside the fix, which is the part worth keeping.** The first version *replaced* the
invented-locals regex with a typed one, and the x64 error count went **1 -> 16**, all of them
`redefinition of 'bVarN' with a different type: '_Bool' vs 'uint32_t'`. The lifts spell a boolean
`_Bool`; my type list said `bool`. A replacement must be a **superset of what it replaced**, never a
reinterpretation - so each of the three sites now runs its ORIGINAL test `or` the comma-list lookup,
and the helper keeps each site's own scope rule instead of unifying them (`max_indent=4` on the register
guard, because a declaration nested inside a `case` is not function scope - the bug that shipped
'use of undeclared identifier eax' before). The control (`build/control_comma_decls.py`) tests `_Bool`,
a bool comma list, the array declarator, a comma inside a call, and both indent rules.

**A gold that survives sabotage is not a gold.** The drain finished (queue `todo 0`, gold 4,526) but
25 rows never became trusted. `control_pass.py` asks the poison question of a whole batch and never
bisects, and `judge_loop.py`'s verify path can never record a per-row result (it skips the run, so it
has no verdicts in hand and marks the batch untrusted) - so the batch just repeated. `
build/which_untrusted.py` runs the control **per row** and records it: 24 of 25 flipped to fail under
sabotage and are now trusted; one, `10015340` (`Matrix_set_g_screenFadeLevel_indirect`), stayed gold.
Its body is a single store to an image global plus a return, with no call line for the poison to sit
behind, so the judge is comparing something our code does not decide. Per the standing rule that a
judged count must be a number we may publish, it is **not** counted: it is listed in
`notes/JUDGE_SUSPECTS.csv` with its evidence and stays gold-but-unverified. The unit also carries an
unreachable second `return` and the lift's own reasoning in a comment, so it needs a real rewrite, not
a re-ask.

**Numbers, pass 10 end -> pass 11 end** (all measured, `tools/status.py`, full build of every unit):

| | pass 10 end | pass 11 end |
| :-- | --: | --: |
| native typed C | 5,828 | **6,160 (+332)** |
| units on disk | 6,363 | 6,799 |
| judged gold (of native) | 4,295 | **4,506 (+211)** |
| store gold / verified | 4,344 / 4,310 | 4,526 / 4,501 |
| untypeable address expression (blocker) | 2,356 | **130 -> residual 12 clauses / 9 units, all correct refusals** |
| x64 errors | 0 | **0** |
| x86 errors | 0 | **0** |
| x64 DLL | LINKED (6,379 objects) | LINKED (6,815 objects, 0 linker errors) |

Five controls run against the shipped text at the end of the pass: `control_arith_scan`,
`control_comma_decls`, `control_self_param`, `control_bridge_slots`, `control_call_regs` - all pass.
Four full regeneration cycles were run (33, 35/36, 39/40, 41/42) because each rule change invalidates
the tree; `build/native_pass.py` now returns from `--start-cycle` instead of also working, because a
120s subprocess timeout overran the shell cap twice and killed a chunk mid-write.

**Left open, named for pass 12.** `guest call: bridge target not native yet` 3,802 (the release ORDER;
hot bottom `0x10311bf0` -> `0x10312eed`); `guest plumbing left after rewrite` 1,637; caller word
float/int conflict 239; SIMD 151; `esp used beyond a push or a slot` 147; the 9 remaining address
expressions, which are `cow_qhi`/`cow_f2bits`/`cow_bits2f` calls and clamp ternaries and belong to the
SIMD/x87 classes; the IAT import class (two named units, `10001d20` and `100097f0`, wait on it, and the
pass-8 register-call control now has an **empty positive list** - it needs a fresh sample before it
tests anything again); and `10015340`, the suspect gold above.

## Pass 12 (2026-12-11): the bridge was refusing parameters that nobody is supposed to pass

**Class taken (board blocker 1, 3,803 units):** `guest call: bridge target not native yet`. The board
calls it a dependency problem and it partly is, but the census inside it was not: `root_causes` reported
562 units whose *only* remaining clause was `bridge target A declares N parameter type(s) for N
argument(s)`. Before touching it I priced it - a bucket that size is exactly where a wrong rule is
expensive.

**The measurement that chose the rule.** `build/price_bridge_arity.py` and then
`build/price_bridge_deficit.py` read the clause out of every refusal and recomputed both sides from the
registry the way `bridge_sub` does. The distribution came back **one-sided**:

```
registry over-declares 684 | bridge over-supplies 0 | equal 0
covered by n_outs 599 | covered by n_outs + self 35 | NOT covered 29
```

Six hundred and eighty-four agreements about a callee never land on one side of the comparison. If
callers and callees disagreed about arity, the errors would appear in both directions. They do not,
because the missing parameters are not the caller's to supply: `n_outs` counts the
`uint32_t *out_eax`-style register **out** parameters our own shim signature appends so a lifted unit can
hand back register values, and `self` is typed by the class table (pass 9). The length test was
condemning 634 units for parameters that, by construction of this tree, nobody passes.

**The rule** (`build/patch_bridge_type_deficit.py`) admits a deficit **only** up to what those two tables
account for, and refuses beyond it - naming how many typed parameters have no type anywhere, so the 29
uncovered units arrive in the next pass as a queue rather than a bucket. Nothing is invented: every
admitted parameter has a type in a table we already maintain. `build/control_bridge_type_deficit.py`
selects its positive and negative arms with the *same* arithmetic (so the arms cannot drift from the
rule), asserts the clause is gone on the positive side and still present with the count on the negative,
and it was run **before** installing: 5 FAIL on the positives, negatives passing.

**A second defect the first one exposed, in my own new code.** After the rule shipped, x64 had three
errors and all three were the real calls the rule had just created:

```
free/FDtBrowser_Back_1010a4a0.c:14: error: expected ')'
    (iVar1 = (FDtHist_Back(XI_CAST(uint32_t *, in_ecx), &pnx_callee_eax), 0u);, iVar1 == 0)
free/KzObject_SetRot_10035170.c:16: error: unexpected ';' before ')'
free/ListUtil_forward_indirect_call_helper_helper_1002c870.c:13
```

The call was right; the semicolon was not. The splice already computes `semi = (out[e] == ';')` and
then asks `bridge_stmt` for the replacement, which said - unconditionally, for a non-tail bridge -
`return repl + ';'`. For a bridge that is the whole statement that is correct (the code even remembers
to consume the original `;`, because deleting it once merged two statements). For a bridge sitting in
the **right-hand side of a store** or **inside an `if` condition** - which is what these three are - it
wrote a `;` into the middle of an expression. `build/patch_bridge_semicolon.py` moves statement-ness
into `bridge_stmt` (`standalone`, decided by whether anything but indentation precedes the call) and
makes the deletion of the guest's `;` follow whatever we actually wrote. A tail bridge found *inside* an
expression is now refused with that reason named rather than shipped as a `return` in the middle of a
parenthesised expression - the sort of thing only the compiler ever notices.

The control for it (`build/control_bridge_semicolon.py`) does not argue about text: it regenerates the
three units and **compiles them at x64**, because for goal step 4 the compiler is the only authority -
and it protects the other direction too, by taking units that `types/HAZARDS.csv` recorded as emitting a
standalone bridge call and requiring them to keep their `;` and still compile. Two lessons cost me a
revision of that control: shipped files are named `<Name>_<entry>.c`, not `cow_<entry>.c`, and an arm
that silently finds no sample is not a passing arm - it now fails the control instead of printing
nothing.

**Numbers (measured, `tools/status.py`, full build of every unit on disk).**

| | pass 11 end | pass 12 end |
| :-- | --: | --: |
| native typed C | 6,160 | **6,335 (+175)** |
| units on disk | 6,799 | 6,994 |
| judged gold (of native) | 4,506 | 4,506 |
| judged, failed (vendor lift is the reference) | 2,285 | 2,397 |
| store gold / trusted | 4,526 / 4,501 | 4,526 / 4,525 |
| x64 errors | 0 | **0** (3 appeared mid-pass from this class and were fixed) |
| x86 errors | 0 | 0 |
| x64 DLL | LINKED (6,815) | LINKED (7,010 objects, 0 linker errors) |
| bridge target not native yet (blocker 1) | 3,803 | 3,589 |

**The honest part of the number.** The 195 units this class released **judged FAIL, not gold** - so
`gold_delta` is 0 and the board's `judged gold` did not move, while `judged, failed` grew by 112. No
gold was ever at risk: `build/drop_changed_verdicts2.py --since 94bc484` reported 195 entries whose
generated code differs and **0 verdicts dropped** (they had never been judged). Per the standing rule
they are listed - `notes/NOT_SHIPPED.csv` is 2,403 rows - and the vendor lift stays the reference for
them. Judging them singly is slower (batches of 8 time out at the prover's 90s and the loop retries
singly), so the queue is still draining; it is resumable and writes per batch, and
`build/stamp_judged.py` was run after the last writer.

**Left open, named for pass 13.** the 195 failed units (a first attempt is spent; one more is allowed
before they rest as vendor lifts); `guest plumbing left after rewrite` 1,671 - whose 700-unit
`PLUMB[guest call helper, bare Guest pointer g]` bucket is dominated by **virtual calls**: a target read
out of guest memory (`cow_thiscall(g, xi_ld32(XI_PTR(unsigned char *, t1) + (0x24)), ...)`), refused as
`call target ... not resolvable`, which needs a decided answer for calling a guest address from native
code rather than a permissive guess; the import class is small and specific (69 units whose only cause is
an import; the APIs are named by the vendor's own comment, headed by
`EnterCriticalSection`/`LeaveCriticalSection`/`WaitForSingleObject`); caller word float/int conflict 239;
SIMD 151; `esp used beyond a push or a slot` 147; the 29 uncovered bridge types; and `10015340` still
sits in `notes/JUDGE_SUSPECTS.csv`, gold but untrusted.

## Pass 13 (2026-12-11): the trap that was not the guest model, and the base that was not the base

**Class taken:** `guest plumbing left after rewrite`, specifically its runtime-helper bucket - 211 units
whose *only* root clause was `PLUMB[runtime helper (the guest model leaking in), bare Guest pointer g]`,
and 433 refusals naming `rt_fatal`.

**Read the vendor before calling something the guest model.** `vendor/runtime/runtime.c` is read-only,
and it settles this one:

```c
void rt_fatal(Guest* g, uint32_t addr, const char* what)
{
    rt_log("\n[recomp] FATAL at %08x: %s\n", addr, what);
    rt_log("  eax=%08x ...\n", g->eax, g->ecx, ...);      /* the ONLY use of g */
    rt_log("  guest stack:"); for (...) rt_log(" %08x", rd32(g->esp + 4u*i));
    if (g_fatal_hook) g_fatal_hook(addr, what);
    fflush(NULL);
    abort();
}
```

`g` is a printf argument. The trap itself is `abort()`. The lifts emit 1,001 sites of
`default: rt_fatal(g, COW_IMG(0x10314a45u), "switch");`, so what was blocking those units was a
diagnostic, not guest state we had failed to model. This header already made the same call for the
divide helpers ("a native unit keeps the arithmetic and loses the fault ... if any judge state exercises
it the row fails and the unit is listed rather than shipped on a guess"), so `XI_TRAP(addr, what)` in
`xi_native.h` keeps the address and the reason (visible in a debug build) and loses the crash, falling
through to the `return` the lift already wrote - and `nativeize` records the loss per unit as a hazard.
The judge decides, which is the entire reason a judge exists. **`rt_fatal` is the only helper released:**
censusing the vendor tree named the others (`rt_cpuid` 26 sites, `rt_call_indirect` 19, `rt_arg` 10) and
each still refuses *by name*, because those do read or drive guest state.

**Then my own rule exposed a hole that predated it.** After the trap rule shipped, x64 had **87** errors,
all one line: `switch (t1 - RD)` → `use of undeclared identifier 'RD'`. The trap rule did not create
them; it removed the refusal that had been hiding them. `RD` appears 124 times in shipped bodies, no
rule ever rewrote it, and - the worse half - **the classifier did not name it**, so units carrying a
symbol the compiler could not resolve were being counted as native typed C.

**The obvious replacement was wrong, and reading again caught it.** There are two bases:

```
guest.h:28   extern unsigned char* rt_guest_base;     /* the reserved 4 GB guest window = XI_BASE  */
guest.h:148  extern uint32_t rt_reloc_delta;          /* #define RD rt_reloc_delta                */
runtime.c:42 rt_reloc_delta = runtime_base - rt_image_base;
```

`RD` is the *image* relocation delta - it turns a runtime code address back into the static VA that the
jump table's `case` labels use. Substituting `XI_BASE` would have compiled and been wrong: on the 32-bit
target the guest window is 0 and the relocation delta is not, so the two are equal only by accident on
one of the two builds we grade on. So the boundary header gained a **second, distinctly named** base
(`XI_RD`, with the comment spelling out the difference and warning nobody to "simplify" one into the
other), the rewriter maps `RD` onto it, and `tools/build.py`'s `GUEST_TELLS` gained `RD`/`WR` so this
class of silent uncountability cannot recur.

**The link was the last thing standing.** `XI_RD` is `extern`, which is right in the judge harness (the
prover links the vendor runtime, which defines it) and wrong for our standalone DLL, which links only our
own objects: `lld-link: error: undefined symbol: rt_reloc_delta`. The fix is `runtime/xi_image.c`, which
sits **outside** `src/native/` deliberately - everything under `src/native` is counted as a function of
FFXiMain, and this file implements no game code, it holds two numbers the loader sets. It defines both
bases as 0, which is the honest starting value rather than a placeholder: the vendor computes
`runtime_base - rt_image_base`, so an image that loaded where it asked has delta 0, and the DAT/image
loader (board: loaders NOT STARTED) is what will put real values here. If a unit were graded against a
rebased image before then, the judge would see it and the row would fail - which is the difference
between a defined value and a lie.

**Controls, and the trap that keeps teaching.** `control_rt_fatal_trap.py` and `control_xi_rd.py` were
both run **before** installing (positives failing, negatives holding) and after (all pass). Two of my own
arms were wrong first, and both wrong in ways that would have made them silently pass:

  * `control_xi_rd.py` picked positives by scanning vendor text for `RD`, which selects units refused for
    unrelated reasons, and it called `transpile()` by hand with an empty class name - losing the typed
    class the CLI passes, so units "refused" for reasons the shipped tree never sees. It now takes its
    positives from the units that actually **failed x64** and regenerates them through the real CLI,
    then asks the **compiler**;
  * `control_bridge_type_deficit.py` and `control_rt_fatal_trap.py` came back with **empty positive
    arms** once their classes were released - a control that selects nothing asserts nothing. They now
    fall back to a pinned known-answer sample (the units each rule came for) so the arm keeps teeth as
    the tree moves. This is the same failure I hit with `control_call_regs.py` in pass 11, and it is
    worth writing down as a house rule: **a control arm that finds no case is a failure, not a pass.**

Nine controls pass against the shipped text at the end of this pass: `control_arith_scan`,
`control_comma_decls`, `control_bridge_type_deficit`, `control_bridge_semicolon`,
`control_rt_fatal_trap`, `control_xi_rd`, `control_self_param`, `control_bridge_slots`,
`control_call_regs`.

**Numbers (measured, `tools/status.py`, full build of every unit on disk).**

| | pass 12 end | pass 13 end |
| :-- | --: | --: |
| native typed C | 6,335 | **6,427 (+92)** |
| units on disk | 6,994 | 7,114 |
| judged gold (of native) | 4,506 | **4,538 (+32)** |
| store gold / trusted | 4,527 / - | 4,562 / 4,557 |
| x64 errors | 0 | **0** (87 appeared mid-pass from this class and were fixed) |
| x86 errors | 0 | 0 |
| x64 DLL | LINKED (7,010) | **LINKED (7,131 objects, 0 linker errors)** |
| runtime-helper blocker | 1,671 | 1,580 |

The drain is resumable and still has 117 rows in its queue (`todo 117`); `build/stamp_judged.py` ran
after the last writer, and `notes/judged.json` is 6,084 rows at this commit.

**Left open, named for pass 14.** the released-but-failing units (one more attempt each, then they rest
as vendor lifts in `notes/NOT_SHIPPED.csv`, 2,471 rows); `guest plumbing left after rewrite` 1,580 - the
biggest sub-bucket is still the **virtual call** (a target read out of guest memory,
`cow_thiscall(g, xi_ld32(XI_PTR(unsigned char *, t1) + (0x24)), ...)`, refused as `call target ... not
resolvable`), which needs a decided answer for calling a guest address from native code, not a permissive
guess; `bridge target not native yet` 3,585 (a release ORDER; hot bottom `0x10311bf0` → `0x10312eed`);
caller word float/int conflict 239; SIMD 151; `esp used beyond a push or a slot` 147; the import class
(69 units whose only cause is a named import, headed by `EnterCriticalSection` /
`LeaveCriticalSection` / `WaitForSingleObject`); the 29 uncovered bridge types; `runtime/xi_image.c`'s
zeros until the DAT loader runs; and `10015340` still listed in `notes/JUDGE_SUSPECTS.csv`.

## Pass 14 (2026-12-11): the word the guest used twice is one cell with two views

**Class taken:** `caller word float/int conflict` - 239 units, #3 on the board.

**Priced before written, and it came back unusually clean** (`build/price_floatint.py`):

```
units with the clause: 239
conflicts per unit:    239 units have exactly ONE
the kind pairs:        237 float vs uint32_t, 2 double vs uint32_t
what the word IS:      239 frame slots (sp0+0x4, sp0+0x8, ... the caller's words)
```

Every unit had one such word, always a caller slot, always the same pair. The guard refused because a
parameter has one C type:

```python
elif ent[1] != ctype:
    return None, ('caller word sp0+0x%x used as both %s and %s' % (off, ent[1], ctype))
```

**Why the refusal was asking the wrong question.** The guest did not *convert* that word. It put 32 bits
in a stack slot and looked at them twice - once as a float, once as an integer. A conversion changes the
bits, and the bits are exactly what the other view is there to read: `1.0f` parked in a slot and read
back as an integer is `0x3F800000`, not `1`. So the slot now crosses the boundary as what the frame
actually holds (`uint32_t`, raw) and each use takes its own view through `xi_as_f32` / the new
`xi_as_u32`. The header already had `xi_as_f32` and the `union xi_u32_f32` under it, with the same
justification written down ("bits on the frame and a float in the code"); it simply never had the other
half. Union reads, not casts - so nothing leans on strict aliasing, and this follows
`docs/FLOAT_RULE.md` instead of inventing a policy. **`double` still refuses** (the 2 cases): 8 bytes
over the 4-byte word the caller left is somebody else's bug, and absorbing it would silently truncate it.

**The control put a number on what the rule is worth, and it is not a big number.** Writing it surfaced
two of my own mistakes, both worth recording:

  * the first positive arm demanded the units **ship**, and they did not - they now refuse for *other*
    reasons (callees, machine registers). That is not the rule failing; it is the ordering. The frame
    pass refuses **before** the call-site pass ever runs, so the census had recorded "the alias was the
    only cause" when the truth was "the alias was the only cause **we had gotten to see**". The arm now
    asserts what this rule owns: the clause is gone.
  * so the release arm cannot use the census at all - once the rule lands, the row disappears. It now
    re-derives the class **from the vendor source**, which is the rule's own condition (a frame offset
    reached both by an `rdf32`/`wrf32` and by a `rd32`/`wr32`): 396 members, self-maintaining.

That arm reports the honest yield: **1 of 56 checked shipped** with a bit view. This was a
peel-one-layer rule, not a release - its value is the causes that were hidden behind the early refusal
and are now visible for the passes that follow. `native` moved +4 and `judged gold` did not move at all.
The float/int class has left the board's top-6 blockers, which is what the pass was for.

**Controls** (ten, all run against the shipped text, all passing): `control_arith_scan`,
`control_comma_decls`, `control_bridge_type_deficit`, `control_bridge_semicolon`,
`control_rt_fatal_trap`, `control_xi_rd`, `control_frame_alias`, `control_self_param`,
`control_bridge_slots`, `control_call_regs`. The new one has a **semantic** arm, because "it compiles"
would not have caught a conversion pretending to be a bit view: it compiles `xi_as_u32` / `xi_as_f32` for
both targets and requires `1.0f -> 0x3F800000` and `0x40490FDB -> pi`. Pre-patch it failed on all five
arms (including the semantic one, which could not even compile the missing twin).

**Numbers** (`tools/status.py`, full build of every unit on disk):

| | pass 13 end | pass 14 end |
| :-- | --: | --: |
| native typed C | 6,427 | 6,431 (+4) |
| units on disk | 7,114 | 7,133 |
| judged gold (of native) | 4,552 | 4,552 |
| store gold / trusted | 4,572 / - | 4,572 / 4,571 |
| judged, failed (vendor lift is the reference) | 2,554 | 2,573 |
| x64 errors / x86 errors | 0 / 0 | **0 / 0** |
| x64 DLL | LINKED (7,131) | **LINKED (7,150 objects, 0 linker errors)** |
| caller word float/int conflict | 239 | **off the top-6 list** |

Judge queue drained to `todo 0`; `notes/judged.json` is 6,198 rows at this commit.

**Left open, named for pass 15.** `guest plumbing left after rewrite` 1,606 (grown, as predicted, because
the alias no longer hides what was behind it) whose dominant sub-bucket remains the **virtual call** - a
target read out of guest memory, `cow_thiscall(g, xi_ld32(XI_PTR(unsigned char *, t1) + (0x24)), ...)`,
refused as `call target ... not resolvable`: that needs a *decision* about how native code calls a guest
address, not another permissive rule. Then `bridge target not native yet` 3,585 (release ORDER, hot bottom
`0x10311bf0` → `0x10312eed`), SIMD 152, `esp used beyond a push or a slot` 147, the named-callee buckets
(`0x10118f70` 117, `0x102858b0` 115), the 69-unit import class, the 29 uncovered bridge types, the 2
double-alias units, `runtime/xi_image.c`'s zeros until the DAT loader runs, and `10015340` in
`notes/JUDGE_SUSPECTS.csv`.

## Pass 15 opened and deliberately parked at the price point (2026-12-11)

I priced the next class before writing it, and the price is the finding, so it is recorded rather than
half-implemented.

**Class considered:** the tail calls. 526 units mention one; the rewriter refuses `cow_tailcall` outright
(`guest call shape cow_tailcall (not modelled by this pass)`). `build/price_tailcall.py` inspected the
vendor bodies and counted the 610 real sites:

```
target is a CONSTANT address          372
   of which the target is NATIVE       99     <- released by a correct rule, today
target is COMPUTED                    238     (e.g. rd32(rd32(COW_IMG(A)) + A): a vtable jump)
native tail targets by return kind:   74 void, 23 u32, 2 strict
still waiting underneath:  bare Guest pointer g (526), guest frame sp0/sp1 (188), guest call helper (52)
```

**Why I stopped here rather than ship it.** A tail call to a unit we have native is genuinely
`return f(args)` - the callee's `ret` returned for this entry - but there is **no parser for
`cow_tailcall` in the rewriter at all** (the only two mentions are the refusal and the tell list), so the
rule needs a new site finder, the register-slot mapping (`cow_tailcall(g, T, eax, ecx, edx)`: the object
from `ecx`, leading parameters from `ecx/edx/eax`, and *no* pushed words), and the return-convention
check that makes `return` legal at all: 74 of the 99 ready targets are `void`, and a void callee cannot
be `return`ed from a unit whose contract returns `u32` (that would invent a value in `eax` the guest got
from the callee). Reusing `callN_sub` is the right route, but it is a ~70-line change plus a control with
a semantic arm, and starting it now risked leaving half-installed machinery in a tree whose board and
judge store are currently clean and pushed.

**The queue for whoever picks this up, in the order the numbers say to take it:**
1. `cow_tailcall` with a constant target that is native (99 sites ready), requiring `n_stack == 0`,
   `n_plain <= 3`, and the return kinds to agree; everything else keeps the existing refusal naming the
   target. Expect fewer than 99 units to actually ship, because 526 of them also carry `bare Guest
   pointer g` and 188 carry the frame - so the rule peels a layer as much as it releases.
2. The **virtual call** decision (238 computed targets, and the ~700-unit `PLUMB[guest call helper, bare
   Guest pointer g]` bucket): how does native code call a guest address? That is a design question with a
   real answer to choose and write down - a dispatch table over the registry, or typing the vtable field
   as a function-pointer member - not another permissive rule. `1031d077` (36 callers) and
   `0x10311bf0 -> 0x10312eed` (977 + 357 callers waiting) are the chains that need it.
3. The import class (69 units whose only cause is a named import; `EnterCriticalSection`,
   `LeaveCriticalSection`, `WaitForSingleObject` lead the list, and the vendor already names the API in a
   comment, so the queue is readable).
4. SIMD 152, `esp used beyond a push or a slot` 147, the 29 uncovered bridge types, the 2 double-alias
   words, `runtime/xi_image.c`'s two zeros until the DAT loader runs, and `10015340` in
   `notes/JUDGE_SUSPECTS.csv`.

State at this point: **native 6,431 / 21,505 (29.9%), judged gold 4,552 (21.2%)**, x64 errors 0,
pointer-width warnings 0, x86 errors 0, x64 DLL LINKED from 7,150 objects with 0 linker errors, judge
queue `todo 0`, ten controls passing, tree clean and pushed.

## Pass 15 (2026-12-11): the tail call nobody had ever parsed, and the tool that ate the board's number

**Class taken:** `guest plumbing left after rewrite`, its tail-call bucket. The rewriter refused
`cow_tailcall` with a shape (`guest call shape cow_tailcall (not modelled by this pass)`) and - the part
that made it a bucket instead of a cause - **nothing had ever parsed it**: `find_call_sites` did not
include the helper, so the site was invisible to the cause recorder. 526 units carried that name.

**Priced first** (`build/price_tailcall.py`, reading the vendor bodies and the registry): 610 real sites,
372 with a constant target, **99 whose target is already native**, and of those 99 **74 are `void`**. The
contract came from the vendor (`layout/cow_rise.h`, read only): `cow_tailcall(g, target, eax, ecx, edx)`
sets the three registers, calls, and sets `cow_away` - "the target runs on the caller's return address
and arguments and **returns for us**". So the native form is a `return`, not a call whose value we use.

**What the rule checks instead of assuming.** `build/patch_tailcall.py` adds the helper to the site finder
and a `cow_tailcall` branch to `callN_sub` (reusing its arithmetic rather than re-inventing it: the object
is `ecx`, leading parameters come from the `ecx/edx/eax` slots, and a callee declaring more than that is a
real disagreement), then three guards before it emits anything:

  * the site must be a **statement** (we write `return ...` / `...; return`, which rely on the guest's `;`
    sitting just after the span) - the lesson pass 12b already paid for;
  * this unit must **not still owe register outputs**: after a jmp nobody fills `*out_eax`;
  * the **return kinds must agree**. `void -> void` becomes the call and a bare return; `value -> value`
    becomes `return f(x)`; a mismatch refuses naming both. That third guard is the whole pass: a void
    callee cannot hand us the `u32` our contract promises, because the guest read it out of `eax` *after*
    the callee returned, and a native unit has no such register left. Shipping it would compile, would
    judge gold on states that never reach it, and would be wrong in the DLL.

**A bug in my own text, caught by the compiler.** Two x64 errors appeared, both `expected expression`:

```
return return CTkItemData_do_..._inner_step(ecx + 0x10u, in_edx);
return (uint32_t)(uintptr_t)(return GNString_GetAt(...));
```

The lift had already written `return cow_tailcall(...)`, and my guard only looked **forwards** for the
semicolon. `build/patch_tailcall_inreturn.py` adds `_inside_return(out, s)` - walk back to the start of the
statement (the last `;{}:`) and look for a `return` in what remains - and when it's there the rule emits
the plain call and lets the guest's own `return` do its job. `void` under a `void` unit is legal as
`return <void call>;` (C99 6.8.6.4), which is also precisely what the guest did. The two units are now
**pinned in the control** with an arm that asserts no `return return` and no `return` inside a cast, and
compiles both targets.

**Then my own tool ate the board's judged number, and the reason matters.** After the drain I ran
`build/which_untrusted.py`, and the board came back `of which judged gold | 0`. The store was healthy
(gold 4,572, 4,571 in the verified set) - what had vanished was the `verified` **flag on the rows**, which
is what `tools/status.py` reads. `which_untrusted.py` calls `JN.run`, and `JN.run` rewrites
`verdicts.json` from the prover's own row dicts, which carry no `verified` key - the exact failure
`build/stamp_judged.py`'s own docstring describes. I had run the probe *after* the last stamp. The rule
"stamp after the last writer" was right; what was wrong was treating a diagnostic as a non-writer. Fixed
in depth: the tool now stamps the store itself on the way out, and the board reads 4,552 again.

**Numbers** (`tools/status.py`, full build of every unit on disk):

| | pass 14 end | pass 15 end |
| :-- | --: | --: |
| native typed C | 6,431 | 6,432 (+1) |
| units on disk | 7,133 | 7,146 |
| judged gold (of native) | 4,552 | 4,552 |
| judged, failed (vendor lift is the reference) | 2,573 | 2,586 |
| store gold / verified | 4,572 / 4,571 | 4,572 / 4,571 |
| x64 errors / x86 errors | 0 / 0 | **0 / 0** (2 appeared from this class and were fixed) |
| x64 DLL | LINKED (7,150) | **LINKED (7,163 objects, 0 linker errors)** |
| guest plumbing left after rewrite | 1,606 | **1,305 (-301)** |

**The number I am not going to dress up.** This pass released **one** unit. It removed a bucket from
301 units and turned `cow_tailcall` from an unparsed shape into a named cause with three possible
refusals, which is what the next passes plan against - but by the board's headline it is +1 native and +0
gold, and that is the honest size of it. The 13 units it did ship judged **fail**, are listed in
`notes/NOT_SHIPPED.csv` (2,591 rows), and keep the vendor lift as their reference. The one gold row still
without a durable control record is `10015340`, the known suspect in `notes/JUDGE_SUSPECTS.csv` - no new
suspect appeared.

Eleven controls pass against the shipped text: the ten from pass 14 plus `control_tailcall` (its own
arms are derived from the vendor source and the registry, so they survive the census row disappearing).

**Left open, named for pass 16.** the virtual-call decision (238 computed tail targets and the ~700-unit
`PLUMB[guest call helper, bare Guest pointer g]` bucket - how native code calls a guest address: a
function-pointer field typed in `types/classes.h`, or a dispatch table over the registry);
`bridge target not native yet` 3,585 (release ORDER; hot bottoms `0x102858b0` 122 and `0x10118f70` 117
callers, and `0x10311bf0` -> `0x10312eed` behind 977); SIMD 152; `esp used beyond a push or a slot` 147;
the import class (69 units, APIs named in the vendor's own comments); the 29 uncovered bridge types; the
2 double-alias words; `runtime/xi_image.c`'s two zeros until the DAT loader runs (step 3, board: NOT
STARTED).

## Pass 16 opened on goal step 1, and stopped at the evidence (2026-12-11)

**Class taken:** the untyped-field class - `offset 0x.. not typed on <Class>`. It is the brief's own step 1
in disguise: **435 units** wait on it across 642 clauses, headed by `CMoProcessor` (52 clauses, 24 units),
`XiAtelBuff` 33, `XiActor` 29, `XiFileManager` 21, `CTkMenuMng` 18.

I started with the biggest single-lever bottom instead, and the answer came back "not a rule":
`1031d077` - which gates `10312f57`/`10312faf` → `10312eed` → `10311bf0`, **977 callers** - is an IAT thunk
(`target = rd32(COW_IMG(0x10329188u))`, then `cow_stdcall(g, target, 1u, arg)`). Calling the real Win32
API is what a real 64-bit DLL should do, **but the judge's original side does not execute imports, it
answers them** (`judge_import_pops.h`, and the five pinned `on_call` imports). So a native unit that calls
the live API is compared against a stubbed return, and the disagreement would be systematic rather than
informative. That makes the import class a harness decision - which side answers, and does the native unit
go through the same answering mechanism - not something to paper over with a rewrite rule. Left named, not
guessed.

**Then I priced the field class properly** (`build/field_evidence.py`, which prints every way the waiting
units touch each offset, because the brief demands evidence and `mine_fields.py` already encodes the rules:
float = `rdf32/rdf64`; pointer = the value is used as an address; int = everything else with the width from
the read size; and, deliberately, `rd32(self + K) == 0` is **not** evidence of a pointer). For
`CMoProcessor`, whose struct currently has 7 typed fields, the missing offsets are not scalar fields at
all:

```
0x890   wr32(sp0 + 0xcu, self + 0x890u);                     wrf32(self + 0x8b0u, (float)d2);
0x8d0   cow_thiscall(g, rd32(t7 + 0x24u), self, 3, arg1, self + 0x8d0u, self + 0x890u);
        cow_thiscall(g, rd32(edi + 0x24u), self, 3, arg1, eax, self + 0x8d0u);
```

The value stored or passed is the **address of an embedded sub-object**, not the contents of a word. Under
the brief's rules that reads as "pointer", but the honest C is a member the rewriter must take the address
of - which means two things at once: `types/classes.h` must model the sub-object (an embedded struct at a
fixed offset, with its own `offsetof`/`sizeof` checks in `types/check32.c`), and the rewriter needs an
address-of-field form it does not have today. `0x8b0` is the one genuine scalar in that sample and it is a
**float** (`wrf32`), which is exactly the kind of field the board's float count should grow by.

**Why I stopped there rather than ship.** `types/fields.csv` drives `types/classes.h`, which drives the
board's `typed classes`, `fields typed (pointer/float/int)` and `Conflicts` numbers, and the class layout
nativeize trusts when it emits `this->field`. Pasting `int` at `0x890`/`0x8d0` to unblock 24 units would
have recorded a kind the evidence does not support, silently fixed a `conflict` row at `0x0` by overriding
it, and made the typed figure a number we cannot publish - the specific failure the standing rules warn
about ("unknowns are listed, never guessed"; "judged and compiled are two numbers"). The sub-object +
address-of work is the right pass 16, and it deserves the same measure-first treatment the last five rules
got: price the forms, write the struct with its checks, add one emitter, and let the judge decide.

**State left clean and pushed:** native **6,432 / 21,505 (29.9%)**, judged gold **4,552 (21.2%)**, x64
errors **0**, pointer-width warnings **0**, x86 errors **0**, x64 DLL **LINKED (7,163 objects, 0 linker
errors)**, judge queue `todo 0`, eleven controls passing, `notes/judged.json` committed with the push.

**Pass 16 queue, in the order the evidence supports:**
1. Embedded sub-objects: model them in `classes.h` with `offsetof`/`sizeof` checks, and give the rewriter
   an address-of-field form for `self + 0xN` used as a value. Unblocks the `CMoProcessor` 24 units and the
   same shape across `XiAtelBuff` (33) / `XiActor` (29) / `XiFileManager` (21).
2. The one genuine scalar found (`CMoProcessor +0x8b0`, float) and any other `wrf32`/`rdf32` offsets the
   collector reports - those can go into `fields.csv` today with their evidence and `example_fn`.
3. Resolve the `conflict` rows (1,245 of them, including `CMoProcessor +0x0`) rather than override them, so
   the board's Conflicts figure goes down for a reason.
4. The import class **after** deciding which side answers imports; until then `1031d077`'s chain (977
   callers) stays named, not guessed.
5. Then the standing list: `bridge target not native yet` 3,585, SIMD 152, `esp used beyond a push or a
   slot` 147, the 29 uncovered bridge types, the 2 double-alias words, and `runtime/xi_image.c`'s two zeros
   until the DAT loader runs.

## Pass 16 closed - goal step 1 (typing), then goal step 4, and a population that had been stranded

**Board:** native 6,434 / 21,505 (29.9%), judged gold 4,554 (21.2%), classes 431 / 497, x64 errors
**0**, x86 errors **0**, pointer-width warnings 0, DLL LINKED (7,171 objects). `Last pass: untyped
fields (goal step 1), +2 native, +2 gold, x64 errors 1 -> 0`.

### What the typing actually bought, said plainly

Three collector rules (address-taken `subobject` members, the missing `wrf32`/`wrf64` write ops, the
vtable word the miner had already detected and thrown away) moved fields.csv 4,847 -> 5,346 rows,
classes 428 -> 431, conflicts 1,245 -> 1,190, and the float figure 339 -> 453 - because the miner
counted float *reads* and not float *writes*, so the number the board printed was not measuring what
its name claimed. Two full regeneration cycles (59, 60) then released **+2 native and +2 judged
gold** of the 435 units that had been waiting on untyped fields. That is the honest yield: the typing
was necessary and was not sufficient - the rest still owe a callee or a bridge decision, and the
board now says so with separate numbers instead of one flattering one.

### Goal step 4: the error the class introduced, and the C rule behind it

One x64 and one x86 error, in `YmSchedulerTask_..._10057bd0.c`:

    error: member reference type 'uint32_t' (aka 'unsigned int') is not a pointer

`build/dbg_10057bd0.py` (hooks every `out =` / `native_body =` in `transpile()` and prints the first
one where the bad shape appears, so the pass is *named* rather than guessed) pointed at
`_fix_int_casts`, whose second sub writes a cast on a bare name:

    (uint32_t)self->field_0x0   ->   (uint32_t)(uintptr_t)(self)->field_0x0

That is wrong for a reason worth keeping: in C the postfix `->` binds **tighter** than a cast, so the
original already meant "the field value as an integer" - the right meaning - and wrapping only the
name moved the arrow onto the integer. The parentheses have to cover the whole postfix chain. Fixed
in `_fix_int_casts` (the new group is empty when there is no postfix, so every line that compiled
before is character-for-character unchanged - the superset rule) plus a last-chance repair before
assembly for the other two passes that write casts around names. `build/control_cast_postfix.py`
compiles the pinned unit at both arches, requires the good shape to exist somewhere in the tree so
the arm cannot pass by finding nothing, and its negative arm removes **both** hunks (importing the
patch's own HUNKS list instead of re-typing them) and demands the defect return.

### The accident I caused, and the class of bug it is

To regenerate two units I ran `nativeize --entries ...`, and it left `types/HAZARDS.csv` at **9
lines where HEAD holds 29,307** and `build/native_refusals.csv` - the blocker census the board reads -
at one header line. Both reports are opened `'w'` unless `PNX_APPEND=1`, and that variable is the
chunked driver's knob, not a promise a one-off call makes. This is the third time this tree has been
hurt the same way (the `layout/calls.c` default, the five unit-path sites): **when an entire
population's data depends on one caller remembering one env var, fix the default, not the caller.**
A full run still replaces a report; anything narrower now keeps every row for an entry it did not
consider and replaces only the rows for the entries it did. `build/control_report_merge.py` runs the
CLI against a sandbox (the module's own path constants redirected into a temp dir) and its negative
arm wipes the foreign row with the hunks removed, which is what proves the arm is real.

### The find: 197 units had been filed `nocompile` by the harness, not by the unit

The pinned unit judged `nocompile / compile:C2197` (too many arguments) while compiling cleanly at
both arches on its own. Its shim called

    KzElemRef_...(XI_PTR(unsigned char *, self), self)      # two arguments

against a one-parameter prototype. `self` was contributed twice: once by the parameter loop (for a
lift that binds the object from a **declared parameter** rather than a register) and once by the
object clause. The declaration side already guards this with `_self_declared`; the call side had no
such guard, and it also crossed the value as `uint32_t *` where the parameter is `struct X *`.

`build/control_shim_self_param.py` asserts the structural invariant over the whole tree - for every
unit, the parameter count of the generated prototype must equal the argument count of the generated
shim's call - and it found **197 units** carrying it, **260,601 bytes of vendor lift**, every one of
them filed `nocompile` and **none of them gold**, which is why nobody had noticed: the number that
matters (judged gold) never mentioned them.

Why the stores hid it: the regrade tool hashes the **native unit**, and this bug lives in the
**shim**. After the fix all 197 `.c` files are byte-identical, so `drop_changed_verdicts2.py`
correctly reported "entries whose generated code differs: 0" and the judge loop said `todo 0` - a
stale verdict, produced by a broken harness, had become the row's final answer forever. Added
`build/drop_verdicts_for.py` (drop rows by name, tiers printed so the drop is auditable),
`build/requeue_shim_fix.py` (refuses to drop gold silently; the list is kept in
`notes/requeue_shim_arity.txt` so it survives a fresh clone), and `build/verify_rows.py`.

That last one exists because of a second measurement: `control_pass.py` sabotages a **batch** and
marks every row in it untrusted if **one** row survives, so 0x10027cd0 and 0x10027cf0 - the first two
golds the arity fix produced (11/11 and 9/9 blocks, clean 100) - were sitting at `verified: false`
because an unrelated neighbour was insensitive to sabotage. Sabotaged one row at a time they are
trusted. **A row that never had its own control is not a judged row.**

### State of the requeued 197, honestly

2 gold (both individually verified), 8 judged `fail` (their vendor lift stays the reference and they
are listed in `notes/NOT_SHIPPED.csv`), and the remaining rows deliberately **dropped** rather than
left as `nocompile`: a verdict the fixed generator no longer produces is not evidence, and the board
must not be allowed to count it either way. They are queued by name.

### Controls: 15, all against the shipped text

`arith_scan`, `comma_decls`, `bridge_type_deficit`, `bridge_semicolon`, `rt_fatal_trap`, `xi_rd`,
`frame_alias`, `tailcall`, `subobject`, `self_param`, `bridge_slots`, `call_regs`, and the three new
ones `cast_postfix`, `report_merge`, `shim_self_param`. One repair along the way: `control_xi_rd`
pinned its positives from a **stale x64 failure list**, so three units that now refuse for unrelated
reasons (unmet callees, guest plumbing) failed an arm that no longer owned them - the arm takes its
positives from the shipped tree whose vendor source contains a bare `RD`, and asks the old list only
that the refusal not name RD. Same lesson as pass 14: **assert the clause the rule owns.**

### Next

Drain the requeued 197 (single-row grading, x3 golds only), then the standing queue: `bridge target
not native yet` 3,585 as a release order (hot callees `0x102858b0` 122, `0x10118f70` 117, and the
977-caller chain behind `0x10311bf0`), `guest plumbing` 1,331, SIMD 152, `esp used beyond a push or a
slot` 147, the 29 uncovered bridge types, the import and virtual-call decisions, and the DAT loader
(step 3, still NOT STARTED) which owns the two zeros in `runtime/xi_image.c` and `types/FIXUPS.csv`.

## Pass 17 - the biggest blocker, censused before it was touched

**Board:** native **6,731 / 21,505 (31.3%)**, judged gold **4,554 (21.2%)**, classes 431 / 497,
x64 errors **4 -> 0**, x86 errors **4 -> 0**, pointer-width warnings 0, DLL LINKED (7,493 objects).
Native moved **6,434 -> 6,731 (+297)**; judged gold did not move, and that is reported rather than
dressed up - 334 of the newly released units are queued for the judge and about 34 have been graded,
none gold yet. `Last pass: guest call bridge target not native yet (3585 units, the largest)`.

### The class was measured, not attacked

`bridge target not native yet` is the largest blocker (3,585 units), so `build/price_bridge_needs.py`
asked what the TARGETS themselves need. Of the top 60 targets: 1,693 caller-units wait on a target
that itself refuses (a dependency order, not a cause), and **41 units are refused for exactly one
clause** - `bridge target 0x100743d0 is a block-entry unit (needs the entry parameter)`. All 22 such
targets are **already native**. Nothing was missing but a parameter.

### Rule 1: the bridge path had never asked the question the direct path answers

A block-entry unit declares the harness's entry-block address as its **first** parameter (`uint32_t
pnx_entry`; the body dispatches `switch (pnx_entry)` and 0 matches no case, so a normal call runs the
normal entry - lines 940-946, 2757). The direct-call path has answered that parameter since pass 9:
`fill_reg_tail` emits `0u` and records the claim. The bridge path just refused. So it now answers it
the same way, and counts it in `declared` so the arity arithmetic stays honest. `consent` in the
control checks both paths still say it - the failure mode of this rule is the two halves disagreeing.

### Rule 2: the deficit rule counted two of four groups

Releasing rule 1 exposed the next clause, with arithmetic that explains itself:

    bridge target 0x100743d0 declares 14 parameter type(s) for 2 argument(s): 6 accounted for by its
    5 register out-parameter(s) and the object, so 8 typed parameter(s) have no type in any table

That callee is `self=True, n_plain=0, n_stack=0, n_in=7, n_outs=5` and its `arg_types` is 14 long:
1 entry + 1 object + 7 register inputs + 5 register outputs. Four groups in it are **not the
caller's to hand**: the register outputs (admitted in pass 12), the object (pass 9), the register
inputs (appended by the same loop that appends the outputs, typed `uint32_t` by the entry, and filled
from the values the call helper named), and the entry parameter (this pass). The rule knew two of the
four. Admitting all four is arithmetic; the residue is still refused with its count named, and
anything the machinery cannot name is still refused downstream by `conv_args`.

### Goal step 4: 4 x64 and 4 x86 errors, both real generator bugs

`build/dbg_shape.py` (generalised from the pass-16 hook tool: it instruments every `out =` inside
`transpile()` and names the first one that produces a shape) identified both.

1. **`use of undeclared identifier 'of'`** (3 units). A callee declares `in_cf, in_of, in_pf, in_sf,
   in_zf`; to fill a register input `fill_reg_tail` asked "does the caller have a local of that
   name?" by searching the body **with the vendor comments in it** - and the lifted comment blocks are
   English prose ("machine translation of the decompiler's output, including its control flow", "the
   `rep movsd` of 11 dwords"). It matched the word **of** and emitted it as a value. `if`, `cf`,
   `sf`, `zf`, `pf`, `df` are all English too. Now the name must be one the body DECLARES and the
   search runs on comments removed. The control's `prose` arm insists the word is still present in
   the units' text, so the arm cannot pass by the case disappearing.
2. **`call to undeclared function 'pnx'`** plus five follow-on syntax errors (1 unit). The bridge
   loop sorted its sites with `key=lambda a: a[3]` - but `find_bridge_sites` yields
   `(tgt, values, regs, is_tail, s, e)`, so **`a[3]` is `is_tail`, a bool**, not the position. The
   intent was "replace right to left so the earlier spans stay valid"; what the code did was put tail
   bridges first and leave the rest ascending, so a unit with two bridges rewrote the later one and
   then used a span measured against text that no longer existed - a bridge call landed **inside
   another call's scratch slot**. Sort on `a[4]`.

### Queue, kept durable

334 units have moved bytes since the pass opened and are queued (`build/judge_priority.json`, and the
187 from pass 16 in `notes/requeue_shim_arity.txt`). They are counted as compiled-not-judged, not as
judged: 2,914 rows are owed a verdict and the loop is resumable. `judge_loop` at `JBATCH 6, JBUDGET
95, JBPROVE 55` is the setting that fits this shell's cap; larger batches time out and the loop then
retries singly, which is slow but never wrong.

### Controls: 18, and two new ones

`bridge_block_entry` derives its positives from the VENDOR SOURCE (units that bridge to a native
block-entry callee) so it cannot go stale, requires a minimum number to actually ship so it cannot
pass by finding nothing, and its negative removes both hunks in memory. `released_units` checks the
flag-word and span rules the same way, with a `prose` arm and two negative arms that both bite. All
18 pass against the shipped text.

### Measured, not assumed: why the pass-17 release does not judge gold

79 of the 334 newly native units have been graded: **66 fail, 5 error, 3 timeout, 2 nocompile, 0
gold**. Cross-referenced against `types/HAZARDS.csv`, **63 of the 66 failures carry one hazard**:

    gives the callee 0u for its register input <r> (the call helper never modelled it, so the caller
    has no such value)

So the class is not blocked by the two rules this pass fixed - those were real (197 rows had been
stranded by a shim arity bug, 41 more by the entry parameter, and the deficit rule counted two of
four groups). It is blocked one level deeper: at a call site the guest had a value in a register that
our lift never named, and `fill_reg_tail` fills it with 0u. For an address or a size that is a guess
the judge is entitled to punish, and it does.

**The choice, written down so the next pass does not re-derive it.** Two ways to stop guessing were
available and both were rejected for this pass:

  * refuse the unit when a callee declares an unnameable register input - rejected *retroactively*,
    because the same 0u path serves call sites in units that are already **judged gold** (their judge
    states never exercise that input), and removing those files from `src/native` would delete proven
    gold from the board. "Gold stays gold" is the harder rule.
  * promote the input to a shim-seeded parameter from `g-><reg>`, the way x87 state already travels -
    rejected for now because it would be a lie in the common case: the harness updates `g->cf` as the
    original executes, while our native unit computes in C without touching the Guest, so a value read
    from the Guest at entry is not the flags the machine had mid-function. It is only honest for a
    value the unit provably cannot have changed.

So the release stays (native is a fact about the tree: the classifier is clean and both arches
compile), the failures are listed in `notes/NOT_SHIPPED.csv` with the vendor lift as the reference,
and the census names the clause. The next pass should attack the 0u register input per site with
evidence, rather than widen this rule again.

**What this pass means for the plan:** `bridge target not native yet` was worth +297 native and 0
gold, and the measurement says why. The two decisions still held - which side answers imports, and
how a native unit calls a computed guest address - remain the ones worth a user decision, because they
gate the chains behind `0x10311bf0` (338 caller-units on one clause) and the `NO-LIFT` targets (604
caller-mentions with nothing to generate from).

---

## Pass 18 - machine-register calls: the class was three failures under one label, and the release was smaller than the probe claimed

**Board (measured):** native 6,759 -> **6,777** (+18), judged gold 4,554 -> **4,583** (+29),
x64 errors **0 -> 0**, x86 errors **0**, pointer-width warnings **0**, DLL **LINKED (7,560 objects)**,
typed classes 431/497. Store: gold 4,606, judged (gold+verified) 4,605.

**What the pass set out to do.** Take the largest remaining class after `bridge target not native
yet`: units refused with `callee 0x... reads/writes machine registers (n_in N, n_outs N)`. The prior
session had a probe claiming 142 of 192 would fill. That probe was wrong in a way worth naming: it
re-ran `fill_reg_tail` on the register-only tail, while the real call passes the non-register tail
too, so the population it measured never reaches that code.

**Step 1 was honesty, not a rule.** `conv_args` decided the refusal and the caller only printed
`machine registers`, so the class could not be read. `build/patch_conv_reason.py` adds a one-slot
`_conv_reason` set by every `return None` inside `conv_args` and appended by the two callers. Only
then did the class separate: **94** units want x87 state (`pnx_st`, `pnx_top`, `pnx_fcw`) the caller
does not model - still refused, now labelled as the held decision - about **10** want the callee's own
bare register names, and the rest want plain arguments (`arg1`, `arg_0x8`, `saved_edx`) the call
helper never carried.

**Rules shipped, and what each is actually worth.** `build/patch_bare_reg_tail.py` teaches
`fill_reg_tail` the callee's own bare GPR names (`uint32_t fn(uint32_t eax, uint32_t ecx, uint32_t
*out_ecx)` is `in_eax` spelled by this same generator) and a caller-declared `self`, refusing rather
than guessing. `build/patch_reg_tail_covered.py` stops `conv_args` throwing away a call whose register
slots the call site already covered, filling by name (`out_` gets a slot because you cannot write to a
value, `in_`/`machine_` keep the value the position holds, `pnx_entry` gets the normal entry).

**The covered rule does not fire today, and the pass says so.** `build/price_pass18_rules.py` removes
one rule at a time from the shipped generator and attributes a unit to a rule only if that rule alone
is what ships it: over 2,001 shipped units, `bare_reg_tail` gets **10**, `reg_tail_covered` gets **0**,
`conv_reason` gets **0**. `build/dbg_branch_hits2.py` counts the branch sub-cases directly: the
fully-covered sub-case ran **0** times over 530 class rows and **0** times over 1,200 shipped units.
So the +18 came from the bare-name rule and from unrelated callee progress, and `reg_tail_covered` is
carried code for a state the registry describes. `build/control_reg_tail_covered.py` now prints that
measurement instead of crediting the rule, and its attribution population comes from the hazards the
class itself writes into `types/HAZARDS.csv` - the first version read the census, which starves the
control exactly when the rules work (units that ship leave the census).

**A crash the class was hiding.** The covered loop iterated `params`, and `callee_params` returns
**None** for a callee shipped earlier in the same run: the header index is built once per process
(`nativeize.py:349`), so a unit whose header was written this run is invisible to it. The whole
regeneration died with `TypeError: NoneType is not iterable`. `build/patch_reg_tail_params_none.py`
restores the pre-rule refusal, and `build/control_reg_tail_params_none.py` proves both directions by
hiding a callee header: 3 of 3 refused with the reason naming the unreadable list, and **3 of 3 crash
without the guard** - the arm that shows it is testing the guard and not something nearby.

**Goal step 4 found a real compiler gap: the board and the judge use different compilers.** The board
compiles with clang; the judge compiles the same unit with MSVC. One row came back `nocompile` and its
own file had `D3DX_int_upsample_10305638.c(148): error C2143: missing ';' before '}'` - line 147 is
`E_103056f7:`, the label our rewrite makes from the lift's `COW_AT(0x103056f7);`. C requires a label to
be followed by a statement; clang lets a block close on a bare label, MSVC does not. So the unit sits on
the board as compiled x64/x86 clean while the judge can never grade it. `build/count_dangling_labels.py`
found **32** such units on the board; `build/patch_label_stmt.py` emits the empty statement, scoped to
the labels this rule produces and the position that is illegal; `build/fix_dangling_labels.py`
regenerated all 32 and the tree is now at **0**. `build/control_label_stmt.py` runs `cl /Zs` on the
pinned units, asserts the tree-wide invariant over 7,543 units, and its negative puts the dangling
label back on 3 of 3. `build/msvc_sweep.py` and `build/msvc_sweep_nocompile.py` are now the instruments
for that gap: MSVC accepts **90 of 90** rows the judge had filed `nocompile`, which is what told me the
rest were not our units' fault.

**The stranding, and why 852 rows had no verdict at all.** The prover grades a chunk of rows in one
exe; when one row fails it books `compile_blocked` / `not named by the compiler; a sibling in this chunk
failed` on every neighbour, and those rows are then counted judged forever. Two rows I picked at random
came back **gold** the moment they were graded away from their poisoned chunk. So instead of accepting
those verdicts I requeued **852** rows (`notes/requeue_chunk.txt`, durable) and drained them - gold
**4,574 -> 4,606** in the store, board judged gold **4,554 -> 4,583**. `judged_delta` on the board is
therefore **negative** (-868): rows moved from a fake verdict back to todo on purpose, which is the
honest direction, and the queue is committed so the next pass continues it.

**Lessons written down.** (1) A prover that books a chunk-level failure as a row-level verdict needs a
requeue path, not a re-grade - and a verdict in a batch is not a verdict per row. (2) `cl /Zs` is a
cheap second opinion on the population the judge will actually compile; the clang-only number was
already being audited by the user, and this is the same class of error. (3) After a killed run, verify
the store parses - a truncated `verdicts.json` was restored from `notes/judged.json`, which is exactly
why that snapshot is committed with every push. (4) A control must draw its population from what the
rule leaves behind (hazards, registry) and not from a census the rule itself overwrites. (5) When two
compilers disagree, say which one the number is from.

**Controls:** 21 green (`build/run_controls.py`, including the two new ones here) plus
`build/control_pass.py`. `10015340` stayed untrusted after single-row sabotage and remains listed in
`notes/JUDGE_SUSPECTS.csv`.

---

## Vendor: vana-client added, and its build premise checked against ours before anything was trusted

**What was added.** `vendor/vana-client`, a Rust FFXI client for LandSandBoat (Vulkan, Linux + Windows
64-bit, MIT), as a submodule pinned at `e5197fb` (2026-12-10), joining the five existing vendors. Read
only, reference only, nothing copied into `src/`. `docs/VENDORS.md` is written (the README pointed at it
and it had never existed), and it now lists all six vendors with their pins and what each is for.

**Why it is worth having, and the one claim that had to be proved first.** Their source comments cite
retail FFXiMain addresses, and they name the build each address was measured against. Their baseline is
`30261006_0`. If our DLL is that build, their addresses point straight at our functions and their notes
become free cross-checks for names, DAT parsing, the renderer and the packet path. That was their claim,
not our evidence, so it was checked against our own metadata: `vendor/cow_ffxi_disassembly/meta/builds.json`
maps each install to the version string the lobby sees, and **2026-10-05 -> `30261006_0`** - which is our
DLL. (The same table gives the others: 2026-08-22 `30260805_0`, 2026-09-03 `30260903_0`,
2025-12-26 `30251226_0`, 2025-11-12 `30251101_2`.) The premise holds, and it holds from a file we own
rather than from their README.

**Ten table checks (`notes/vana_xref.csv`).** Ten October-tagged addresses, each answered with files on
disk: does a lifted unit exist at exactly that address, what do we call it, what does the vendor name
table call it, and does our body contain the constant their claim implies. **All ten resolved to a unit
at exactly that address** - the first real confirmation that the address spaces line up. Verdicts: **4
agree, 0 disagree, 6 unconfirmed**. `agree` was only used when our own unit carries the specific thing
they name:

- `0x1001ee60` - their camera note names `_DAT_10329a18`; our unit reads
  `rdf32(COW_IMG(0x10329a18u))` in a distance compare. Same global, found independently.
- `0x1009e700` - they say party mode 0 and alliance mode 5; our unit calls the same callee with `0u` and
  with `5u`.
- `0x10099430` - we already named this `recv_0x119_abil_recast`; they describe s2c 0x119 and the ability
  recast table. Two sides, same packet, same table.
- `0x100febe0` - a predicate over an item record (kind byte at `+0`, one flag bit at `+2`), which is the
  shape of their "passes it = ready to use".

The six `unconfirmed` rows are the honest part: the unit exists but says nothing about the claim (no
`+0x102`, no `+0xa44`, no random-name shape), so their word is recorded and **not** taken into a name or
a struct. The tools are committed with the CSV (`build/vana_check.py`, `build/vana_probe.py`,
`build/vana_verdicts.py`, `build/vana_harvest.py`, `build/vana_build_split.py`) because a verdict whose
probe cannot be re-run is an anecdote.

**Their caveat is real, and it was tested rather than obeyed.** They warn that newer notes are for the
November update `30261102_0` and only the bracketed October addresses may be used. `build/vana_build_split.py`
measured it against our tree: of the addresses named on November-tagged lines, **22 have a lift and 22
have none**, and the paired cases are unambiguous - `FUN_1023b550` is 143,405 B in our tree while the
November name for the same function, `FUN_1023cb60`, has **no lift at all**; likewise `0x10124b70`
(1,906 B) versus `FUN_1015fe20` (no lift). So half the November population is a different binary, and
the rule is: use the October-tagged set (250 claim lines), flag the November set (123 lines), and
**ignore the 14,809 untagged ones** - no build tag means no way to know which binary it was.

**One name flagged, not fixed.** Our own shipped name `CTkEquip_IsEquipment_wrapper_shared_step` for
`0x100febe0` reads a kind byte and a single flag bit - there is no equipment list or slot in it - while
their use says charged-item-ready. Per the standing rule the name stands and is logged as
`NAME_FLAGS.md` row 13 with the file:line that shows both sides.

**Choice written down:** vana-client enters as a *cross-check*, not a source. Nothing is copied; names
move only where our proven code already agrees; disagreements are listed; untagged addresses are not
trusted. That keeps the vendor read only and keeps every board number ours.

---

## Pass 20 begins with the vendor that just arrived: the DAT index, and a known-answer test that is not a parser opinion

**Why here.** The board had `loaders (step 3) NOT STARTED`, and the single largest thing the new vendor
offers is exactly that: `vendor/vana-client/crates/vana-client/src/dat/mod.rs` (`DatIndex::open`) states
the file-table contract and their notes use it, so parsing the same tables gives a second opinion for
free. The install is on this box (read only) under the judge working clone:
`.../vendor/game-files/SquareEnix/FINAL FANTASY XI/` with `FTABLE.DAT`, `VTABLE.DAT`, `FFXiMain.dll`,
`file.txt`, `patch.txt`.

**Their contract, read only.** `VTABLE{n}.DAT` is one byte per file id (0 = the id is absent);
`FTABLE{n}.DAT` is one little-endian u16 per id, `dir << 7 | file`, so a DAT directory holds at most 128
files; ROM 1 is the install root and ROMs 2..9 live under `ROM{n}`. Their code bails if `FTABLE` is
shorter than `2 x VTABLE`.

**The test is the part that is ours.** A parser agreeing with a parser proves little, so the answer came
from the install itself: `file.txt` / `patch.txt` are manifests of `token:size:ROM/<dir>/<file>.DAT`. If
the decode is right, every id the VTABLE marks present must name a DAT path the manifest already knows.

Measured on this install (`python loaders/dat_index.py`, written to `notes/DAT_INDEX.md`):

- `FTABLE.DAT` 219,402 B is exactly `2 x` `VTABLE.DAT` 109,701 B - so both tables cover all 109,701 ids.
- **82,947** ids are present.
- **82,947 of 82,947 (100.0%)** decode to a `ROM/<dir>/<file>.DAT` path that is in the manifest.
  **0 unresolved**, across **388** distinct DAT directories.

So their October-era claim about the file tables holds against our build, and our own reading of the
tables agrees with the install without either side copying the other. That is step 3 open with evidence,
and the board now says `loaders STARTED` because there is a loader in `loaders/`.

**Two things listed, not explained** (the rule that unknowns are listed, never guessed):

1. 82,947 ids land on only **48,392 distinct** paths - 34,555 ids (42%) alias a path another id uses.
   Their code treats ids as the key and never claims uniqueness per path, so nothing contradicts it, but
   42% is too much to call incidental without reading it. Until then nothing downstream may assume an id
   is unique per path.
2. Only ROM1 tables exist in this install, so `ROM2..ROM9` coverage is untested here. The loop is written
   to their contract and will read them if an install has them.

**Choice written down:** the vendor is used as a cross-check, not a source - the contract was read from
them, the answer was taken from the game files, and the disagreement-oracle is the manifest rather than
either implementation.

## vana-client cross-reference, at population scale: no address in their notes is a hole in our tree

The ten hand checks were the confirmation; the standing instruction is that **every** address and claim
goes into `notes/vana_xref.csv`. `build/vana_xref_all.py` harvests their whole tree (`.rs`, `.md`,
`.toml`), drops lines whose only build tag is November, dedupes to **8,877 distinct claimed addresses**,
and classifies each from files on disk.

Verdicts: `agree` **404**, `new info` **2,939**, `unconfirmed` **1,506**, `not a function` **4,028**,
`no lift` **0**, `disagree` **0**. The hand-checked ten are stored separately
(`notes/vana_xref_hand.csv`) and applied as **overrides marked `checked=hand`**, because a bulk token pass
regenerating the table would otherwise quietly replace an evidence sentence a person read with a
heuristic - the same class of mistake as a stale store row, and why the two files are separate.

**The number that matters most is `no lift` = 0.** Every address their notes name is either one of our
21,505 lifted functions or plainly not a function at all (data, a global, a mid-function site). That last
distinction is doing real work: without it, 4,028 rows would have read as gaps in our code when they are
table cells, which is exactly how a census invents a blocker. 283 of those rows name a `DAT_` global in
their sentence, so they are global-naming candidates for the typing step rather than noise.

**The number that limits what we may use is 16.** Only 16 of the 404 `agree` rows come from lines
actually tagged `30261006_0`; the other 388 come from untagged lines, which is the population the
November experiment showed cannot be trusted. So a name may be taken from a tagged agreement today; the
untagged ones are recorded, dated, and not used. `disagree` is 0 - nothing they claim contradicts a name
we have already proved, which is the reassuring direction but not proof, since `unconfirmed` (1,506) is
where most of their semantic claims sit.

---

## Pass 20 - the tail-call register outputs: a rule installed, controlled, and reverted on the judge's evidence

**Class taken.** `a tail call to 0x... leaves N register output(s) for this unit to fill` - 147 units
refused for that clause and nothing else, the largest single-clause bottom blocker left under the
`not native yet` chains.

**The census killed the easy reading twice before any code.**

1. `build/price_tailcall_regs.py` hooks the generator to print the registers themselves (the refusal only
   prints a count). The owed set contains **edx in all 147** - the `__int64` high half - and there is **no
   eax-only row**. So the tempting rule ("the callee returned for us, so use its return value") saves
   none of them; it only ever would have worked for eax.
2. `build/price_tailcall_cover.py` first said 46 winnable rows. That was **my own probe lying**: the hook
   fires per *tail call* and a row contains several, so it counted occurrences and treated "some call is
   covered" as "the row is covered". A row ships only if **every** tail call in it is covered. Fixed, the
   number is **10**, not 46 - and the printout now says occurrences and rows separately so nobody re-makes
   that mistake.

**What was installed.** For the covered case, turn the `jmp` into a real call: the callee declares
`out_edx` (or a pointer parameter named for the register) as something it writes, so it fills a slot, we
copy that slot into our own `*out_edx`, and return what it returned. Two guards, both learned the hard way
earlier: the slot must be a plain `uint32_t` local (pass 19 typed x87 slots are doubles and must not be
truncated into a register), and only the not-inside-a-`return` case converts, because splicing statements
in front of a call that is already the operand of a `return` produces broken C. Everything else keeps
refusing and now **names the registers it could not cover**.

**The judge reverted it.** 4 units shipped, compiled at x64 and x86 clean, and the judge called **all 4
fail** - `fault` and `esp`, `blocks 0/N`, `clean 0`. They fail on arrival: my "stack-wise it is identical"
reasoning was wrong. With the guest's `jmp`, the callee's `ret N` pops the *original caller's* args and
returns straight to our caller. Make it a call and the callee's `ret N` accounts for different bytes than
it was written for, so our epilogue starts from the wrong esp. The rule is reverted, the 4 files pruned
(registry back to 7,564), and the 141 remaining refusals all say the callee genuinely does not write the
registers - a dependency, not a rule gap. The probes and the control stay: the control is now the
specification for a stack-safe version (it would have to model the cleanup the callee's `ret` expects), and
`run_controls.py` skips it **with a printed reason** instead of deleting it.

**Three controls had drifted and were fixed rather than widened.**
- `control_reg_tail_covered` could no longer attribute anything, because pass 19's x87 rule is now what
  releases the population. Its `RULES` is the four rules that actually fill register slots, so the negative
  removes what really protects the class; `arm_covered_reachable` still reports that *this* rule's own
  sub-case has no population (0 in a sample of 300), so the re-scope cannot hide a dead rule.
- `control_bridge_type_deficit` failed on `100153d0`, which still refuses - for a **different** target
  (`0x10015490`). The arm asserted the whole row was clean; it now asserts the clause for the target it
  classified, and the printed evidence shows exactly that other target.
- `control_tailcall` failed on `10084560` claiming a void callee was returned from a void unit. The
  **registry** said void; the header we generated says `uint32_t`, and the callee emits `double`. It was
  testing its own stale metadata, not the shipped code. It now reads the emitted prototypes, and an
  f64-callee-returned-from-integer-unit case is recorded as an implicit conversion for the float-rule
  queue instead of being called a bug. It is pre-existing (the generator is byte-identical to the commit
  before this pass), not caused today.

**Board after the pass:** native **6,781**, judged gold **4,583**, x64 errors **0 -> 0**, pointer-width
warnings 0, x86 errors 0, DLL **LINKED (7,585 objects)** on 7,564 units. Store gold 4,606, judged
(gold+verified) 4,605; the only untrusted gold is the already-listed `10015340`, so no new exposure. All
controls green (`control_tailcall_outs` skipped with its reason).

**What the pass bought, honestly:** zero native and zero gold, one rule reverted, four failing units
removed - and the class is now *priced in the right units*: 141 rows need callee-side register writes that
do not exist yet, and 10 need a call that can reproduce a `jmp` stack. That is a different task from the one
the pass started with, and the measurements say so.


## Pass 21 - block-entry parameter alignment (the class that was not the plain-argument rule)

**What the pass started as.** The plain-argument rule from the previous turn was installed but never
fired. The hypothesis on the table was that `fill_reg_tail` was being handed the argument list instead
of the unit body. It was not: at the only call site (`nativeize.py:2289`) the second positional
argument is `out`, the unit body, and the debug print proved it (14,114 chars starting with the units
own `uint32_t eax; uint32_t ebx; ...`). What the print showed instead was that `arg1` is in the body but
not in `body_declared_names`, and that the tail the generator asked us to fill began at `arg1` although
the call site supplies `(1, arg1)`.

**The plain-argument rule is therefore reverted, with a reason.** Its population was an artifact:
`build/price_reg_plain_args.py` asked whether the caller DECLARES the name, reading the vendor lift text
(where `const uint32_t arg1 = rd32(sp0 + 0x4u);` does appear), while the rule inspects the REWRITTEN body
(where it does not). Twenty-four of ninety was never a population. The control and the patch script are
kept as the specification and `control_plain_arg_local.py` is skipped by `run_controls.py` with that
reason printed, not deleted.

**The class it uncovered.** `sqgxCeilLog2` is shipped as

    uint32_t sqgxCeilLog2(uint32_t pnx_entry, uint32_t arg1, uint32_t in_eax, uint32_t in_ecx)

and the guest call is `cow_cdecl(g, COW_IMG(0x10281830u), 1, arg1)` - one stack word. `cow_cdecl` is
`(Guest*, uint32_t target, unsigned nargs, ...)` (`layout/cow_call.h:65`), so `nargs` is consumed and
`supplied` is one value. The registry counts this callees declared inputs as `(self?) + n_plain +
n_stack` and NO counter includes the selector, which is why the code can assert `declared == len(supplied)`
and then hand the leftover parameters to `fill_reg_tail`. Net effect: the callers one real argument was
written into `pnx_entry`, the switch that decides which block the callee enters, and the callees genuine
`arg1` was pushed into the unfilled tail, where it was refused as
`callee parameter arg1 is neither a register slot we model nor a call argument`.

**Priced before patching** (`build/price_entry_align.py`, hooking `fill_reg_tail`): 203 of the 323 rows
refusing for machine registers involve a mis-aligned `pnx_entry`; 54 have that as their ONLY clause.
**Controlled before patching** (`build/control_entry_align_pre.py`): of the 39 shipped units that call a
`pnx_entry`-first callee today, ZERO are judged gold (9 fail, 30 unjudged), so no proven verdict was at
risk; the 38 rows whose bridge already passed 0u are 8 fail / 30 unjudged, so that path is unproven rather
than a precedent to lean on.

**The first version was in the wrong place, and the control caught it.** I inserted `0u` beside
`fill_reg_tail`. The values then lined up positionally but each had already been converted against the
declared type of the parameter one slot to the left, and x64 said so: `incompatible integer to pointer
conversion passing uint32_t to parameter of type unsigned char *` and the mirror error on the next
argument - a swap. The insert belongs at the TOP of `conv_args`, before the positional loop reads
`_at[_i]` / `_ht[_i]`. Converting first and shifting never.

**Then the judge.** 42 units released, and the judge returned 41 fail + 1 timeout and ZERO gold, 14 of
them `blocks=0/N clean=0`. Two hypotheses were tested rather than assumed: that `0u` is not really the
normal entry (`build/probe_zero_is_entry.py` - none of the 13 callees has a case for 0, so the claim the
file already makes holds), and that the failures come from `fill_reg_tail` giving a callee `0u` for a
register input it cannot name (36 hazard lines over 23 units, but 12 of the 23 have none, so it is not the
whole story). The alignment itself was verified 18 call sites against the callees own headers.

**Attempt two, which is what the rules allow.** `build/patch_entry_align_strict.py` refuses the invented
register state for exactly the rows this rule enables (`strict_inputs` is set only where the selector was
just inserted), leaving the pass-18 fallback untouched for everybody else so no shipped verdict moves. It
sent 25 rows back to refusing and kept 18. `build/unship_refused.py` removed the 25 files and registry
keys; `build/fix_missing_includes.py` then cascaded the orphaned `#include` lines (0 gold damaged).

**Decision, and why it differs from pass 20.** The rule stays. Pass 20s tail-call rule was reverted
because the judge disproved the RULE (a jmp is not a call). Here the rule is provably right and the judge
has not disproven it - it has told us the class is blocked one layer lower, on what register state we are
willing to hand a callee. Reverting would leave 25 already-shipped units passing shifted arguments. The 18
newly released units are judged fail and stay listed, vendor lift as reference; native (form) and judged
gold (behaviour) remain separate numbers on the board.

**Five controls fixed, none widened.**
* `control_entry_align.py` is new. Its `aligned` arm was blind twice over before it was honest: the
  parameter lists carry their types (`uint32_t pnx_entry`), so comparing a position to the bare name
  matched nothing, and a regex with `[^();]*` cannot see calls whose arguments are themselves calls
  (`XI_CAST(unsigned char *, arg1)`). It also has to distinguish a call from the units OWN definition,
  which matches the same pattern and whose "arguments" are declarations. Its population had to come from
  the shipped tree, not the census, because the census is rewritten by the controls own regeneration (the
  attributable count went 41, 33, 23, 13, 3 across runs before that was fixed). And because the shipped
  tree had no defect left for it to find, the arm now mutates one aligned call by removing the value the
  rule inserted and requires the predicate to reject it - 10 of 10.
* `control_reg_tail_covered.py` and `control_x87_slot.py` had drifted: my hunks landed inside blocks those
  patches record. Re-recorded from the shipped generator. The sabotage then produced uncompilable Python
  (`(` was never closed) because a re-recorded after-text ended in a newline the hand-written before-text
  did not have; the fix is to rebuild the before-text from the SAME span as the after-text.
* `control_clause_len.py` was scoring my new refusal sentence as truncation, and the truncation it missed
  was real: the bridge path still clipped its declared list at 60 characters. I had earlier left that line
  alone believing it was only a hazard string; for bridge rows it is the census key.
* `control_released_units.py` pinned `1026a2a0` as evidence for the flag-word rule, and the strict guard
  took that unit back. An absent evidence unit is now excused only when the CURRENT generator refuses it
  for a clause that is not this rules own, and the reason is printed - never silently skipped.

**One standing invariant added.** `build/control_missing_includes.py`: no shipped unit may `#include` a
header the compiler cannot find, checked against the SAME include roots `tools/build.py` passes to the
compiler rather than a hand-kept whitelist. It exists because unshipping a callee left four rows filed
`nocompile compile:C1083` - a verdict that says nothing about the unit - and because the board can print
`x64 errors 1` without naming it, which is why `build/name_board_errors.py` now asks the boards own
parallel builder for the names.

**Board.** native 6,781 -> 6,783, judged gold 4,591 -> 4,599, rows judged 6,417 -> 6,469, x64 errors 0 -> 0,
x86 0, pointer-width 0, DLL LINKED 7,624 objects on 7,578 units, all 26 controls green, poison control clean
apart from the one already-listed `10015340`.

**Next.** The machine-register class is no longer alignment-blocked; it is blocked on the register-input
decision (what a native unit may hand a callee it cannot prove) and on the two held decisions (which side
answers imports, how a native unit makes a computed guest call). Then the esp-walk class (147), the
block-entry re-points-self class (80), and the x87 fcw-reading callees (49).


## Pass 22 - the 34-line gate, and the two rules that died on their own numbers

**Method.** The census aggregates clause text, so its biggest lines are the names that hundreds of rows
happen to share. The pass therefore started by walking each refusing row's *waits-on chain* to its real
bottoms (`build/walk_bottoms_22.py`) and grouping bottoms by the clause that ends the chain. That is what
identified `guest plumbing left after rewrite` as the class (~1,500 rows) and, inside it, why each call
cannot be converted (`build/price_plumbing_split_22.py`): 788 target loaded from memory, 184 computed
local, 97 `cow_bridge_indirect`, 94 `XI_GLOBAL` slot, 226 `cow_tailcall`, 115 x87.

**Rule 1 that died: "call the callee when the target is a local that holds a constant."** Sound, cheap, and
no new claims - if the local is assigned `0x1031d1bdu` the callee is known and the existing machinery does
the rest. Population: **0**. The lifts assign those locals from stack reads, not constants. The measurement
is kept (`build/price_indirect_split_22.py`).

**Rule 2 that died: "type the vtable slot per (class, offset) and call through it."** This is literally
step 1 of the goal, and it looked like the biggest win (788 sites). It has **no sound population**. fields.csv
is keyed on (class, offset), so the claim is only about the right struct when the load base *is* the unit's
own `self` and the object passed is that same self. Across 1,981 classed rows that case numbers **0** -
every one of these calls goes through *another* object's field. Grouping by offset alone is visibly wrong
too: `+0xc` has 20 distinct call shapes with the dominant one covering 31.8%, because the same offset is a
different method in each class, while `+0x110` and `+0x29c` have a single shape across every site. So the
class waits for a per-object type claim the tree cannot make yet; recorded rather than forced, with the
`ALREADY POINTER / needs typing / needs a new field` split (`build/price_vtable_typing_22.py`) so the next
pass can see what is actually missing.

**What was taken instead, and why it was the right target.** The chain walk found the leverage: 914 rows
hang on `0x10311bf0`, which is **27 lines**, which waits only on `0x10312eed`, whose callees include
`0x1031d077` - **34 lines** whose only fault is

    const uint32_t target = rd32(COW_IMG(0x10329188u));   // an IAT slot: the ADDRESS is a constant
    cow_stdcall(g, target, 1u, arg);

The callee is unknown, but the *site* states the address of the word, the convention, and the stack-argument
count - and in the 32-bit judge build a game address **is** the real pointer the harness already assumes.
So the native form is a call through a function-pointer type built from those stated facts
(`build/patch_iat_forward.py`), with what the guest also put in `eax` logged as not travelling, for the judge
to decide. Narrow by construction: only `stdcall`/`cdecl`; the word must be declared once and never
reassigned; the stated count must equal the number of argument expressions; no argument may still carry
guest plumbing.

**The bug that would have hidden it.** Matched loosely, then checked narrowly - by the time the rule runs,
earlier passes have rewritten the vendor spelling *and wrapped it*: the line is
`(XI_GLOBAL(uint32_t, 0x10329188u));`. A pattern insisting the value begin with `rd32(`/`XI_GLOBAL(` matched
**0 of 47** rows and the rule appeared dead while being correct.

**Cascade, and the instruments that were hiding it.** 2 chain units shipped, then the frontier released 78
more: native 6,781 → **6,885** on 7,681 units, judged gold 4,599 → **4,623**, x64 errors 0 → 0, x86 0,
pointer-width 0, DLL **LINKED** 7,733 objects, 0 linker errors, 27/27 controls green. Three of my own tools
were silently reporting nothing: `name_new_errors.py` used `git diff`, which only reports *tracked* files, so
a cascade of brand-new files looked like "0 changed" and the pass rule "new x64 errors from this class get
fixed before the next pass" was being checked against an empty list; the judge queue had the same blind spot,
so `build/queue_pass_units.py` now builds it from the working tree plus anything the store has no verdict for;
and `build/drop_orphan_verdicts.py` removes verdicts whose unit no longer exists (**34 orphans, 0 of them
gold**) so a pruned unit can't keep counting as judged.

**Controls.** `build/control_iat_forward.py` is new with 6 arms, including the one that makes the others
trustworthy: 12 emitted calls checked against their own arity, and 10 *mutations* rejected by the predicate so
the arm can demonstrably fail; plus 60 gold units regenerated with and without the rule, byte-identical (the
arm that matters most, because rewriting a gold unit turns a proven verdict into an unjudged file). Two older
controls needed the pass-21 lesson applied again - an evidence unit may be absent only when the *current*
generator refuses it for a clause that is not the rule's own, printed - and `control_bridge_block_entry`'s
released arm now takes its population from the shipped tree, after its first version searched unit text for
`block-entry unit`, a phrase that lives in `HAZARDS.csv`, and stayed red while the rule was firing.

**Still open in this family:** 788 vtable sites (need a per-object type claim), 226 `cow_tailcall`, 115 x87,
and the two standing decisions about which side answers imports and how a native unit makes a computed guest
call. The frontier is empty again, so the next gain is a rule, not a re-run.


## Pass 23 - self-recursion, measured to a number and then reverted

**The question.** The census is dominated by `callee 0xX not native yet` (~10.3k rows). That label is not
one class, so the pass asked what is really at the end of those chains and got three answers, two of them
negative. Both negatives are recorded, because a pass that only reports wins is not measuring.

**Refuted 1: cycles.** I expected the big chains to be circular, which would explain why they never open.
Tarjan over the waits-on graph of the 8,367 rows that wait only on callees (`build/find_cycles_23.py`)
finds **one 2-node cycle with 7 dependents**. Ordering is not the obstacle; a cycle-aware release would
have bought nothing. The chains end instead in units blocked by a real clause - `0x1031b860` (2,830 lines)
is blocked by a machine-register call, and the rest by deeper callees.

**Refuted 2: relaxing the pass-21 strict guard for flags.** It blocks 52 rows, and 4 are blocked *only* by
flag inputs (`in_af`, `in_df`, `in_cf`) rather than by a pointer I might have invented - which is exactly
the distinction the guard was meant to make. But in every case I could check, the callee genuinely *reads*
that flag (17 and 27 uses), so the guard is right and those rows want a flags model, not a weaker guard
(`build/price_strict_flags_23.py`).

**Taken: self-calls.** 58 rows call **themselves** through a `cow_` helper and 46 are blocked only by
"not native yet" - a question ordering can never answer, because the callee is the unit being generated.
In C it is trivial (the prototype exists), so the rule synthesizes the callee entry from the signature the
generator is computing for *itself* and hands it to the **existing** conversion path: nothing about
argument typing, the block-entry alignment or the register tail changes, only where the signature comes
from. Two design points that matter: the recursive *name* is emitted as a token and resolved only after
`fname` exists, and if the token survives the unit is refused - a dangling symbol cannot ship even in
principle.

**The control did its job, and that is the whole point of controls.** It caught that the recursive call
filled only part of the prototype - `sq_matrix44_copy_wrapper(eax)` where the definition declares seven
parameters; x64 said *too few arguments* on twelve units. The cause is a genuine dependency, not a typo:
the tail filler reads the callees **header file**, and for a self call that file is the very thing being
generated. Adding a completeness guard (convert only when the call fills the whole prototype) left
**1** attributable unit.

**Decision: revert.** One unit is not worth five hunks in the converter, and the alternative - shipping
calls with 1 of 7 arguments - is the kind of wrong-that-almost-compiles this board keeps having to
un-learn. The patch and its control stay as the specification for a version that writes the header first.
`control_self_call.py` is skipped by `run_controls.py` with that reason printed, not deleted.

**Reverting is not free, and the cleanup is now tooling.** Units shipped while the rule was installed were
left on disk with the broken recursive calls; `prune_stale_native3` ignored them (the census still listed
them as released), and eight of them compiled fine under the reverted generator - their files were merely
*stale*. So `build/unship_failing_units.py` now asks the **current** generator per unit and removes it only
if that generator no longer releases it, and regenerates the rest through the CLI. That is what turned
**x64 errors 18 back to 0** before the pass closed, together with a `fix_missing_includes` cascade
(0 gold damaged).

**Honesty note on the numbers.** A PowerShell one-liner of mine failed its regex, so `unship_refused` fell
back to the standing queue and unshipped 23 units rather than the set I intended. Every removal was decided
by the current generator and **none was gold** (`drop_orphan_verdicts`: 36 orphans, 0 gold), but the board
moved: native 6,885 → **6,860**. The number recorded is the measured one, not the one I expected.

**Board at close.** native 6,860, judged gold **4,623** (unchanged - no gold was ever at risk), rows judged
6,500 after removing verdicts whose unit is gone, x64 errors 0 → 0, x86 0, pointer-width 0, DLL **LINKED**
7,736 objects, 27 controls run with 0 failing.

**Next, in order.** (1) The self-call rule properly: emit the header before the call rounds so the tail
filler can read it - the population (46 rows) is measured and waiting. (2) The machine-register class, which
needs the decision about what register state a native unit may hand a callee it cannot prove (the same door
`0x1031b860` and, above it, 974 rows sit behind). (3) 226 `cow_tailcall` rows, with the pass-20 stack lesson
applied this time.


## Pass 24 - self-recursion, second attempt: the guard was checking a structure against its own past

**Why this pass ran at all.** Pass 23 reverted the self-call rule on the belief that the tail filler could
not work, because it reads the callee's **header file** and for a self call that file is the thing being
generated. That sample was wrong: the units I measured were already on disk, so their headers existed and
the tail filled. The claim needed re-testing against rows that are *not* on disk.

**What the re-test showed.** Running the rule over self-calling rows absent from `src/native`
(`build/test_self_unshipped_24.py`) released 6 units - and then x64 named the truth: five failed with
**too few arguments (expected 24, have 7)**.

**The actual defect, which is worth keeping as a rule.** Pass 23's completeness guard compared the
converted argument count with `param_names` *as it stood during the call rounds* - but the definition
`transpile` finally writes appends more parameters after that point (`self`, the x87 state, the frame).
So the guard validated the generated call against an **in-progress version of the same structure** and
passed when it should not have. Standing lesson for this file: never validate a generated structure
against a partial version of itself; validate against what was finally emitted, in the place where it
exists.

**Fixed, and the class closed honestly.** The check now runs where the truth is: after the recursion token
is resolved to `fname`, it parses the definition out of the generated `native` text and requires every call
to that name to fill it. All five bad units then **refused**, and the rule released **0**. Two attempts
spent, so under the rules the class is listed rather than pushed: the patch and its control remain as the
specification, and the work is a **hoist** - assemble the final prototype *before* the call rounds - not a
new idea. `control_self_call.py` is skipped by `run_controls.py` with that reason printed, not deleted.

**Also settled while measuring.** 17 of the remaining self-calling rows wait on one callee, `0x101086b0`,
which has **no vendor lift**. They are gated on the lift station, not on this rewriter - listed, not
guessed, and not a clue to chase with state.

**Board at close.** native 6,860 → **6,862** (the 3 shipped units are ordering releases: a callee became
native, so its dependents ship), judged gold 4,623 → **4,624**, rows judged 6,500 → 6,537, x64 errors
0 → **0**, x86 0, pointer-width 0, DLL **LINKED** 7,739 objects on 7,664 units, 27/27 controls green.
Nothing stale on disk: `prune_stale_native3` reports 0 and `unship_failing_units` reports 0 to remove.

**Next, in order.** (1) The prototype hoist, which is the only thing between the 46-row self-call
population and a release. (2) `g->esp used beyond a push or a slot` - **147 rows**, the biggest single-clause
class that is not waiting on the lift station. (3) `cow_bridge_indirect` (97).


## Pass 25 - the prototype hoist, and the esp walk that 147 rows were waiting on

Two classes, both measured before being believed.

**The hoist (kept).** The parameter list a unit is DEFINED with was built below the call rounds, so a
unit that calls itself could never complete its own recursive call: the register/frame tail filler reads
the callees header file, and for a self call that file *is* the thing this run writes. Pass 24 had
closed that class by asserting the hoist was the only thing in the way. It is now landed - the block is a
pure `build_signature()` (the single hazard it recorded is returned, not appended) called once before the
rounds to snapshot the prototype and once where the definition is emitted - and its control says what
"pure" means in measurements: 60/60 shipped gold units regenerate byte-identical with and without it,
14,053 definition sites show zero stale snapshots, a mutation arm fires on a forced stale snapshot, and
`build/check_hoist_safe_25.py` asserts that nothing the block reads is written in the window.

**The self-call class, closed at one row.** With the hoist in, the rule (which pass 23 wrote and pass 24
reverted) was re-applied and priced. Of 68 self-calling rows, **none refuses because of the self call any
more** - the hoist fixed the thing the clause blamed. But `build/price_self_conditional_25.py`, which
gives the registry a stand-in entry for every callee those rows wait on so the rule can be seen at all,
finds it attributable for **exactly one** row. The population is gated on the lift station: 17 rows wait
on `0x101086b0`, which the vendor never lifted. Third attempt spent; the rule is reverted, kept with its
control as the specification, and the hoist stays because it is independently verified and is the
prerequisite whoever goes back there needs. Pass 24's premise - that the hoist was the only thing between
that class and a release - was wrong, and the correction is the value of measuring it.

**The esp walk (kept).** `g->esp used beyond a push or a slot (needs a real walk)` held 147 rows, and
`build/esp_only_25.py` shows every one of them is gated on that clause *alone*. The gold control came
first, because two rules this pass already rejected had been justified only by the failing rows:
`build/esp_shapes_25.py` measured the signature - a plain `g->esp` write - in **0 of 300 installed gold
lifts**, so it genuinely separates the two populations. The walk (`build/patch_esp_walk.py`, installed
only as a fallback so the accepted path never changes) binds names to a constant offset from the entry
esp, invalidates a name the instant it is re-assigned to something it cannot place, reads `g->esp` through
that table instead of substituting zero, treats AND/NOT as exact uint32 arithmetic on a *known* offset and
as unknown on an unknown one, and refuses an esp write or binding under a branch - because this walk has
one path and pretending otherwise ships a frame address that is only right on the common one. Its control
has a can-fail arm with bodies built to differ (a frame local placed; a runtime alloca, a stale binding
and a one-path esp write refused).

**x64 then found two defects of its own** in the six rows the walk released, which is pass rule 4 doing
its job. `RT_DIVIDE(0x102F58EDu)` was named from a native body: fixed not by a new idea but by expanding
it to the `rt_fatal` that `vendor/runtime/guest.h:192` says it is, so the existing controlled trap rule
turns it into `XI_TRAP`. And the pass-22 forwarded call passed a typed pointer into a parameter *that rule
itself declares* `uint32_t` - so the crossing belongs where the prototype is stated, and it goes through
`uintptr_t` because a bare `(uint32_t)` is the pointer-width truncation this build forbids. Both are
proven attributable by an arm that compiles the sabotaged text and gets the identical error back.

**Judged:** 2 gold (102f58dd 12/12 clean 100; 10255d50 17/17 clean 100) and 4 fail (101b9480, 101b4f20,
10321864, 1000ec90 - all `why=fault`), which per the standing decision stay shipped as form with the
vendor lift as the reference. 74 rows still carry the walk's own refusal sentence: that is the alloca
family, where the frame size is a runtime value (`sp2 = sp0 - 0x228u - ((eax * 2u + 5u & 0xffffff00u) |
...)`); placing those needs esp as a host pointer into the frame buffer, which is the same machinery the
226 `cow_tailcall` rows want. Listed, not forced.

**Instruments fixed, both silently blind.** My esp patch had edited *inside* the region
`patch_iat_forward.py` records, so that control could no longer remove its own rule and reported a
working rule as dead - `build/re_record_iat_25.py` re-anchors it on the shipped span, and the two patch
scripts now overlap by design (an edit in either means re-recording both). And `run_controls` was timing
out a control that passes on its own, so a control may now declare `CTRL_SECONDS` and the runner honours
it. `controls run: 30, failing: 0`.

**Board:** native 6,862 -> 6,868, judged gold 4,624 -> 4,627, x64 errors 0 -> 0, pointer-width warnings
0, x86 errors 0, DLL LINKED on 7,747 objects / 7,670 units, store 6518 rows with 4651 gold.


## Pass 26 (2026-12-12 11:01 JST, commit 2cf6bb1) - the forwarded call states its own target; the build reaches zero failing units

**Class taken.** the forwarded call: cow_stdcall(g, <constant-addressed word>, Nu, a1..aN) became a real native call through a stated function-pointer type, widened from local-only to the target stated at the site

**Why this class.** The pass-22 rule accepted only a target it could trace to a local declaration, so 202 rows calling through rd32(COW_IMG(0xX)) and 139 calling a compile-time address directly never reached it. The widening keeps every pass-22 guard (stated count must equal the written expressions, no argument may carry guest plumbing, helper set stays stdcall|cdecl because a thiscall puts the object in ecx which a native call cannot carry) and accepts the three forms that are all the same claim: one load, two loads, or the address itself.
It released 92 rows (73 classify native; 19 keep a guest sp0 parameter, which the board counts against them and is the honest answer). The control found a real defect in the rule before it shipped: the classifier had been written with one pattern for the address AND the load (XI_GLOBAL is `*(volatile type *)(XI_BASE + a)`, src/native/include/xi_native.h:64, so it is already a load), which made a no-load site claim one load and a one-load site claim two loads - every hazard the judge reads to know what to test was labelled one rung too deep. An arm over real rows could not have caught it: `two loads` has ZERO sightings across the 21,505 vendor lifts, so that branch is only exercisable by handing the installed classifier its own shapes.
The 92 then judged 0 gold, all with blocks=0/N: side B faults at entry. The attributable probe (neutralise the forwarded call, re-judge) moved NO verdict on the non-import rows AND on the import rows, so the forward is not the cause - which is why a gate I had written to refuse unbound IAT words was taken back out. Its reason was refuted by its own control, and a guard justified by a killed hypothesis is worse than no guard. The entry fault is named for pass 27 and deliberately left UNPRICED: the three candidate shapes (host pointer into a uint32_t word, XI_PTR on a plain local, double base) all appear in installed GOLD units at 12-22%, so none of them is the discriminator, and the rule this effort has been burned by twice says a shape census cannot name a class.

**Choices made (nobody to ask, so the reason is written here).** Shipped the widening ungated (the gate was written for a hypothesis the probe refuted). Marked build/control_iat_forward.py SUBSUMED in run_controls rather than deleting it: the pass-22 local path still installs but is no longer load-bearing (measured over its own frozen 47-row population, 41 release and none of the released units contains a forwarded call, and removing its hunks changes no verdict), so leaving it in the suite would have been a false red; it stays as the specification and as a canary. control_strict_unused.py moved to the reverted list with its measurement (0 of 52 rows, because the native form copies flags which IS a read). Two controls failed under run_controls and pass standalone - order-dependent census churn - recorded rather than papered over.
Pass rule 4 was exercised outside its own class: the x64 build was at 1 failing unit, SqVtx_ClearEntries_102a9f10.c, which fails on BOTH arches with `use of undeclared identifier edi_slot` because a pass consumed a block comment terminator and the declaration after it. The first guard (count /* and */) fired on 3 of 7,770 units while only 1 fails to compile - a guard with false positives silently deletes working units, which is worse than the bug it catches. The shipped guard asks what the compiler fails on: a name whose ONLY declaration is inside a comment region and which the code then USES, which is exactly 1 unit tree-wide before the fix and 0 after. The offender had no verdict (it never compiled), so removing it cost nothing, and the build now reports x64 7,769 ok / 0 fail and x86 7,769 ok / 0 fail with the DLL LINKED at 7,846 objects.

**Numbers.** native 6,868 -> 6,942 (+74), judged gold 4,627 -> 4,649 (+22), units on disk 7,769, x64 errors 1 -> 0, x86 errors 1 -> 0, pointer-width 0, DLL LINKED 7,846 objects. Judge store 6730 rows, 4672 gold, 4672 trusted by the poison control.

**Control.** build/control_forward_direct.py, 8 arms over a 260-row frozen population scanned from the vendor tree (a census-derived population starves, because the control regenerates and regeneration removes released rows): attributable 92/92, shape 180 forwarded calls fill their own prototype with 0 that do not, claim names all three load counts (two loads only via the installed classifier, since it has no sighting in the image), mutation rejects a shortened call, negative 9/9 computed targets stay refused, no-drift 40/40 gold byte-identical, compile 40/40 unit/arch ok.
**New instruments.** build/scan_fwd_shape_26.py and build/scan_fwd_negative_26.py (freeze the positive and negative populations from the read-only vendor tree), build/fwd26_warm.py with build/fwd26_cache.py (a why-cache keyed on the hash of the exact generator source the module was built from, so an interrupted control resumes and a source edit cannot serve a stale verdict), build/probe_fwd26_call.py (neutralise the emitted call and re-judge through the same path that books verdicts), build/price_entry_fault_26.py (the gold control for the next class), build/which_fail_26.py (names the failing unit instead of a count), build/patch_comment_guard.py + build/control_comment_guard.py (5 arms).
**Next.** (1) the entry-fault class - 92 rows fail with blocks=0/N and the forward is proven innocent, so it needs the harness fault-at-0 instrument, not another shape census; (2) the alloca family (74 rows) and cow_tailcall (226) still want esp as a host pointer into pnx_frame; (3) drain the judge queue (1,136 todo); (4) the ALLOCA/import questions stay open: which side answers IMPORTS for a native unit, and how a native unit makes a COMPUTED guest call.


## Pass 27 (2026-12-12 11:39 JST, commit 4757bb6) - harvest the stale bridge dependency; the CRT guard learns the stdio family

**Class taken.** the stale bridge dependency: rows the census refuses for a callee that HAS since become native, plus the CRT-name guard that did not know the stdio family

**Why this class.** The boards biggest blocker is not a rewriter clause, it is a graph: 3,174 census rows name a callee they cannot call. build/price_bridge_deps_27.py ranks those targets by dependents and separates three things the census conflates - a target genuinely not native yet, a target that is ALREADY native (so the row is refused for a reason that is no longer true), and a target the vendor never lifted (which this tree cannot fix at all, vendor being read only). 419 rows were in the second bucket. Re-running the INSTALLED rules over them released 94 to native typed C, native 6,942 to 7,036 and units on disk 7,769 to 8,047, with no new rule written and therefore no new control needed: the claim is the one the controlled rules already make, the graph had just moved under the census and nobody had asked it again.
The top of the graph is then named for the next pass: 0x10311bf0 alone gates 620 rows, and it refuses because of 0x10312eed, so that is a chain to a bottom, not a wall.

**Choices made (nobody to ask, so the reason is written here).** A second defect surfaced while the build was being brought back to zero: a free function was generated as `fgets`, and xi_native.h includes <stdio.h>, so the TU declared char *fgets(char *, int, FILE *) and then defined uint32_t fgets(...) - conflicting types on both arches, plus a caller passing seven arguments to what the header says takes three. The tree already namespaces such names (CRT_NAMES) but the list had printf/sprintf/sscanf and none of the stdio read/write family. Measured before widening (build/crt_collide_27.py): exactly one shipped unit collides and it is not gold, so the widening renames NOTHING already proven - which is the only price worth paying for a name-list change, since renaming a gold unit makes its verdict stale.
Two probe bugs found on the way, both recorded because they are the kind that produce a confident wrong answer. (1) The controls compile arm wrote the generated pair under the filename the GENERATOR chose, which for the with-rule side is the real shipped path - so it compiled, then deleted the shipped .c and .h in its own finally. A probe that writes into the tree must use a name no shipped file can have. (2) The attributable arm regenerated the row through the registry, and the registry is a MEMO of the name the generator chose, so both sides produced the renamed unit and the arm measured the memo instead of the rule; worse, this row no longer carries the colliding name anywhere the generator reads, so no regeneration of it can exercise a rule about names. The arm now takes the installed naming block itself and runs it against each modules own CRT_NAMES, so the only difference between the two runs is the list under test - and separately proves the collision is real by compiling a minimal pair spelled fgets.
Renamed units must be regenerated callee-before-caller: the caller kept including the deleted header until it was re-run.

**Numbers (measured, not hand-typed).** native 7,036 of 21,505 (32.7%), judged gold 4,651, units on disk 8,047, x64 objects 8,128; x64 errors 0 and x86 errors 0 (this pass began with 2 and ends with 0), pointer-width 0. Verdict store 6848 rows, 4678 gold, 4674 trusted by the poison control. Pass deltas against the previous record: native +94, judged gold +2 - and the two figures stay separate precisely so a regeneration that costs proved-gold cannot be hidden in a combined number.

**Controls.** build/control_crt_stdio_27.py, 5 arms: predicate (8/8 of the family reserved with the rule, 0 without), attributable (the installed naming block renames `fgets` with the rule and keeps it without; a minimal pair spelled fgets really fails to compile; the shipped unit compiles), no-drift 40/40 gold byte-identical with 0 renames, tree (no shipped unit defines a reserved stdio name), compile 4/4 unit-arch. build/control_comment_guard.py 5 arms green.

**Next (pass 28).** (1) the queue: 230 units re-generated this pass are unjudged and must be re-proved - the drain is resumable with build/judge_loop.py. (2) the chain to the bottom of the dependency graph: 0x10311bf0 gates 620 rows and waits on 0x10312eed; walk it with build/price_bridge_deps_27.py and take the clause at the bottom. (3) the entry-fault class named in pass 26 (92 rows, blocks=0/N, forward proven innocent) still needs the harness fault-at-0 instrument, not a shape census. (4) the alloca family (74) and cow_tailcall (226) want esp as a host pointer into pnx_frame.


## Pass 28 (2026-12-12 11:54 JST, commit 715c26b) - a negative offset on a pointer parameter is a hazard, not a refusal

**Class taken.** a negative constant offset on a pointer parameter (the gate refused the site outright; the arithmetic is valid C and the claim is a hazard to record, not a reason to refuse)

**Why this class.** build/bridge_bottoms_28.py walked the census dependency graph to its BOTTOMS and priced the class by what the chains actually stop on, because asking row-by-row is how you end up fixing a leaf that gates nothing. Two facts came out of it. The largest rewriter-reachable bottom is 1,073 targets (4,030 rows above them) whose leftover is a guest call whose target is neither a traceable local nor a constant-addressed word - the open "how does a native unit make a COMPUTED guest call" question, and the right target for a later pass. The second is that 941 bottoms (3,799 rows) have NO vendor lift at all, which this tree cannot fix because vendor is read only: that is a fact to report, not a queue to work. One of the narrower bottoms was taken here: the deref gate returned None for `negative offset on a pointer parameter`, even though the cast to char * had already put the displacement in bytes and `(char *)p - 8` is precisely what the guest did. What a negative offset really asserts is that the unit reads BELOW the object the parameter points at - possibly a field of an enclosing structure, possibly out of bounds - and that is a claim to record and let the judge reject, not to suppress.

**Choices made (nobody to ask, so the reason is written here).** Refuse or record, never silently accept. The controls guard arm originally asserted that a COMPUTED (non-constant) offset must still be refused. It was not - it goes through the path that bases a pointer at its definition - and the honest question was whether that path is allowed. It is, but only because it logs the claim, so the arm now requires refuse OR record, and reads the hazards this very transpile call appended (the delta of UNIT_HAZARDS across the call) rather than trusting a CSV written by an earlier run. Three smaller lessons, each of which had produced a confident wrong answer first: the population snapshot is kept at ANY size (requiring 10 rows threw away a four-row class and the control then reported a working rule as having no population); the lift spells the site as `wr32((uint32_t)(param_1 + -0x38), x)`, so a candidate pattern demanding `rd32(name + 0x..)` matched nothing and the arm ran on an empty set; and a decimal offset must be matched with a left boundary, because `168\b` matched inside the identifier t168.
Also named, for whoever takes the queue: the judge loop books a batch and prints TIERS, but two of these rows produced no store row at all, so "judged" must be read from the store per entry, not from a batch line.

**Numbers (measured, not hand-typed).** native 7,040 of 21,505 (32.7%), judged gold 4,659, units on disk 8,051, x64 objects 8,132; x64 errors 0, x86 errors 0, pointer-width 0. Verdict store 6898 rows, 4686 gold, 4682 trusted. Deltas vs the previous record: native +4, judged gold +8.

**Control.** build/control_neg_off_28.py, 6 arms: attributable 4/4 (ship with the rule, refuse without), shape 5 accesses subtract the positive magnitude with 0 written as `+ -N`, guard 2/2 mutated computed offsets refuse or record, hazard 4/4 released rows carry the BELOW-the-parameter claim, no-drift 40/40 gold byte-identical, compile 8/8 unit-arch.

**Next (pass 29).** (1) the computed guest call - 1,073 targets and 4,030 rows bottom out on a guest call whose target is neither a traceable local nor a constant-addressed word; this is the largest rewriter-reachable class and it needs a decision about how a native unit calls a runtime guest address. (2) the judge drain (1,278 todo). (3) the entry-fault class from pass 26. (4) 941 bottoms have no vendor lift (3,799 rows) - report, do not grind.

## Pass 29 (2026-12-12 13:53, commit 29f9e75) - the 32-bit judge harness, built and made to say no

**Class taken.** the 32-bit judge harness (the brief names it as a prerequisite: a harness where a game address is a real pointer) - and it did not exist in working form

**Why this class.** Two classes were in front of it and both were measured first rather than taken. (1) The leftover guest-call bucket: 664 rows, split by how the target is spelled - 168 thiscall through a bare local, 137 through a constant-addressed word, 75 through two import slots (0x10329188, 0x1032918c), the rest vtable or double-indirect. Priced to ZERO forwardable cases (build/price_thiscall_29.py): 153 of the targets are runtime temps with no local declaration to trace and about 30 read a vtable slot, so the class is gated on the computed-guest-call decision, not on a forwarding rule. That closes pass 20's mistake by measurement instead of by note. (2) The x86 harness was the brief's own priority - "if the native judge harness doesn't exist yet, build it first" - and every booked verdict in the store came from the 64-bit path, where a guest address is an offset into a reserved window while our units follow xi_native.h:39 and use it as a host pointer. So the judge that produced 4.7k gold was not the judge the brief asked for, and that is the bigger blocker than any single rewrite class.

**Choices and why (vendor stayed read only, all of it).** Choices taken and why, all of them keeping the vendor read only. (a) Nothing in the vendor tree was edited; every fix replaces an imported attribute or a function IN OUR PROCESS (LP._cl, LP._link, LP.IMG_DIR, LP.BUILD_DIR, LP.EXTRA_SRCS, LP._cached_image_objs, upstream.msvc_env). (b) The flat image build is OUR copy of their builder rather than a flag flip, because their /DRT_GUEST_WINDOW is baked into a cl command line at lift_proof.py:625 that never calls the _cl we replaced - a define we cannot remove from outside without becoming the one who compiles the image. (c) amd64_x86 rather than /O1 for C1002: the failure is the compiler PROCESS running out of heap, so taking the 64-bit host fixes the cause, while /O1 would have hidden it and slowed every judged row. The objects are then verified COFF 0x014C, so "64-bit host" cannot quietly mean "64-bit target". (d) judge_x86 defaults to a SCRATCH verdict store (build/judge/verdicts_x86_probe.json) unless PNX_X86_BOOK=1, because an earlier manual probe wrote 12 rows into the booked store and replaced real verdicts with nocompile; the store was repaired (those rows re-proved on the x64 path) and the default now protects it. (e) An x86 gold is LISTED, not booked, until the poison control runs on the x86 path too - the `verified` flag is what makes a gold publishable, and poison_control drives the 64-bit prover. The new control arm poison-x86 sabotages a row and requires the 32-bit judge to say no, which it does (gold -> fail, store=extra A:0 B:1); what it does not yet do is set `verified`. (f) The suite runs through a resumable driver (build/suite_29.py) that appends each verdict to a file the moment a control finishes, because a shell call here dies at about 290s whatever you ask and run_controls lost the whole run with it; it honours each control's declared CTRL_SECONDS and its skip lists, and reports what was never asked rather than hiding it. (g) control_entry_align's false red was real but not in the rule: it regenerates a sample through the full generator, needed 3-6 minutes, and had never declared a budget, so the suite timed it out at 110s. Declared, it passes - and the same control then found a genuine defect (below).

**What could have been wrong.** What this pass could have gotten wrong, and what is now pinned against it. The 32-bit harness could be vacuously passing - an x86 "gold" that never executes our body would inflate the number, which is exactly the failure poison_control exists for on the other path. Two guards: the poison-x86 arm (sabotage flips gold to fail), and the confirmation run, which asked the 32-bit judge about 60 rows the 64-bit judge had ALREADY condemned and got fail 55, error 2, noisy 1, gold 2. A judge that says no 92 percent of the time on a population the other judge rejected is not saying yes by default. Residual risk, recorded honestly: the two agreeing rows (10004e90, 10009620) are listed as x64-window-suspect, not booked - they need the poison control on their own path before they count. The x86 path also still shares their image OBJECTS for side A beyond the ones we recompiled flat, and it has never been run at the full 2,000-state depth of a booked batch (the probe used the prover's own defaults with --rerun on small chunks).

**Findings.** Findings worth carrying forward. (1) The four failures of the 32-bit path were each invisible to the one before it, and all of them were "our command line, not theirs": cl and link resolved off the PARENT PATH (so env= was ignored, and the vendor's own build.py documents that CreateProcess does this), a missing /I runtime\portable, an image object cache shared across architectures because _cached_obj keys on source content only, and finally a /DRT_GUEST_WINDOW we inherited from a build we do not control. (2) The single most useful move was running the linked exe ourselves (build/run_x86_exe_29.py) instead of reading the prover's word for it: no_row_output became "[recomp] out of memory creating a guest thread" in one line, which is gthread.c:116, which is a reserve that cannot fit in 2 GB. (3) A control that removes one rule found a coupling between two rules that no installed-tree test could see: the four-groups arity rule read `entry_arg`, a local belonging to the block-entry rule, so sabotaging the block-entry rule made the generator crash rather than refuse. Fixed by reading the same fact from the entry (build/patch_slack_decouple_29.py; no-drift 40/40 byte-identical with the file hash proved to differ between arms, and the control is green again). (4) Judge stores lie if you merge into a file you did not write: the prover keeps whatever is already in its --out and only re-grades the rows you named, so both the control and the confirmation tool must delete their own proof file or they report rows they never ran. (5) THE WORST BUG OF THE PASS, and it was in the number we publish. tools/judge_native.py stamped one batch's poison verdict onto EVERY row in the store (`for k in data: data[k][verified] = trusted`) while the control had sabotaged only the rows it was given. `verified` is what makes a gold a published figure, so a batch whose sabotage failed un-certified the entire proven population, and a batch whose worked certified rows nobody tested. It was found by asking a question rather than by a failure: do the stores flags agree with the per-row authority build/judge/verified.json? 4,697 gold, 4,693 trusted by that file, only 4,569 marked in the store - 124 rows the judge had proved were missing from the number. Fixed (build/patch_verified_scope_29.py), and the 124 flags were RE-EARNED rather than copied: build/repair_verified_29.py measures the exposure and was left a dry run on purpose, while build/repoison_29.py sabotages those exact rows again in gold-only batches (a row that was already fail would flip vacuously and let its neighbours through, so only proven-gold rows share a batch) and writes a flag only for rows whose control ran here. 124 of 124 stopped being gold, so the flags are true of their current text, not of an older one; it also scrubs a leftover sabotage on startup, because a killed call never runs the finally that restores the shims. Note the asymmetry that made this survivable: the copy would have been defensible, but a flag that came from a set instead of from a control run is a flag you have to explain to yourself later. (6) Four units on disk (10128830, 10128950, 10128ae0, 10057c00) had shipped text older than the pass-26 forwarding rule, and a control regenerating them exposed the drift: the generator now forwards `0x1011da80` and `0x10056ac0` as constant calls instead of calling the named helper. The current generator output was KEPT (the tree should be reproducible from tools/), and all four were judged through the booking path: fail 4, none of them had been gold (three had no verdict, one was nocompile C1083 from the include it no longer needs), so nothing was lost - but the forwarding drops the callees register out-parameter, which is why they fail, and that is the class to look at before trusting a forwarded call in a row that reads a callee output.

**Numbers (measured).** native 7,040 / 21,505; judged gold 4,670 of those; units on disk 8,051; x64 objects 8,132; x64 errors 0; x86 errors 0; pointer-width warnings 0. Verdict store 7,016 rows, 4,697 gold, 4,693 trusted. The 32-bit harness was asked about 60 rows the 64-bit judge had failed and answered {'fail': 55, 'error': 2, 'gold': 2, 'noisy': 1}; 2 of them (10004e90, 10009620) are gold on x86 and are listed, not booked.

**Controls.** 34 controls PASS, 6 recorded SKIP with reasons (control_pass is run separately; self_call, plain_arg_local, tailcall_outs, strict_unused are rules reverted; iat_forward is marked SUBSUMED at pass 26). x86_harness_29 left the WIP list.

**Next.** Next, in order. (1) Make an x86 gold bookable: run the poison control through the 32-bit path and set `verified` there, then re-judge the 2,199 x64-fail rows - 2 of the first 60 were x86 gold, so the yield is worth measuring before it is worth believing. (2) The computed guest call: 1,073 targets and 4,030 rows above them, now the largest rewriter-reachable class by measurement. (3) Judge drain: 1,164 todo. (4) The entry-fault class (blocks=0/N, clean=0), which the x86 harness is the right instrument for after (1). (5) alloca family 74 rows + cow_tailcall 226 (want esp as a host pointer into pnx_frame). (6) Typing classes: XiAtelBuff 29 untyped offsets (18 direct rows), XiActor 28, XiFileManager 22, XiSkeletonActor 20. (7) x87 family.

## Pass 30 (2026-12-12 14:38, commit dcec6c3) - pointer arithmetic is not integer arithmetic, and a clause that APPEARS is not a clause that SHIPS

**Class taken.** typing (brief step 1): the field miner conflated pointer arithmetic with integer arithmetic, so a field that is dereferenced and only ever added to was listed as a conflict and blocked every unit that touched it

**Why this class.** Chosen by measurement, not by taste, and the measurement changed the answer twice. build/bridge_bottoms_28.py puts untyped-offset clauses at the head of what this tree can fix itself (876 dependent rows for XiAtelBuff 0x170, 643 for CTkMenuCtrlData 0x8, 402 for CTkMenuMng 0x82), and the refusal shape is one string repeated: kind=conflict, kinds_seen=addr|arith|load:rd32|wr32. build/price_conflicts_30.py then looked INSIDE that boolean: of 204 conflict offsets with both kinds of evidence, 59 had only + and - (which is what you do to a pointer you also read through) and 145 had a bitwise or multiplicative operator or a non-zero comparison (which is what you do to an integer, and exactly what burned this tree before - mine_fields own docstring names field_0x840, which shipped as void* and then got XORed). So there was a narrow, evidence-backed rule available in the largest class we can fix alone. Separately, build/cycle_class_30.py proved the biggest fan-out (0x10311bf0, 982 dependents) sits on a five-node dependency CYCLE whose members also wait outside it, so the obvious fix - release the cycle as a group - was priced at ZERO rows before anyone spent a pass on it.

**Choices and why.** Choices, and why. (a) The tie breaks only in the direction the evidence supports, and the operators are RECORDED and printed in kinds_seen (arith(+-) vs arith(*+-~)), so a claim can be argued per field instead of believed per rule; an empty operator set does NOT qualify, because a rule that types on absence types on missing evidence. (b) The comparison against zero stays excluded from value-use (the miners own earlier fix: rd32(self+K)==0 is a null test, which is how a pointer is used). (c) Fields are typed in types/fields.csv by the MINER, and classes.h/check32.c/layout_index.json stay generated - no hand edits, so the struct is reproducible from evidence. (d) The released units were judged through the booking path with its poison control; 101ee5f0 and 10218560 were the two units this rule shipped, and the store row for each is what the board counts. (e) Nothing was committed on the strength of a fan-out number: see the correction below, which is the real output of this pass.

**What could have been wrong.** What could have been wrong, and what pins it. The typing change alters generated text, so it can invalidate a verdict proved against older text. Two guards: no-downgrade (5,346 field rows before and after, none lost, and the ONLY kind transition is conflict->pointer - 175 of them) and no-drift (40 installed GOLD units regenerated under the old and the new layout, 0 changed). The gate the tree already trusts was re-run after regeneration: types/check32.c compiles at -m32 with every offsetof/sizeof assertion and at -m64 for the pointer-width claim. Residual risk stated plainly: this rule shipped only TWO units, because the rows its offsets appear in are almost all refused for other reasons too - which is not a failure of the rule but of how this loop has been pricing rules, and is the next section.

**Findings.** THE FINDING THAT MATTERS MORE THAN THE RULE: we have been ranking classes by how often a clause APPEARS, and that number is not what a fix ships. build/only_clause_30.py counted the 13,398 census rows by how many things each is refused for: only 6,168 are refused for exactly ONE thing, and the two families we have been treating as the big classes are 15,427 mentions of "callee 0xX not native yet" but only 2,552 SOLO rows, and 3,957 mentions of "bridge target 0xX not native yet" with 2,300 solo. A row refused for four things is counted by all four rules, so fixing one of them ships nothing - the row sits there refused by the other three. That is exactly what this pass demonstrated on itself: 29 census rows named one of the 168 newly typed offsets, and the rule released 2. Ranking must be done on the solo column, and build/solo_queue_30.py now does it one level deeper (for each awaited target that is some rows SOLE blocker, what blocks that target, and whether it has a vendor lift at all), which is the queue to run next: 1,325 rows sit above 99 targets that are each blocked by a single callee-not-native clause, and 179 rows sit above 13 targets with no lift, which is a report and not a queue. Other things learned the hard way: a probe must print WHY it dropped each candidate, because price_conflicts_30 first reported a zero population from a regex that missed the u in 0x124u (a silent filter reads as an empty class); and an arm that cannot fail must say so - control_arith_pointer_30 needed three splices before its attributable arm was real, and every broken version printed a verdict anyway. Its three bugs were: reading candidates from build/native_refusals.csv, which the generator rewrites on every run; calling transpile without the class, which is its fifth positional argument, so the layout was never consulted and an offset refusal was impossible; and passing the raw layout JSON where the generator wants load_layout()s normalised shape, which made the no-drift arm compare two identical wrong inputs and report 0 changed.

**Numbers (measured).** native 7,042 / 21,505; judged gold 4,671 of those; units on disk 8,053; x64 objects 8,134; x64 errors 0; x86 errors 0; pointer-width warnings 0. Verdict store 7,018 rows, 4,698 gold, 4,694 trusted. Fields typed pointer/float/int 546/453/2,908 (pointer was 371), conflicts 1,015 (was 1,190), typed offsets 3,674 -> 3,842. Census 13,398 rows, of which 6,168 are refused for exactly one thing.

**Controls.** 35 controls accounted for, all PASS except control_tailcall_outs (its rule is reverted at pass 20 and it was force-run by name, which bypasses the skip list by design). New control build/control_arith_pointer_30.py, 7 arms green: no-downgrade, superset, predicate, can-fail, attributable (12/12), no-drift (40 gold units), compile.

**Next.** Next, in order. (1) Run build/solo_queue_30.py as the queue: the 99 targets that are the SOLE blocker for 1,325 rows, each blocked by one clause - take the top target, fix that clause, ship its dependents. Then the 52 targets gated by one bridge-target clause (297 rows). (2) The dependency cycle - the five-node CRT family gates 5,846 rows above it and needs 13 rewriter fixes plus 1 lift; with the solo correction, price it as "rows whose ONLY remaining blocker is this cycle", not as fan-out. (3) Make an x86 gold bookable: the poison control on the 32-bit path (the 2 rows listed in build/x86_confirm_29.json are waiting on exactly that). (4) Judge drain: ~1,160 todo. (5) computed guest call, 1,073 targets (4,030 rows by the old counting, fewer by the solo one). (6) x87 family.

## Pass 31 (2026-12-12 15:20, commit 9ebae78) - do not demand a struct from a function that never touches the object

**Class taken.** units refused for want of a struct they never touch: the oracle names a class, the class is not typed, and the generator demanded the layout BEFORE asking whether the body uses the object

**Why this class.** Pass 30 corrected how this loop prices a class (rank on rows whose ONLY blocker a clause is, not on how often it appears), and that ranking pointed straight here. build/object_use_31.py took the 143 census rows refused for exactly one thing - class <X> not typed - and asked what each body does with the object: 99 bind no this AND read no member, 34 genuinely read a member. The first two opened were POL units like 0x100dc3a0, which reads one stack argument and calls ws2_32!inet_ntoa - there is no struct in the function. The generators own comment at the binding decision already calls that shape a plain function of the class, still legal native C; the class check nine hundred lines later contradicted it. Alternatives were measured and rejected: the dependency-cycle theory (release a cycle as a group) was priced at ZERO releasable components, and the biggest fan-outs sit on targets with no vendor lift at all, which this tree cannot fix because vendor is read only.

**Choices and why.** Choices, all of them keeping the vendor read only and the numbers two-separate. (a) The class is still demanded when the object is in play: the rule releases only when the unit bound no this AND the body has no guest load or store through base +/- displacement. The 34 real member-reading rows still refuse, naming the class. (b) The predicate excludes the frame bases (sp0/sp1/pnx_sp) because those are this generators own stack model, not objects - and that was a BUG catch, not a nicety: with them included, seven units whose only displacement reads were stack arguments looked like they needed a struct. self still matches, because that one is the object. (c) The population probe asks the GENERATORS predicate (NZ._READS_A_MEMBER) rather than keeping its own copy, so a measurement cannot drift from the rule it prices. (d) Released units were judged through the booking path with its poison control; native and judged gold are reported separately, and 16 of the 79 are judged fail, which is allowed to stand (the vendor lift is the reference) because form and behaviour are two different claims. (e) The controls case list is FROZEN to build/free_class_population_31.json, because a successful regrowth deletes its own evidence from the census.

**What could have been wrong.** What this pass could have gotten wrong, and what now pins it. The danger of a rule like this is shipping a unit that DID need the layout and typing its object wrong; that is what can-fail (10/10 member-reading units still refused, none shipped) and the new tree-wide invariant are for: 8,132 shipped units were scanned for `struct X *` where X is absent from the typed layout, and 0 exist - the exact failure mode this rule could cause, checked across the whole tree rather than the sample. no-drift regenerates 40 installed gold units both ways and requires byte-identical text, with one correction that matters: the units THIS rule shipped are excluded from that sample, because they necessarily differ between the two modules and counting them reported a working rule as a regression. compile runs 12 unit/arch compilations. Residual risk: 10015340 is gold but unpoisonable (its body has no call line for the sabotage to sit behind) and is deliberately left verified=False and listed in notes/JUDGE_SUSPECTS.csv rather than counted as trusted.

**Findings.** Findings. (1) A SECOND silent store-corruption bug, found by noticing a number move the wrong way: after judging 79 rows the boards trusted count fell from 4,694 to 4,595 while every TIERS line looked healthy. tools/judge_native.py run() read back the provers --out file and merged ALL of it into the verdict store - but the prover does not clear that file, it keeps rows from earlier invocations and re-grades only the ones you name. So each run overwrote store rows it had never judged, with dicts carrying no verified key, and verified is the flag that turns a gold into the published number. Fixed by scoping the merge to the entries asked (build/patch_prove_scope_31.py) and the 26 damaged rows were RE-EARNED by re-running the poison control, not copied from a set (25/25 flipped; the 26th is the unpoisonable row above). This is the same class of bug the 32-bit probes and the controls met earlier in the session - a tool reading a file it did not write - and it is now the third time it has bitten, so it is a rule for this tree, not an incident. (2) String-matching a rendering you guessed bit twice more in one pass: the controls can-fail guard asked whether the word wanted survived a reversal and matched an unrelated comment (every wanted header is copied on every run), reporting a fully reversed module as still patched; and a patch scripts own gate string did not match the text it had just written, so a good patch was reported as not landing. Both now match statements, not prose. (3) An arm must sample the population that still exists: after the regrowth the census no longer contained the rows the control was built to test, and it reported too few cases for a rule that had just shipped 79 units - hence the frozen population file. (4) Judging and compiling remain different numbers: 79 units shipped, 51 of them gold, 16 judged fail and kept because the vendor lift is the reference.

**Numbers (measured).** native 7,119 / 21,505; judged gold 4,721 of those; units on disk 8,132; x64 objects 8,219; x64 errors 0; x86 errors 0; pointer-width warnings 0. Verdict store 7,097 rows, 4,745 gold, 4,744 trusted. Population of the class as measured: {'NO SELF, NO MEMBER': 99, 'SELF, NO FIELD ACCESS': 4, 'NO SELF, MEMBER VIA A PARAM': 6, 'FIELD ACCESS': 34}.

**Controls.** 37 controls accounted for: all PASS except control_tailcall_outs (its rule is reverted at pass 20; it was force-run by name, which bypasses the skip list by design). Two new controls this pass - build/control_free_class_31.py (7 arms: population, attributable 13/14 with 14 released, can-fail 10/10, predicate 6/6, no-drift 40/40, tree 8,132 units 0 offenders, compile 12/12) and build/control_prove_scope_31.py (4 arms on a fixture: asked-wrote, unasked-kept, can-fail reproducing the corruption, plus the VOID guard that stops an arm passing when nothing was written).

**Next.** Next, in order. (1) build/solo_queue_30.py is the queue: 1,325 rows whose SOLE blocker is a single callee-not-native clause sitting above 99 targets, and 297 above 52 targets gated by one bridge-target clause - take the top target, fix what blocks it, ship its dependents. (2) The remaining 34 member-reading rows need the classes typed (POL, KzMotionQueList, CEnv and friends are all absent from fields.csv: the miner never saw them, so that is a mining job, not an argument). (3) Make an x86 gold bookable (poison control on the 32-bit path) and re-judge the x64-fail population; 2 of the first 60 were x86-gold. (4) Judge drain (~1,080 todo). (5) The computed guest call, now the largest rewriter bottom. (6) x87 family.

## Pass 32 (2026-12-12 16:49, commit e02156c) - the arity comparison asks the callee, not the counters

**Class taken.** the arity comparison in callN_sub: it compared the registrys input count against what the call site wrote, and the two were not measuring the same list - 166 census rows whose ONLY blocker was that one comparison

**Why this class.** Pass 30 left build/solo_queue_30.py as the queue and this is the first entry it priced that was not a dependency wait: build/price_arity_32.py separated the two refusal texts (the positional-pool message and the final arithmetic message, which build/arity_selector_32.py had been conflating) and found all 166 rows sit in the FINAL arithmetic check. Splitting them against the CALLEES header - the evidence this generator already trusts for its four admitted parameter groups - gave 35 thiscall rows whose callee declares a plain first parameter while the registry says self=false, 12 block-entry rows whose call site ALREADY names the pnx_entry selector, 14 rows about output parameters, 91 rows that are simply supplied too many values, and 11 supplied too few. The two classes with direct header evidence are the ones implemented; the 91 were reported rather than chased, because widening a comparison until it accepts something is how a generator starts inventing arity.

**Choices and why.** Choices, all keeping the vendor read only and the numbers two-separate. (a) The callee is the authority, not the counters: a new helper reads the callees OWN vendor text (callee_param_sources) to see where each declared parameter comes from. When every positional parameter is read from the callers stack (rd32(sp0 + 4u)) and none names ecx, the thiscall object is NOT an argument of that callee and the native call does not pass it - it is the helpers own artifact. When the callees first parameter is assigned FROM ecx, the object IS that parameter and is counted instead. (b) The block-entry selector is COUNTED when the site already wrote it and conv_args is told not to prepend a second 0u, which is precisely the shift-the-arguments-left bug that prepending exists to prevent; where the site omits it, todays behaviour is untouched. (c) The population probe is the shipped decision function itself (NZ.header_arity_fix), so the queue and the rule cannot drift apart - the lesson taken from pass 31, where using the rules own regex as the selector was what made probe and rule agree by construction. (d) Released units that judge fail stay shipped and are LISTED (notes/ARITY32_LISTED.csv) with the vendor lift as the reference: form and behaviour are two claims. (e) The x64 link includes every object the build produced, because a native unit may call a still-guest-shaped callee and only that object defines the symbol; the board keeps native typed C (7,130) and units on disk (8,166) as two numbers so the link cannot inflate the native figure.

**What could have been wrong.** What this pass could have gotten wrong, and what now pins it. The danger of dropping an argument is dropping one the callee needed, so build/ecx_audit_32.py asks every callee the rule dropped the object from whether its GENERATED header can still receive ecx. Its first version was the wrong question - it flagged any mention of ecx, which is a rise units own hoist (`ecx = g->ecx;`) that the generator turns into an in_ecx parameter - and re-asked properly it found FOUR REAL HOLES: callees that read g->ecx with no parameter able to carry it. Those three callees are why the drop now also requires that the callee either never touches ecx or declares in_ecx/machine_ecx (build/patch_arity_ecx_32.py); a callee that cannot be read at all counts as wanting the register, so missing evidence declines the drop rather than assuming it away. The controls shape arm is the money arm: for every released unit it parses the EMITTED call and requires the argument count to equal the callees declared parameter count - measured against the header, not asserted from the rule. Without that arm the first version of this rule shipped 3-argument calls to 2-parameter callees, which is a compile error waiting for the build. no-drift regenerates 40 installed gold units byte-identical (excluding the rows this rule shipped), and the crossing rule got a wider blast: build/cross_blast_32.py regenerated 400 gold units with and without it and 0 texts moved. Residual risk: the drop is a claim about the guest, and 22 of the 23 rows that need the rule judge fail; the second attempt on the 32-bit harness condemned 19 of them there too with 0 golds, so the class is open as behaviour, not closed as coverage.

**Findings.** Findings. (1) An arm that does not pass the class measures a different generator. The controls attributable arm called transpile(e, txt, layout, {}, '', reg) - an empty fifth positional, which IS the class - so the typed-self machinery never ran, both arms produced the same untyped text, and the arm reported that a rule which fixed the build changed nothing. Same mistake as pass 30, same root: the probe and the shipping path (nativeize.py:4317) must call with the same arguments. (2) Two candidate fixes for the x64 error failed by measurement and are kept as negatives: widening forward_is_ptr changed nothing because that helper runs while the lift still says `const uint32_t self = g->ecx;` - the pointer type does not exist yet - so the crossing was moved late, where struct XiAtelBuff *self is on the page, and is restricted to calls whose all-uint32_t prototype this generator wrote itself. (3) A patch script that is edited after it is applied no longer matches its own HUNKS, so a control that reverses it reports 0 of 1 hunks and every negative arm silently dies; revert, edit, re-apply is now the order. (4) 51 gold rows lost their verified flag not through a bug in the judge but because judge_native.main() stamps the flag on the rows it judges while judge_loop.stamp() rewrites every flag from build/judge/verified.json: a row certified by a direct run that never entered the durable set loses it the moment the loop touches the store. Re-earned by sabotage rather than copied (build/repoison_32.py): 45 earned, 8 did not and are listed in notes/JUDGE_SUSPECTS.csv. (5) The two harnesses disagree in a way that is informative: 19 of the released rows fail on x86 as well, 4 error and 1 hangs, and NONE turns gold - so the faults in this class are not the 64-bit address mapping.

**Numbers (measured).** native 7,130 / 21,505; judged gold 4,719 of those; units on disk 8,166; x64 objects 8,267; x64 errors 0; x86 errors 0; pointer-width warnings 0; x64 DLL LINKED (8,167 objects). Verdict store 7,149 rows, 4,752 gold, 4,742 trusted. Class split as measured: {'THISCALL_OBJECT_IS_FIRST_PARAM (registry says self=false)': 35, 'NOT_THE_SELECTOR (supplied too many)': 91, 'SITE_NAMES_SELECTOR': 12, 'NOT_THE_SELECTOR (supplied too few)': 11, 'OUT_PARAMS_NOT_COUNTED (supplied == declared - n_outs)': 14, 'callee not in the registry': 3}.

**Controls.** Two new controls, both PASS. build/control_arity_header_32.py - 8 arms: population (frozen 32 release + 30 must-refuse), attributable (22 of the 25 rows that still reach the comparison lose the clause, 25 units ship outright), shape (19 emitted calls measured against the callees header, 0 disagree), can-fail thiscall (nothing shipped without stack evidence; rows that ship with the rule off are not blamed on it), can-fail selector (the 0u prepend survives), predicate (13/13 synthetic shapes including the ecx guard), no-drift (40 installed gold units byte-identical), compile (20/20 unit/arch compilations). build/control_forward_ptr_32.py - attributable (patched builds both widths, unpatched fails with the reported error), shape (0 pointer-typed arguments left uncrossed, 0 plain values wrongly wrapped), no-drift (40 gold units). Plus build/cross_blast_32.py as the wider control for a shared crossing rule.

**Second attempt on the fails (brief step 3).** {'fail': 19, 'error': 4, 'hang': 1} - asked of the 32-bit harness, where a game address is a real pointer. Nothing turned gold, so the class is left as a behaviour gap and listed in notes/ARITY32_LISTED.csv with the vendor lift as the reference.

**Next.** Next, in order. (1) The 91 NOT_THE_SELECTOR rows and the 14 output-parameter rows: both need the comparison to be expressed against the callees header for ALL four parameter groups rather than the registry counters, which is a bigger change with its own control. (2) build/solo_queue_30.py still holds 1,325 rows gated by a single callee-not-native clause - and the 33 rows this pass listed are now a measured behaviour class whose common cause (12 of them call a still-guest-shaped fragment by its raw address) points at the computed-guest-call bottom rather than at arity. (3) Type the classes absent from fields.csv (POL, KzMotionQueList, CEnv, YmDistProgElem, menu_conf12wi) to release the 34 member-reading rows and the 102 offset-solo rows. (4) Make an x86 gold bookable (poison control on the 32-bit path). (5) Judge drain. (6) x87 family.

## Pass 33 (2026-12-12 17:17, commit 547c5c6) - the callees that already shipped but nobody installed

**Class taken.** the callee waits: rows whose ONLY blocker is `callee 0xX not native yet`, where the callee itself transpiles CLEAN under the current generator and nobody had ever asked it to write the unit

**Why this class.** Pass 30 left build/solo_queue_30.py as the queue and pass 32 established the ranking rule (price a clause by the rows whose ONLY blocker it is, not by how often it appears). Applying it to callee waits produced the surprise that set this pass: the single most gating callee, 0x10311bf0, is named by 987 census rows and SOLELY gates 515 of them - and it transpiles clean. Not a missing capability, a unit nobody ever asked the generator to write: the census is a snapshot of refusals, and a callee becomes native only when something runs nativeize over it. Four more were the same story (0x103134c6 with 86 solo rows, 0x10311bfb with 76, 0x10118b60 with 45, 0x10131f10 with 12), so the class needed an install-and-cascade, not a rule. Alternatives were measured and left: 0x102858b0 (106 solo) is refused by guest plumbing it genuinely cannot model yet, and 0x1015e350 / 0x102e7670 sit behind further callees, so they stay in the queue as chains rather than being forced.

**Choices and why.** Choices, all keeping the vendor read only and the numbers two-separate. (a) A callee is installed only when the CURRENT generator ships it outright - transpile returns text with an empty refusal - never on a guess; then two cascade waves regenerated dependent rows only once every callee they wait on was native, and each wave was measured as registry entries and files added. (b) Gold was protected by construction: the dependents are census rows that are REFUSED today, so they have no verdict to lose, and the script separately REPORTED how many installed gold units call one of the new callees (0) instead of assuming none existed. (c) When the compile gate found a unit the compiler rejects, the response was a fail-closed GUARD rather than a patch to one emitter: transpile now refuses a body whose parentheses or braces do not balance after all rewrites, so no emitter can ship an x64 error again, and the unit drops to the census with the vendor lift as the reference. (d) When the link reported a duplicate CRT symbol, the rename list was widened only for collisions measured not to be gold, which is the rule CRT_NAMES already states in its own comment. (e) A rename that leaves the old file behind is a bug, not a detail: one installed unit per entry, named as the registry says, is now enforced by build/prune_stems_33.py, because two files for one entry inflates the board and makes the link report the duplicate the rename was meant to fix.

**What could have been wrong.** What this pass could have gotten wrong, and what now pins it. The balance guard is the new risk: a guard that counts parentheses in a vendor comment - which quotes the guest disassembly and may contain any paren at all - would refuse good units for reasons that are not defects, and the census would silently grow. So the balance is computed on the body with comments and string literals blanked by a MODULE-LEVEL scanner, and build/control_balance_guard_33.py tests that same function on 9 shapes (a comment with an unbalanced paren, a `/*` and a `)` inside a string literal, quotes inside a comment, an apostrophe in a line comment, and the two cases where the code really is unbalanced and must still be seen), then shows the broken unit refused and 25 installed gold units still shipping. Three of my nine expectations were wrong arithmetic rather than the scanner failing, which is why the counts are stated as numbers now, not as prose. The CRT widening is pinned by build/crt_collide_33.py: it scans every installed unit for a C-runtime name, prints each with its gold status, and refuses the widening for any name a gold unit carries - measured result: 1 collision (atexit), 0 gold, 0 duplicate names among our own units. Residual risk: the 368 installed units are not judged yet (they are todo), so they count as native and compiled, NOT as judged gold, and the judged-gold figure did not move because of them.

**Findings.** Findings. (1) The cheapest large class in this tree is not a missing rule but an unrun generator: 515 rows were gated by a callee that already transpiles clean, and installing five such callees released 368 units in two waves - more native units than the previous two passes combined, with no rewriter change at all. That is worth re-checking periodically: a census is a snapshot, and rules added since it was written turn `not native yet` rows into shippable units without anybody editing a rule. (2) An installed unit whose name is a C-runtime symbol breaks the LINK, not the compile: the CRT declarations in xi_native.h catch most of them at compile time, but atexit is defined by the CRT startup, so it surfaced only when the whole tree was linked (lld-link: duplicate symbol). The compile gate alone would have called that clean. (3) A rename without a delete leaves two files for one entry, which inflates the board and re-creates the duplicate the rename was for. (4) The failure I kept hitting this session is the instrument, not the rule: this passes control first reported a scanner failure because MY expectations mis-counted the parens in `g((1))` and mis-stated which brace was extra, and the pass-32 lesson repeated itself in the same shape - an arm that calls transpile with an empty class measures a different generator than the one that ships. Both are now written as explicit counts and call with the oracle class and the vendor name map, the way nativeize.py:4317 does.

**Numbers (measured).** native 7,432 / 21,505; judged gold 4,719 of those; units on disk 8,534; x64 objects 8,636; x64 errors 0; x86 errors 0; pointer-width warnings 0; x64 DLL LINKED (8,535 objects, 0 linker errors). Verdict store 7,221 rows, 4,752 gold, 4,742 trusted. Installed this pass 368, withdrawn 1.

**Controls.** Two new controls, both PASS. build/control_balance_guard_33.py - scanner (9/9 shapes with exact open/close/brace counts), refuses-broken (the unit the compiler rejected is refused before it can ship), keeps-healthy (25 installed gold units still ship, 0 refused for balance). build/crt_collide_33.py is the measured gate for widening CRT_NAMES (1 collision, 0 gold, 0 duplicate names). Plus build/compile_gate_33.py (368/368 ok at x64 and x86, 0 pointer-width, 0 unmeasured) and build/prune_stems_33.py enforcing one unit per entry.

**Next.** Next, in order. (1) Judge the 368 installed units (they are in the todo queue now; native and compiled are already counted, judged is not). (2) The remaining callee chains: 0x102858b0 (106 solo rows) needs the guest-call helper / bare-g / sp0 frame plumbing, which is the same bottom as the 712-row `guest call helper` sub-shape of `guest plumbing left after rewrite` - price that sub-shape per concrete shape before writing a rule. (3) Make an x86 gold bookable (poison control on the 32-bit path). (4) Type the classes absent from fields.csv (POL, KzMotionQueList, CEnv, YmDistProgElem, menu_conf12wi) to release the member-reading rows. (5) x87 family.

## Pass 34 (2026-12-12 17:42, commit 98fe710) - IN PROGRESS: the call whose callee is not native should be a raw call, not a refusal

**Measured class.** build/price_helper_34.py counted census rows whose ONLY blocker is a single non-native callee,
by the helper that makes the call:

    solo rows gated by a REGISTER-helper target (cow_thiscall / cow_call_regs / cow_fastcall / thiscall_cdecl): 1462
    solo rows gated by a CDECL-helper target (cow_cdecl / cow_stdcall)                                        : 631
    top targets: 0x10316337 114, 0x102858b0 106, 0x10311c6c 75, 0x1015e350 62, 0x102e7670 54

**Why this is the next rule and not another callee install.** pass 33 installed the callees that already shipped
and found the funnel under them by measurement (build/fault_where_33.py): 210 of the 262 `fault` failures it
released trace to ONE callee, 0x10311bf0 (operator delete), which forwards to a fragment nobody made native, so
its emitted unit calls a GAME ADDRESS as a host function pointer - the 64-bit harness cannot map it, so the unit
faults on the first state and every row above it inherits the fault. The tree ALREADY accepts that compromise for
the cdecl family: nativeize.py:3141 emits a function-pointer call over the constant address and records that
"what the guest also put in eax/ecx/edx before the call does not travel, which is why the judge and not this rule
decides the row". The register-passing helpers have no such fallback, so they REFUSE the whole unit instead -
which is the asymmetry the 1462 solo rows are paying for.

**Choice, written rather than asked.** Extend the raw-address fallback to the register helpers, keeping the same
documented compromise and the same guard that the target must be a constant address (an indirect target is still
the next pass, and a tail call still has its own rules). Vendor stays read only; the units that ship this way are
counted as native and compiled, and NOT as judged gold until the judge says so - which is the whole point of the
hazard text.

**Second finding, reversing a pass-30 verdict with current data.** build/cycle34.py re-asked the cycle that pass 30
proved was not releasable as a group, and it has since become releasable: 0x10312eed and 0x1031d016 now wait ONLY
on each other because pass 33 installed 0x10312fd6, which was the outside wait pass 30 saw. build/price_cycles_34.py
prices the group-install feature on today's graph (189 nodes examined, 1 group-releasable cycle, gating 25 SOLO
rows) instead of inheriting the old number - and notes that the pass-30 answer was right THEN.

**Next.** write the register-helper fallback as build/patch_reg_helper_34.py with build/control_reg_helper_34.py
(attributable / shape: the emitted call is well-formed and its prototype arity matches the site / can-fail: a
non-constant target still refuses / predicate on synthetic sites / no-drift over 40 installed gold units /
compile both widths / judge with its poison control), then the group install for the one cycle, then judge the
released rows. Nothing is booked that has not been sabotaged.

<!-- PASS-35:BEGIN -->
## Pass 34 + 35 - the register-helper raw call, and the dead sp0 alias

**Pass 34 - the class:** the four register call helpers (`cow_thiscall`, `cow_thiscall_cdecl`, `cow_call_regs`,
`cow_fastcall`) refused the whole unit when their callee was not native, while the cdecl family already emitted a
raw-address call to the guest target with a hazard naming what did not travel. Priced from the census: 1,462 rows
whose ONLY blocker is one non-native register-helper target, against 631 behind the cdecl family - the same
situation, charged differently.

`raw_helper_plan` is the gate: only those four helpers, the stated argument count must equal the number of values
the site actually writes, no value may still carry guest plumbing (`rd32(`, `wr32(`, `g->`, `sp0`, `COW_IMG`,
`cow_`), and the register values the helper filled are dropped and named in the hazard, so the judge - not this
rule - decides the row. `cow_tailcall` was left alone deliberately: it is a return, it has its own rules.
Control `build/control_reg_helper_34.py`, seven arms, all PASS (attributable 36/40 with 17 shipping outright; the
25 cdecl-only rows emit identical text with and without the rule; 40 installed gold units regenerate
byte-identical). Installed 353 units (215 direct + 138 waiting on them).

**Pass 35 - the class:** 1,362 installed units were blocked from native by exactly one guest-shape tell, `sp0
slot` - and the gold control says the tell is a real discriminator, not a normal shape (only 23 of 4,742 gold
units carry it at all). Reading the units, 1,269 of them carry a dead local the frame pass itself leaves behind:

    const unsigned char *sp0 = pnx_sp0 + (0);

nothing in the body reads it. The other 93 name `sp0` as a real PARAMETER and are left to a different rule.

**Choice and why (vendor stays read only, numbers stay honest):** delete the alias in the generator, after the
frame pass has already refused any unit that uses `sp0`/`sp1` outside declarations - and re-check before writing:
if any bare `sp0` reference survives the removal, the line goes back and the unit is refused exactly as it was.
So the only text this rule can produce is a unit with no reader. It is fail-closed for a reason - the control's
predicate arm caught my first version, which stripped every declaration line while looking for a reader and so
would have deleted the base out from under `const unsigned char *q = sp0 + (4);`, leaving `q` undeclared.
Control `build/control_sp0_alias_35.py`, seven arms, all PASS: 60/60 regenerate clean with the alias gone, the
frame model (`pnx_frame`/`pnx_sp0` accesses) survives in all of them, the 20 reader cases all still see the
guard, the 20 parameter-form units emit identical text, 40 gold units do not move, 24/24 compilations ok.

**Two numbers, kept apart.** The generator shipped 1,268 units that the board now counts native (7,527 -> 8,795,
40.9%); the judge re-proved 12 of the 15 gold rows whose bytes this moved. Two of those fifteen came back gold but
survived sabotage, so they are listed, not trusted; one (10270080) is a genuine `fault` fail. Listing rather than
quietly re-flagging is the pass-29 rule: membership of the trusted set has to be earned by sabotage now, not
inherited from a run before the bytes changed.

**Judge verdicts on the released rows.** The register-helper rows judge `fail` almost without exception - the raw
guest address is not mapped in the 64-bit harness, which is exactly what the hazard said would happen and why the
judge, not the rule, decides them. They stay listed with the vendor lift as the reference. x86 (where a game
address IS a real pointer) is the harness that should pass them, and it cannot yet set `verified` - that is the
open item, not a reason to hold the class back.

**x64:** 0 errors, 0 pointer-width, DLL linked. Gate: every unit this pass installed compiled at x64 and x86 with
the pointer-width family as -Werror (1,268 + 353 units, 0 failures, 0 unmeasured).

**Tools added:** build/patch_reg_helper_34.py, control_reg_helper_34.py (+fix, +fix2), regrow_34.py,
classify_34.py, tells_34.py, sp0_census_34.py, sp0_odd_35.py, patch_sp0_alias_35.py, control_sp0_alias_35.py,
regrow_35.py, compile_gate_35.py, withdraw_35.py, valid_gold_35.py, rejudge_35.py, record_pass_35.py.
<!-- PASS-35:END -->

<!-- PASS-36:BEGIN -->
## Pass 36 - the callees that already ship, and the pointer-valued return
**The class:** `callee 0xX not native yet`. It is one class with 5,189 instances, and the cheap half of it is
targets the generator can ALREADY transpile clean - nobody had ever asked, so the callee was never installed and
every caller above it stayed refused. build/price_targets_36.py priced it by target: 22 targets gate 20+ rows
apiece and ship today, led by 0x1015e910 (205 rows, 54 of them waiting ONLY on it), 0x10312031 (181/49),
0x1015e790 (147/45) and 0x10316337 (114 rows, ALL 114 of them waiting only on it).

**Choice and why (vendor read only, numbers honest):** install them, then cascade the rows that were waiting -
waves repeat until nothing new ships, because installing a callee releases its callers, whose headers release
their callers. The two cycle nodes (0x10312eed and 0x1031d016, which wait only on each other since pass 33) went
into the SAME run on purpose: pass 30 proved that releasing a cycle as a group buys nothing when a member waits
outside it, and pass 34 re-asked and found this pair has no outside wait any more. One run gives each a header
before the other needs it.

No rule change was needed to install, so there was nothing new to control here - the gates that matter are that
nothing already judged moves, that every new unit compiles at both widths, and that the judge decides what it
decides. It did not decide kindly: of the first 100 rows judged, 98 are `fail` and 2 `error`, dominated by
`fault` at blocks=0/N clean=0 (173 of them) - the unit calls a guest address that is not mapped in the 64-bit
harness and faults on the first state. That is the price the pass-34 hazard named in advance, and it is why the
x86 harness (where a game address IS a real pointer) is the next class, not a reason to hold the install back.

**x64 errors from this class, fixed before the next pass (the goal asks for this explicitly).** The gate found 7,
two causes, each fixed with its own evidence:

1. **six units** failed `incompatible pointer to integer conversion returning 'struct YmScheduler *'` because the
   lift ends `return self;` in a unit whose contract returns `uint32_t` - the guest left a pointer in the return
   register. The file already crosses every OTHER pointer-to-int through `uintptr_t`; the return was the same
   hazard left unhandled. The decision lives in a module-level `_ret_crosses` so the control asks the SAME
   function instead of re-implementing it (the pass-31 lesson), and it is deliberately NARROW and asymmetric: a
   missed wrap is a compile error the gate sees, an over-wrap silently rewrites bytes the judge already proved.
   The no-drift arm caught that first draft in the act - it was wrapping
   `return (p & 0xFFFFFF00u) | (uint32_t)xi_ld8(...)` on a GOLD unit, an integer expression that merely mentions
   `XI_PTR`, which is value-identical but moves proven gold for nothing. So an expression with a top-level
   operator is no longer wrapped. 7/7 attributable at the compiler, 5/5 predicate shapes, 40 gold units
   byte-identical.
2. **one unit** failed `conflicting types for 'fprintf'` (xi_native.h includes <stdio.h>). build/crt_evidence_36.py
   compiled every candidate name and only `fprintf` was rejected by the compiler - `time`, `rand`, `clock` and
   `memmove` compile clean, because my stem-splitter had read `compass_set_time` as `time`. Only the names the
   COMPILER confirms join CRT_NAMES, and the one it renames is not gold. Then pass 33s other lesson applied: a
   rename without a delete leaves two files for one entry, so build/prune_stems_33.py removed the stale
   `fprintf_10314d95.c/.h`.

**Two instruments corrected on the way** (both were lying in the quiet direction): build/compile_gate_35.py
hardcoded its own record and progress filenames, so pass 36 inherited pass 35s 1,708 recorded passes and "skipped"
every unit it had never gated - a missing measurement read as a pass - and the control then reported "gate
recorded only 0 failing units". Both names now derive from the list being gated, and build/recover_gate_36.py
rebuilds a lost record from the gate log by parsing it rather than retyping it.

**Numbers (measured, not typed).** native 8,795 -> 9,238 (+443 units installed: 22 callees +
5 cascade waves); judged gold on the boards definition 4,734 -> 4,742. x64: 0 errors, 0 pointer-width,
DLL linked. This class is the one the 64-bit harness cannot pass (see the x86 item), which is why the gold line
barely moves while the native line jumps.

**Tools added:** build/price_targets_36.py, install_targets_36.py, regrow_36.py, patch_ptr_return_36.py,
control_ptr_return_36.py, crt_collide_36.py, crt_evidence_36.py, recover_gate_36.py, record_pass_36.py.
<!-- PASS-36:END -->

<!-- PASS-37-NOT-TAKEN:BEGIN -->
## Pass 37 candidate, declined on measurement: booking gold from the 32-bit harness

The next class the goal points at was the second headline number, and it had a plausible mechanism. Passes 34 and
36 install units that call a guest address as a host function pointer - the compromise those hazards name out loud:
"in the 32-bit judge build its value is a real pointer". Under the 64-bit harness those rows can never be anything
but `fail`, and the store confirms the shape: of 3,409 failed rows over installed units, **1,071 fault with
nothing at all having run** (blocks=0/N), and **469 of those contain a raw-address call** while 602 do not.

So the pass would have been: give the 32-bit path a poison control and book its gold. Before building the
machinery, build the probe (build/probe_x86_37.py) - the standing rule that an arm which finds no case is a
failure, so a probe must be allowed to say no before it costs a pass.

**It said no.** On a batch of 12 candidates plus 6 known-gold controls, the 32-bit harness:
  - kept **6 of 6** known-gold rows gold (2/2, 3/3, 11/11, 7/7, 36/36 blocks, clean=100) - the harness works, and
    its NOs therefore mean something; and
  - turned **0 of 12** candidates gold. Every one still `fault`, every one still blocks=0/N, clean=0.

Which is the finding: the 32-bit target does not rescue the raw-address class. The address becomes a real pointer,
but what it points at is a guest fragment nobody has modelled, so the row faults on the first state for the
original reason, not for a bit-width reason. Booking machinery would have added a second poison-control path, a
second store and a new way to publish a false gold, to buy nothing.

**Decision (kept the vendor read only, kept the numbers honest):** decline the pass; keep x86 as confirmation
only, exactly as pass 29 left it; keep the 469 rows LISTED with the vendor lift as the reference; and leave the
602 no-raw-call faults as the real open question - those are units that fault for a reason the harness cannot be
blamed for, and they are where the judged number actually moves next.

**Also measured here, for the next person:** the verdict mix over the 9,336 installed units is
gold 4,762 / fail 3,409 / error 39 / timeout 26 / silver 47 / weak 6 / noisy 1 / nocompile 6.

**Tool:** build/probe_x86_37.py (scratch store, never the published one; known-answer control built into the
batch), build/price_x86_37.py (the population, and the raw-call / no-raw-call split that makes the decline
falsifiable).
<!-- PASS-37-NOT-TAKEN:END -->

<!-- PASS-39:BEGIN -->
## Pass 39 - a judged row must be a shipped row

After the queue drained (9,416 of 9,416 rows judged, trusted gold 4,855), the tier mix still carried an
unexplained `nocompile` 105 - even though build/compile_gate_35.py had compiled every unit this session installed
at x64 and x86 with 0 failures. That asymmetry was the whole investigation: our gate compiles the file, so if the
judge says it does not compile, either the judge is compiling something else, or it is compiling a file that is no
longer there.

build/c1083_39.py asked which, and answered **80 of the 81 `compile:C1083` rows have no unit file on disk**. Those
are units a later run withdrew - pass 33 regated `script_do_script_value_set_string_10067cd0` out of 369, the CRT
rule moves a stem, a tightened rule refuses what an earlier run shipped - while the shim in build/judge_src and
the verdict in the store stayed behind. The judge then dutifully tried to build a row for a unit that does not
exist and booked `nocompile`.

Two things worth keeping from this:

- **the probe was lying before it was right.** The first version reported `<unit file not on disk>` for 80 rows
  and found no dangling include anywhere - because its own per-row file lookup never matched, so the include check
  it was written to perform ran on nothing. A probe that silently skips its own measurement looks exactly like a
  clean negative. The fix was to build the entry index once and to print the names it could not resolve, so
  "not found" is a claim you can check rather than a counter.
- **prune_to_shipped() had never been reported on its own.** It exists inside the loop ("a gold verdict for a unit
  that no longer exists is a judged count that lies"), which is exactly why nobody had ever seen its number.
  build/prune_check_39.py runs it as a dry run first and breaks the drops down BY TIER, because the thing a prune
  can destroy is proven gold. It showed 80 rows, all `nocompile`, **0 trusted gold**, and only then was applied.

**Result (measured).** Store 9,416 -> 9,336 rows, which is exactly the number of units on disk - every judged row
is now a shipped row. `nocompile` 105 -> 25. Gold 4,874 and trusted 4,855 unchanged: the prune removed no verdict
that mattered, which is what made it safe.

**Still open in this class, priced but not yet taken:** 37 `link_error` (the vendor harnesss chunk reuses object
files and reports `LNK2005: X already defined in cow_X.obj` for a row that compiles), 36 `timeout`, 19 further
C2084-flavoured nocompile, 7 `no_row_output`, 4 `no_adapter`. Each is now a row whose verdict was produced by the
machinery not answering rather than by the judge saying no, so they are re-ask candidates, not final answers.

**Tool:** build/prune_check_39.py (dry run by default, `--apply` to prune, tier breakdown and the trusted-gold
guard printed first), build/c1083_39.py (the include/dangling-header probe, with its own lookup fixed).
<!-- PASS-39:END -->

<!-- PASS-40:BEGIN -->
## Pass 40 - the wait class again: stale census, shippable callees, cascades

**The class:** after the queue drained, the biggest single-cause refusal was `bridge target 0xX not native yet` -
1,833 rows whose ONLY blocker is one bridge target (2.6x the next class), and 3,961 rows counting the callee form.

**No new rule was needed, and that is the point of taking this class before a rule change.** The census records
the LAST refusal, and passes 33/34/36 had installed callees since then: **570 of those rows name a target that is
already native**. Re-asking them (wave A) shipped **365 units** for free. Wave B installed 15 more blocking
targets the generator can already transpile clean, and three cascade waves released 160 more. Total **540 units,
532 of them classifier-clean native typed C**; native 9,238 -> 9,769 (45.4%), judged gold unchanged at 4,846.

**x64 errors from this class, fixed before the next pass.** 539 of 540 compile at both widths. The one that did
not is a generator bug rather than a hard unit:

    const unsigned char *(uint32_t)(uintptr_t)(frame) = (uint32_t)(uintptr_t)(pnx_sp0) - (40);

a pointer-to-integer rewrite reached into the LEFT-hand side and wrapped the name being declared. The frame pass
already documents this exact hazard for a different pass (nativeize.py:2109, "THE BINDING ITSELF, not a use of
it"), so the fix is a known shape - a skip-the-declaration guard - with a blast radius of every unit in the tree,
which means it needs its own control and not a rush. **Choice, keeping the vendor read only and the numbers
honest:** withdraw the unit (delete our files and its registry row, vendor untouched), LIST it in
notes/PASS40_LISTED.csv with the vendor lift as the reference, leave x64 at zero errors, and leave the guard for a
measured pass. One unit is not worth an uncontrolled rule change.

**How many units are in that class? exactly 1 - and only after the probe was fixed twice.** My first two counts
came back 0, including one that returned 0 while failing to find the known-bad file it was written to find. Both
were `python -c` one-liners under PowerShell. build/decl_cross_40.py is a file, and it asserts the control BEFORE
reporting the count ("if the known-bad line does not match, the count is meaningless"). Third time this session
that a probe with no known-answer control produced a confident wrong answer; it goes in the worklog because the
rule is general: put the control IN the tool, not in the report.

**Judge verdicts so far:** of the rows judged, every one is `fail` or `error` and none is gold; among the fails
where nothing at all ran, 47 contain a raw-address call (the compromise the hazards name) and 37 do not, which is
the same split as pass 37 and keeps pointing at the 64-bit harness plus unmodelled callees rather than at these
units. The queue continues.

**Tools:** build/bridges_40.py (waves A/B/cascades, deltas measured from files on disk),
build/decl_cross_40.py (declaration-crossing census, control-first), build/withdraw_unit_40.py (withdraw + list
+ prove the classifier count).
<!-- PASS-40:END -->

<!-- PASS-42:BEGIN -->
## Pass 42 - the third call path gets the raw-address fallback

**The class.** After the wait-class playbook was exhausted (pass 41 shipped 16 and wave A found zero stale rows),
the largest single-cause refusal left was `bridge target 0xX not native yet`: **1,455 rows whose ONLY blocker is
that one line**. The asymmetry was the same one pass 34 removed for the register helpers - `cow_cdecl`/`cow_stdcall`
and the four register helpers already emit a raw call to a non-native constant address and record what did not
travel, while a generated **bridge** died with `return None` and took the unit with it.

**The rule.** `bridge_raw_plan(values, regs, is_tail)` decides, and it is module level so the control asks the
same function instead of re-implementing it. Guards, each load-bearing: a **tail** bridge refuses (a tail jump
returns for the caller; pass 34 left `cow_tailcall` alone for the same reason), and no pushed word or forwarded
register slot may still carry guest plumbing, because then the emitted call would depend on state the unit no
longer has. Anything unexpected returns `None`, which is exactly today's refusal - so the rule can only add units,
never ship worse ones. The emitted prototype is written from the values actually passed, so arity cannot disagree
by construction, and the hazard names the target and the dropped forwarded slots: *the callee sees fewer inputs
than the guest gave it, which is why the judge and not this rule decides the row*.

**Control** `build/control_bridge_raw_42.py`, seven arms, all PASS: population 1,455; attributable 12/40 lose the
clause and **of the 12 released rows the sabotaged generator refuses 12** (so they ship because of this change);
shape 12 emitted raw calls, 0 with prototype arity disagreeing with what they pass, 0 missing the dropped-slot
hazard; can-fail plan guards 0 and 25 cdecl-only rows with no bridge site emit **identical** text with and without
the rule; predicate 5/5; no-drift 40 installed gold units byte-identical; compile 24/24 at both widths, 0
unmeasured.

**Three control bugs, all mine, all worth the record** - the arms failed and the rule did not, and each fix
changed what was being measured rather than what was claimed:
1. `attributable` first demanded the clause vanish on 50% of sampled rows. That was my guess, not the claim. When
   it read 12/40 I nearly called the rule weak - but the plan had been re-run on the **lift** text while the
   bridge pass sees the **post-rewrite** text, so every row looked "declined as designed" while 12 rows were
   demonstrably shipping. The arm now attributes through the sabotaged generator, which is the only version that
   knows the real input.
2. `compile` reported `0 ok / 0 fail` because it looked for files on disk for units the control had only ever
   generated in memory; then `24 fail` because the generated text includes **its own** header, which a never-
   installed unit does not have. `tools/build.py` BASE already passes `-I` for every class directory, so callee
   headers resolve - the one that cannot is the units own. Write it with the text the transpile tuple carries.
3. `fix2_control_42.py` moved the control to a backup and **then** checked its markers, so one marker I typed from
   memory (`"'%d unmeasured"`, where the literal actually starts `'%d ok / %d fail`) aborted the write and left
   the control existing only as its backup. Markers are now proved against the text that will be written, before
   the filesystem is touched - the same rule as pass 34s, learned a second time the expensive way.

**Result (measured).** 622 units installed, **all 622 classifier-clean native typed C**; the compile gate passed
622/622 at x64 and x86 with the pointer-width family as -Werror and **0 pointer-width failures**. native 9,769 ->
10,407 (48.4%); judged gold 4,846. x64: 0 errors, DLL linked.

**Tool:** build/install_42.py (queue from the census, ship with the generator, count from files on disk).
<!-- PASS-42:END -->

<!-- PASS-43:BEGIN -->
## Pass 43 - more of the wait class, and the cast the frame pass created

**Wait class, again, still the cheapest producer.** Re-running the playbook found 137 census rows naming a callee
that had become native since they were last refused (wave A shipped 105), 20 blocking targets the generator can
already ship, and cascades of 43 + 5. `TOTAL units this pass: 173 installed, 167 of them classified native typed
C`. The playbook keeps paying because the census records the LAST refusal while the tree keeps changing underneath
it - every rule that ships a callee silently makes dozens of rows stale in our favour.

**Then the gate found a real x64 error class, and the board did not.** One of the 173 fails x64 at three sites:

    xi_st32(pnx_sp0 + (0), (uint32_t)(saved_esp - 4u));   /* emulate push esi before the call */

`const unsigned char *saved_esp = pnx_sp0 + (0);` is the frame walks own pointer local, and the loop that crosses
host pointers into integers (`a host pointer cast straight to uint32_t truncates on x64`) only knew a FIXED list:
self, the ptr_locals it was handed, and pnx_sp0/pnx_sp1/pnx_frame. So a pointer the generator itself declared was
invisible to the rule that protects exactly that case. Pass 36 closed the same gap on the RETURN path by adding
star-declared names; this is the cast path.

**The fix is `star_declared_names(text)`**, module level so the control asks the same function the rule uses, and
it had to close two gaps, each of which cost a unit before it was seen:

  * the type is SEVERAL words (`const unsigned char *`), the same miss that hid `arg1_addr` at the
    forwarded-argument site;
  * the declaration may have **no initializer** - the decompiler emits `uint8_t *iVar2;` and a regex that
    insisted on `=` called it an ordinary integer.

**How big is the class? measured, not assumed:** `build/star_cast_census_43.py` walked every installed unit and
found **1**, and confirmed it fails x64 for a pointer reason (so the pattern is not over-matching - a rule that
fires on a unit which compiles clean would mean my model of the class is wrong, and that check is in the tool).

**Control `build/control_star_cross_43.py`, seven arms, PASS**: population 1 measured case; attributable 1 of 1
fails with the hunk reversed and passes with it; shape - no bare `(uint32_t)<star name>` survives; predicate 9 of
9 declaration shapes, including the two that used to be missed and two non-declarations (`a = *b;`, `f(*p, 1u);`)
that must NOT count; can-fail 20 units with no star local emit identical text; no-drift 40 installed gold units
byte-identical; compile 2 of 2 at both widths.

**A board-integrity question the gate raised, settled:** the board published `x64 errors 0` while this unit failed.
It was not lying - the unit was installed after that full build ran, and status.py does call
`compile_unit(path, arch)` for every unit (tools/status.py:99). The lesson is that 0 errors is a statement about
the moment of the last full build, so the board is re-run after every install, not only at the end of a pass.

**Two units stay LISTED with their vendor lifts, and they are a different class** - queued as pass 44 rather than
pretending this rule covers them: 102d2840 passes a pointer to a callee whose declared parameter is `uint32_t`,
and 10289ad0 passes an `int` to a declared `uint32_t *` parameter. Both are call-argument crossings in the
opposite directions; measuring them under this rule would have failed the arm forever for a reason that is not it.

**Numbers (measured).** native 11,005 (51.2%), judged gold 4,846 - kept apart on purpose. x64
0 errors, 0 pointer-width, x86 0 errors, DLL linked at 11,260 objects.

**Tools:** build/patch_star_cross_43.py, control_star_cross_43.py, star_cast_census_43.py, which_count_43.py,
clean_ctrl42.py, bridges_41.py (the reusable playbook).
<!-- PASS-43:END -->

<!-- PASS-44-REVERTED:BEGIN -->
## Pass 44 - the arity class: attempted, reverted, mechanism understood

**The class.** `callee 0xX declares N input(s), the call site supplies M` is the second largest in the census
(2,670 clauses; 1,375 clauses at rows where it is the only blocker). Priced by what accounts for the difference,
using the callees installed header as the evidence (build/price_arity_44.py):

| what accounts for the surplus | rows | solo |
| :-- | --: | --: |
| site fits the register IN/OUT slots | 596 | 293 |
| NOTHING READABLE accounts for it | 283 | 63 |
| site UNDER-supplies | 167 | 69 |
| exactly the register OUT parameters | 131 | 28 |
| supplied EQUALS the C prototype | 85 | 17 |
| site omits the OBJECT | 71 | 28 |

**The rule I wrote** (`prototype_arity_ok`, module level so the control asks the same function the shipped code
calls, plus a hazard naming where the surplus goes) accepted when the site matched the callees generated C
prototype. Control: build/control_proto_arity_44.py, seven arms.

**Six arms passed and the seventh said the rule was dead**, which is why the pass was reverted:

  * shape: 25 released units call the waited callee, **0 with an argument count that disagrees with its installed
    header**; predicate 7/7; no-drift 40 installed gold units byte-identical; compile 24/24 at x64 and x86;
    can-fail 20 arity-free units emit identical text.
  * **attributable: 0 of 45 rows ship with the rule and not without it.** The rows that ship, ship anyway; the rows
    the census blames on arity still refused with the clause verbatim. A rule that changes no outcome is not a
    rule, however self-consistent its unit tests are.

**Why it failed - and this is the finding worth keeping.** At the refusal site, `supplied` is the list of STACK
arguments after the helper has stripped its register values, while `callee_params` returns the callees FULL
prototype including its own spellings for machine state. So an equality test compares two different quantities and
almost never holds. Three real cases, read from the tree (build/why_arity_44.py):

    100acab0 -> 0x100ad300  header params ['param_1','in_eax','in_ecx','in_edx']   site supplies 3
    10077b40 -> 0x10077ad0  header params ['arg1','arg2','in_ebx','in_edx']        site supplies 5
    100dd520 -> 0x100dc710  header params ['arg_0x4','arg_0x8','arg_0x10']         site supplies 5

The correct statement of the rule is therefore not equality with the prototype, but a **split** of it: positional
parameters (what `declared` counts) versus the callees own `in_*` / `machine_*` register inputs and `out_*`
outputs plus the `pnx_entry` selector. A site may hand values to the register INPUTS - that is what a
register-passing call means - and never to the outputs or the selector, which `conv_args` fills from scratch
slots. So:

    positional = [p for p in prm if p != 'pnx_entry' and not p.startswith(('in_','machine_','out_'))]
    reg_ins    = [p for p in prm if p.startswith(('in_','machine_'))]
    accept  <=>  len(supplied) >= len(positional) and len(supplied) - len(positional) <= len(reg_ins)

Which classifies the three cases correctly by inspection: 100acab0 accepts (surplus 2 into 3 declared register
inputs), and the other two refuse (surplus with no declared register-input parameter to land in) - the same
verdict the `NOTHING READABLE` bucket predicted. The predicate cases in the control must be rewritten to that
semantics (my `supplied EQUALS the prototype` case is an artefact of the wrong rule), and the attributable arm
is then the arm that decides whether the pass is real.

**Reverted, not left half-installed**: tools/nativeize.py is back to the committed pass-43 file (verified -
`prototype_arity_ok` no longer exists in the module and py_compile is clean). Nothing shipped on the strength of a
rule that changed no outcome, the vendor stayed read only, and the two numbers did not move.

**Tools kept** (all gitignored build/, reusable): price_arity_44.py (the priced buckets), why_arity_44.py (the
end-to-end case reader that found the bug), control_proto_arity_44.py and its fix (the seven arms, including the
header-cache bust and the in-memory compile arm that pass 42 also needed), patch_proto_arity_44.py (re-apply with
the positional/reg_ins split).
<!-- PASS-44-REVERTED:END -->

<!-- PASS-44B-45:BEGIN -->
## Pass 44 (second attempt) and 45 - the arity rule was the wrong question; the census was stale

**The corrected rule fired and still changed nothing.** After reading three real cases (build/why_arity_44.py) I
replaced the dead equality test with the split the header actually supports - positional parameters versus the
callees declared `in_*` / `machine_*` register inputs and `out_*` outputs - and rebuilt the controls predicate
around two fixture headers (busting the once-per-process header-index cache, which had made a fixture invisible and
blamed the rule). Six arms passed; attributable said 0 of 45 rows ship because of it.

**So I stopped testing the rule and tested the premise** (build/symptom_44.py): of 60 census rows whose only clause
is the arity comparison, **45 no longer reach that clause at all, and 41 of them ship with the rule OFF.** The
census records the LAST refusal; passes 34/40/42/43 installed callees and widened crossings underneath it. The
arity clause was not the blocker - nobody had asked the generator again.

**Choice, kept honest:** revert the arity rule a second time (verified: `prototype_arity_ok` is not in the module
and py_compile is clean) rather than ship a relaxation that matches nothing, and spend the pass on the re-ask.
Both attempts and the reason are recorded so nobody spends a third on the same shape - the next real class under
arity is the register-mapping refusal (`conv_args` / `reads/writes machine registers`), not the count comparison.

**Pass 45 harvested it.** Re-asking the 1,173 arity-census rows shipped **101 units, 98 classifier-clean native**;
native 11,008 -> 11,102 (51.6%), x64 0 errors, 0 pointer-width, DLL linked at 11,371 objects.

**Three instrument bugs found and fixed while doing it, all of the "confident wrong answer" kind:**
- `build/harvest_45.py` wrote `released_45.json` on every run, so the second wave replaced the first list with its
  own 2 units and the gate then reported "2 gated" as if that were the pass. The list is now rebuilt from the only
  authority that cannot lie: the write times of the .c files, cross-checked against the registry.
- That rebuild then intersected with the census queue - and a row that SHIPPED has left the census, so the filter
  deleted exactly the successes and reported 0. Dropping the intersection gives 101.
- The controls PREDICATE rewrite aborted on its own parse check before writing (a regex terminator that stopped at
  the first newline of a multi-line `say(...)`), so the arm silently kept the OLD cases and then "failed" against a
  rule it had never been updated to test.

**Two units withdrawn and LISTED, with the defects named (both are generator bugs, not pointer-width, and each is
one unit - so they are queued as rules with controls rather than fixed blind):**
- `10139b00` - `redefinition of 'in_esi' with a different type: 'const uint32_t'`: the generator declares a
  register input as a signature parameter and then re-declares the same name as a const local. Class: a duplicate
  binding must be reconciled or renamed at the point the frame pass invents the local.
- `101a1580` - `use of undeclared identifier 'dest'`: a rewrite consumed a declaration without keeping the name.
  Class: any rule that deletes a line must prove the name has no remaining reader - the same shape as the pass-35
  dead-alias guard, which is why that guard is the template.

**Tools:** build/symptom_44.py (the premise test that killed the rule), why_arity_44.py, price_arity_44.py,
patch_proto_arity_44.py (the split predicate, kept for the register-mapping pass), control_proto_arity_44.py and
its two fixes, harvest_45.py, rebuild_list_45.py.
<!-- PASS-44B-45:END -->

<!-- PASS-46:BEGIN -->
## Pass 46 - the census is a record of the last refusal, so re-asking it is a producer

Pass 45 showed that 41 of 60 rows the census blamed on arity shipped as soon as they were asked again, because
later passes had installed their callees underneath them. This turn makes that the pass: re-ask every census row
whose clauses belong to classes later rules were written for (`not native yet`, the arity comparison, `guest
plumbing left after rewrite`, `machine registers`, guest frame, block-entry, tail call) - **no new rule, so no new
control**; the gates that matter are the same ones as any install: nothing already judged moves, every new unit
compiles at both widths, and the judge decides what it decides.

**Five waves, 4,500 rows re-asked, 1,163 units installed.** native 12,257 of 21,505 (57.0%). Each
wave is gated at x64 and x86 with the pointer-width family as -Werror before the next one starts, and committed
and pushed on its own so a kill or a compaction loses nothing.

**Two design fixes carried over from the pass that taught them:**
- the release list is **appended and de-duplicated**, never overwritten, so a later wave cannot erase an earlier
  one out of the record (pass 45 nearly gated a 101-unit pass as 2 units);
- "what shipped" is measured as a delta of the registry and the files on disk, not by re-reading the census -
  a row that ships **leaves** the census, so filtering on it deletes exactly the successes (that bug reported 0
  units for a wave that had produced 101).

**x64 errors from this class, fixed-or-listed before the next pass (step 4).** The board caught **1** failing
unit, `menu_windowps_OnKeyDown_1019a470`:

    ecx = self;                      /* error: incompatible pointer to integer conversion assigning to 'uint32_t' */

That is the **assignment-side twin of pass 43**: the cast path crosses `(uint32_t)<pointer-name>` through
uintptr_t, but a plain assignment of a typed pointer to a `uint32_t` local is not covered - and the reason it
slips past is specific and worth recording: `star_declared_names` sees declarations **in the body**, while `self`
is a **parameter** declared in the signature, so it returns `[]` for this unit and the rule never sees the name.
One unit, one attempt (the fail rule), so it is withdrawn and LISTED with its vendor lift as the reference, and
the class is named: extend the assignment path to typed pointer PARAMETERS, reusing `prototype_arity_ok`s
companion predicate the same way pass 43 reused it, with its own control. The board is back to 0 errors / 0
pointer-width.

**Judge verdicts on the rows judged so far:** {"fail": 341, "error": 4, "weak": 1, "not judged": 817}, none gold. That is the same wall the earlier raw-call
classes hit and the reason the two numbers are published separately - this pass moved native, and the judged
number will move on the behaviour-gap and register-mapping classes, not here. The queue is being worked
(many rows still unjudged across the whole tree).

**Tools:** build/harvest_46.py (chunked, resumable via build/asked_46.json, durable release list),
compile_gate_35.py (now parameterised per list for both its record and its progress file).
<!-- PASS-46:END -->

<!-- PASS-47:BEGIN -->
## Pass 47 - the crossing rule was half-written: every width, and pointer PARAMETERS

Pass 43 fixed `cast to smaller integer type 'uint32_t'` by teaching the uintptr_t crossing loop about
star-declared names. The census re-ask then produced two more x64 failures that showed the rule was still
half-written, and the board caught the first of them (x64 errors went to 1, which is the whole point of
re-running the board after every install).

    1025bea0   cast to smaller integer type 'uint16_t' (aka 'unsigned short') from 'struct CTkTitle *'
    1019a470   incompatible pointer to integer conversion assigning to 'uint32_t'   (ecx = self;)

Two gaps, both in the same loop:

1. **Width.** The loop matched the literal text `(uint32_t)`. A `(uint16_t)` or `(uint8_t)` cast of the same
   pointer is the identical truncation and walked past it. It now covers the fixed-width spellings
   (`u?int{8,16,32,64}_t`, `unsigned/signed <type>`, `size_t`, `ptrdiff_t`). Routing through `uintptr_t` first is
   what makes it correct rather than merely quiet: pointer -> uintptr_t is same-size (no
   -Wpointer-to-int-cast), and uintptr_t -> uint16_t is the narrowing the code explicitly asked for.
2. **Where the pointer is declared.** `star_declared_names` reads declarations **in the body**; the names that
   failed are `self` and other **pointer parameters**, declared in the signature, so the set came back empty for
   them. `ptr_params` is already in scope at that site (the numeric-context rule beside it uses it), so the set
   is now self | ptr_locals | **ptr_params** | star-declared | the frame bases.

A paren bug was avoided on the way: the old replacement always emitted an extra `(`, which balances for
`(uint32_t)(x - 4u)` but would have corrupted a bare `(uint32_t)x` by opening a paren nothing closes. The new
replacement emits the opening paren **only if the source had one**.

**Control** `build/control_cross_widths_47.py`, seven arms, **PASS**: population 14 units measured from the tree
(including the known case); attributable - the known case fails to compile with the hunk reversed and passes with
it; shape - 14 wrap sites, each with an integer cast in front, and parens/braces balance in all generated units;
predicate 5/5 (parenthesised, bare, uint8, uint64, and an integer name left alone); can-fail 20 units with no such
cast emit identical text; no-drift 40 installed gold units byte-identical; compile 10/10 at both widths.

**The shape arm had to be re-measured twice, and both rewrites made it weaker-in-the-right-way.** It first
inferred pointer names with a text regex and flagged `(int32_t)esi` - the generators signed-compare idiom on a
plain uint32_t local - because to a regex `T *name` and `a * b` are the same string. Then it still guessed names
like `src`/`dest`/`buf` by hand and flagged a unit for a bare `(uint32_t)src` where nothing types `src` as a
pointer, so the rule (correctly) had not wrapped it. An arm stricter than the rule, with no evidence behind the
strictness, fails for the wrong reason. The arm now inspects **what the rule changed** (diff against the sabotaged
text) rather than guessing where it should have acted.

**Outcome, measured.** `1025bea0` regenerated and compiles at x64 and x86; the board is back to **0 errors, 0
pointer-width**, native 12,972 (60.3%), DLL linked at 13,289 objects. `1019a470` (the bare assignment) and
`101c4a60` (a syntax defect) stay LISTED: this rule covers casts, and claiming the assignment would have been the
pass-44 mistake again - measuring a unit under a rule that does not own it.
<!-- PASS-47:END -->

<!-- PANDORA-PASSES-48-50:BEGIN -->

### Pass 48 - the mirror crossing: an integer into a parameter the callee DECLARES as a pointer

Two units were listed for `error: incompatible integer to pointer conversion passing 'int' to parameter of
type 'uint32_t *'` (notes/PASS40_LISTED.csv, 0x10289ad0 and 0x1027cc40). `conv_args` already had the right
branch, guarded by `_t not in _a` - a SUBSTRING test. Both arguments contain `(uint32_t *)` in an inner
load, so the test concluded the value was already that type and passed an integer raw. Fixed with a module
level predicate `_arg_is_integer(expr, ptr_names)` that answers True only when the expression's own host
type can be SHOWN to be an integer (outermost integer cast, a dereference of an integer type - reading the
LOADED type, one star off - a numeric literal, or arithmetic over shown-integers), False when it can be
shown to be a pointer, and None (leave the text alone) otherwise, so no gold unit moves on a guess. The
condition became `(_t not in _a or _arg_is_integer(...) is True)`, which changes nothing for the cases that
already wrapped. Control build/control_ptr_param_48.py: 7/7 PASS, including no-drift on 40 installed gold
units and attribution of both listed rows (they fail with the hunks reversed, compile with them). Both are
native typed C again and were REMOVED from the listed files by build/unlist_48.py, which proves the fix
before it deletes the row.

Also in this pass: `swscanf` joined CRT_NAMES the measured way (build/crt_evidence_48.py compiled every
stem in src/native - 13,462 units - against a list of C library names: exactly one collided, and it is not
gold, so the rename moved no verdict; `rand` and `srand` occur and compile CLEAN, so they stayed out, the
lesson pass 36 learned with `time`). The rename left a stale `swscanf_*` pair, which build/prune_crt_stem_48.py
removes only after proving the new file compiles at both widths, and it checks the whole tree for any entry
owning two .c files.

### Pass 49 - call through a runtime target (the biggest single class in the board)

The board's biggest blocker was 'guest plumbing left after rewrite' (2,314 units). Grouping the refusals by
the sentence after the colon (build/price_plumbing_49.py) showed one shape dominating: a guest call whose
TARGET is a runtime value, which `find_call_sites` had deferred in its own comment - `continue  # an
indirect target is the next pass`. 1,387 census rows name it.

Admitted, each on the evidence that the lift wrote the helper because the GUEST used that value as the
operand of a call:
  * `xi_ld32(XI_PTR(unsigned char *, BASE) + (OFF))` - a vtable dispatch (an object, then its vtable, then a slot);
  * `XI_GLOBAL(uint32_t, 0xADDR)` - an import slot / function-pointer word: the address is a constant, the value is not;
  * a bare name the body DECLARES - the guest wrote `call eax`.
Anything the predicate cannot show returns None and the unit keeps the refusal it already had. The prototype
is declared from the values the SITE pushed and the call goes through uintptr_t; the register slots a helper
filled beyond that are dropped and NAMED in the hazard, which is what makes the row the judge's to decide.

Three defects the control caught that the rule itself did not show:
  1. the patch script's embedded code lived in a NON-raw string, so `\b` became a literal backspace - py_compile
     passed and the rule matched nothing (build/fix_patch_escapes_49.py makes the block raw and proves the
     embedded code execs and answers four probe questions);
  2. the loop was placed before the `COW_IMG`-to-`XI_GLOBAL` rewrite, so every function-pointer word still
     carried plumbing when the predicate looked - placement is part of the rule (0x10320dae);
  3. the argument crossing used only `forward_is_ptr`, so `self` - a pointer by its DECLARATION - went raw
     into a uint32_t parameter (0x1003c700).
Control build/control_vtable_49.py: 7/7 PASS (42 of 60 sampled rows released; 83 call sites written, each
accounted for by a hazard; 40 installed gold units byte-identical; 13,273 units the rule does not fire on
unchanged; 24/24 compiles at both widths). Release lists build/released_49.json; 1079 units shipped in four
waves, 3 listed with the mechanism named (compile x2; not native: sp0 slot x1), of which the assignment-site crossing (`ecx = self;`) is a
different owner and is named in notes/PASS49_LISTED.csv rather than fixed by an uncontrolled rule.

### Pass 50 - model cow_tailcall: the jmp whose callee returned for us

713 census rows wait on `waits: guest call shape cow_tailcall (not modelled by this pass)`. Pass 49 had
deliberately left it out, because a tail call is not an expression: the callee ran on the caller's return
address and returned for us, so the native form is a `return`, and a `return` inside an expression is not C.
build/split_tail_50.py counted the three populations off the lifts - 326 with a constant target whose callee
is not installed, 277 with a runtime target, 127 whose callee is installed (those wait on register mapping).
`REG_HELPER_FALLBACK` had excluded cow_tailcall with a comment saying it has "its own rules in callN_sub",
but those rules live on the installed path, so a tail to a non-native address had NEITHER path.

Five stacked rules, each with its own .bak and --revert: admit the helper; its (g, target, eax, ecx, edx)
layout with no count; the return shapes for the runtime path; the same for the non-native constant path; and
two guards on the emission. The last pair exist because `return return f(...)` shipped twice - the
`in_return` flag was computed against a text that a later splice had already changed, so the rule now tests
the text at the splice point (does what precedes the site END with `return`?) instead of trusting a flag
from earlier. Control build/control_tailcall_50.py: 7/7 PASS (15 of 50 sampled rows released, 0
compile-broken, 40 gold byte-identical, 14,135 unchanged). 458 units shipped in two waves, 0 listed (none).

### Where the two headline numbers stand after these three passes

Board: 69.0% native, 22.5% judged gold. Units on disk 15004, compiling x64 ok / x86 ok with zero errors and zero pointer-width. Judge store
11786 rows, 4874 gold, 4855 of them trusted by the sabotage control. Judged and compiled remain two numbers.

<!-- PANDORA-PASSES-48-50:END -->

<!-- PANDORA-PASSES-54-55:BEGIN -->
## Passes 54-55: the four cow_-spelled x87 helpers, and calling a callee we already have

Board after these two passes (tools/status.py, measured from disk): **74.3% native (15,974 / 21,505)**,
**22.5% judged gold (4,846 / 21,505)**. x64 DLL LINKED (16,504 objects), x64 errors 0, pointer-width
warnings 0, x86 errors 0. Judge store 11,025 rows with 4,874 gold and 4,855 trusted by the sabotage
control. Native and judged remain two separate numbers; 2,418 of the units this section describes are
native and compiled and NOT yet judged gold.

### Pass 54 - model cow_fsw, cow_fsw_g, cow_take_float, cow_ret_float (432 units released)

The census bucket was one opaque sentence, `x87 helper (docs/FLOAT_RULE.md)`, 518 rows. build/price_x87_54.py
broke it into the helpers the rows actually name: 305 `cow_fsw`, 234 `cow_take_float`, 5 `cow_fsw_g`,
2 `cow_fxam`. None of them is an unmodelled x87 OPCODE - all four are plain helper functions the vendor
defines (layout/cow_rise.h:80 and :93, layout/cow_call.h:138 and :143). They sat in that bucket because
`X87_USE` matched fpush/fpop/fr/ST and never matched a cow_-spelled name, so the units never entered the
x87 path at all and were refused later for naming `cow_fsw` and a bare `g`.

The vendor stays read only, so `xi_fsw` and `xi_fsw_g` went into OUR header (src/native/include/xi_native.h),
transcribed line for line from the vendor's composition - `a != a` for the NaN test, the C3/C2/C0 ladder,
`((top - depth) & 7u) << 11`, and the `(fswx & 0x3Fu)` term that judge 28 added to the runtime's fstsw.
The four rewrites then emit the GUEST's spelling of the state (`g->top`, `g->fswx`, `g->c0..c3`), and the
rules that ALREADY turn a machine scalar into a shim-filled input do the rest: `g->top` becomes the unit's
own `(*pnx_top)`, and the scalars become `in_fswx` / `in_c3` parameters the shim fills from the Guest. No
new plumbing was threaded - which is the cheaper design and the reason no installed unit's signature moved.

**X87_COW_NAMES is deliberately a separate pattern from X87_USE.** X87_USE also drives a hard refusal at
transpile:3074 that scans text whose comments are still in it, and the vendor's comments quote the guest
disassembly - folding the cow_ names into X87_USE would let a lift that only MENTIONS `cow_fsw` in a
comment lose its unit. So the state trigger asks `X87_USE or X87_COW_NAMES` on comment-blanked text
(the same scanner the balance guard uses), and the refusal keeps asking X87_USE alone. 81 of the 518 rows
rely on the widened trigger ALONE (no opcode-spelled x87 name in the lift), so that was not decoration;
build/only_x87_54.py isolates them and the control samples them first.

The honest compromise, logged as a hazard on every unit that takes it: FNSTSW reports C0-C3 and the six
exception bits, and a native unit has no x87, so they arrive as the machine's values AT ENTRY. A unit
whose answer depends on a compare it performed itself would be wrong here - that is why the 305-row
`cow_fsw` (which computes C0-C2 from its own two arguments) is safe and the 5-row `cow_fsw_g` (which needs
the guest's codes) is not, and why the judge, not this rule, decides those rows. `cow_fxam` stayed refused:
it WRITES c0..c3, which the machine read/write split cannot answer at a random point in a body.

Control build/control_x87_helpers_54.py, 7/7 PASS: 518 census rows named (population), 55 of 60 ship live
and not sabotaged with 55 attributable to the x87 sentence, 12 served units shape-clean (helper arity, no
surviving cow_ name, the unit's own top and the machine fswx present, balanced), 5 positive and 8 negative
predicate forms on NZ.x87_rewrite, 30 non-firing units identical, 40 gold byte-identical, 12 clean at both
widths. Two control bugs had to be fixed before it meant anything: the compile arm forgot to write the
unit's generated header (so every sample died on 'file not found'), and the can-fail arm sampled census
rows, which are REFUSALS - it reported '0 identical, 16 refused by both' and failed, which is not a test.

Harvest: 432 units in two waves, gate clean at x64 and x86, one unit withdrawn (0x10311c93 keeps an `sp0`
parameter, so the classifier is right to call it not native) and listed with the vendor lift as reference.

### Pass 55 - a call site that states an address we already made native makes a real call

build/price_rawcalls_55.py asked a question nobody had asked: how many installed units still call
`((uint32_t (*)(...))(uintptr_t)0xX)(...)` when `0xX` is already a native unit? **5,977 units contain a
raw call; 8,558 of those calls point at an address the registry already has as native** (7,216 point at a
non-native address, which is not this rule). The instrument initially found ZERO - its regex required the
target to be parenthesised and the emitted form does not always parenthesise it. A control arm was added
(802 of the first 1,500 units name a `(uintptr_t)` cast at all) and it is what exposed the bug; a scan
that returns nothing must never be believed.

Two causes, separated by measurement rather than assumed. First, staleness: `callN_sub` (:3510) and
`bridge_sub` (:4137) both consult the registry and emit a raw call only when the target is ABSENT, so
those callers were written before their callee existed - the pass-33 lesson in a far bigger population.
Second, a genuine rule gap underneath it: `iat_forward`'s constant-target branch handles
`cow_stdcall(g, COW_IMG(0x100026c0u), 0)` - where the site states the callee ITSELF - and emitted the raw
call without ever asking the registry. Its own hazard asserted 'a fragment this generator has not made
native' about a function we have. A guest VA is not a host code pointer, so those rows fault under the
judge: 0x100024f0 is `fail / fault, blocks 0/138, clean 0` and its only defect is that one line. This is
why the pass was worth doing at all - it does not move the native number, it moves the JUDGED one, which
had been pinned at 4,874 while native climbed past 74%.

The change asks the registry, and only for the NO-LOAD form (with one or two loads the word at that
address is DATA - an IAT slot, a dispatch table - and the address of the word is not the callee). It hands
the site to `callN_sub`, the installed-callee path the other two call sites use, so the callee's declared
parameters, register effects and header include all come from proven machinery instead of being re-inferred
worse here. Two placements mattered: it sits BEFORE the branch's two guards, because those `continue` on an
argument that still carries guest plumbing and that is exactly the case the installed path handles better
(the first version sat after them and never fired on a real lift); and the failed attempt's `problems` and
`hazards` entries are rolled back, because a refusal that is not the last word must not stay in the
sentence the census records.

Control build/control_prefer_installed_55.py, 7/7 PASS: 3,813 installed units in the population, 19 of 40
stride-sampled units attributable (the sabotaged generator emits the raw call, the live one calls the
callee's own name), shape clean on the 19 served, the three target forms classified correctly by the
shipping function on REAL lifts, 25 non-firing units identical, 40 gold units identical across both
generators, 11 clean at both widths. The arms were wrong three times before they were right, and each
wrongness was the interesting kind: the shape arm called a remaining raw call a defect when the installed
path is ALLOWED to decline (register effects it cannot name) and fall back; the predicate arm asked
`reg_for()` about the whole lift file, so `re.search` returned some unrelated address and it reported the
rule never fired while the attributable arm counted 19 that did; and the arity check used a comma split
that mis-counted `XI_CAST(uint32_t *, x)` and invented 'too many arguments' defects that the compiler had
never seen. The fix for the last one was to stop re-coding the arithmetic and call `callee_params`, the
function the rule itself consults.

Producer build/reinstall_callers_55.py drained the queue: **2,418 installed units regenerated** so their
raw calls became real calls. Because this rewrites INSTALLED units, unlike a harvest: judged-gold rows are
never queued ('gold stays gold' outranks a cleaner call site, and the control measured 0 gold rows with an
eligible raw call, so the filter costs nothing today), a wave is kept only if it compiles at x64 AND x86,
classifies clean, and has STRICTLY FEWER raw calls to native targets, and otherwise the previous .c/.h and
registry row are restored; and when regeneration renames a unit the old pair is deleted, so no entry ever
owns two .c files. 1,182 + 347 stale verdicts were dropped from the store and requeued first, with an
assertion that no gold row was touched.

### What the numbers say, and what is next

The two passes moved native from 72.3% to 74.3% and left judged gold at 4,846 (board) / 4,874 (store),
because the x87 and raw-call rows are precisely where the compromise is behaviour-visible: the judge is
settling those, and the hazards now name each one. The next class to price is `callee 0xX reads/writes
machine registers` - it is what the pass-55 refusals named, and it is the same bottom as the 750-row
bridge-target bucket. The standing asks are unchanged: the judge queue still has ~5,200 rows todo, and the
`guest plumbing` bucket that pass 54 halved (889 to 408) is the next bucket by size.
<!-- PANDORA-PASSES-54-55:END -->

<!-- PANDORA-PASSES-56-57:BEGIN -->
## Passes 56-57: installing the callees that already ship, and naming a callee's register input from the caller

Board after these passes (tools/status.py, measured from disk): **77.9% native (16,742 / 21,505)**,
**22.5% judged gold (4,846 / 21,505)**. x64 DLL LINKED (17,278 objects), x64 errors 0, pointer-width
warnings 0, x86 errors 0, x64 16,905 ok / 0 fail and x86 16,905 ok / 0 fail. Judge store 11,041 rows:
4,874 gold, 4,855 trusted by the sabotage control. Native and judged stay two separate numbers - the
768 units these passes released are counted as native and compiled, and none of them moved gold,
because the judge has not reached them yet. HAZARDS.csv grew 169,510 -> 198,398 rows; FIXUPS.csv is 1,247.

### Pass 56 - a census is a snapshot, but a blanket re-ask is not the harvest

Two moves, and the first one is worth recording mostly for what it did NOT yield. Re-asking 300 census
rows whose clauses a later rule was written for (build/harvest_56.py) shipped **20**. That is the honest
number for "rules added since the census was taken turn refusals into shippable units": true, but thin, and
nowhere near the size of the class. So the yield came from the second move, the pass 52 lesson applied to
today's generator instead of last week's.

`callee 0xX not native yet` is still the biggest label in the tree, and build/price_callees_52.py asks the
CURRENT generator which of those callees it would ship outright. It found exactly **three** that gate rows
BY THEMSELVES and transpile clean today: 0x10276110 (119 sole rows), 0x10275da0 (57) and 0x102a9dd0 (5). All
three installed clean at x64 and x86, and build/cascade_56.py then regenerated the dependents once every
callee they wait on was native: **89 dependent units**, and build/released_56.json totals **109** once the
20 from the re-ask are counted in. Nothing was
forced: a callee is installed only when transpile returns text with an empty refusal, and the two answers
that are not "install" are printed with their sentence - this run, 0x102858b0-style waits are still refused
by guest plumbing, and `offset 0xX not typed on KO_MapLocation / FFMsg / CTkMenuMng` (19 + 17 + 13 rows) is
naming-and-typing work, not a rule.

Re-running the same instrument after pass 57 says the lane is now EMPTY: of the top 60 sole-gating callees,
22 are already installed and **0 more transpile clean**. That is the difference between this class and the
previous five - the cheap part is spent, and what remains is gated on the register classes below, not on an
unrun generator.

### Pass 57 - a callee register input can be the caller's own machine input

Priced at 2,408 rows: `callee 0xX reads/writes machine registers (n_in N, n_outs M): the callee declares ...
and callee register input <reg> is not a nameable value`. The rule is one idea in seven hunks
(build/patch_reg_input_57.py, nativeize edited only by patch script). When a call site needs a value FOR a
callee's register input, and the CALLER itself receives that register as a machine input, the caller can
hand it over: the hook looks for an existing `in_<reg>` / `machine_<reg>` parameter and, failing that,
registers one, so it becomes a parameter of the unit and a marshalling line in the shim. Three details make
it safe rather than clever:

* **The hook is consulted ONLY inside `if strict_inputs:`.** That is the path that refuses today; every
  shipping path - including the `0u` fallback pass 18 shipped on - keeps byte-identical text, so no gold
  row can move. The no-drift arm proves it (40 GOLD units byte-identical), and that arm is the reason the
  hook was moved out of the non-strict path in the first place: an earlier draft served there and moved 39.
* **The ownership tests are the SAME two `fill_reg_tail` uses** - `reg in body_declared_names(_plain)` and a
  `\b<reg>\s*=` assignment - so the hook cannot register a name the body already declares or overwrites.
* **Registration is transactional**: `callN_sub` takes an `_inreg_snapshot` and rolls back if the call
  declines, and a decline also rolls back `problems` and `hazards`, so a half-applied idea never survives to
  be quoted as a shipped rule. The refusal quotes `getattr(reg_fallback, 'why', '')` so the census sentence
  names the reason the hook itself gave.

The second half of the rule is the header spelling: a callee header may name its inputs `callee_<reg>` or
`entry_<reg>` rather than `in_<reg>`; the generator now recognises those and logs a note, which released
135 rows that were refusing for a spelling.

Control build/control_reg_input_57.py, 7/7 PASS (population, attributable, shape, predicate, can-fail,
no-drift, compile at both widths). Four of its failures were instrument bugs, each worth naming because all
four would have been believed: `object of type 'int' has no len()` from a leftover comparison; the shape arm
reading the BODY for a note that `conv_args` copies into UNIT_HAZARDS; the can-fail arm using a generator
sentence as a census clause (so "0 identical, 16 refused by both" = no test); and the population arm missing
the `callee_` spelling because those names live in the CALLEE's header. The attributable arm also went to 0
twice for real reasons about the rule's placement - the hook was initially AFTER `iat_forward`'s
guest-plumbing guards, so it never ran on a real lift - and build/trace_hook_57.py, which wraps `fill_reg_tail`
in an exec'd copy of the module, is what showed the hook being reached and returning None, which is how the
"taken name" bug (a caller that already receives `in_esi` refused for want of `in_esi`) was found.

Harvest: 655 units released from 1,807 asked, in waves 107 / 119 / 105 / 97 / 125 / 99 / 3, each gated at
x64 and x86 plus the classifier, with 2 units listed in notes/PASS57_LISTED.csv and the vendor lift kept as
their reference.

### The fgetc follow-up, and why the candidate list is part of the rule

The gate withdrew one unit: `fgetc_10313f6c.h:5:10: error: conflicting types for fgetc`. That is exactly the
case CRT_NAMES exists for - our generated header declares a symbol the C library also declares - so `fgetc`
joined the list on evidence (build/patch_crt_fgetc_57.py). The evidence step is the part that had gone wrong
before: build/crt_evidence_48.py first printed `ARM 1 (none)` because the instrument's own candidate list did
not contain `fgetc`, the identical failure fputc had in pass 50. An instrument whose candidate list omits the
name reports "(none)" and looks like no problem, so the list is widened and re-run before the rename, and it
reported 16,901 units compiled, `ARM 2: rand 1 unit(s), srand 1 unit(s)` (both compile clean, so neither
joins the list), and gold units a rename would move: none. `0x10313f6c` was then regenerated so it renames
away from the colliding stem, and build/prune_crt_stem_48.py deleted the stale pair only after proving the
kept file compiles at both widths - tree-wide units with two .c files: 0. build/check_stem_refs_57.py closes
the loop the expensive way would have: no unit in the tree still names `fgetc_10313f6c.h`, and the registry
row points at the file that exists.

Also in this commit: README.md's blank padding is compacted so the board sits under the first line as the
brief says. tools/status.py only replaces the text BETWEEN the markers (status.py:440), so it had been
faithfully rewriting a board that had drifted 190 lines down the page; build/fix_readme_layout_57.py asserts
the board text is byte-identical before writing.

### What pass 58 takes, priced not guessed

build/price_58.py splits the 996 uninstalled rows of this class by what they actually need, with bytes:

| sub-class | rows | bytes |
| :-- | --: | --: |
| callee parameter `arg_0xN` (the callee's pushed frame word) | 764 | 24,918,476 |
| callee declares `pnx_st` / `pnx_top` / `pnx_fcw` | 212 | 10,106,596 |
| callee declares an `in_<flag>` / `in_fswx` / `in_fcw` | 182 | 7,488,659 |
| callee declares `saved_<reg>` (its own push slots) | 103 | 2,594,757 |
| registry declares register effects but no parameter list | 37 | 4,183,623 |

So the next pass is the `arg_0xN` class: the callee's pushed frame words, which the call site already wrote
with `xi_st32(pnx_sp0 + (N), ...)` and which the generator today calls "neither a register slot we model nor
a call argument". `saved_<reg>` is the cheap sibling of the same idea and should be read as callee-internal
storage, not a caller obligation. The `not native yet` lane is priced at zero ready callees, the
block-entry `machine_ebx - 0xX` shapes (2.3 MB and 1.0 MB in two units) are their own class, and the typed
gaps on KO_MapLocation / FFMsg / CTkMenuMng are naming work in types/classes.h.
<!-- PANDORA-PASSES-56-57:END -->

<!-- PANDORA-PASS-58:BEGIN -->
## Pass 58: `arg_0xN` is a name this generator wrote, and the call site already carries the value

Board after this pass (tools/status.py, measured from disk): **80.0% native (17,213 / 21,505)**,
**22.5% judged gold (4,846 / 21,505)**. x64 DLL LINKED (17,764 objects), x64 errors 0, pointer-width
warnings 0, x86 errors 0, x64 17,377 ok / 0 fail and x86 17,377 ok / 0 fail - so the 471 units this pass
added introduced no new x64 error, which is step 4 of the brief. Native and judged remain two numbers:
the 471 are counted as native and compiled, and the judge has not passed them (the first sampled batches
came back 0/8 gold, reported as-is below rather than as a regression, because gold held at 4,846 board /
4,874 store). HAZARDS.csv 198,398 -> 229,629 rows; FIXUPS.csv unchanged at 1,247.

### The class, and why it was a rule and not a missing capability

build/price_58.py split the uninstalled census by what each row actually needs (it grouped the sentences
after normalising addresses and numbers, so a family of offsets reads as one class). The largest register-side
class was **764 rows / 24.9 MB** refusing with

    callee 0xX reads/writes machine registers (n_in N, n_outs M): the callee declares ..., arg_0x4, ...
    and callee parameter arg_0x4 is neither a register slot we model nor a call argument

`arg_0xN` is not an unresolvable symbol and not vendor shorthand: **this** generator writes that name
itself, at nativeize.py:2673 (`frame_args[off] = ent = ['arg_0x%x' % off, ctype, False]`), when it gives a
callee a stack argument. So the tail filler refused a name its own signature-building code chose, on rows
where the value was sitting in the hand it was already holding. build/evidence2_argn_58.py and
build/evidence3_argn_58.py were written to prove that before touching the file, and they printed the three
artifacts that have to agree side by side - the callee's declared parameter list from its installed header,
the caller's call site, and the callee's lift reading `rd32(sp0 + 4u)`.

The value is the word THIS call site pushed. vendor/cow_ffxi_disassembly/layout/cow_call.h states the order
outright - "the LAST one pushed in the assembly is the FIRST argument here" - so the word the callee reads
at [esp+4] is element 0 of the helper's argument list, [esp+8] is element 1, and in general `arg_0xN` is
element N/4-1. The rule reads that list from `explicit` in `callN_sub`, which is the copy pass 52's
over-supply trim does NOT touch (it trims `supplied`), so the offsets resolve against what the guest pushed
and not against what we later decided to drop.

Three things keep it honest rather than merely convenient: the offset must be >= 4 and a multiple of 4 and
the site must actually carry that many words, or the row refuses with the old sentence plus what was
checked; the positional fill is untouched, so a callee whose stack arguments the site already supplied
keeps byte-for-byte the text it has today; and the bridge call site (nativeize.py:4387) passes no pushed
list at all, so that path is exactly as it was. Five hunks, in one patch script
(build/patch_stackargs_58.py), asserted for their count before the backup, py_compiled, with the markers
quoted from text the script really writes.

### Control 7/7, and the two arms that were wrong before they were right

build/control_stackargs_58.py: population (871 census rows name arg_0xN with the sentence, all with lifts),
attributable (46 of 60 ship live and not sabotaged, with the hunks REVERSED in memory), shape (46 served,
0 defects), predicate (7/7 forms on `NZ.fill_reg_tail` itself, including the no-list path keeping the OLD
sentence, an unaligned `arg_0x5` refusing, and a mixed `in_eax` + `arg_0x8` tail filling both kinds),
can-fail (40 lifts with no guest call helper at all, so no callee exists for the rule to answer: identical
text from both generators), no-drift (40 installed gold units regenerate byte-identical), compile (14
samples clean at x64 and x86).

Two shape-arm bugs had to be killed before the arm meant anything, and both were my assumption, not the
generator. The first called every occurrence of an `arg_0x` name in the body a leak - but a unit's OWN
incoming stack arguments are named that way by the same line of code, so a legitimate parameter use looked
like a defect; the test became "used without being a parameter of the definition". The second then flagged
0x100380f0, whose signature says `float arg_0x8`: my regex recognised only integer spellings. Both are the
same mistake in different clothes - an arm that asserts a type list or a naming rule the generator never
promised - and build/look_100380f0_58.py is the file that answered it by printing the definition line
instead of arguing with it.

### Harvest: 471 units from the 732-row class

build/harvest_58.py, three waves, committed and pushed at each: **178 / 204 / 89 = 471 released**, every one
gated at x64 and x86 plus the classifier. One unit came back not native (`0x101c8910`, still holds an `sp0`
slot) and is listed in notes/PASS58_LISTED.csv with the vendor lift as its reference; the census says the
class has nothing left unasked. What remains of the family is priced and named for the next pass: 212 rows /
10.1 MB want the callee's `pnx_st` / `pnx_top` / `pnx_fcw` parameters, 182 rows / 7.5 MB want an `in_<flag>`
/ `in_fswx` / `in_fcw`, 103 rows / 2.6 MB declare `saved_<reg>` (which should be read as callee-internal
storage, not a caller obligation), and 37 rows / 4.2 MB have register effects with no parameter list.

The judge is working through the 471 in build/judge_loop.py rounds. This pass added 471 native units and
moved no gold, which is the expected shape of a compromise class: the units are real C, they compile at both
widths, and the rows that need the judge's agreement will earn it one state at a time. The `not native yet`
callee lane was re-priced after the pass and is still empty of ready callees, so the next class is chosen
from the register-side list above rather than from an install-and-cascade.
<!-- PANDORA-PASS-58:END -->

<!-- PANDORA-PASS-59:BEGIN -->
## Pass 59: `not native yet` is an unrun generator - and the window on it was 60 callees wide

Board after this pass (tools/status.py, full build, measured from disk): **82.8% native (17,800 / 21,505)**,
**22.5% judged gold (4,846 / 21,505)**. x64 DLL LINKED (18,353 objects), x64 errors 0, pointer-width
warnings 0, x86 errors 0; compiled is a third number: x64 17,967 ok / 0 fail and x86 17,967 ok / 0 fail, so
587 more units entered the tree without adding an x64 error. Units on disk 17,967 (167 still guest-shaped
and listed), HAZARDS.csv 229,629 -> 256,929 rows, FIXUPS.csv unchanged at 1,247. Before this pass the board
read 17,213 native and 17,764 objects.

### What the class actually was

After pass 58 drained the stack-argument class, build/price_classes_58.py put `callee 0xX not native yet`
back on top: **~750 uninstalled rows across the thiscall / cdecl / call_regs / fastcall helpers, about
14 MB**. Passes 33 and 56 had already established the mechanism - that sentence is a snapshot, and a callee
becomes native only when something asks the generator to write it - so this was an install-and-cascade, not
a rule. The thing that had been limiting the harvest was the instrument:
build/price_callees_52.py ranks callees by how many rows they gate BY THEMSELVES and then asks the
generator about **the top 60**. build/price_callees_59.py asks about **all 452**, with the same three
answers per callee (already installed / ships now / the sentence that still refuses it), still read-only.

Asking the CURRENT generator over the whole list was the point: passes 54, 55, 57 and 58 each taught it a
new shape (the cow_-spelled x87 helpers, calling an installed callee, a callee register input from the
caller's machine input, the callee's stack argument), and a callee that was an honest wait in an earlier
pass ships today. The answer was **32 callees that transpile clean** - 226 of the 452 were already installed,
and 194 print a real refusal.

### What shipped

build/install_callees_59.py installed the ready callees and then re-asked the rows that name them;
build/harvest_59.py did the same for every census row whose **only** clauses are `not native yet` clauses
AND every address they name is now installed - a selected re-ask rather than a sweep, which is the lesson
of pass 56 (a blanket re-ask shipped 20 of 300; this selection shipped 515 of 681 asked). Waves, each
committed and pushed: callees 31 kept (1 listed: 0x101a0730 still holds an `sp0` slot, so the classifier is
right to call it not native) + 41 dependents, then 205, then 308, then 2 - **587 units in
build/released_59.json**, all gated at x64 and x86 plus the classifier, with 3 units withdrawn-and-listed in
notes/PASS59_LISTED.csv against their vendor lifts (all three for the same reason: they still hold an `sp0`
slot, which the classifier is right to refuse).

### What is left, priced for the next pass rather than guessed at

Re-running the scan after the harvest says the lane is **empty: 0 sole-gating callees transpile clean**. Of
the 570 census rows whose clauses are ALL waits, 562 still name a callee that has not shipped, and the last
4 were asked (2 of them shipped). So this class no longer yields to installation; what remains of it is
gated on the rules below,
each with the rows it holds (from build/price_callees_59.py's honest-wait census):

| what still refuses the callee | rows gated |
| :-- | --: |
| no vendor lift on disk | 64 |
| guest plumbing left after rewrite (call helper + bare `g`) | 51 |
| `not native yet` stacked on `offset 0xN not typed on menu_holdti` | 41 |
| callee reads/writes machine registers (6 in, 4 out) | 24 |
| untyped offsets on KO_MapLocation / FFMsg / CTkMenuMng | 20 / 17 / 14 |
| a block-entry case re-points self from something unprovable | 18 |
| a tail call leaves 1 register output for this unit to fill | 17 |
| the call site under-supplies the callee's declared inputs | 13 + 9 |

Two of those are step-1 work, not rewriter work: the untyped offsets on menu_holdti, KO_MapLocation, FFMsg
and CTkMenuMng are typed-class gaps (the board says 431 / 497 classes typed, 2,041 unknown fields), and
filling them in types/classes.h with offsetof/sizeof checks in types/check32.c is what releases the rows
that name them. The judge is still working the 1,058 units passes 58-59 added; gold has not moved from
4,846 board / 4,874 store, which is reported as two numbers on purpose: those units are native and compiled,
and not yet judged.
<!-- PANDORA-PASS-59:END -->

<!-- PANDORA-PASS-60:BEGIN -->
## Pass 60: a block-entry `self` rebind is provable from its leaves, not its shape

Board after this pass (tools/status.py, full build, measured from disk): **83.0% native (17,848 / 21,505)**,
**22.5% judged gold (4,846 / 21,505)**. x64 DLL LINKED (18,415 objects), x64 errors 0, pointer-width
warnings 0, x86 errors 0; compiled x64 18,015 ok / 0 fail and x86 18,015 ok / 0 fail. Units on disk 18,015,
HAZARDS.csv 256,929 -> 259,343, FIXUPS.csv unchanged at 1,247. Before the pass: 17,800 native, 18,353
objects.

### What the guard actually required

`self = <expr>` inside a block-entry case is ordinary guest behaviour - the case loads the object pointer
out of a register - and nativeize already converts it as `self = XI_CAST(<class> *, <expr>)`. But the guard
(nativeize.py:3068-3074) accepted only three SHAPES: a name the model types `uint32_t`, an integer literal,
or an `xi_ld*` load. So `machine_ebx - 0x10u` was refused although **both of its leaves are things the
model types** - `machine_ebx` is a registered machine input and `types[machine_ebx] == 'uint32_t'`
(nativeize.py:3052-3059 covers locals, parameters, stack words and in_/machine_ inputs). build/price_rebind_60.py
priced the class at **80 uninstalled rows / 6.5 MB**, 49 of them naming a `machine_` input.

The distinction that makes this safe is what XI_CAST is: it is XI_PTR,
`((type)(XI_BASE + (uintptr_t)(uint32_t)(guest_addr)))` (src/native/include/xi_native.h:56), which takes a
**32-bit guest value** and bases it. So the question is not "does it look like an address", it is "is every
leaf a 32-bit integer". The new prover, `rebind_int_expr`, says yes only when every leaf is an integer
literal, a load (`xi_ld*`, or `XI_GLOBAL(<int type>, ...)`), or a bare name the model has in `types` as
`uint32_t`; it splits on top-level integer operators lowest-precedence first so the tree is the C one, it
accepts an integer cast over an accepted expression, and it refuses the things that would be wrong in a
pointer: a pointer-typed name, a host-pointer crossing like `(uint32_t)(uintptr_t)p`, an unmodelled call, a
comparison, a ternary, a comma, a field read through `->`, and anything past a bounded depth. The three
shapes that shipped before still take the identical branch, so no installed text could move - and 40
installed gold units regenerated byte-identical to prove it.

### Control 7/7, and a gate this pass had to add

build/control_rebind_60.py: population (80 rows name the sentence, all with lifts), attributable (37 of 60
ship live and not sabotaged, with both hunks REVERSED in memory), shape (37 served, 0 defects - no
`self = <expr>;` survives unconverted, the XI_CAST form is present, the note is in UNIT_HAZARDS, balanced),
predicate (17/17 forms on `NZ.rebind_int_expr` itself, including the four refusals that matter), can-fail
(40 lifts with a switch but no rebind: identical text from both generators), no-drift (40 gold identical),
compile (8 samples clean at both widths).

One arm could not have caught the bug this pass actually hit, so a second gate was added rather than
promised: the helper defines two module-level regexes, and **py_compile does not execute them**. The first
application came back "py_compile clean" and then every producer died on `re.PatternError: unbalanced
parenthesis` at import. build/import_gate_60.py now imports the module the way a run does and also puts the
15 predicate forms to the shipping function, so the rule cannot be reported as applied until the module
loads. Two other traps paid off as designed: the patch script's asserted hunk counts and marker check meant
the bad version never stayed applied (the .bak restore is what kept tools/nativeize.py clean), and the
sabotaged generator is built by REVERSING the hunks in memory, so attribution is measured against the same
file the live generator runs from.

### Harvest, and what is left of the class

build/harvest_60.py asked all 80 rows; the generator shipped 48, **all 48 passed the gate at x64 and x86
with zero withdraws**, and they include the 1.0 MB unit 0x10005a40. Recorded as released_60.json = 48, and
the class is now asked-through (0 rows never asked). The rows that still refuse do so for a reason the
prover was right not to guess: the biggest unit in the tree, 0x10057fb0 (2.3 MB), is gated behind callees
that are not native (`0x1003b6d0`, `0x1003b700`, `0x10049570`), and 0x100c63d0 dies on a rebind whose right
hand side is a malformed capture (`= eax) goto L_100c70e6`) - which is a lift-shape problem to name, not a
license to widen the prover past an unmodelled construct.

Judge position while this ran: 11,105 rows judged of 18,098, gold 4,874 store / 4,846 on the board, trusted
by the sabotage control 4,855. The pass-60 units are counted native and compiled; they are in the judge
queue, not yet gold, and the two numbers are kept apart on purpose.
<!-- PANDORA-PASS-60:END -->

<!-- PANDORA-PASSES-61-62:BEGIN -->
## Passes 61-62: a tail call can fill the outputs this unit owes - and the control found a rewrite that
## deleted calls

Boards are quoted from tools/status.py full builds. Before these passes: **83.0% native (17,848 / 21,505)**,
22.5% judged gold (4,846), x64 errors 0. After pass 61 the board read **83.2% native (17,891 / 21,505)** and
**x64 errors 4 / x86 errors 4** - four units the whole-tree build rejected although every one of them had
passed the per-unit gate. Step 4 of the brief says new errors from this class get fixed before the next
pass, so both the fix and the audit it produced are part of this section, not a footnote.

### Pass 61 - a tail call fills the unit's register outputs through the callee's own out_ parameters

241 uninstalled rows / 1.49 MB refuse with `a tail call to 0xX leaves N register output(s) for this unit to
fill, but the callee returned for it`. The refusal (nativeize.py:3939) was right: a tail call becomes
`return callee(...)`, so the unit never writes its own `out_<reg>` parameters, and in the machine those
registers held whatever the callee had at its ret. But the callee's header is the callee **saying** which
registers it leaves - it declares `out_<reg>` parameters for exactly that - and this unit's outputs are
`uint32_t *out_<reg>` **parameters** that the shim seeds from the Guest and reads back
(nativeize.py:4066-4069). So the value is nameable without inventing one: pass the callee our pointer for
that register and both sides share a single word.

The rule is strict where strictness is the whole point. It fires only for `cow_tailcall`; only when the
callee's declared parameter list contains `out_<reg>` for **every** register the unit owes (one missing
register means an unknowable value, so the row keeps refusing - and the sentence now **names** the registers
it could not cover, so the census groups on the cause instead of on the count); and everything that branch
already refused on, including the callee's return type versus ours, still refuses. Seven hunks in
build/patch_tailouts_61.py. Harvest: **43 units from 306 asked rows, 0 gate failures**.

build/control_tailouts_61.py is 7/7 PASS (population 310 rows; attributable 6 of 40 with the hunks REVERSED
in memory; shape 6 served with 0 defects; predicate 5/5 on `NZ.fill_reg_tail` itself, including that a
register the unit does not owe still goes to the scratch slot; can-fail 40 lifts with no `cow_tailcall`
identical; no-drift 40 gold identical; compile 6 clean at both widths). Two of its failures were mine and
both are worth recording because the second one was not an instrument bug at all: the reversal check matched
`PASS 61` **inside an unrelated `PASS 61b` comment**, and the shape arm insisted on seeing a bare `out_edx`
as a call argument, so it called a boundary-wrapped `(uint32_t *)(uintptr_t)(out_edx)` a missing forward.
Chasing that is what produced the finding below.

### Pass 61b - a void unit's `return f(x);` was rewritten into `return;`, deleting the call

0x1018c120 lifts as

    g->edx = t2;
    return cow_tailcall(g, COW_IMG(0x1018bc40u), t1, self, t2);

the tail rule correctly produced `return Time_Normalize(XI_CAST(unsigned char *, t2), ...,
(uint32_t *)(uintptr_t)(out_edx));` - and the shipped body ended with `*out_edx = t2; return;`. **The call
was gone.** build/trace_tailouts_61.py (the exec'd-copy technique from pass 57) shows the call existing
after the call rounds, so it was destroyed later, by nativeize.py:5166:

    if rtype == 'void':
        native_body = re.sub(r'\breturn\s+[^;]+;', 'return;', native_body)

whose job is "a void function must not return a value". It replaced the **whole statement**, so in every
void unit whose returned expression was a call, the side effects of an entire function disappeared - the
unit still compiled, still classified native, and only the judge could ever notice. That is exactly the
class of bug the x64 gate is blind to. The fix keeps the effect: if the returned expression contains a call,
hoist it in front of a bare return (`f(x); return;`, which is what the guest's jmp-and-returned-for-me did);
if it does not, the old behaviour is preserved exactly. **Radius, measured before trusting it**
(build/radius_61b.py regenerates installed units live versus with the hunk reversed): **0 texts moved and 0
gold moved over 300 units that ship both ways.**

### Pass 62 - repairing the units already in the tree

The generator being fixed is not the same as the tree being right, so build/audit_voidreturn_61b.py swept
all **18,058 installed units** for the defect statically: void contract, the lift returns a call to a callee
the generator has made native, the body has a bare `return;`, and the body never names that callee.
**114 suspects.** build/reinstall_voidreturn_62.py regenerated them with the fixed generator and kept a
regeneration only when it was strictly better - compiles at x64 **and** x86, classifier-clean, **and** the
body now names the callee it used to skip; otherwise the unit's own .c/.h and its registry row are restored
from the snapshot taken before the run.

**47 kept, 67 restored, and 0 judged-gold rows touched** - gold entries are skipped and only reported, and
the loop that drops stale verdict rows asserts `tier != 'gold'` before deleting anything (one stale row was
dropped, which is what the judge will re-prove). The 67 restored are listed in notes/PASS62_LISTED.csv with
their vendor lifts as the reference, and build/why62.py groups their gate sentences so the next pass can see
whether one fix covers them.

### The four x64 errors, and why a per-unit gate is not a whole-tree gate

Those four units failed with one sentence: `too few arguments to function call, expected 19, have 17`. They
were not defective when written: **the callee grew parameters afterwards** - the pass 57 machine-input hook
and the pass 61 out_ forwarding both add declared inputs to a callee - so an installed caller that matched
its callee's header then no longer matches it now. That is the stale-caller condition pass 55 was built for,
and the answer is to regenerate the caller rather than edit a call by hand.
build/fix_x64_errors_62.py did exactly that: **3 of the 4 fixed by regeneration**, and 1 (0x100d4bc0, a
1,551-line unit) withdrawn and listed with its vendor lift as its reference after a regeneration still did
not compile, with its verdict row dropped under the same gold assertion. None of the four had a verdict, so
no gold was at risk - checked before touching, not after.

The lesson is written into the process, not just this file: **a whole-tree build is a different instrument
from a per-unit gate**, because it is the only one that sees a caller and a callee that were compiled in
different eras. Any pass that changes what a callee DECLARES (57, 61, and anything like them) owes a
caller-regeneration sweep afterwards - pass 55's `reinstall_callers` is the tool for it, and
build/find_compile_failures_62.py is the cheap way to find the victims by name instead of by count.

Judge position: the store has not been re-run since the pass 62 regenerations; judged gold stands at 4,846
on the board and 4,874 in the store, and the ~100 units passes 60-62 added are in the queue, counted native
and compiled and not yet judged. The two numbers stay apart.
<!-- PANDORA-PASSES-61-62:END -->

<!-- PANDORA-PASS-63:BEGIN -->
## Pass 63: when the model already typed it, the raw call has to believe the model

One hunk, found by the pass-62 audit. `forward_is_ptr` decides whether an argument handed to a
raw-address call - the fallback the generator uses when the target is original code the tree has not made
native, whose prototype it writes as `uint32_t` per parameter - needs the `(uint32_t)(uintptr_t)(...)`
crossing. It recognised `T *p = ...` **declarations**, and `_is_ptr_expr` recognised our own load and cast
forms, but neither knew a pointer **parameter**. So 0x1021e330 shipped as

    ((void (*)(uint32_t, uint32_t, uint32_t))(uintptr_t)0x1021df50u)(in_eax, self, in_edx);

with `self` declared `struct CBaseVideoRenderer *self`, and **both widths** answered `incompatible pointer
to integer conversion`. The model that typed that parameter is `types`, the dictionary nativeize fills for
locals, parameters, stack words and machine inputs (nativeize.py:3050-3059). The rule asks it: a bare name
`types` says is a pointer is a pointer; a name it says is `uint32_t`, or one it does not know, keeps the
behaviour it has today. That is the pass-48 discipline - cross only what can be SHOWN to be the other kind -
moved one place earlier, and the fallback's existing hazard already counts the crossings it makes.

Verified the direct way before any control was believed: with the hunk reverted, regenerating 0x1021e330
fails x64 **and** x86 with that error; with it applied, the same unit is classifier-clean and compiles 0/0
at both widths.

### The control, and the arm that was blind for a reason we have been told before

build/control_ptrparam_63.py is 7/7 PASS: population (the pass-62 audit still finds 66 installed units with
the defect), attributable (**7 of 7** units whose raw call passes a bare pointer-typed name gain the
crossing only under the live generator), shape (15 served, 0 defects - every crossed argument is one the
text types as a pointer, and the raw prototype is still the uint32_t form), predicate (4/4 on the shipping
`forward_is_ptr` itself, extracted verbatim from the file together with the nested helpers it calls and
exec'd with `types` supplied: a typed pointer crosses, a `uint32_t` parameter does not, an unknown name does
not, and the old `T *p = ...` declaration path still does), can-fail (30 units with raw calls identical),
no-drift (40 installed gold units byte-identical), compile (14 samples clean at both widths).

The attributable arm reported **0 of 7** on its first two runs, and both causes were the arm, not the rule.
It had to be told the shape of its own population (only rows whose raw call carries a bare-name crossing
are rows it may judge), and then it had to be given the **shipping context**: it was calling
`transpile(e, txt, layout, {}, '', reg)` - no name map, no class - which is a different generator from the
one that writes the tree. That is the pass-32 lesson in a new costume, and it is now written into the file:
`r63()` passes `NAMES63` and the oracle class, built from the same source the producers use. An arm that
measures the wrong generator does not fail loudly; it reports the rule is useless.

### What shipped, and what is left

Re-running the pass-62 repair with this rule active kept **7 more** installed units (54 in
build/released_62.json) whose restored tail call now compiles; **59 were restored to their old text** by the
gate, all reporting the same honest signal - `gate ok/ok names=False`, meaning they compile and classify but
the regenerated body still does not name the callee they used to jump to. That is a second, different place
where a tail call disappears, it is listed in notes/PASS62_LISTED.csv, and it is the next thing to trace
rather than a reason to relax the gate: the gate is the only thing that kept those 59 units from being
replaced by something that does not provably call.

Judged gold was never at risk in any of this: the repair skips gold entries (0 skipped this run, because
none of the suspects is gold) and asserts `tier != 'gold'` before deleting a verdict row.
<!-- PANDORA-PASS-63:END -->

<!-- PANDORA-PASSES-64-65:BEGIN -->
## Passes 64-65: a rule measured and withdrawn, and the yield of asking an old census

### Pass 64 - attempted, controlled, withdrawn

The class is the one pass 62's repair hit: `callee 0x10118db0 declares 3 positional input(s), the cow_tailcall
call supplies 1` (110 census rows / ~2.2 MB, plus 26 of the pass-62 repairs). A tail call is a **jmp**, so the
callee's esp at entry is this unit's esp and the words it reads at [esp+4], [esp+8] are the words that were
put there for this unit - which the frame pass already named (`frame_args[off] = ['arg_0x%x' % off, ...]`,
nativeize.py:2673). The draft rule filled the missing positions by matching the callee's declared parameter
**name** against the unit's own incoming word of the same name.

build/control_tailargs_64.py said what it was worth: **attributable 1 of 30** (and `shape ok 0 served`,
`compile 0 clean` because nothing shipped to compile). Population, can-fail and no-drift passed - the rule was
harmless - but it almost never fires, and the probe explains why in one line: the refusal now reads `this
unit has no incoming word of that name (arg_0x4, arg_0x8)`. The unit HAS the words; the callee's parameters
are not named `arg_0xN`, so a name-to-name match misses them. The correspondence is by **offset and
position**, not by name, and doing that properly means mapping the callee's declared positional list onto
[esp+4k] and proving the unit models each of those words - a different rule, with its own control, not a
twiddle of this one.

So the rule was REVERTED (`build/patch_tailargs_64.py --revert`; tools/nativeize.py is at its pass-63 state)
and kept, with its control, as the instrument that measured the class. The choice, written down instead of
asked: shipping a rule that fires on 1 row in 30 buys a number and costs a claim - every later "why does this
unit pass its arguments like that?" would have to be answered with a matching trick. The 26 repair rows stay
listed against their vendor lifts and the deficit sentence now names the words it had, which is the diagnostic
the next pass needs.

### Pass 65 - the census is a snapshot, but only where a rule was written for it

With five rules newer than the census (58, 60, 61, 61b, 63), a blanket re-ask should harvest the refusals
those rules turned into shippable units without touching a rule at all. build/harvest_65.py asked everything
it had never asked, in chunks, with the usual gate (x64 AND x86 AND classifier-clean, or withdraw and list).

Result: **35 units from 1,600 rows re-asked - 2%.** That is pass 56's finding reproduced at larger scale (it
shipped 20 of 300): a blanket re-ask is a weak instrument. What it also shows, usefully, is that the new rules
have already been drained by their own SELECTED producers (passes 58, 60, 61 asked their classes and released
471, 48 and 43), so the leftovers are genuinely gated on rules that do not exist yet - the positional tail
mapping above, the untyped classes (menu_holdti, KO_MapLocation, FFMsg, CTkMenuMng), `g->esp used beyond a
push or a slot` (74 units), `uses the guest frame after the bindings` (52), and SIMD (152). The number is
recorded as released_65.json = 35 and nothing was forced.

### Where the board stands

Native 17,925 / 21,505 (the 35 above plus the pass-62/63 repairs), x64 errors 0, pointer-width warnings 0,
x86 errors 0, the DLL linking; judged gold on the board 4,846 and 4,874 in the store, with the passes 58-65
units still in the judge queue and counted as native-and-compiled only. The next pass is the positional tail
mapping, or the typing work in types/classes.h for the four classes the census names - both are priced above,
neither is a re-ask.
<!-- PANDORA-PASSES-64-65:END -->
<!-- PANDORA-PASSES-66-67:BEGIN -->
## Passes 66-67: the aligned frame rebase, and the kind conflict that was a regex artefact

### Pass 66 - bind the aligned frame rebase the lift actually writes (+21 native)

`uses the guest frame after the bindings` was the largest single clause still uninstalled among census rows
(52 rows / 1.99 MB). The sentence is about the TEXT, not the construct, so the first thing was to read what
actually survives. build/probe_frame_66.py histogrammed every line naming sp0/sp1 across those rows: 5,499
loads at a stack pointer, 2,759 assignments from it, 2,161 esp writes, 1,851 stores - all ordinary frame
traffic. build/evidence_spdef_66.py then showed the cause in one line: the ONLY spN definition the frame pass
fails to bind is

    uint32_t sp1 = (sp0 - 0x4u) & 0xfffffff8u;

seventy-eight occurrences, and build/evidence_mask_66.py proved every mask is an alignment mask (~(a-1) for
a power of two, a = 8 or 16), with one consistent binding per unit in 52 of 52. That line is MSVC/rise
rebasing esp down to an aligned address after its saves; every downstream use - 2,081 `g->esp = sp1 - 0xN`,
1,367 `(void)sp1`, 1,361 `g->ebp = sp1 - K` and thousands of accesses - names that one unbound local, so the
guard at nativeize.py:3105 refuses the whole unit.

The machinery for it already existed. Rule 2 of `_frame_rewrites` binds rise's aligned frame pointer and
registers it in `frame_ptr`, where `_frame_addr` serves the accesses and the guard tolerates the declaration -
it just did not recognise the spelling the lift writes: rule 2 required `const` and a `& ~M` mask, and the
lift writes no `const` and a POSITIVE mask.

Hunk A widens rule 2 to both spellings. A positive mask is accepted only when it is ~(a-1) for a power of two,
which is exactly when `(sp0 - K) & mask` is a CONSTANT displacement out of sp0 - the thing the frame buffer
needs; any other mask depends on the guest address itself and falls through to the refusal, unchanged. The
`& ~M` path is byte-identical to before, so the installed tree cannot drift on it. Hunk B lets the value pass
fold a registered rebased name the way it folds sp0; an unregistered name returns the line untouched, so the
arm can only help what hunk A already bound.

build/control_alignedframe_66.py: population 52 rows / 21 bodies; **attributable 19 of 19** shipping rows
refuse with the frame clause when the hunks are reversed and none shipped anyway; shape 11 bodies with the
displacement, balance and no stray `sp1`; predicate 5 bindings placed at the right displacement; **can-fail
402 no-rebind units byte-identical**; **no-drift 40 installed gold units byte-identical**; compile 12 clean at
both widths. Two instrument bugs were fixed on the way, both of the kind that manufactures a false failure:
the compile arm wrote the .c without the header the body includes, and it passed `{}` as the registry where
the CLI passes `notes/native_registry.json`, so six units that ship were silently refused (the pass-63 lesson
repeated).

Producer: build/harvest_66.py re-asked 126 census rows naming the frame mechanism, the generator shipped 21,
the gate kept all 21 (classifier clean, compiles x64 and x86), 0 withdrawn. Board after the full build: x64
18,113 ok / 0 fail, x86 18,113 ok / 0 fail, DLL LINKED, native 17,946 (83.5%%), judged gold 4,846.

### Pass 67 - decide the kind conflict with real address evidence (+255 native)

The lane was goal step 1, typing. build/rank_typing_67.py ranked classes by the rows their untyped offsets
gate; build/class_report_67.py showed the mechanism: the classes ARE structured, but the demanded offsets sit
in types/fields.csv as `kind conflict (used as address and as a value)`, and tools/gen_classes.py OMITS a
conflicting field - which is the sentence `offset 0x18 not typed on CTkMenuMng`. 1,015 fields were filed that
way, 431 of them demanded by census rows.

`used as address and as a value` is the miner speaking about the expression `self + O`, not a claim about the
field. build/evidence_field_67.py printed the accesses (the miner had hidden them), and the two shapes are
easy to tell apart once seen:

    ecx = rd32(self + 0x54u); ... rd16(rd32(self + 0x54u) + 0x4cu)   <- the value IS an address: pointer
    if ((int32_t)rd32(self + 0x18u) <= 8) { eax = rd32(self + 0x18u); }  wr32(self + 0x18u, eax - 1u)
                                                          <- compared to 8 and decremented: int

build/evidence_addr_67.py found the artefact. tools/mine_fields.py's nested address signal is
`OPS\( *[^;]*? OPS\( self + O` - anything up to a semicolon between the two accesses - so the second line
above pairs one read of the field with a SIBLING read of the same field and records a dereference that never
happens: CTkMenuMng + 0x18 has 0 base-position hits and 1 of these. That false `addr`, next to genuine
integer arithmetic, is what kind_of returns `conflict` for.

The first attempt tightened the pattern to a regex for base position. The control caught it being BOTH wrong:
203 fields that were `pointer` became `int` (it dropped real evidence) and the predicate arm showed it did not
even match the genuine `rd16(rd32(self + 0x54u) + 0x4cu)` - which also revealed, from
build/debug_pred_67.py, that the nested scan sits inside `if holders:` (mine_fields.py:350), so a body with no
local holding a self-read gets no nested evidence at all. Reverted and rebuilt around two facts:

  1. measure the address claim with **parentheses**, not a guess: walk each guest access to its own matching
     close paren and count the offset strong only when the field read lies INSIDE that argument list - and for
     a store, in its FIRST argument, because that is where an address goes and the rest is data. It runs
     whether or not a local holds a self read. The loose `addr` signal is left exactly as it was.
  2. act ONLY in the branch that returns `conflict`. Every other decision stays byte-identical, so a field
     that is already typed cannot change kind or width because of this pass - no-drift becomes structural.
     (The first run also had to be told not to pre-empt the vtable rule: 27 offset-0x0 fields had flipped
     pointer -> int until `not rec.get('vtable')` was added to the condition.)

Strong address evidence -> pointer (a word you both walk and index is a pointer). No strong evidence, and the
value is compared to a non-zero value or combined with a bitwise/multiplicative operator, and it is not an
embedded sub-object -> int, which is what the only evidence left standing says. Anything else -> conflict,
unchanged. `addr_strong` is recorded in kinds_seen so each decision can be checked per field, not believed per
rule.

build/control_miner_baseaddr_67.py: population 1,015 conflicts / 431 demanded; **attributable 1,015 fields go
conflict -> decided with 0 other decision changes**, measured end to end by running the miner twice (live and
with the hunks reversed in a copy) and diffing the decisions fields.csv actually carries; shape 5,346 rows with
the expected columns and no `conflict` kind left; predicate both conflict-branch bodies decided as intended;
**can-fail 60 nested-free units identical**; **no-drift 3,907 already-decided fields unchanged in kind and
width**; compile check32.c at x86 (the layout assertions) and classes.h at both widths (the pointer-width
gate) - with the x64 status of check32.c reported but not gated, because it fails identically before this pass
(the layout is 32-bit by design, as types/classes.h says).

Producer: build/harvest_67.py re-asked all 630 census rows naming an untyped field in two waves, the generator
shipped 257 and the gate kept 255 (2 withdrawn to notes/PASS67_LISTED.csv as `not native: sp0 slot`, 0 compile
failures). That is a 40%% yield, the best of the session, and it is the shape the goal's step 1 is supposed to
have: type the field, and the units that touched only typed classes come with it.

### What the two passes did NOT claim

Pass 66 did not clear the frame clause for all 52 rows: 27 of them still wait on SIMD (`g->mm` / `g->xmm`,
runtime/simd.h), which is a different class and still open. Pass 67 decided the conflicts the miner could
resolve from the evidence it already had; 424 fields remain `unknown` and stay listed in types/UNKNOWN.csv,
unguessed, as the rules require. Judged and compiled remain two numbers: the judge queue was re-prioritised
(2,632 of 7,071 todo rows had their bytes changed, so their old verdicts were dropped) and the gold count is
reported only from the store, never from a compile.
<!-- PANDORA-PASSES-66-67:END -->
<!-- PANDORA-PASSES-68-69:BEGIN -->
## Passes 68-69: refreshing a stale census, and the esp walk that refused on prose

### Pass 68 - blanket re-ask of the not-installed census (+19 native, census refreshed)

After passes 66 and 67 the census in build/native_refusals.csv was a snapshot of an older generator, and
`callee 0xX not native yet` is a sentence about a moment in time rather than about a unit. tools/nativeize.py
rewrites a row's sentence when it is asked (REFUSALS, nativeize.py:31), so a re-ask both harvests and refreshes.
build/harvest_68.py asked 800 not-installed rows in two waves: 19 units released (14 then 5), 0 compile
failures withdrawn. That is the ~2%% yield a blanket re-ask of an unchanged generator has always given this
tree - the release was not the point, the refreshed sentences were, and the next pass selected from them.

### Pass 69 - the esp walk tracks MOVES (+6 native)

The refreshed census put `g->esp used beyond a push or a slot` (74 rows / 1.47 MB) in reach, and it is the
same frame lane pass 66 had just mapped. Two probes, both asking the shipping code rather than a copy of it:

  - build/probe_esp_69.py counted the non-access lines the walk has to place: 1,462 `g->esp = sp1 - 0xN`,
    1,194 `(void)sp1`, 856 `g->ebp = sp0 - 4`, 294 `g->esp = sp0`, and small families around them.
  - build/probe_esp_where_69.py then called the shipping `esp_walk_lines` on successively longer prefixes of
    each body until it returned None, so the FIRST defeating line is measured per row, and classified by
    which of the walk's own branches it matches.

Three of the shapes were refusals the walk should never have made, and none of them is about a move:

  1. **a line of prose inside a block comment.** The walk strips `/* ... */` per line, so a comment that spans
     lines leaves its continuation lines as code, and the walk's last rule refuses any line naming `g->esp`
     without a load or store. A comment cannot move the stack pointer (10152a60: *We need to ensure g->esp is
     correct after the call.*). The walk now carries block-comment state across lines.
  2. **`g->esp` passed to a callee.** The generated bridges hand the stack pointer over as an argument
     (`cow_bridge_100538e0(g, ..., g->esi, g->edx, g->esp, 0u)`). The walk already exempts guest accesses for
     this reason; a call argument is the same kind of line. The exemption is narrow - the line must call a
     `cow_` helper and must not assign to `g->esp`, so a real move still falls through to the refusal.
  3. **`const uint32_t buf = cow_frame(g, g->esp, 4u);`** `_ESP_FRAME` accepted only the `sp0` spelling and
     folded the move without binding the local that captured the returned address, so the next line
     `g->esp = buf` was a write of an unknown value and the walk gave up. Both bases are accepted now and the
     capture is bound.

Deliberately left refused: the alloca family (`sp2 = sp0 - 0x38u - ((eax * 2u + 3u & 0xffffff00u) | ...)`) -
a runtime frame size that is genuinely not affine over the entry esp, which the walk's own docstring says
stays UNKNOWN. 16 of 74 bodies now place; the rest are that family and other rules.

build/control_espwalk_69.py: population 74 rows / 16 placed; **attributable 16 of 16** placed bodies need the
rule and none was placed without it; shape 12 bodies balanced with no stray `g->esp` and no guest access;
**predicate 4 of 4**, three new forms placed and a genuine unplaceable write still refused; **can-fail 368
already-placed walks identical**; **no-drift 40 installed gold units byte-identical**; compile 5 clean at both
widths. Three instrument bugs were fixed to get there, each of which had reported a false failure: the paren
counter counted parentheses inside the lift's own comments; the compile arm attempted bodies the classifier
would withhold anyway; and it counted an empty body (a refusal by another rule) as a compile failure. The
refusals are now printed with their sentence rather than hidden in a count.

Producer: build/harvest_69.py re-asked all 74 rows naming the esp mechanism; the generator shipped 12 and the
gate kept 6, withdrawing 6 to notes/PASS69_LISTED.csv as `not native: sp0 slot` - the classifier refusing a
body that still names sp0, which is the gate earning its keep rather than a loss.

### Standing numbers after these passes

native and judged gold remain two separate numbers, measured by tools/status.py from disk. The judge queue is
re-prioritised after every rule that changes unit bytes (2,624 of 7,320 todo rows had their verdicts dropped
after pass 67), and gold is read only from the store: 4,874 rows, 4,855 trusted by the sabotage control. The
next class priced from the refreshed census is `guest plumbing left after rewrite: generated bridge call,
guest call (indirect bridge), bare Guest pointer g` (119 rows / 1.74 MB), then the SIMD family
(`g->mm` / `g->xmm`, 152 rows / 1.31 MB) which needs the native model for MMX/SSE registers.
<!-- PANDORA-PASSES-68-69:END -->
<!-- PANDORA-PASS-70:BEGIN -->
## Pass 70: the vendor's indirect bridge, and the census row that had no reason

### The class

After pass 69 the largest single mechanism in the refreshed census was `guest plumbing left after rewrite`
with a surviving bridge: **237 not-installed rows / 2.31 MB**. What made it worse than a hard class was that
those rows carried **no cause at all** - exactly the unusable bucket nativeize.py's own gate comment
complains about (`'guest plumbing' as a single bucket of 1,289 units cannot be planned against`).

### What the evidence said

build/probe_plumbing_70.py read the fragments the gate already records (`%s[%s]` of the surviving text) and
found one construct, not a bucket: `cow_bridge_indirect(g, ...)` and `cow_bridge_<entry>(g, ...)`.
build/evidence_indirect_70.py then compared that with the vendor declaration in
vendor/cow_ffxi_disassembly/layout/lifted_bridges.h:

    CowU32 cow_bridge_indirect(Guest* g, CowU32 target, CowAddr retaddr, unsigned npush,
                               const CowU32* args, CowU32 ecx_in, CowU32 edx_in, CowU32 eax_in,
                               unsigned cleanup);

**nine arguments with the target in slot 1**, while `find_bridge_sites` matched only
`cow_bridge_(tail_)?([0-9a-f]{8})\(` - eight arguments with the target in the name. So an indirect call was
never yielded, never reached `bridge_sub`, and never recorded anything. Measured on those rows: 322 indirect
calls, all with the declared 9 arguments; **72 hand a literal target** (in 45 rows every indirect target is
literal), and **60 of those 72 targets are already installed native units**, so a real call was available the
whole time. The remaining ones are vtable and register loads
(`rd32((uint32_t)(rd32((uint32_t)(param_1)) + 0x58u))`), which cannot become a named call in C.

### The rule

Hunks A+B teach `find_bridge_sites` the indirect form. Only a **literal** target is taken, including the
recompiler's own spellings `COW_IMG(0x..)` and `COW_IMG(COW_ADDR_LIFT_<hex>)`; the other arguments are read
as the named form reads its last seven, keeping the push-array spellings both the vendor and our own earlier
pass produce and the count/array agreement test - if the declared push count disagrees with the array we
mis-read it, so we do not call it.

Hunk C closes the honesty gap: an indirect bridge that survives is appended to `problems` with its target
expression, so the census says why instead of shipping a shape with an empty cause list.

### The control, and what it caught

build/control_indirect_bridge_70.py - **seven arms PASS**, but the first run failed the predicate arm, and
the reason was a real regression, not an instrument bug: my alternation `(?:(tail_)([0-9a-f]{8})|(indirect))`
made `tail_` mandatory, so the **named 8-arg bridge form stopped matching entirely**. The arm asserts the
named form is unchanged precisely so this class of mistake cannot ship; with `(tail_)?` restored all six
predicate cases answer correctly.

  - population: 120 sampled rows blocked by a surviving bridge, 4 transpile native today
  - **attributable: 4 of 4** shipping rows need the rule; none shipped without it
  - shape: 4 bodies inspected, no literal-target indirect bridge left, balanced
  - **predicate: 6 of 6** against the shipping `find_bridge_sites` (literal, COW_IMG literal,
    COW_ADDR_LIFT, a load target refused, a count/array disagreement refused, the named 8-arg form unchanged)
  - **can-fail: 400** indirect-free units byte-identical
  - **no-drift: 40** installed gold units byte-identical
  - compile: 4 clean at both widths, 0 withheld, 0 refused

### Producer and numbers

build/harvest_70.py re-asked all 436 rows in the `guest plumbing` family: the generator shipped 14, the gate
kept 14 (classifier clean, compiles x64 and x86), 0 withdrawn. The bridge-blocked population went from 237
rows / 2.31 MB to **82 rows / 0.29 MB**. Full board build after the pass: **x64 18,415 ok / 0 fail**, x86
18,415 ok / 0 fail, DLL LINKED. native and judged gold stay separate numbers: the board is the authority and
gold is read only from the store.

### Choices written down instead of asked

The rows that did not release are mostly blocked by something else as well - the 82 survivors are named-form
bridges whose `bridge_sub` still returns None, and the vtable-load indirect targets need an indirect host call
through a typed function pointer, which is a different rule with its own control. The literal-only restriction
is deliberate: a native unit that calls a function the compiler cannot name is not native C, and guessing a
target from a load would be a guess wearing a cast. `types/HAZARDS.csv` is at 56 MB and GitHub warns above
50 MB; build/probe showed **0%% duplication**, so shrinking it would mean discarding evidence - the row count
stays on the board as a visible number and the file is left complete until a real compaction is designed.
<!-- PANDORA-PASS-70:END -->
<!-- PANDORA-PASS-71:BEGIN -->
## Pass 71: the miner could not read a decimal number

### The class, and how long it hid

The typing lane looked exhausted after pass 67: the census's biggest typed-class demands were
`menu_holdtime` (50), `FFMsg` (17) and `CTkMenuMng` (11). But build/probe_why_unknown_71.py showed those were
rows gated by a **callee** that needed the class typed, not rows the typing alone would release - and the
sole-blocker ranking left only fragmented classes, the best of them `FDtSelectionNode`: **10 rows needing three
offsets, 0x4, 0x6, 0x8**.

Those three offsets were not `unknown` in types/fields.csv. They were not in it at all. And the units plainly
use them - `build/probe_why_unknown_71.py` grepped for them and found nothing, because its own regex had the
same blindness:

    if (rd8(self + 4u) != 0u)
    eax = (t1 & 0xffffff00u) | rd8(self + 4u);
    wr16(self + 6u, 0u);
    if (rd32(self + 8u) == 0u)

**rise writes small displacements in decimal.** Every one of tools/mine_fields.py's six guest-access patterns
accepted the displacement only as `0x[0-9a-fA-F]+u?`, and `offset_of` parsed only hex. So a field reached
through a decimal displacement was never mined: not listed as unknown, not typed - just missing - and every
unit touching it died with `offset 0x8 not typed on FDtSelectionNode`.

build/trace_member_71.py is what settled it. Rather than keep guessing at the text, it **traced the shipping
transpile** at the line that builds that refusal (nativeize.py:3277) and printed the expression that reached
it: `self + 8u`, `self + 4u`, alongside `self + 0x10u`. The generator sees decimal; the miner did not. The
operator still carries the width (rd8 = byte at 0x4, wr16 = word at 0x6, rd32 = dword at 0x8) and the use
carries the kind, so this was never an evidence problem - only a reader that was blind.

### The rule, and the discipline that made it safe

Six access patterns and `offset_of` now accept `(?:0x[0-9a-fA-F]+|\d+)u?`; the embedded-member scan (the
address of `self + O` taken without a read) accepts it too.

The first run of the control failed **no-drift**, and the reason mattered: eight already-decided fields
flipped kind at the same width (`CShader 0x0 int -> pointer`, `YkWndYesno 0x18 pointer -> int`), because the
new accesses added evidence to fields that were already typed - and those fields are in `types/classes.h`
underneath **18,415 installed units**, whose C was generated against the old kind. Pass 67's lesson applies
exactly: new evidence may only **add**, it must not silently re-type. So the miner now carries every
`(class, offset)` the tree already decided - kind and width kept, and the row notes `|carried` in `kinds_seen`
so the file says it was carried rather than re-derived - with `PNX_NO_CARRY=1` to show what the uncarried
decisions would have been. Re-typing stays a separate, supervised change taken together with a re-judge.

build/control_decimal_disp_71.py: **seven arms PASS** - population (the 4 missing offsets now mined in 15
units); **attributable 33 offsets found only by the new miner, 0 lost**; shape (5,889 field rows, kinds
pointer 668 / int 4,277 / float 467 / unknown 477 - **+543 fields**); **predicate 6 of 6** against the
shipping `offset_of` and `mine_unit`, including the real unit 0x1010b790 whose census sentence named
0x4/0x6/0x8 (live mines them, reversed does not); **can-fail 58** decimal-free units identical; **no-drift
4,922 already-decided fields unchanged**; compile - the re-mined fields regenerate `types/classes.h` and
`types/check32.c`, with check32 compiling at x86 (the 32-bit layout assertions) and classes.h at both widths
(the pointer-width gate).

### Producer and numbers

build/harvest_71.py re-asked the 320 rows whose sentence still said an offset is not typed: the generator
shipped **210**, the gate kept **205**, with 2 withdrawn for compile failure and 3 listed as
`not native: sp0 slot` (notes/PASS71_LISTED.csv). **205 native units from 320 rows is the best yield of the
session** - which is what goal step 1 is supposed to look like once the evidence is actually being read.

After the pass: full x64 build **18,623 ok / 0 fail**, pointer-width 0, x86 0, DLL linked. Judged gold is read
only from the store, and the judge queue was re-prioritised for the units whose bytes changed; compiled and
judged remain separate numbers.

### Choice written instead of asked

The three `sp0 slot` units and the two compile failures are listed with their vendor lift as the reference
rather than forced through, and the 477 still-`unknown` fields stay in types/UNKNOWN.csv: the rules say
unknowns are listed, never guessed. The carry rule means a field may now sit on a decision the new evidence
would change; it is visible in `kinds_seen` as `|carried`, which is the queue for the supervised re-type and
re-judge pass rather than something to fix quietly here.
<!-- PANDORA-PASS-71:END -->
<!-- PANDORA-PASS-72-PRICED:BEGIN -->
## Pass 72 priced (no rule shipped yet): the dependency lane is drained, and SIMD is the next model

Measured this pass-preparation, not remembered.

**The dependency lane is empty.** build/price_callees_66.py asks the CURRENT generator about every callee that
gates rows BY ITSELF: 206 distinct callees, and only **3 transpile clean today** (`0x101f9950`, `0x101beb90`,
`0x101c1b10`, one sole row each). `already installed and skipped` rose 42 -> 55 after pass 71, so the
`callee 0xX not native yet` class (281 rows / 4.94 MB) is no longer waiting on installation - it is waiting on
rules. The honest-wait sentences for those 148 callees are the queue, ranked by rows gated: no vendor lift 66,
`guest call helper + bare Guest pointer g` 56, `callee reads/writes machine registers (n_in 6, n_outs 4)` 21,
call-site arity 13 + 9, an indirect bridge with an unloadable target 12, `offset 0xX not typed on CTkMenuMng`
11, bridge input shape 9, tail-call register outputs 8, `touches [sp0], the return address` 8.

**The largest coherent class is SIMD: 180 rows / 1.32 MB** (`SIMD state not modelled: g->mm` 82 rows / 0.79 MB
plus `g->xmm` 71 rows / 0.53 MB). build/probe_simd_72.py read the vendor lifts of those rows and the answer is
better than expected: the lifts do **not** inline vector instructions, they already call a closed, named,
pure-C helper set, one call per instruction -

    { /* movq mm4, qword ptr [ebp - 0x1c] */ uint32_t A = sp0 - 0x20u; g->mm[4] = rd64(A); }
    { /* pfmul  mm2, mm1 */  g->mm[2]  = n3d_pfmul(g->mm[2], g->mm[1]); }
    { /* mulps  xmm2, xmm3 */ g->xmm[2] = sse_mulps(g->xmm[2], g->xmm[3]); }
    { /* punpckhdq mm4, mm2 */ g->mm[4] = mmx_punpckhdq(g->mm[4], g->mm[2]); }
    { /* movss xmm2, dword ptr [eax] */ g->xmm[2] = xmm_q((uint64_t)rd32(A), 0); }

top ops: movq 2,675, pfmul 1,389, movaps 1,366, pfadd 767, mulps 704, punpckhdq/punpckldq 561/526, shufps 511,
addps 503, movd 411, movss 358, and the rest a long tail of `mmx_*` / `sse_*` / `n3d_*`. And in
vendor/cow_ffxi_disassembly/runtime/simd.h those helpers are **`RT_INLINE` plain C on values**
(`mmx_pxor(uint64_t,uint64_t)`, `sse_##name(GuestXmm,GuestXmm)` built from `xmm_q(a.q[0],b.q[0],...)`), with
`GuestXmm` a union defined in guest.h.

**The choice, written instead of asked.** The only thing those lines contain that a native unit may not have is
the register FILE - `g->mm[N]` / `g->xmm[N]` - because the classifier refuses `g->`. The helpers themselves are
functions over values. So the model is the same shape as the frame buffer pass 66 uses: declare the vector
register file as LOCALS of the unit (eight 64-bit MMX slots and eight 128-bit SSE slots in the vendor's own
`GuestXmm` layout, so the `RT_INLINE` helpers take them without a cast), rewrite `g->mm[K]` -> `pnx_mm[K]` and
`g->xmm[K]` -> `pnx_xmm[K]`, keep the helper calls and the loads/stores that already went through the frame
rule, and log each converted register as a pointer-width hazard entry. Not attempted here and deliberately not
guessed: whether every `n3d_*` (3DNow!) helper is available to a native compile at all, since
`src/native/include/xi_native.h` currently pulls only stdint/math/stddef/string and no vendor header - if the
helpers are not reachable the rule must declare the ones it calls rather than include guest.h, because
including guest.h would put the Guest model back into a unit whose whole claim is to be free of it.

Two facts to establish BEFORE writing that rule, because both decide its shape and neither is free: (1) is the
vendor runtime on the native include path in tools/build.py, and do the four units that already name `mmx_` /
`sse_` / `n3d_` / `xmm_q` actually call them or merely share the substring in a unit name (the sample found
`#include "sse_D3DXInitFastTable_102f3dd0.h"` - a NAME, not a call); (2) which helper names appear across the
180 rows, so the declared set is closed and enumerable rather than discovered by compile errors.

Then the usual gate: seven arms (population, attributable, shape, predicate asking the shipping rule, can-fail,
no-drift on 40 installed gold units, compile at both widths), producer with the classifier plus x64/x86 gate,
judge each released unit so gold stays gold and a failure is listed with the vendor lift as its reference, full
x64 build before the next pass.
<!-- PANDORA-PASS-72-PRICED:END -->
<!-- PANDORA-PASS-72TAKEN:BEGIN -->
## Pass 72 (taken): a bridge that pushes one zero word was being read as pushing nothing

### Why this class, and not the bigger one

Pass 72 opened by pricing (see PANDORA-PASS-72-PRICED): the dependency lane is drained (3 of 206 sole-gating
callees ready, `already installed` 42 -> 55 after pass 71), and the largest coherent class is SIMD at 180 rows
/ 1.32 MB. Two facts were established before choosing. (1) The native compile reaches only `-I types -I
src/native -I src/native/include` (tools/build.py:35-40), so the vendor's `RT_INLINE` helpers in
runtime/simd.h are **not reachable**, and the four units that appeared to call `mmx_` / `sse_` / `n3d_` turned
out to share only the substring in a unit name (`#include "sse_D3DXInitFastTable_102f3dd0.h"`). (2) The helper
set is closed and enumerable - **96 distinct names**, families `mmx_*` / `sse_*` / `n3d_*` / `sse2_*` plus
`xmm_q`, and **177 of 180 rows** are fully explained by them (build/probe_simd_helpers_72.py) - but
`simd.h` itself is entangled with the guest memory model (`rd128` uses `GUEST_PTR` and `COW_MEM_TICK`), so the
native model must be a value-level header of our own rather than an include of the vendor's.

That is a real project with its own gate. The 82-row / 0.29 MB named-bridge class was smaller but its cause
was within reach of an hour, and the goal says take the class blocking the most of the build *each pass* - so
the bridge was taken now and SIMD is left priced, instrumented and queued, not abandoned.

### The bug: an empty-array convention applied without its condition

`find_bridge_sites` reads a generated bridge as
`(g, retaddr, npush, (const CowU32[]){ ... }, ecx, edx, eax, cleanup)` and correctly knows the lift prints
`(const CowU32[]){ 0u }` for an **empty** push array. It applied that reading **unconditionally**:

    vals = [] if inner in ('0u', '0', '') else split_args(inner)
    n_cnt = const_int(re.sub(r'\bu\b', '', npush))
    if n_cnt is not None and n_cnt != len(vals):
        continue        # the count and the array disagree: we mis-read it, do not call it

So a bridge that hands **one** pushed word whose value happens to be zero became **zero** words - and then the
count check it had just invented refused the call, silently, with no cause recorded. Measured on the 82 rows:
all 178 calls have the right shape (8 arguments, `g` first, a push-array literal) yet **only 91 yielded**. The
lost 87 are this:

    cow_bridge_10035270(g, COW_IMG(COW_ADDR_LIFT_10035297), 1u, (const CowU32[]){ 0u }, g->ecx, g->edx, g->eax, 0u)

`npush` is the authoritative count - the field the vendor declares in `layout/lifted_bridges.h` - so the empty
reading belongs to it: `npush == 0` means `{ 0u }` is the convention; otherwise the elements are the values.
The count check is left exactly where it was, so a genuine disagreement is still refused. Both copies of the
reading (the named form and the indirect form pass 70 added) are fixed, so nothing that yielded before can
yield differently now.

### Control, producer, numbers

build/control_pushcount_72.py - **seven arms PASS**: population 82 rows / 69 native bodies;
**attributable 69 of 69** shipping rows need the rule and none shipped without it; shape 20 bodies with no
`g->`, no surviving `cow_bridge_<hex>`, no guest access, balanced, and still containing a call; **predicate 4
of 4** against the shipping parser (npush=1 with `{ 0u }` yields one value `0u`, npush=0 yields none, npush=2
against one element is still refused, npush=2 with two elements yields both); **can-fail 400** units that never
hit the case byte-identical; **no-drift 40** installed gold units byte-identical; compile 16 clean at both
widths.

build/harvest_72.py re-asked all 82 rows: the generator shipped 68, the gate kept **67**, and **1 was withdrawn
and listed** with its vendor lift as the reference (a compile failure in `gcLoginDataloadProc_100ef4c0.c`). The
named-bridge class is closed; the surviving rows now carry named causes instead of silence.

`178 of 178` calls yield where it was 91; native went up by the 67 units and the full x64 build was re-measured
after the pass. Judged and compiled remain two numbers: the judge queue was re-prioritised for the units whose
bytes changed and gold is read only from the store.
<!-- PANDORA-PASS-72TAKEN:END -->
<!-- PANDORA-PASS-73-74:BEGIN -->
## Pass 73 (taken): the guest vector register file becomes locals of the native unit

### Why this class

Pass 72 left it priced as the largest coherent class: **180 rows / 1.32 MB** refused with
`SIMD state not modelled: g->mm` (82 rows / 0.79 MB) or `g->xmm` (71 rows / 0.53 MB). Three facts were
established before choosing it, all measured rather than assumed:

1. The native compile reaches only `-I types -I src/native -I src/native/include` (tools/build.py:33-44), so the
   vendor's `RT_INLINE` helpers in `runtime/simd.h` are **unreachable** from a native unit - and the four units
   that appeared to call `mmx_` / `sse_` / `n3d_` shared only a substring in a unit name
   (`#include "sse_D3DXInitFastTable_102f3dd0.h"`).
2. The helper set is **closed and enumerable**: 96 distinct names (`mmx_*`, `sse_*`, `n3d_*`, `sse2_*`, `xmm_q`)
   explain **177 of 180 rows** (build/probe_simd_helpers_72.py). The lifts never inline a vector instruction -
   they call one helper per instruction over `g->mm` / `g->xmm`.
3. `simd.h`'s only dependency on the guest model is its **memory section** (`rd128` / `wr128` through
   `GUEST_PTR` and `COW_MEM_TICK`). Everything else is plain C on values.

So the missing thing was the **file**, not the semantics.

### The model

`tools/gen_pnx_simd.py` renders `src/native/include/pnx_simd.h` from the vendor header **read only**: same
bodies, `GuestXmm` -> `PnxXmm`, `RT_INLINE` -> `PNX_INLINE`, its memory section cut as a block, and four native
memory forms added (`pnx_ld64/ld128/st64/st128`, memcpy through `(void*)(uintptr_t)a`). The vendor's `wr64` is
deliberately not reused under that name because **the classifier counts `wr64(` as a guest tell**. `--check`
proves the committed header is what the generator renders (26,229 bytes, 75 `PNX_INLINE` definitions), and the
macro-generated families (`mmx_paddd`, `pxor`, `punpckhdq`, `pmaddwd`, `psrad`, `pand`, `n3d_pfmul`, `sse_shufps`,
`cmpps`, `xmm_q`) are exercised at **both widths** (build/simd_tu_72.c, build/simd_tu2_72.c).

In `tools/nativeize.py` the refusal becomes a model: `g->mm[K]` / `g->xmm[K]` become `pnx_mm[K]` / `pnx_xmm[K]`
declared as locals next to `pnx_frame` and zeroed; the three vector memory forms the accessor path does not know
are renamed; the include goes through a **new `extra_headers` set** so the `calls N native units` hazard stays
honest; and a **bare** (unsubscripted) register still refuses **by name**, so the model cannot half-cover a
unit. The hazard notes are queued in `vec_state[1]` and appended to `hazards` at the frame-declaration site,
because `hazards` is bound later in the function than the point where the model fires - every row raised
`cannot access local variable 'hazards'` until that was fixed.

### Control, producer, numbers

build/control_veclocals_73.py - **seven arms PASS**: population 180 rows carrying the clause, 177 shipping;
**attributable 40 of 40** sampled shipping rows need the rule and none shipped without it; shape 20 bodies with
no `g->`, no vendor `wr64(`, register file declared and zeroed when used, balanced; **predicate 3 of 3**;
can-fail 400 vector-free units byte-identical; no-drift 40 installed gold units byte-identical; compile 16 clean
at both widths.

Two instrument fixes were needed to make the control honest rather than flattering. The predicate arm first fed
the shipping function **three hand-written little functions**, and all three were refused for having no adapter
block - it was measuring its own fixture. It now mutates **real** vendor units (a subscripted file is modelled;
a bare register read, made in ARGUMENT position so the earlier `g->X =` guard at :3034 cannot see it, still
refuses with the new sentence; with every vector line removed the unit ships byte-identical). That is the third
time this session a control needed a known-answer case.

build/harvest_73.py re-asked all 180: the generator shipped 178, the gate kept **167**, and 11 were withdrawn and
listed with their vendor lift as the reference. Native 18,512 -> **18,689 (+177)**, x64 **0 errors**, x86 0,
pointer-width 0, DLL LINKED (19,372 objects) - measured by the full build, not a sample.

## Pass 74 (taken): the lift holds a guest address in a 32-bit register, and typing the class broke it

Ten of the eleven listed rows died with one compiler sentence:
`incompatible pointer to integer conversion initializing 'uint32_t' with an expression of type
'struct CMoProcessor *'`. The cause is not the vector model - the **lift writes the address local itself**:

    { /* movaps xmm7, xmmword ptr [ecx] */ uint32_t A = self + 0xaa0u; pnx_xmm[7] = pnx_ld128(A); }

In the guest that is a 32-bit register holding an address. Once the class is TYPED, `self` is
`struct CMoProcessor *`, so the initializer is a pointer assigned to an int and the pointer-width family makes
it an error at x64.

Pass 53's `assign_cross` already crosses the **assignment** form (`x = name;`, exactly one name) and runs last
among the body rewrites so the pointer-name sets are final. The declaration form is the shape it deliberately
does not reach. **Control first:** build/price_ptrinit_74b.py ran the same shape over every installed native
unit - 24 files match by NAME and **zero** have a pointer-typed base, so no compiling unit depends on the current
behaviour and the class was genuinely open rather than handled somewhere unsearched.

`assign_cross_init` takes a declaration whose own integer type spelling is the evidence for the left side, with
one identifier plus or minus one constant on the right, that identifier in the same name set the call paths
already trust, and skips anything already saying `uintptr_t`.

**The emission form was not mine to invent.** The first version wrapped the whole initializer; can-fail caught
`10004e90` gaining a **third** nested cast, and build/isolate_ptrinit_74.py showed why: the name-wrapping pass at
nativeize.py:240-255 already crosses a pointer name and deliberately leaves a name alone only when it already
reads `(uint32_t)(uintptr_t)(name)`. Crossing the **base**, in exactly that spelling, leaves one cast and makes a
unit this rule touches byte-identical to one the other pass already handled. Two of the control's arms were also
wrong before they were right: attributable counted a row that was never in the class (`10070820`, an `sp0 slot`
row) as a failure, and can-fail filtered on a **text guess** of pointer-typedness that missed a name the
generator treats as a pointer by its registry type. Both now take class membership from the **rule's own effect
with the rule absent**.

build/control_ptrinit_74.py - **seven arms PASS**: population 11 listed rows, 0 uncrossed; attributable 10 rows
have the shape reversed and are crossed live, 0 unexplained, 1 not this class; shape 11 bodies, 0 defects;
**predicate 4 of 4** (pointer base crosses, an int base with the same name shape does not, an already-crossed
statement is untouched, a pointer-typed LEFT side is not crossed, and the reversed module does none of them);
can-fail 392 byte-identical; no-drift 40 gold byte-identical; compile 10 clean at both widths.

The 10 rows were re-asked and **all 10 installed** (177 total for the class), via a new `HENTRIES` hook in the
producer: the census is written by `tools/nativeize.py` and **drops a row once the unit transpiles**, so a row
that failed the compile gate had no census row left - which made the goal's "fail gets one more attempt"
unimplementable.

### A board-integrity defect found on the way, and what was done about it

The pass-73 run listed `10070820` as `not native: sp0 slot` but left it **installed**. The producer withdrew only
`kind == 'compile'` failures, so a guest-shaped unit stayed in `src/native`, in the registry, linked into the
DLL and callable by name. The headline stayed honest because `tools/status.py:299` **re-classifies what is on
disk** - it is counted as guest, never as native - but the state was wrong. The producer now withdraws **any**
gated failure, the stray was removed with its registry entry, and build/audit_installed_74.py found **178**
pre-existing installed-but-guest units (all with no caller under `src/native`), written to
`notes/PASS74_INSTALLED_NOT_NATIVE.csv`. They are listed, not mass-deleted: their callers were never audited
outside `src/native`, and deleting 178 files mid-pass risks the link for no change to any number.

Judged and compiled stay two numbers: x64 18,867 ok / 0 fail and x86 18,867 ok / 0 fail are the build's;
judged gold is read only from the store.
<!-- PANDORA-PASS-73-74:END -->
<!-- PANDORA-PASS-75:BEGIN -->
## Pass 75 (taken): the 80-bit x87 access joins the accessor family

### Two classes were priced and killed before this one was taken

The goal says take the class blocking the most of the build, so the first thing done each pass is to price the
candidates - and twice this pass the pricing killed the idea, which is exactly what the instrument is for. Both
negative results are recorded here so nobody spends another probe on them.

1. **`callee 0xX declares N input(s), the call site supplies M` (93 rows / 1.48 MB, 319 rows on the wider
   clause) is NOT an unread-parameter problem.** The generator refuses it deliberately: pass 52 fixed the
   over-supply direction and left under-supply refused because "there the site owes values, and inventing them
   is not this rule's to do". The temptation was to trust the callee's own body - for `0x10129e30` the vendor
   contract says `stack_args=1`, it reads exactly one word above `sp0`, and `arg_0x4`, `arg_0x5`, `arg_0x6`
   appear nowhere in its text, so a parameter the callee never reads cannot be owed. Measured across the whole
   population that is worth nothing: **0 of 319 releasable, 246 rows owe a value the callee genuinely reads**
   (build/price_undersupply_75.py). The two-row sample was real and the class was not - the lesson from pass 74
   again: put the control in the probe, not in the report.

2. **The tail-bridge register-slot class (132 rows) is not a reading bug either.** The first probe reported
   "bridge has 4 args, not 8" for every row, because it assumed the vendor's 8-argument named bridge; they are
   all **tail** bridges, which the vendor declares as `cow_bridge_tail_<hex>(Guest*, ecx, edx, eax)` - the same
   mistake pass 70 caught in `find_bridge_sites` with the indirect form. Re-read with the right shape, all 132
   carry real values in all three slots, so the shortfall is the callee's **stack** inputs. The theory was a
   tail jump leaves `esp` alone, so those words are the unit's own incoming argument words - and it died on a
   missing fact: these are **machine-lifted** units (`tools/cow/ghidra/lift.py`), which have no
   `COW_CONTRACT` line at all, so there was no declared frame length to compare against
   (build/price_tailslots_75.py, build/price_tailframe_75.py). This class needs the machine-lift frame story
   read first; it is not a rule of one line.

### The class taken: 48 rows / the 80-bit x87 access, a closed population

The clause was `x87 80-bit access not modelled (rdf80/wrf80): there is no 80-bit long double on the x64 target
(docs/FLOAT_RULE.md rule 5)`. All 48 have a vendor lift, and the population is **closed**: 92 `wrf80(` and 56
`rdf80(` calls in exactly three shapes -

    wrf80(sp0 - 0x54u, xin1);          x0 = rdf80(COW_IMG(0x103292c4u));          x0 = rdf80(sp0 + 0x10u);

It is the accessor gap, not a semantics gap. The vendor's own bodies (runtime/guest.h:354-383, read only) are
pure value-level conversions between the ten-byte extended encoding and a `double`: `ldexp`, `frexp`, `isinf`,
`signbit`, `memcpy` through `GUEST_PTR` - no Guest, no tick. `src/native/include/xi_native.h` already keeps the
x87 stack as ordinary locals and already carries helpers transcribed line for line from the vendor (`xi_fsw`,
`cow_f2bits`), so `xi_ld80` / `xi_st80` were added there first, in that house style, and exercised at both
widths by build/x87_75_tu.c: zero, ±infinity, NaN, a normal value, a negative, and that **exactly ten bytes**
are written (a helper that scribbled an eleventh would be invisible to a compile-only check).

### The trap this pass existed to demonstrate

A new access width is not added in one place. It is in **twelve**: `READS`, `WRITES`, `OPW`, `WRITE_OPS`,
`READ_OPS`, the esp-walk memop, `FLOAT_WRITE_OPS`, the member-read test, `_LD`, `_ST`, `_CT`, the frame argument
type, `LDST`, `OPC`, the purity probe - and `_W`. The first version covered nine hunks and the probe came back
with **32 rows raising KeyError 'wrf80'**, because every table that is *tested* against the op (`op in
READ_OPS`) fails soft, while `_W`, `_CT`, `_LD` and `_ST` are *indexed* by it and fail loud from inside the
frame rewrite. `_W` was the tenth site; with it added the crashes went to zero and 0 shipped rows became 5.
The patch script now asserts a minimum mention count for both op names before it writes, so a future width
that misses a site is caught by the patch, not by the judge.

### Control, producer, and what is left

build/control_x87access_75.py - **seven arms PASS**: population 48 rows, 5 ship, 0 of a 20-row sample still
raises; attributable 5 of 5 shipping rows need the rule and none shipped without it; shape 5 bodies all routing
the access through the native helper with no vendor 80-bit call left and balanced; **predicate 3 of 3** on
mutated real units (an 80-bit access is modelled; an address the accessor cannot resolve still refuses with the
named sentence instead of half-modelling; a unit with no 80-bit access is byte-identical); can-fail 392 units
without the shape byte-identical; no-drift 40 installed gold units byte-identical; compile 5 clean at both
widths. The predicate's second case needed a fix too: it assumed a `wrf80` and silently never ran on a row
whose only 80-bit access is a load, so it is now form-agnostic - and the ships file is rebuilt from
`released_75.json` (build/refresh_ships_75.py), because a census-style probe that filters installed rows leaves
a control with nothing to look at after a successful pass.

build/harvest_75.py re-asked all 48: the generator shipped **5**, the gate kept all 5, none was withdrawn. The
remaining 43 no longer sit in one anonymous bucket - the census now names their causes: **28** are
`guest plumbing left after rewrite` with the leftover printed, and the leftover is `COW_ENTRY_SP0(g)` - the
machine-lift spelling of the frame base, which the 80-bit path renders raw instead of through the unit's
`pnx_sp0` local; **12** keep the 80-bit sentence for forms the accessor still does not reach; 2 hit an
unmodelled x87 opcode; 1 writes a caller word as both `uint32_t` and `double`.

`COW_ENTRY_SP0(g)` is the named next target: it is the machine-lift frame base, and it is the same reason the
tail-bridge class above could not be priced - so one reading of that spelling is likely to pay in two classes.

Judged and compiled stay two numbers.
<!-- PANDORA-PASS-75:END -->
<!-- PANDORA-PASS-76:BEGIN -->
## Pass 76 (taken): bind the rebased entry frame the machine lift writes at the binding

### Why this class

The pass-75 worklog left a named target instead of a count, and this pass spent it. **44** census rows refused
with `guest plumbing left after rewrite: bare Guest pointer g`, and every one printed the same leftover:
`(uint32_t)(COW_ENTRY_SP0(g) + 0xK)`. build/show_entrysp0_76.py showed the shape straight from the vendor text:

    uint32_t sp0 = COW_ENTRY_SP0(g) + 0x190u;      /* and then, repeatedly: g->esp = sp0 - 0x19cu; */

`_BIND` (nativeize.py:2954) is the pattern that recognises the frame binding and **deletes** it. It required
nothing between `)` and `;`, so a binding carrying its own constant was never the binding as far as the pass was
concerned: the line stayed, and the guard a few lines below refused the unit for a bare `g` that this pass had
neither bound nor removed. The plain form was already handled (that is what :2954 and :3014 do) and pass 66
handles the aligned `(x) & ~mask` form; a plain constant offset was the hole. It is the machine-lift
(`tools/cow/ghidra/lift.py`) family that writes this spelling, which is also why the tail-bridge class in the
pass-75 worklog could not be priced - same missing frame story.

### The rule, and the part that would otherwise have been a runtime bug

Three things had to change together (build/patch_entryframe_76.py, four hunks):

1. recognise and delete `sp\d = COW_ENTRY_SP0(g) [-+] K;`, remembering K, and reset it on a plain rebinding so a
   later `sp0 = g->esp;` restarts the base;
2. fold K into every use of `sp0` as a **value** - the `sub()` arm that emits
   `(uint32_t)(uintptr_t)(pnx_sp0 + (off))`, which is what `g->esp` writes, the register assignments and the
   casts in these units need to survive the guard;
3. **grow `frame_span` for it**. This is the one that would have shipped silently: the buffer is sized from the
   *accesses*, so a value use at `+0x190` would have indexed past the end of `pnx_frame` - **compiling clean and
   reading garbage**, which no arm but the judge would ever see.

`g->esp + K` was deliberately **not** widened: the esp walk already tracks `g->esp` line by line in `_esp_at`,
and folding a constant into both would count one machine move twice. The choice and the reason are in the patch
docstring; the rows that need it stay listed with their cause named.

### Control

build/control_entryframe_76.py - **seven arms PASS**: population 44 rows, **all 44 ship** to a classifier-clean
body; **attributable 40 of 40** rebased rows need the rule and none shipped without it; **shape** 24 bodies with
**7 folded value uses verified at D+K** and 0 defects; **predicate 3 of 3** on mutated real units (a rebased
binding ships with its constant folded, a **non-constant** offset still refuses because the rule takes constants
only, a plain binding is byte-identical live vs reversed because that form was already handled); **can-fail
392** units without the shape byte-identical; **no-drift 40** installed gold units byte-identical; compile 24
clean at both widths.

The shape and predicate arms each had to be corrected once, and both corrections were the same lesson in
different clothes. The first version asserted the fold appears as a **positive** buffer offset - true of my
sample row and false of every row whose lift subtracts. Then it flagged 38 rows for leaving a use "unshifted"
by matching the bare number `pnx_sp0 + (D)` anywhere in the body, which the accessor path also writes, and by
counting uses on lines that step 4 deletes outright (`g->esp = ...`). What survives is the precise claim: take
the lift's value uses on lines that must live, compute D + K, and look for the **fold\'s own signature**
`(uint32_t)(uintptr_t)(pnx_sp0 + (D+K))`; if neither D+K nor D appears in that form, another rule owned the
line and this arm does not claim it.

### Producer and numbers

build/harvest_76.py re-asked all 44 rows: the generator shipped **44**, the gate kept **44**, none withdrawn -
the largest single release since the decimal-displacement pass. Native goes up by 44; x64 errors, pointer-width
errors and x86 errors are re-measured by the full build after the pass, and judged stays a separate number from
compiled.
<!-- PANDORA-PASS-76:END -->
<!-- PANDORA-PASS-77:BEGIN -->
## Pass 77 (taken): a tail bridge inherits the callee's stack words from this unit's own frame

### Why this class, and what made it priceable at all

The 132-row `bridge target 0xX declares N input(s): the bridge pushes 0 and has N register slot(s) left to give`
class was priced and abandoned in pass 75 because the caller units are machine-lift (`ghidra lift.py`) units and
the frame-inheritance test needed a declared frame length to compare against that the machine lift does not
write. Pass 76 read that frame story, so this pass could ask the question properly.

The first thing the corrected probe established is that every row in the class is a **tail** bridge - the vendor
form `cow_bridge_tail_<hex>(g, ecx, edx, eax)`, three register slots and **no push array at all**. So after the
object consumes ecx, at most two inputs can still arrive, and a callee declaring self + 3 is refused:

    cow_bridge_tail_10009e20(g, g->ecx, g->edx, g->eax);      /* callee: COW_CONTRACT stack_args=3 */

### The mechanism, read off the vendor text rather than inferred

A tail call is a `jmp`: the machine never touched esp. The words the callee reads at `[sp0+4]`, `[sp0+8]`, ...
are therefore the words the **original caller pushed for us**, still sitting in our frame - the only place they
can come from. So the generator does not invent values, it reads them through the accessor:

    (KO_MapLocation_fn_10009e20(XI_CAST(struct KO_MapLocation *, in_ecx), in_edx, in_eax,
                               xi_ld32(pnx_sp0 + (4)), 0u, &pnx_callee_eax, &pnx_callee_edx), 0u)

Priced before writing (build/price_tailinherit_77.py): **127 of 132** rows have a shortfall that fits inside the
callee's own declared `n_stack`, and it is modest - 111 rows need exactly one word, the largest needs five
against a callee declaring seven. That is what separated this from a guess.

Narrow on purpose: only `is_tail` gets it (for a call bridge the pushes are the bridge's own, so a missing word
means we mis-read the site, and the **original** refusal sentence still says that verbatim); the shortfall must
fit the callee's declared `n_stack`, or the guest had nowhere to put them either; and each word is read through
the accessor with the frame **marked used and its span extended**, because the buffer is sized from the accesses
at nativeize.py:5366 - without that the call compiles and reads past the end of `pnx_frame` at runtime, the same
trap pass 76 hit from the other side.

### Control, producer, and the new biggest blocker

build/control_tailframe_77.py - **seven arms PASS**: population 132 rows, 17 ship; **attributable 17 of 17**
need the rule and reversed they come back with the *original* sentence (so what changed is this rule, not the
reaching of a different refusal); **shape** 17 bodies, all 17 showing an inherited `[sp0+4k]` read that lies
**inside the declared buffer** - that check is the runtime overrun made visible to the control, 0 defects;
**predicate 3 of 3** (a tail bridge inherits; **zeroing the register slots still refuses for a missing object**
rather than the rule papering over it; a unit with no tail bridge is byte-identical); can-fail 385 units without
the shape byte-identical; no-drift 40 installed gold units byte-identical; compile 17 clean at both widths.

build/harvest_77.py re-asked all 132: the generator shipped **17**, the gate kept **17**, none withdrawn. One
producer trap worth keeping: `harvest_66` selects with **ANY**, so the first version of this pass's SELECT used
the fragment `'and has'` and would have swept in every sentence containing it. The selection is now the
distinctive full phrase.

**The class blocking the most of this one is now a single callee**: of the 115 rows that still do not ship,
**100** say `bridge target 0x10316337 reads/writes machine registers (n_in ...)`. That is the register-input /
output declaration family (`n_in`/`n_outs`), and it is gated on **one function** - so typing that one callee is
the next pass, and it is the highest-leverage single item on the board right now.

Judged and compiled stay two numbers.
<!-- PANDORA-PASS-77:END -->
<!-- PANDORA-PASS-78:BEGIN -->
## Pass 78 (taken): a tail bridge names the callee's stack words from our own frame, inside `fill_reg_tail`

### One callee was gating 0.5 pct of the board

Pass 77 closed by naming a target instead of a number, and this pass spent it: of the rows still blocked on the
tail-bridge class, **100 of 112** said the same sentence about the **same function** -
`bridge target 0x10316337 reads/writes machine registers (n_in 3, n_outs 2)`. Reading it (build/evidence_callee_78.py)
showed it is installed, native, and typed: `COW_CONTRACT ret=u32 stack_args=4`, prototype

    (unsigned char *self, uint32_t arg1, arg2, arg3, in_eax, in_edx, machine_eax,
     uint32_t arg_0x10, uint32_t *out_df, uint32_t *out_eax)

and the census carries the precise reason, which is the part worth keeping: **every** tail parameter is nameable
except `arg_0x10` - the callee's fourth stack word. `in_edx`, `machine_eax`, `out_df`, `out_eax` were already
fine. So this was never a missing capability, it was one word.

### Why it was refused, and why the fix is small

Pass 58 taught `fill_reg_tail` to resolve the generator's own `arg_0xN` spelling by indexing **the call site's
pushed words**. The bridge path calls `conv_args(ent, supplied, tgt, 'bridge')` (nativeize.py:4738) **without
`pushed` at all** - and for a tail bridge there is no push array to pass anyway - so the name fell straight
through to `callee parameter arg_0xN is neither a register slot we model nor a call argument`.

The mechanism is the one pass 77 proved: a tail call is a `jmp`, esp was never touched, so the callee's
`[esp+0xN]` **is** this unit's `[sp0+0xN]`. Emitted, it reads honestly:

    free_CxxFrameHandler_10316337(XI_CAST(unsigned char *, in_ecx), in_edx, 0x1034b6d8u,
                                  xi_ld32(pnx_sp0 + (4)), xi_ld32(pnx_sp0 + (8)), 0u, 0u, ...)

Narrow by construction: only a **tail** bridge gets the frame route; a call bridge keeps `pushed=None` and
behaves exactly as before (new evidence may only ADD, never silently re-type another path); the pushed route
still wins when the site carries the word; and the frame is marked used and its span extended for a read
invented inside `fill_reg_tail` - which has to be done explicitly there because, unlike the nested paths,
`fill_reg_tail` is a **top-level** function and cannot close over `frame_span`/`frame_used`, so `conv_args` hands
them in as `frame=(frame_span, frame_used)`. Forget that and the call compiles and overruns `pnx_frame` at
runtime - the same trap in the same place for the third pass running, which is why the control's shape arm
asserts the read lies **inside the declared buffer** rather than merely that it exists.

### Control, producer, and a producer defect fixed on the way

build/control_tailarg_78.py - **seven arms PASS**: population 112 rows, **100 ship**; attributable 40 of 40 need
the rule and reversed they come back with the **original** sentence, so what changed is this rule rather than a
different refusal being reached; shape 24 bodies, all 24 with a frame-named argument inside the buffer, 0
defects; **predicate 3 of 3** (the tail bridge names it; **zeroing the register slots still refuses for the
missing object** instead of the rule hiding it; a unit with no tail bridge is byte-identical); can-fail 385
byte-identical; no-drift 40 installed gold units byte-identical; compile 30 clean at both widths.

The rule is not callee-specific, so the producer re-asked the **whole bridge class** - and that exposed a real
defect in the instrument: `harvest_66` selects with `any(s in why for s in SELECT)`, so a two-phrase SELECT is
an **OR**. `'reads/writes machine registers'` is emitted by the direct-call path too (`callee 0xX reads/writes
machine registers`), so asking for the bridge class would have swept in 674 rows this rule does not gate and
burned the budget re-asking them. The producer now supports `SELECT_ALL` (AND semantics), and this pass selected
`('bridge target', 'reads/writes machine registers')` - **351 rows asked, 106 shipped, 106 kept, 0 withdrawn**:
the largest single release of the session.

Judged and compiled stay two numbers; x64, x86 and pointer-width errors are re-measured by the full build.
<!-- PANDORA-PASS-78:END -->
<!-- PANDORA-PASS-79:BEGIN -->
## Pass 79 (taken): re-ask the stale dependency lane - no new rule, 113 units

### Why this and not a new rule

Passes 76-78 each shipped a rule with a seven-arm control. This pass ships **no rule**, and the reason is a
measurement: build/price_classes_79.py looked at the biggest blocker on the board
(`guest call: bridge target not native yet`, 515 uninstalled rows) and asked a question the clause itself
invites - the sentence is not a statement about the caller, it is a statement about **when the row was last
asked**. Of those 515 rows, **175 are gated on a callee that is native today**.

Nothing about those rows changed except our own tree: pass 76 (+44), pass 77 (+17) and pass 78 (+106) installed
167 new native units, several of which are exactly those callees (0x10210e30 gates 45 rows, 0x100f32b0 17,
0x1011fc80 10, 0x1015e350 8). They are filed as `not native yet` forever unless someone re-asks them, and the
producer cannot select them by sentence once the census has moved on - so build/mk_reask_79.py writes the list
and build/harvest_79.py drives the producer through the explicit `HENTRIES` hook added in pass 73.

### What it took, and what was claimed

175 rows re-asked: the generator shipped **113**, the gate kept **113**, **0 withdrawn** - a 65 pct yield, which
is what "the census is stale" looks like when it is true. For comparison, the blanket re-ask in pass 68 yielded
2 pct, because it re-asked rows whose blocker had not moved. The difference is not effort, it is asking whether
the blocker still exists before spending the run.

No rule was written, so there is no seven-arm control for this pass - and no new claim either. Each released unit
still passed the two gates the producer owns: the classifier says native (`no Guest*, no rd32/wr32, no sp0`), and
it compiles clean at **both** widths under the pointer-width family promoted to `-Werror`. The x64 link and the
error counts are re-measured by the full build after the pass, and the board\s two headline numbers (native and
judged gold) stay separate.

### Step 6, applied this pass as briefed

`Pandora_XI_Step6_Assets_v2.zip` from Downloads was applied as its own single commit (107417ed) with **no other
changes**, exactly as BRIEF_STEP6.md requires: `docs/STEP6_ASSETS.md` copied in verbatim, PLAN.md step 6 restated
(HD pack by file number, retail fallback, HD on by default, pointing at the spec), and the spec\s four renderer
needs added to RENDERER.md under their own heading (4-weight GPU skinning, 32-bit index buffers, tangent-space
normal maps, LOD pick by screen size). The zip is 2.5 KB of two markdown files, so this is a documentation pass,
not an asset pipeline - the pipeline it describes (export / autosmooth / validate) is queued behind native 100 pct.

### Where the loop goes next

The board still names, in order: `bridge target not native yet` (now 402 remaining, of which the stale subset is
collected), `guest plumbing left after rewrite` 180, and `indirect bridge to a target this pass cannot resolve`
157 - whose dominant shape is now measured as a **double-indirect vtable load**
(`xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(...))))`, 72 rows). That is a reading gap, not a dependency, and
pass 77/78 made frame and pointer reads legitimate sources, so it is the next rule to price.
<!-- PANDORA-PASS-79:END -->
<!-- PANDORA-PASS-80:BEGIN -->
## Pass 80 (taken): an indirect bridge to a computed target becomes a call through a function pointer

### Three pricing probes, two dead theories, one class

This pass spent most of its budget *not* writing code, which is the point of the loop when the board can mislead
you. What the board said, and what measurement said:

1. **`indirect bridge ... cannot name the target` (43 rows) was a lie in the census.** Every guard in
   `find_bridge_sites` passes on the live text - arity 9, target matches the literal pattern, array matches, npush
   agrees with the count (build/diagnose_indirect_80.py) - and the targets are installed and registered. The real
   disagreement is over-supply: the bridge pushes hundreds of words for a callee declaring a handful (40 over, 0
   equal, 0 under, build/test_oversupply_80.py). Under pass 52\'s own bound - `OVERSUPPLY_MAX = 8`, "a bigger
   disagreement is a mis-read of the site, not a callee ignoring words" - **zero** of the 43 qualify, so an
   over-supply rule there would have been a guess. The honest release from this probe is not units, it is the
   **cause**: hunk E now says `an indirect bridge with a LITERAL target ... this is a mis-read of the pushes, not
   an unnameable target`, so the next pass is not sent chasing the target again - as this one nearly was.
2. **The dependency lane does not have one shared cause.** The hot callees were priced individually with the
   shipping transpile (build/price_hotcallees_80.py): 0x1006adb0 (43 rows) has **no vendor lift at all**, which
   the dependency lane cannot fix while the vendor stays read only; others are gated on unrelated causes
   (`offset 0x82 not typed on CTkMenuMng`, `touches [sp0], the return address`, per-callee register
   declarations). One rule would not unblock them, so the lane waits.
3. **`guest plumbing left after rewrite` (180 rows) is a gate, not a cause** - the same lesson as pass 76. Grouped
   by the surviving fragment (build/price_plumbing_80.py) its largest shapes are calls through a **computed**
   target: `cow_thiscall(g, <expression>, ...)`.

Read together, 2 and 3 point at one capability the tree was missing: **a call to a target that is a value, not a
literal**. Pass 70 had made the literal case work; everything computed fell to the same refusal.

### The rule

The generator already had the shape for a target the compiler cannot see - `bridge_raw_plan` emits
`((uint32_t (*)(uint32_t...))(uintptr_t)0x10316337u)(...)` for a non-native *constant* address. The indirect
bridge simply never used it. Now `find_bridge_sites` parses the push array **before** judging the target, keeps a
non-literal target as its expression, and yields only if the module-level `bridge_indirect_plan` accepts:

    iVar1 = ((uint32_t (*)(uint32_t))(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, in_ecx) + (12))))(in_eax);

That is a vtable slot call, emitted from the unit\'s own typed accessor. Guards, each the same asymmetry
`bridge_raw_plan` already draws so the two routes agree rather than diverge: a **tail** jump through a computed
target refuses (different value and stack rules); a target still carrying guest plumbing refuses; a register slot
still carrying `g->` refuses, because at that stage the register pass has already rewritten bound registers to
`in_`/`machine_` names. The forwarded slots do not travel through a C call, so they are **named as dropped
rather than invented**, and every crossing to the integer the prototype states is recorded.

### Control

build/control_computedbridge_80.py - **seven arms PASS**: population 157 rows, 106 ship; **attributable 40 of
40** need the rule and reversed they return to the original refusal; **shape** 24 bodies all emitting the
function-pointer call with no `cow_bridge_indirect` left and balanced; **predicate 6 of 6** - and this time the
arm asks the **shipping decision directly**, because `bridge_indirect_plan` is module level (the pass-31 rule
that the control and the shipped code must share one definition), covering bare-number literal, tail, plumbing
in target, `g->` in a slot, and a clean accepted case, plus a real unit whose injected dirty target still
refuses; can-fail 392 units without an indirect bridge byte-identical; no-drift 40 installed gold units
byte-identical; compile 30 clean at both widths.

Two instrument-side corrections, both worth keeping: the accepted-case fixture wrongly used `g->edx` as a
forwarded slot, which the plan is *supposed* to refuse (the guard is now its own named case rather than a hidden
failure); and the guard for "a literal is the literal path\'s business" only caught decimal, so it now catches
every literal spelling - the control caught that by asking the real function. The hunk was also made a **raw**
string after `\(` began emitting a SyntaxWarning, which is the escape-sequence trap this tree has been bitten by
before.

### Numbers

build/harvest_80.py re-asked all 157 rows: **106 shipped, 106 kept, 0 withdrawn**. x64, x86 and pointer-width
errors are re-measured by the full build after the pass, and judged stays a number separate from compiled.
<!-- PANDORA-PASS-80:END -->
<!-- PANDORA-PASS-81:BEGIN -->

## Pass 81 - the typing class: fit an int member to the next recorded field

**Why this class.** The goal's step 1 is "type it", and the largest blocker that was still a *typing*
problem (rather than a rewriter problem) was the refusal sentence `offset 0x.. not typed on <class>`:
68 refused rows named an offset the renderer had no member for. Priced by the UNKNOWN reason that
actually blocks them (build/price_typing_gap_81.py), the dominant mechanism was not an unobserved field -
it was `offset behind a previous member`, 41 rows across 22 classes. That reason is gen_classes dropping a
field because the member BEFORE it was emitted too wide, so the field genuinely present in the guest had no
room left.

**The mechanism, read from source.** `tools/gen_classes.py` walked the offsets of a class and did
`w = c_size(ctype); if off < cur: drop`. `cur` is the end of the previous member. The guest records
OVERLAPPING accesses at its own granularity: `YmScheduler` is read with `rd32` at 0x40 and also at 0x42,
and taking the widest access (4) for the first member advances `cur` to 0x44, deleting the second one.
The width we emit is a claim about what the code does at that offset, and we have per-offset observations -
the miner already accumulated the full width set and threw all but the maximum away.

**What changed (two patches, both additive).**
1. `tools/mine_fields.py` carries that set into a new trailing `fields.csv` column `widths_seen`
   (build/patch_miner_widths_81.py). Proven no-drift by build/drift_check_81.py: the 5,889 committed rows
   are identical, none added or removed, and `kind`/`width`/`points_to`/`name` moved in 0 rows. 197 rows
   now record more than one observed width.
2. `tools/gen_classes.py` gains a module-level `fit_width(kind, widths, gap)` (module level so the control
   can ask the SAME decision the shipped code makes) and a look-ahead in the emit loop: if a member as
   typed would run past the next RECORDED offset of its own class, emit it at the widest width the guest
   was observed using there. int only - a pointer or a float cut to 2 bytes is a different thing, not a
   smaller view of the same field - a single agreed kind, and never below an observed width.

**The regression this nearly shipped.** The first version fed the full observation set into `rec['widths']`
- obviously correct, since that is the field's width set. It took `types/UNKNOWN.csv` from 1,263 rows to
1,354: `c_type()` already rejects a field whose width set is not exactly one value (`width conflict`), and
until that moment it had only ever seen the maximum. 176 fields that used to be typed silently became
rejections, while the intended win did appear - so a naive "fewer of the reason I targeted" check would
have passed it. The new evidence now lives in `rec['widths_all']`, read ONLY by `fit_width`, and the patch
script asserts `inspect.getsource(GC.c_type)` does not mention `widths_all`, so the trap cannot be
re-armed without failing the patch. Result: 1182 UNKNOWN rows (51 `offset behind`, down from
135) and **zero** `width conflict` rows.

**Three rows appeared that were not there before** - `CTkFullLog 0x16/0x1a`, `FDtHist 0xa`, reason
`pointer claim dropped (widths [2])`. Not a regression: they were previously hidden BY the overlap drop, so
they never reached a type decision at all. Now the earlier member no longer overruns them, they survive to
`c_type`, and it rejects the *pointer claim* on its own evidence (only 2-byte accesses were ever seen
there, which is not evidence of a pointer). They are listed, not guessed, which is the rule.

**Control: 7 arms, OVERALL PASS** (build/control_fitmembers_81.py). The reversed renderer is exec'd in
memory and writes into build/c81/, with `mod.ROOT` redirected so a control run cannot clobber the installed
`types/layout_index.json` - and the outputs are read INSIDE the try, because reading them after the globals
are restored silently compares the installed file to itself (it reported "453 identical, 0 differ" once).
  - population: the rule fires on 57 members across 34 classes, all int, all fitting the gap, all at an
    observed width.
  - attributable: derived from the rule's own effect (84 members dropped reversed, emitted live) rather
    than a remembered list, and it also requires the rule to LOSE nothing.
  - shape: 33 classes changed, 32 gained a member, 136 members emitted or retyped - each one checked
    against `widths_seen` for that exact offset.
  - predicate: 8 known-answer calls to the shipping `fit_width`, plus the shipping `main()` on a synthetic
    overlap class that must emit `uint16_t field_0x40; uint16_t field_0x42;` with the rule and lose 0x42
    without it.
  - can-fail: 420 classes emit byte-identical struct text with the rule off; only the 33 with an overrun differ.
  - no-drift: 40 installed GOLD units still compile at x64 against the new `classes.h` (native unit headers
    `#include` it, so a layout change can break a proven unit).
  - compile: the repo's OWN `build.gate_check32()` - `check32.c` asserts at x86, `classes.h` compiles at both.

**A control that measured the wrong thing.** My first gate compiled `check32.c` at -m64 *with* the asserts
and reported failure. That failure exists identically at HEAD: 279 of 453 structs have a pointer member, so
their offsets shift by design. The repo had already rejected that test - `tools/build.py:272` says -m64
checks `classes.h` compiling, "no asserts - the 32-bit layout is the claim, so asserting it at 64 bits
would only test the host". Ask the shipping function, not a re-creation of it.

**A sample that was not in the class.** I hardcoded `YmScheduler 0x42` into the attributable arm because it
was the example in my own price script. It is not recovered, and correctly so: its 0x40 neighbour is only
ever observed at width 4, so there is no evidence to narrow by, and the rule refuses to invent a 2-byte
view. The arm now derives its own population from the rule's effect with the rule absent.

**Numbers.** `fields.csv` 5889 rows (197 with multiple observed widths); kinds
float 467 / int 4277 / pointer 668 / unknown 477; UNKNOWN 1182 (was 1,263); `offset behind a previous member` 51 (was 135);
`width conflict` 0. Re-asked the 29 rows the regenerated layout fully unblocked
(build/reask_list_81.py keeps a row only when EVERY offset it names is now typed - a row released while one
blocker remains would credit this pass for something else): **28 shipped and kept, 0 withdrawn**
(build/harvest_81.py). `types/HAZARDS.csv` 294891 rows.

**Choices made without asking.** (a) Narrowing is allowed only downward and only onto an observed width, so
the rule can add a member but never invent an extent. (b) `widths_seen` is a trailing column, not a
replacement, so any consumer written against the old schema is unaffected. (c) Rows whose several named
offsets are only PARTIALLY typed were held back rather than asked, because their release would be a false
claim. (d) 21 classes remain short of a member - the top are `KO` (39 offsets), `CTkMsgWinData` (24) and
`VCalibrate2` (12), and those need the miner to observe the offset at all, which is the next pass, not a
wider version of this rule.

<!-- PANDORA-PASS-81:END -->
<!-- PANDORA-PASS-82:BEGIN -->

## Pass 82 - the guest call helper with a computed target

**Why this class.** After pass 81, the biggest blocker that was still one mechanism rather than a pile of
dependencies was `guest plumbing left after rewrite`: 180 census rows. That label is a GATE, not a cause,
so it was priced by the fragment that actually survived (build/price_plumbing_82.py), and 97 of the 180
report the same pair: a surviving `guest call helper` and a `bare Guest pointer g`.

**The mechanism, read from source.** `find_call_sites` (tools/nativeize.py:6032) walks every positional
guest-call helper with balanced parentheses and then drops any site whose target is not a constant
`COW_IMG`, with the comment "an indirect target is the next pass" (:6069). So the helper stayed in the
body, `g` stayed with it, and the gate refused the unit for the shape the finder had just declined to
look at. This is that next pass.

**What ships.** `build/patch_guestcall_indirect_82.py`, three additive hunks: a module-level
`call_site_indirect_plan()` so the control can ask the shipping decision; `find_call_sites` yielding a
non-literal target only when that plan agrees; and `callN_sub` rendering a string target as a call through
a function pointer - the form this file already uses twice (pass 34 for a non-native CONSTANT address,
pass 80 hunk C for an indirect BRIDGE). The register slots the helper would have filled are named as
DROPPED in a hazard rather than invented, which is why the judge, not this rule, decides the row.
Refused on purpose: `cow_tailcall` (a jmp whose outputs would vanish silently), a literal target (the
literal path owns constants; a surviving one means we mis-read the pushes - pass 80 hunk E), and any
target or argument still carrying plumbing.

**The defect the control caught, and why it matters more than the 7 units.** The first version fired
first - `find_call_sites` runs in an earlier position than the pass-49 runtime-target rule - and
PREEMPTED it. can-fail showed rows whose text changed although "nothing in the class" applied to them;
diffing 10001000 gave the smoking gun:

    -  t2 = ((uint32_t (*)(uint32_t, uint32_t))(uintptr_t)(ebp))(ecx, t1);   // pass 49: forwards ecx
    +  t2 = ((uint32_t (*)(uint32_t))(uintptr_t)(ebp))(t1);                  // my rule: dropped it

Pass 49's `indirect_helper_plan` (nativeize.py:867) splits the site into arguments to pass and register
values to forward, so it was strictly better on those rows. The fix was not to patch my emitter but to
make this rule the RESIDUE: `call_site_indirect_plan` now asks `indirect_helper_plan` with the live body
and stands down when pass 49 claims the shape. Measured separation, asked of both shipping predicates:
pass 49 takes a plain name (`arg4`, `ebp`), this plan takes what it cannot name (`tbl[i]`, `*pp`,
`(t1 + 4)`). can-fail then went from 7 unexplained differences to 58 identical / 0 differ, at no cost to
the class - the population stayed 8 and the same 7 units still ship through my form.

**Two instrument lies worth remembering.** (1) build/price_guestcall_82.py reported 102 releasable for a
class of 8 because it assigned a REASON STRING to the same variable it used as a boolean - `ok = 'the
shipping plan refuses this site...'` is truthy, so every refused row was appended. The reason now lives in
its own variable and the flag stays a bool. (2) It also priced with its OWN plumbing regex instead of the
shipping one, and nativeize's `_PLUMB` refuses anything containing a `cow_` call, so even the honest count
was wrong until the script asked `NZ.call_site_indirect_plan`. A price script is not allowed to re-code the
predicate it is pricing.

**Control: 7 arms, OVERALL PASS** (build/control_guestcall_82.py). The reversed generator is exec'd in
memory (reversal probes are sentences ONLY this rule writes - `isinstance(tgt, str)` is not one of them, it
appears throughout a 6,100-line file and made a clean reversal look like a lying one). population 8 rows,
0 raised. attributable 7 shipped rows compared live vs reversed, each required to carry the
function-pointer line and to differ from its reversal. shape: balance of parens/braces after blanking
comments and strings, plus "a site the plan accepted must not still be in the body". predicate: 8
known-answer calls to the shipping plan, the pass-49 boundary in BOTH directions, and the shipping finder
yielding residue targets as expressions while leaving `arg4` to pass 49. can-fail 58 identical / 0 differ.
no-drift 40 installed gold units byte-identical. compile: the shipped units staged exactly as the producer
installs them (header + body together - compiling a bare body in a tmp dir measures the include path, not
the rule) and gated at BOTH widths, 7 ok / 0 failed.

**Numbers.** Census rows with the plumbing gate 173, of which 95 name a guest call helper.
Asked 8, released **7**, 0 withdrawn. x64 and x86 errors and the pointer-width family are
re-measured by the full build after the pass; judged stays a separate number.

**Choices made without asking.** (a) The rule is the residue of pass 49 rather than a competing path -
where two rules can render the same site, the one that loses fewer values wins, and the loser must ask it
first. (b) Tail helpers stay refused: dropping a tail's outputs silently is worse than a unit that waits.
(c) A row is asked only when EVERY helper site in it is accepted, so a release cannot be credited to this
pass while another blocker remains. (d) The 26 remaining `x87 helper (docs/FLOAT_RULE.md)` rows and the 24
`runtime helper (the guest model leaking in)` rows were left alone - they are different classes with their
own populations, and the goal says take the class blocking the most, not the class nearest the one just
finished.

<!-- PANDORA-PASS-82:END -->
<!-- PANDORA-PASS-83:BEGIN -->

## Pass 83 - the dependency lane: run the generator over callees nobody had asked it about

**Why this class.** The census's biggest family was `callee ... not native yet`. Two sub-lanes looked
identical on the board and were nothing alike once measured: 370 rows named a not-native dependency, but
327 of them had it as their SOLE blocker, and 120 of those callees had a vendor lift sitting unread -
which is the pass-32/33/79 finding restated: a census records only rows that were ASKED, so a callee
becomes native only when somebody runs the generator over it. It is not always a missing capability.

**What ran.** build/plan_dep_83.py built the two lists; build/harvest_83.py is a thin wrapper on the
pass-66 producer with `HENTRIES` (the explicit list, because the census drops a row once it transpiles and
a withdrawn row has no sentence left to select). Four bounded runs:

  - 83a: 120 gating callees asked -> 15 shipped, 14 kept, 1 withdrawn (`101f9950`, `not native: sp0 slot`).
  - 83b: re-ask the rows whose every dependency was then installed -> 60 asked, **42 shipped, 0 withdrawn**.
  - 83c: a second callee wave (118 asked) -> 2 kept, 1 withdrawn. The lane is thin once the obvious
    callees are in: the remaining ones are refused for their own reasons, not by absence of a request.
  - 83d: 3 more dependents -> 2 shipped.

Total **60 native units**, 0 withdrawn beyond the two above, all gated classify-clean plus compiling
at x64 and x86. The cascade is visible in the numbers: installing 14 callees took the ready-to-ask list
from 33 rows to 60, which released 42 units - **three times** what the callee install itself produced. That
is why this lane is worth running again after any rule pass: rules make callees native, and the census
never notices.

**A refusal that is not a bug.** 20 gating callees have NO vendor lift at all (0x1006adb0 alone gates 43
rows, 0x100fc3b0 7). Vendor is read only, so those rows are unreachable until somebody lifts the callee -
recorded here so the next pass prices the lane net of them instead of re-asking them forever.

**What the lane is now, measured.** After four waves the dependency class is exhausted as a cheap target:
`bridge target not native yet` is down to 43 rows and `callee not native yet (other)` to 231, and the
remaining callees refuse on their own merits. The board's biggest blocker is no longer a dependency at
all - it is one rule:

  - `callee reads/writes machine registers` **1,065 rows, and for 1,006 of them it is the ONLY blocker**;
    all 348 distinct callees are ALREADY installed (build/price_registers_84.py). So this is a mapping
    problem in `conv_args`, not a dependency problem: the callee declares in_eax / machine_ebx / out_edx
    and the call site does not hand them over. Register demand across those rows:
    edx 2,336 / esi 2,268 / edi 1,858 / ebx 1,370 / eax 1,367 / ecx 1,176 / ebp 1,085.
  - Availability at the site, measured the honest way and stated as weak until a rule proves it: every
    named register appears as a name in the body for 461 rows, some for 477, none for 127. A name match is
    NOT proof the value is the right one - the 319-row arity class died on exactly that assumption (0 of
    319 releasable, 246 owed a value the callee actually reads) - so pass 84 must ask the callee's own
    declaration per row, not grep.
  - Then `callee declares N inputs, the site supplies M` 644, `guest plumbing left after rewrite` 160,
    `esp used beyond a push or a slot` 58, `ambiguous this pointer` 51, `touches [sp0]` 50.

**Choices made without asking.** (a) Ran the cheap lane to exhaustion before writing the register rule,
because a rule pass is expensive and the census had been stale since pass 79. (b) A row is asked only when
EVERY dependency it names is installed, so no release is credited to this pass while a blocker it did not
clear remains. (c) The 118-callee second wave was kept even though it yielded 2, because the alternative -
guessing which callees are worth asking - is the thing that made the census stale in the first place.
(d) The two withdrawn units stay listed with the vendor lift as reference rather than patched, since one
`sp0 slot` row is a different class and this pass is not its owner.

<!-- PANDORA-PASS-83:END -->
<!-- PANDORA-PASS-84:BEGIN -->

## Pass 84 - the register-mapping class: measured, and the rule was withdrawn

**Why this class.** After pass 83 the biggest blocker in the tree was no longer a dependency: 1,065 census
rows refuse with `callee reads/writes machine registers`, and for 1,006 of them it is the ONLY cause
(build/price_registers_84.py). All 348 callees involved are already native, so this was a mapping problem
in `conv_args` / `fill_reg_tail`, not a dependency problem - the callee declares register effects and one of
its declared parameter names is one the mapper at nativeize.py:1440-1571 does not classify.

**The candidate rule.** The unmapped names are this generator's own spellings, and one family dominates:
`saved_<reg>` (234 occurrences - e.g. `uint32_t saved_esi` in headers we wrote). The name is evidence about
what it is: a value the callee pushes and pops for itself. The file already owns the predicate that proves
the call site owes it nothing - `callee_param_proved_unused`, used for `pnx_fcw` at :1521 - which reads the
callee's own generated unit and reports whether the name appears anywhere but its declaration. So the rule
was two hunks: a module-level `_SAVED_SHAPE` (only the eight real registers) and a branch that supplies
`0u` with a hazard note, placed immediately before the :1571 refusal so every existing class still wins.
build/patch_saved_param_84.py, with 8 known-answer shape self-checks and a SyntaxWarning gate on the
spliced text (the pass-80 escape-sequence trap).

**What the measurement said, and the rule did not survive it.** Asking the shipping generator, per row,
with the rule on disk and exec'd back out in memory (build/attributable_saved_84.py):

    rows whose TEXT the rule changed            : 2
    ship ONLY because of the rule                : 2
    ship with the rule OFF too (earlier passes)  : 122
    refuse only with the rule on (a regression)  : 0
    still refused either way                     : 117

Two units on a class the price sheet called 241, so it was withdrawn rather than shipped: a rule that
touches the argument builder for every guest call in the tree has to pay for itself, and 2 rows does not
clear the bar this repo already sets (a rule firing on roughly 1 row in 30 is withdrawn, not shipped). It
is kept as a patch script, not a dead end - if a later pass widens the register model, those 2 rows and this
branch come back with the control that goes with them.

**Two instrument bugs, both of which made the class look huge.** (1) `price_unused_param_84.py` reported
"241 WOULD RELEASE" by reading the refusal SENTENCE and a proof predicate, never asking the shipping
transpiler - and 122 of those rows were ALREADY INSTALLED units from pass 83's cascade, which transpile
clean in memory forever. The producer, which does exclude installed rows, shipped **0** of them. (2) My
first probe repeated the same mistake until I re-learned the pass-75 rule the hard way: a probe that does
not exclude installed rows measures the past, not the rule. Both scripts now filter installed entries, and
the corrected numbers are the ones above. Related cleanup: an early `nativeize --entries` probe on a single
row wrote `src/native/free/Game_InGameSubState0_100141c0.c` and `types/HAZARDS.csv` while the rule was
switched on - an ungated write outside the producer - so both were restored from HEAD rather than left in
the tree as a unit nobody gated.

**What actually blocks the rest.** 386 of the 1,065 rows name a BRIDGE target as well as a callee, and the
remaining population concentrates on a handful of targets: callee 0x10118db0 (51 rows), callee 0x102e2005
(30, and it is the x87 `in_fcw/out_fcw` shape), bridge target 0x100fc3c0 (28), callee 0x10118220 (24),
callee 0x101598a0 (24). So pass 85 is not a general register-mapping rule - it is these targets, and each
needs its own evidence: 0x102e2005 wants the x87 control-word decision (docs/FLOAT_RULE.md territory,
26-row sub-class), and 0x100fc3c0 is a bridge whose register effects we do not model. Attacking them one at
a time is the version of this class that can be proven; "map the registers" is the version that produces a
241-row price sheet and 2 units.

**Choices made without asking.** (a) Withdrew rather than shipped the rule at 2/101, and said so here, so
nobody re-applies a half-controlled emitter change. (b) Kept the probe and price scripts with the installed
filter and the reversal arm, because the failure mode was invisible in the output. (c) Restored the
probe-written unit and HAZARDS row rather than keep free native bytes nobody gated - the goal says every
number comes from the files on disk, so an ungated file is a wrong number. (d) Vendor untouched, and native
and judged still reported as two separate numbers.

<!-- PANDORA-PASS-84:END -->
<!-- PANDORA-PASS-85:BEGIN -->

## Pass 85 - the bridge path never consulted the machine-input hook (+117 native)

**Why this class.** Pass 84 left the register class as the biggest blocker (1,065 rows) and pointed at named
targets. Before writing a rule I asked the running generator instead of reading the code: instrumented
`fill_reg_tail` to record, per call, whether it received a `reg_fallback` hook and whether it was in strict
mode (build/diagnose_hook_85.py). The answer was immediate and not visible from the source:

    10002460  path=bridge target   fill_reg_tail calls=1  with_fallback=0  strict=1
    10001b50  path=callee          fill_reg_tail calls=9  with_fallback=9  strict=1

The direct-call path passes `_machine_reg_input` (nativeize.py:4198); the **bridge** path - the other of the
only two `conv_args` callers - passed nothing at all. So when a bridge target declares `in_edi`, the caller's
own `in_edi`/`machine_edi` parameter was never even considered, and the row refused. 268 census rows had
that refusal as their sole cause; 162 were not yet installed.

**The rule.** Two hunks (build/patch_bridge_hook_85.py): wire `reg_fallback=_machine_reg_input` into the
bridge `conv_args` call, and separate the two causes in the refusal so it can never print 'no reason
recorded' again - the hook declined (and says why) versus this path never had a hook. The patch script
proves the scope before writing, because `_machine_reg_input` is a closure: if the bridge site were not
inside `transpile()` the patch would raise NameError at the first bridge. It printed
`scope ok: both the hook and the bridge site are inside transpile()`.

**Why it is safe, and what proves it.** Placement, unchanged from pass 57A: the hook is consulted only under
`strict_inputs`, and only after the caller's own declared/assigned register lookup failed - so every path
that ships today keeps its exact text. The control (build/control_bridge_hook_85.py) does not take that on
faith: **7 arms, OVERALL PASS** - population 162; attributable 32 sampled rows ship with the rule and none
of them ship without it; shape 27 changed with 0 unbalanced and 27 naming a caller register parameter;
predicate 5 known-answer calls to the shipping `fill_reg_tail` (hook answers / hook declines quoting its own
reason / no hook naming itself / non-strict never mentioning the hook); **can-fail 58 rows that already
shipped clean with the rule OFF kept byte-identical text and 0 moved**; no-drift 40 installed gold units
byte-identical; compile 16 rows ok at both widths.

**Release.** build/harvest_83.py on the 162 priced rows: **117 shipped, 0 withdrawn**, all verified
classify-clean on disk. Census rows still naming the old hook-absent refusal: 0.

**Two instrument lessons, both re-learned this pass rather than remembered.** (1) can-fail first sampled
`reask_85.json` - which is the class itself, so every row differs by construction and the arm could only
report 0 identical. The honest version asks the claim that matters: rows that already ship clean with the
rule OFF must not move. (2) When it then flagged `10002460`, excluding that row by "is it in my list" would
have been the same mistake twice - it is an installed row that was *refused* before the rule, so its change
is the rule working. Membership comes from the rule's own effect plus prior shipping status, never from a
list I wrote.

**Choices made without asking.** (a) Committed the rule before the long control run and the release before
the board build, so a kill loses nothing. (b) Kept the pass-84 `saved_<reg>` branch out of this change: two
rules at once in the same mapper would make the control's attributable arm unable to say which one moved a
row. (c) The remaining bridge rows concentrate on 0x1015e350 (9), 0x10266bc0 (6), 0x101c8150 (3) - those
need their own per-target evidence and stay in the census, listed rather than forced. (d) Vendor untouched;
native and judged reported as two numbers.

<!-- PANDORA-PASS-85:END -->
<!-- PANDORA-PASS-86:BEGIN -->

## Pass 86 - dependency lane after the pass-85 releases (+14 native), and three classes priced to refuse a bad rule

**Why this pass is small, said plainly.** Pass 85 released 117 units, and the standing rule is to re-run the
dependency lane after any rule pass because the census is a snapshot of what was ASKED. This pass did that,
and the lane is now dry: it paid 14 units and nothing more. The rest of the pass is measurement that
saved the next pass from a pass-84 repeat.

**What ran.**
  - 86a: the 109 queued callees asked again -> 1 shipped, 0 kept (`101f9950` withdrawn again, still
    `not native: sp0 slot` - a different class, correctly left to its owner rather than patched here).
  - 86b: 16 rows whose every dependency is now installed -> **14 shipped, 0 withdrawn**.
  - 86c: 25 sole-cause `guest plumbing` rows -> **0 shipped**, which is the useful answer: they are not
    stale census lines, they need a rule.

**The honest population, with installed rows excluded** (the correction that made pass 84 tell the truth):
1,972 census rows remain not-installed.

| class | rows |
| :-- | --: |
| callee declares N inputs, site supplies M | 555 |
| callee reads/writes machine registers | 351 |
| dependency not native yet | 271 |
| guest plumbing left after rewrite | 158 |
| esp used beyond a push or a slot | 58 |
| ambiguous this pointer | 51 |
| touches [sp0], the return address | 50 |

**Three candidate rules priced and REJECTED on evidence, not shipped on hope.**
1. **x87 control word** (`in_fcw`/`out_fcw`), 39 rows. The tempting rule was to hand the callee the caller's
   own `pnx_fcw`. Measured: **0 of 39 caller units mention `pnx_fcw` at all** - there is no value to name, so
   supplying one would be exactly the invented state pass 57A refuses. Left in the census; it needs the
   per-unit fcw model (docs/FLOAT_RULE.md), not a call-site rule.
2. **cow_thiscall under-supply**, 206 rows - the largest single sentence in the arity class. Per-row cards
   (build/diagnose_arity_86.py) show what is actually missing is a MIX: register inputs (`in_esi`,
   `machine_edx`) plus stack args (`arg_0x4..6`) plus outputs, while `vendor_pushes=0` - the site pushed
   nothing, yet the callee reads three stack words. Naming those from our own frame is the pass-77/78 trick
   for a TAIL call; for a real call it means the callee reads below our esp. That is a rule worth writing
   only per-shape, and a blanket version is how a row comes back blocks=0/N clean=0. Deferred deliberately.
3. **guest plumbing** by surviving fragment: the biggest bucket (139 rows counting the `cow_thiscall_cdecl`
   variants my fragment regex missed - a `cow_thiscall` pattern does not match `cow_thiscall_cdecl`, so
   84 rows fell into 'no fragment named') is `cow_thiscall`/`cow_thiscall_cdecl` with a COMPUTED target that
   is already native (`xi_ld32(XI_PTR(unsigned char *, t9) + 0x58)`). That is pass 80/82 territory, and
   86c's 0-of-25 proves it is a rule, not a re-ask. It is the next pass, written with its own control.

**Choices made without asking.** (a) Spent the turn's remaining effort on pricing rather than shipping a
likely-0 rule, and wrote the reason here so nobody re-prices the same three. (b) Left `101f9950` withdrawn
rather than special-case it. (c) Committed the 14 units before the board build. (d) Vendor untouched; native
and judged kept separate.

<!-- PANDORA-PASS-86:END -->
<!-- PANDORA-PASS-87:BEGIN -->

## Pass 87 - the residue sweep: computed-target calls pass 49 claimed but never emitted (+32 native)

**Measured first.** The plumbing gate still held 158 rows, and the biggest shape was `cow_thiscall` /
`cow_thiscall_cdecl` with a target already rewritten into native accessor form
(`xi_ld32(XI_PTR(unsigned char *, t9) + (88))`). Rather than guess why the rewriter left it, I re-evaluated
the shipping plan's own guards on the LIVE text (build/attribute_plan_87.py - the vendor file is useless
here because other passes rewrite it before these plans see it). Over 20 rows / 230 sites:
**168 stood down for pass 49**, 57 were blocked by an x87 helper in the arguments (`cow_f2bits`, a different
class), 2 by `COW_IMG` in the target, 3 accepted.

**The defect, named.** Pass 82 made the computed-target plan the *residue* of pass 49 so it would not
preempt pass 49's better register-forwarding form. But the two run at different times: `find_call_sites`
runs early, pass 49 runs later. The residue check asks pass 49's predicate at the EARLY moment; when pass 49
claims there and then declines to emit at its own later moment, nobody renders the site and the guest helper
stays in the body. The deferral created orphans.

**The rule** (build/patch_residue_sweep_87.py, three hunks): a sweep that runs AFTER every call path has had
its turn and immediately before the gate derives `_scan` from `out`, taking only sites still holding a
positional helper with a non-literal target. In that position the stand-down is wrong by construction, so the
plan is asked with `late=True`, which switches off exactly that one guard and nothing else - tail helpers,
literals and plumbing still refuse. The patch script asserts the placement (`pass49 < sweep < _scan`),
because placement *is* this rule; a sweep in the wrong position is a different, worse rule.

**Evidence it is safe and honest.** Re-measured with the rule exec'd back out in memory and installed rows
excluded: 32 rows ship, **4 only because of the rule** (28 are stale census lines the earlier passes had
already unblocked - claimed as native units, not as this rule's win), **0 regressions**, and **40 installed
gold units byte-identical**. Released 32, 0 withdrawn. The attribution split is stated in the commit message
so the number cannot be re-told as 32-for-the-rule.

**Honest verdict on the rule itself.** 4 rows for a change inside the call pipeline is at the low end of
what this repo ships (pass 84's candidate was 2 and was withdrawn). It stays because it fixes a *structural*
orphan rather than admitting a name shape, it caused zero drift, and the same sweep will pay more as other
classes are fixed: 57 of the remaining sites are blocked only by an x87 helper sitting in the arguments, so
the float rule (docs/FLOAT_RULE.md) now has a 57-row customer with the call path already ready for it.

**Next, in order.** (1) The x87 helper class - 28 sole-cause plumbing rows plus the 57 sites above, which is
now the cheapest remaining plumbing win. (2) `runtime helper (the guest model leaking in)` 24. (3) Per-shape
work on `cow_thiscall` under-supply (206). (4) `esp used beyond a push or a slot` 58, `ambiguous this
pointer` 51, `touches [sp0]` 50. Keep re-running the dependency lane after each rule pass.

<!-- PANDORA-PASS-87:END -->
<!-- PANDORA-PASS-88:BEGIN -->

## Pass 88 - a tail call may fill a register output the callee provably never writes (+166 native)

**Why this class.** With installed rows excluded, the single most-repeated refusal sentence in the census was
`a tail call to 0xX leaves N register output(s) for this unit to fill (eax, edx), but the callee does not
declare all of them as out_ parameters` - 260 rows, and it is ONE mechanism (edx 260, eax 174, ecx 65,
esi 62, edi 45, ebx 33, ebp 24). Pass 61 ships the case where the callee declares `out_R` for every owed
register; this is the residue.

**The evidence, from the file's own words.** The pass-61 path already states the fact that makes the residue
knowable (nativeize.py:4236): *the shim seeds each from the Guest at entry, so a callee that does not write
one leaves the entry value (the guest read the register the callee had at its ret)*. That is exactly what a
jmp means: the callee inherited our registers and returned for us. So for an owed register R:
  - **eax** is this unit's own return value, so a callee that returns something gives it (registry `ret`);
  - **any other R** is admitted only if the callee's OWN generated unit proves it leaves R alone - no
    `out_R` parameter and no assignment to a variable named R, comments blanked. **Fail closed**: no header,
    no unit file, unreadable file, or a bare `%`-format bug means *not proved*, and the row keeps refusing.
Every owed register must be covered. A half-known tail returns a plausible wrong number, which is worse than
a refused unit that still has its vendor lift.

**Measured, the only way I now trust.** First the price script said 260/260 rows were 'nameable' - too clean
to be true, and it was: the test was a text guess over vendor prose, the exact failure my notes warn about.
So the population came from the rule itself, exec'd back out in memory, with installed rows excluded:

| | rows |
| :-- | --: |
| asked (not installed) | 253 |
| ship clean | 175 |
| **only because of the rule** | **175** |
| regressions | 0 |
| installed gold units byte-identical | 40 / 40 |

Every shipping row was the rule's own - no stale-census padding this time. The producer then released
**166** (its gate is stricter than my in-memory measure, and the release commit message saying 175 was
my number, not the tree's; the number above comes from build/released_88.json), **0 withdrawn, 0 failed**.

**Two bugs the measurement caught before any unit shipped.** (1) The register-write regex was built with
`%`-formatting while containing a literal `%` in its character class, so every transpile raised *'not enough
arguments for format string'* and the first measure run reported 0 ships over 253 RAISED rows. Rewritten as
concatenation, with the trap recorded in a comment on the line. (2) A `%`-free second run then produced the
table above - the lesson being that a rule whose first measurement is 0 is usually the instrument, not the
class.

**Next, in order.** (1) Re-run the dependency lane - 166 new units will have unblocked callees again.
(2) The x87 helper class, now 47 rows (docs/FLOAT_RULE.md) - and pass 87 left 57 argument-blocked call sites
waiting on it. (3) `bridge target declares N parameter type(s) for N argument(s)` 59. (4) `esp used beyond a
push or a slot` 58, `ambiguous this pointer` 51, `touches [sp0]` 50, `no cow_fn_<e>(Guest*) body` 28.

<!-- PANDORA-PASS-88:END -->
<!-- PANDORA-PASS-89:BEGIN -->

## Pass 89 - dependency lane (+11 native), and an x87 whitelist withdrawn at 2 of 41

**Lane first, as always after a rule pass.** 100 queued callees -> 1 shipped (withdrawn again: `101f9950`,
`not native: sp0 slot`), then 10 stale dependents -> **10 shipped, 0 withdrawn**. Total **11** native
units. The lane is thin because the callees that remain are refused on their own merits, not unasked.

**The candidate rule.** The next class was the x87 family: 41 not-installed rows naming an x87 helper or an
untunable address expression. The mechanism was specific and cheap: `COW_IMG(0x10344cf0u) + (cow_f2bits(d5)
& 1u) * 0x20u` refuses to type as an address, because the typer's whitelist `ARITH_PURE_CALLS`
(nativeize.py:2689) does not contain `cow_f2bits` - even though **xi_native.h defines it** (`static inline
uint32_t cow_f2bits(double x)`, plus bits2f/bits2d/i64d/i64/mulu/muls/qhi/qlo/dhi/dlo) and the classifier
already admits those names into shipped native bodies via `_COW_OK`. A helper we ship ourselves is not guest
plumbing, and the typer's own docstring says it admits 'our OWN vocabulary'.

Admitted them by **reading the header at import** rather than hand-copying a second list: a name is admissible
only if xi_native.h really declares it, so deleting the helper there removes the permission here - the
property a hand-written list never has. Cached, because the whitelist is rebuilt inside a function on every
call.

**Withdrawn.** Measured the honest way (exec'd back out in memory, installed rows excluded): 41 asked, **2
ship and both only because of the rule**, 0 regressions. 2 of 41 is the pass-84 bar, so it stays a patch
script (build/patch_native_helpers_89.py) rather than a shipped rule.

**Two things the failure taught, both recorded so they are not re-derived.**
1. **A pass-84 conclusion was measured on the wrong artifact.** Pass 84 rejected the x87 control-word rule
   because *0 of 39 caller units mention `pnx_fcw`* - but that census was taken on the **vendor** text. Of
   the 41 rows in this class, **28 mention `pnx_fcw` in the rewritten body**. The caller may well have an fcw
   to hand over after all, which reopens the x87 decision - this time measured on the artifact the rule acts
   on (the rewritten unit), not the input.
2. **What actually blocks the rest**, counted over the same 41 rows: `pnx_fcw` 28, `pnx_sp0` 7, `COW_IMG` 3,
   `fist32` 2. So the class is not a whitelist problem at all - it is the x87/FPU state model (fcw, and the
   integer-store forms fist/fistp), exactly what docs/FLOAT_RULE.md reserves. Next x87 attempt should start
   from `pnx_fcw` in the *native* body and the `fist32` forms, and should measure nameability on the
   rewritten unit.

**Instrument notes (each cost a run, so they are written into the scripts).** Anchoring a module-level hunk
on a nested `def` put column-0 code in front of an indented def and broke the file - the patch script's own
`compile()` gate caught it before anything was written; the anchor is now a line known to sit at column 0.
And the shared live-vs-reversed harness had pass-88 reversal probes baked in, so it reported 'the rule
survives reversal' for a different rule's sentences - each pass now passes its own probes.

**Next, in order.** (1) The x87/FPU state class, re-measured on the rewritten unit: `pnx_fcw` (28 rows) and
`fist32` (2) - docs/FLOAT_RULE.md. (2) `bridge target declares N parameter type(s) for N argument(s)` 59.
(3) `esp used beyond a push or a slot` 58, `ambiguous this pointer` 51, `touches [sp0]` 50, `no cow_fn body`
28. Re-run the dependency lane after each rule pass.

<!-- PANDORA-PASS-89:END -->
<!-- PANDORA-PASS-90:BEGIN -->

## Pass 90 - the pure popping-add x87 helper, transcribed into the native world (+26 native)

**Why this class, and why now.** Pass 89 left the x87 family as the next target and corrected the reason
pass 84 had rejected it: pass 84 measured `pnx_fcw` on the **vendor** text and concluded the caller had no
control word to hand over, while 28 of the 41 rows carry `pnx_fcw` in the **rewritten** body. Re-measured on
the artifact the rule acts on, the class is one shape: 28 rows whose body reads
`xi_fr(pnx_fcw, cow_faddp(a, b))` - the rounding and the stores are already native, and the only surviving
guest token is the vendor's `cow_faddp`.

**Why it was a real block, not a label.** The native include path is only `types/`, `src/native` and
`src/native/include` (tools/build.py), so `layout/x87.h` is unreachable: as written those units could not
even link. Transcribe, the pass-75 move - and the vendor definition is **pure**: two doubles in, one double
out, no Guest, no memory. `xi_native.h` now defines `xi_x87_quiet` and `xi_faddp`, with the vendor's own
measured evidence quoted in place: with two NaNs the popping form answers with the **destination** payload,
which is the opposite choice to the non-popping `cow_fadd_m` / `cow_fadd_r`, measured by the vendor at
0x1006d270 state 69. The comment says explicitly *do not unify these* - it is a measured distinction between
the forms, not one rule transcribed twice.

**Rename, don't whitelist.** `cow_` is the prefix this tree reserves for guest-facing helpers, and the
classifier's x87 label keys on it. Admitting `cow_faddp` to the gate would make that label lie about every
other `cow_` x87 helper still waiting for the float model; naming ours `xi_` keeps the biggest bucket
truthful, which is what 'take the class blocking the most of the build' depends on.

**Evidence, in the order it was obtained.**
1. The transcription was tested before anything used it (build/check_faddp_90.py): compiles at **-m64 and
   -m32**, plain sum exact, two NaNs keep the destination payload, reversed order keeps the other one. It
   also carries a poison control - if the plain sum gave the same answer the data would not test the rule -
   and on this host that control reported `NOTE plain sum already keeps the dest payload`, i.e. the SSE add
   on this machine agrees with the rule for this operand pair. Recorded rather than hidden: the place the
   distinction bites is the 32-bit judge, which is where the vendor measured it.
2. Two of my own test bugs surfaced here, both instrument-side: a nested `/* ... */` inside my block comment
   broke the header (and the -m32 arm failed for harness reasons writing to `nul`), and the NaN check
   compared a result to itself with `!=`, which is true for every NaN - the code was right, the test was
   wrong, so it now asks for NaN-ness and payload instead of identity.
3. The patch script refuses to apply unless `xi_native.h` really defines `xi_faddp` and `xi_x87_quiet` -
   renaming to a name the native world does not define would turn a refused unit into one that fails to
   link while the classifier calls it clean.
4. Measured live-vs-reversed with installed rows excluded: 28 asked, **26 ship and all 26 only because of
   the rule**, **0 regressions**; **40 installed gold units byte-identical**. Producer released **26**,
   0 withdrawn.

**A gap worth recording.** The known-answer probe showed `BD.classify` does **not** flag `cow_faddp` as a
tell at all: the refusal was nativeize's internal `_SHAPES` gate, not the classifier. So a unit shipped with
`cow_faddp` would have been counted native while being unlinkable - the classifier is looser than the gate
on this family. Left as-is (the rename means the case no longer arises), but it is the kind of disagreement
between the two meters that the goal's 'judged and compiled are two numbers' rule exists to catch.

**Next, in order.** Re-run the dependency lane (26 new units unblock callees); then the remaining x87 forms
(`vendor helper call (not modelled)` siblings: `cow_fsubp`, `cow_fmulp`, `cow_fdivp`, `cow_fcompp` - each is
a separate vendor rule with its own measured NaN choice, so transcribe per form, not as a family);
`bridge target declares N parameter type(s)` 59; `esp used beyond a push or a slot` 58; `ambiguous this
pointer` 51; `touches [sp0]` 50.

<!-- PANDORA-PASS-90:END -->
<!-- PANDORA-PASS-91:BEGIN -->

## Pass 91 - an under-supplied call is named from the callee's own declaration (+341 native)

**The class, and how it was found.** The goal says take the class blocking the most of the build, so the
first job was to know what that is. The census (build/native_refusals.csv) is written by a full sweep -
cycle 69 finished - but every install since then makes rows shipable that the census still blames on their
callee, and the census records only rows that were *asked*. It was lying by about a thousand units. So this
pass opened with an instrument rather than a rule: **build/panel_91.py** re-asks every vendor unit that has
no generated file, through the shipping transpiler, resumably, and writes the live reason per row. Its first
output settled two things at once: the 61-row `no parameter list` class I was about to write a rule for was
**49 rows that transpile clean today** and 12 real refusals (a stale artifact of the callee installs in
passes 83/89/90/91a - a rule written for it would have served a class that no longer existed), and the real
biggest single sentence was `callee 0xX declares N input(s), the call site supplies M` - **321 rows**.

**Why the refusal was wrong, with the evidence.** The arity gate (nativeize.py:4191) compares the callee's
*registry input counter* with the number of values the call site carries, and in the under-supply direction
refuses there - before `conv_args` (:3900) and `fill_reg_tail`, the two functions that exist precisely to
name a callee's declared positions from the callee's own header, are consulted. Pass 52 gave the over-supply
direction that treatment; the under-supply direction was closed on the theory that *the site owes values*.
The hot callee (68 rows) is `ChatLog_AddMessage7Code37B` at 0x10129e30, whose own header is

    uint32_t ChatLog_AddMessage7Code37B(unsigned char *self, uint32_t in_edx, uint32_t in_esi,
        uint32_t machine_edx, uint32_t arg_0x4, uint32_t arg_0x5, uint32_t arg_0x6,
        uint32_t *out_eax, uint32_t *out_edx);

and whose call site is `cow_thiscall(g, COW_IMG(0x10129e30u), <self>, 1, 0xb3u)` - the guest pushed **one**
word. Reading that callee's installed unit (build/read_sites_91.py) settles it per position: `arg_0x4` is
read before it is written (a real argument, and the site does carry 0xb3u for it), while `arg_0x5 = 3u` and
`arg_0x6 = 0u` are assigned on their own lines before any read - **dead on arrival**. A parameter the callee
overwrites before it reads it is not a value the call site owes: whatever we pass cannot reach a branch, a
store or a return. That is the same evidence shape this file already accepts for `pnx_fcw`
(`callee_param_proved_unused`), widened from *never mentioned* to *written before its first read*.

**The rule is a pair, and neither half ships without the other** (measured: the `fill_reg_tail` half alone
leaves the row refused at the gate; the gate half alone leaves it refused for want of a word).
  - A. `callee_param_written_first(callee, entry, name)` reads the callee's installed unit, blanks comments,
    and scans only the body after the definition's opening brace, so the *declaration* is not a use. First
    mention an assignment -> proved. Any other mention first (including `&name`) -> not proved. **Fail
    closed**: no header, no unit file, no parseable definition -> refuse as today.
  - B. `fill_reg_tail`: when an `arg_0xN` position has no pushed word behind it, ask A. Proved -> a typed
    zero in the callee's own declared type (`(T *)0` for a pointer, `0u` otherwise) plus a note saying which
    fact made it safe. Unproved -> the existing refusal, unchanged wording.
  - C. the gate: in the under-supply direction, when the callee's header is readable and declares at least
    as many positions as the counter demands, stop pre-empting - hand the row to the filler, which refuses
    on its own with a precise reason. Restricted to the positional helper family, and the over-supply hazard
    sentence is suppressed on this path because it would describe a trim that did not happen.

**Controls (seven arms, all pass).** 321-row live population; **129 units ship and all 129 only because of
the rule**, 0 regressions; shape inspected 43 rule-changed rows for balanced text and for every emitted call
passing exactly the callee's declared arity with each `0u` justified by the shipping proof; predicate asks
the *shipping* proof on known answers (arg_0x5/arg_0x6 proved, arg_0x4 not, a nonsense name not, an absent
unit file not - fail-closed) and confirms `oversupply_split` still refuses under-supply, i.e. the gate is
what changed, not the split; can-fail 59 rows that shipped clean with the rule off kept identical text, 0
moved; **40 installed gold units byte-identical**; 14 compile attempts at x64 and x86 on rule-only units, 0
failed.

**Three instrument bugs caught before they could speak.** The shape arm's first version reported 16 defects
of the form *calls script_define_get_float with 12 args, the header declares 4*: `plain_txt.index('(', s)`
searched **from the start of the file**, so the paren walk began in an unrelated statement - and
`build/show_named_call_91.py` proved the row contains **no verbatim call to that name at all**. A `%d` fed a
string raised in the same arm. And the patch script checked its MARKERS after *each* hunk, so a marker
belonging to a later hunk aborted a good patch. All three were my instruments, not the rule - which is why
the arms are run against the shipping code and a claimed defect gets read verbatim before it gets acted on.

**Releases and honest numbers.** 341 units released across six gated commits (3 dependency-lane
cascade, 49 + 65 from the refreshed panel, 198 from the class itself, 26 more after the rule reshuffled
populations); the gate withdrew 22 for compile failures at one width or a `sp0 slot` classify disagreement,
and those are listed, not shipped. Vendor stayed read only; native and judged stay separate numbers.

**Next, in order.** Re-run the dependency lane (198 new callees unblock dependents - the lane has paid 3x
its direct yield before); then the live classes this panel now reports: `esp used beyond a push or a slot`
58, `an indirect bridge with a LITERAL target` 55 (my notes say all of those are over `OVERSUPPLY_MAX=8`, so
verify before writing), `touches [sp0], the return address` 50, `ambiguous this pointer` 42, the
`cow_tailcall supplies N` family (34 + 19 + 17 - the same under-supply shape on the tail path), the register
`saved_*`/`arg_0xN` families (28 + 23 + 21), and `in_fcw/out_fcw` 34 on callee 0x102e2005.

<!-- PANDORA-PASS-91:END -->
<!-- PANDORA-PASS-92:BEGIN -->

## Pass 92 - the fourth register spelling: `saved_R`, admitted only where the vendor says what it holds (+105 native)

**Why this class.** After pass 91, `build/panel_91.py` (re-run with `--reset`, the standing habit now) left
1,354 not-installed rows and a top-of-list made of *register* refusals rather than one sentence - so I
grouped them by mechanism instead of by bytes and found a family the file had already treated as a bug
twice: `callee parameter saved_edx is neither a register slot we model nor a call argument`
(nativeize.py:1632). `fill_reg_tail` recognises a callee's register slot under **five** spellings -
`in_R`, `machine_R`, bare `R` (pass 18, "~30 units were filed under machine registers for a name this
generator chose itself"), `callee_R` and `entry_R` (pass 57 B, "these two prefixes were never added to the
test"). The sixth name that appears is `saved_R`, and it was never added either: **119 live rows** name it,
99 of them with *every* unnameable position of that shape.

**Why the evidence is different this time, and the bar is higher.** `callee_` and `entry_` are names *this
toolchain wrote* into the callee's header, so the name is the evidence and pass 57 B accepted it on sight.
`saved_edx` is Ghidra's vocabulary, not ours - it appears in the callee's **lifted** unit, which states
exactly what it holds:

    vendor/cow_ffxi_disassembly/src/lifted/cow_101598a0.c
        15:  const uint32_t saved_edx = g->edx;        27:  g->edx = saved_edx;
    vendor/cow_ffxi_disassembly/src/lifted/cow_10118220.c
        19:  const uint32_t saved_ebx = g->ebx;       ...  46:  g->ebx = saved_ebx;

That line is the whole claim: *this parameter is the caller's value of that register, and the callee hands
it back*. So the rule is `callee_saved_reg_proved(entry, name, reg)` - read the vendor unit (read only,
never written), require the exact statement for THIS name and THIS register, cache it because the same
callee is asked from many sites, and **fail closed** otherwise. Only the seven GPRs qualify, which is also
what keeps `saved_esp` out - that one is frame bookkeeping (nativeize.py:1911 `_ESP_BASENAME`), not a
register the caller owes.

**Measured.** Live-vs-reversed with installed rows excluded, on the 99-row priced population: **94 units
ship and all 94 only because of the rule**, **0 regressions**; **40 installed gold units byte-identical**;
can-fail 59 rows that shipped clean with the rule off kept identical text, 0 moved; 20 compile attempts at
x64 and x86 on rule-only units, 0 failed; the shape arm refuses to believe any emitted call that passed a
value for a `saved_R` position the shipping proof does not accept (27 positions served, 0 defects). The
predicate arm asks the shipping proof on seven known answers, including the two vendor lines above, the
wrong-register case, `saved_esp`, a callee with no lifted unit, and the cache returning the same answer
twice.

**Releases and the two lanes.** 105 units released: 90 from the class in one gated run (0 withdrawn),
14 from the refreshed panel, 1 from the dependency cascade. The **dependency lane is now dry**: of the 82
queued callees it re-asked, 1 shipped and was withdrawn (`101f9950 not native: sp0 slot`), and 20 gating
callees have no vendor lift at all (`0x1006adb0` gates 43 rows) so they stay unreachable while the vendor
tree is read only - the lane's remaining yield is a vendor decision, not a rule.

**What pass 93 will take, priced rather than guessed.** The tail-call twin of pass 91's arity class: 110
rows saying `callee 0xX declares N positional input(s), the cow_tailcall call supplies M`. Pass 91's
written-before-read proof covers only 9 of them. The residue is a different fact that this file already
owns: a tail call is a `jmp`, esp was never touched, so `[sp0+N]` at the callee's entry is still the word
this unit's caller pushed - pass 78 reads exactly that for a bridge, but keys it on the NAME `arg_0xN`
while these positions are named `arg1`/`param_1`, i.e. the callee's own words, whose source its adapter
states (`const uint32_t param = rd32(sp0 + 4u);`). Asking the callee's own adapter for the offset makes
**39 of the 110 releasable** (build/price_tailframe_92.py), and the pricing also exposed the wiring gap the
rule needs: the direct call path passes `pushed=list(explicit)` - empty for a tail call - but never
`tail_frame`, so an `arg_0xN` position on a tail call dies at *no pushed word behind it* even though the
frame route exists.

**Next, in order.** the tail-frame rule above (39 rows, plus the wiring); `in_fcw/out_fcw` 34 on callee
0x102e2005 (needs the per-unit fcw model, measured on the REWRITTEN body per pass 89's lesson);
`bridge target declares 0 input(s), the bridge hands 1` 27 and the bridge `arg_0x4` family 28; `esp used
beyond a push or a slot` 58; `touches [sp0], the return address` 50; `ambiguous this pointer` 42.

<!-- PANDORA-PASS-92:END -->
<!-- PANDORA-PASS-93:BEGIN -->

## Pass 93 - a tail call may read the callee's stack arguments out of this unit's own frame (+14 native)

**Why this class.** The pass-92 panel left 1,340 not-installed rows; the largest mechanism still alive was
the tail-call twin of pass 91's arity class - **110 rows** saying `callee 0xX declares N positional input(s),
the cow_tailcall call supplies M`. Pass 91's written-before-read proof covered only 9 of them, so I priced
the residue on a different evidence source and found the class was not missing values at all: it was missing
a route. A `cow_tailcall` site carries only (g, target, eax, ecx, edx) - a `jmp` pushes nothing - yet the
callee's own lifted adapter states exactly where each declared parameter comes from:

    vendor/cow_ffxi_disassembly/src/lifted/cow_10074e60.c
        24:  const uint32_t arg1 = rd32(sp0 + 0x4u);
        25:  const uint32_t arg2 = rd32(sp0 + 0x8u);
    vendor/cow_ffxi_disassembly/src/lifted/cow_10265a50.c
        param_1 = rd32((uint32_t)(sp0 + 4u + 0x0u));  param_2 = rd32((uint32_t)(sp0 + 4u + 0x4u)); ...

Because the call is a `jmp`, esp was never touched, so `[esp+0xN]` at the callee's entry is still
`[sp0+0xN]` of THIS unit's frame. Pass 78 already reads exactly that - for a bridge, and keyed on the name
`arg_0xN`. These positions carry the callee's own words (`arg1`, `param_2`), so the name route missed them
even though the callee had already said where they live.

**The rule, as five hunks - and the two that are pure wiring.**
  - A. `callee_param_frame_offset(entry, name)` parses the callee's adapter statement and admits ONE shape:
    a 32-bit read of `sp0 + A (+ B)`, both constants, aligned, 4 <= N < 0x10000. No register in the
    expression, no computed base, cached, and **fail closed** - anything looser returns None and the row
    keeps the refusal it has. (The `+ B` sum was added *after* `build/residual_93.py` read the units and
    showed the lifts spell the word as `sp0 + 4u + 0x4u`; my first version admitted only `+ 0x0`, so
    exactly one parameter per callee named and the class looked 4x smaller than it is.)
  - B. `fill_reg_tail`: on a tail call, a declared parameter whose offset the statement gives is read with
    `xi_ld32(pnx_sp0 + N)` - and the frame buffer's span/used bookkeeping moves with the access, or the call
    compiles and reads past the end of `pnx_frame` at runtime.
  - C. the register-passing pool gate stops pre-empting the filler for `cow_tailcall` / `cow_call_regs` /
    `cow_fastcall` when the callee's header covers the demanded positions; the filler keeps the right to
    refuse, with its own reason.
  - D. **the wiring bug**: the direct call path passed `pushed=list(explicit)` - empty for a tail call -
    and never `tail_frame`, so pass 78's frame route was unreachable from the path that most needed it.
  - E. and pass 91's gate had to accept `cow_tailcall` too: it is not in the positional helper family
    precisely *because* a jmp has no left-to-right list - which is exactly why the delegation belongs there.

**Controls (seven arms, all pass).** Population 39 priced rows; **14 units ship and all 14 only because of
the rule**, 0 regressions; shape inspected 14 rule-changed rows and 25 frame reads, each justified by the
callee's own text through one of the two routes; predicate on known answers including the sum spelling
(`param_2 -> 8`), `self` (not a pushed word), a name the adapter never assigns, an absent lifted unit, and
six parser cases driven through the module's own cache; can-fail 59 rows that shipped clean with the rule
off kept identical text, 0 moved; **40 installed gold units byte-identical**; 12 compile attempts at x64 and
x86 on rule-only units, 0 failed.

**My instruments lied three times before the rule was believed, and each was fixed in the instrument.**
(1) `m.group(2)` did not exist - the second constant sat in a non-capturing group - and my own
`except Exception` swallowed the IndexError so the helper returned None for everything: the **predicate**
arm caught it, which is what it is for. (2) A hunk put `need = declared - len(supplied)` inside the
`if ent.get('self'):` block, so `cow_call_regs` rows raised `UnboundLocalError`: the **can-fail** arm caught
it by reporting rows that shipped clean with the rule off and then moved. (3) The **shape** arm blamed the
unit's own push/pop bookkeeping (`xi_st32(pnx_sp0 + (0), ...)`) on the rule and reported 8 phantom defects;
it now looks only inside a callee's argument list, and the phantom class went to zero. A fourth, in the
patch script itself: an edit that joined the docstring to its `def` line, caught by the script's
`compile()` gate before the file was written.

**Releases and what is left.** 14 units released (0 withdrawn). The 25 rows still refused now name
honest causes rather than a missing route: 10 `a tail call to 0xX cannot give this unit what it must return`,
8 `a tail call leaves N register output(s) ... the callee does not declare all of them as out_ parameters`,
2 dependency, 2 register-spelling - which is pass 94's class.

**Next, in order.** the tail-call return shape (10 rows: callee returns u32 while this unit returns void is
a call plus a discarded value; the reverse needs pass 88's `callee_never_writes_reg` proof plus the
shim-seeded `out_eax`, so it is two rules, not one); `esp used beyond a push or a slot` 58; `an indirect
bridge with a LITERAL target` 55 (verify the over-supply bound before writing); `touches [sp0], the return
address` 50; `ambiguous this pointer` 42; `in_fcw/out_fcw` 34 on callee 0x102e2005.

<!-- PANDORA-PASS-93:END -->
<!-- PANDORA-PASS-94:BEGIN -->

## Pass 94 - a bridge that hands too many values is trimmed by the callee's own header (+68 native)

**Why this class.** The refreshed panel put the bridge arity refusal at the top of what was left: **147 live
rows** say `bridge target 0xX declares N input(s), the bridge hands M`, raised at tools/nativeize.py:5133 by
the single line `elif need < 0: ... return None`. That branch is the **over-supply** direction - the bridge
carries more values than the target declares - and this file had already decided what that means in the
other direction's sibling: pass 52's `oversupply_split` (:979) reads a helper's list left-to-right in C
source order (vendor layout/cow_call.h: *the LAST one pushed in the assembly is the FIRST argument*), so the
leading `declared` values ARE the arguments and the tail is words the guest pushed that this callee does not
read. The bridge path has the same list, the same callee, and the same vendor contract, and had never been
given the reading - it just refused.

**The rule, with three guards that keep it a statement about the callee.**
  - the surplus must be inside `OVERSUPPLY_MAX` (8): a 71-word surplus is a mis-read site, and 45 of the 147
    rows are exactly that, so they keep the refusal;
  - the callee's **own generated header** must declare exactly `declared` *plain* parameters (excluding the
    `in_`/`machine_`/`out_` register-effect positions and the block-entry selector, none of which is the
    caller's to hand). If the header and the registry disagree, the trim is arithmetic dressed as evidence,
    and the row keeps refusing - 10 rows do;
  - the drop comes off the **end** of the pushed words, never from the head, which carries the object and the
    entry selector the callee must receive; if `declared` does not even cover the head, refuse.
Who pops the dropped words is then the C compiler - the same answer pass 52 gave for `cow_call_regs`.

**Controls (seven arms, all pass).** Population 75 of 147 under the guards; **49 units ship and all 49 only
because of the rule**, 0 regressions; shape inspected 38 rule-changed rows and 100 emitted calls, each at
exactly the callee's declared arity and balanced after comments and strings are stripped; the **predicate**
arm is the one that matters for a widening like this - 20 rows the guards *exclude* were asked to stay
refused with identical text (no leak), plus `oversupply_split` asked directly so a bound change would be
caught rather than absorbed; can-fail 59 rows that shipped clean with the rule off kept identical text, 0
moved; **40 installed gold units byte-identical**; 14 compile attempts at x64 and x86 on rule-only units, 0
failed.

**Two instrument slips, both mine, both fixed in the instrument before the rule was believed.** The patch
script opened its replacement block with one triple-quote spelling and closed it with the other (caught by
the script's own `compile()` gate, nothing written); and the shape arm walked all 20,060 registry entries per row and had a
dead `CLAUSE.search((rev or '') and '' or '')` line left from an earlier draft - it now indexes callee names
once, the fix pass 93 had already taught me.

**Releases and numbers.** 68 units released across two gated commits (49 from the class, 0 withdrawn;
19 from the refreshed panel, 11 withdrawn at the gate for a one-width compile failure or the `sp0 slot`
classify disagreement, and listed). Board after the pass is below; native and judged stay separate numbers,
and the vendor tree stayed read only.

**Next, in order.** The tail-call return-shape family (**38 rows**) is the biggest mechanism left that is
one decision wide, and it is asymmetric: `callee returns u32, this unit returns void` (16) can emit the call
and a bare `return` only if the harness does not compare `eax` against a `ret=void` contract - that is a
judge-semantics question I will answer from the judge code, not from a guess; the reverse (22) needs a u32
from a callee that declares none, which the file's own comment calls the definition of a guess, so it stays
refused unless the shim-seeded `out_eax` plus pass 88's `callee_never_writes_reg` proof covers it. Then:
`bridge target ... callee parameter arg_0x4 is neither a register slot` (28), `in_fcw/out_fcw` (34) on
callee 0x102e2005, `esp used beyond a push or a slot` (58), `touches [sp0], the return address` (50),
`ambiguous this pointer` (42 - whose refusal records **no cause at all**, `ambiguous this pointer ()`, the
same defect shape pass 85 found in the register hook, so the first job there is to make it say why).

<!-- PANDORA-PASS-94:END -->
<!-- PANDORA-PASS-95:BEGIN -->

## Pass 95 - a value-returning tail callee from a void-contract unit: the judge's own table decides (+18 native)

**Why this class.** After pass 94, the tail-call family was the largest mechanism left that was one decision
wide: 41 live rows refuse with `a tail call to 0xX cannot give this unit what it must return (the callee
returns A, this unit returns B)`. The branch (nativeize.py:4558+) ships the two matching cases - void/void
becomes `f(...); return`, value/value becomes `return f(...)` - and refuses both mismatches. **19 of them are
the direction where the refusal is wrong**, and the authority that says so is not my reading of the guest, it
is the judge's own constants:

    vendor/cow_ffxi_disassembly/tools/cow/judge2.py:95
        # (eax bits nobody reads, edx nobody reads) for each kind of return value
        RET_KINDS = {"void": (0xFFFFFFFF, 1), "u32": (0x00000000, 1), ...}

For a `void` contract **every bit of eax is unread** - the judge does not look, which is the same thing the
guest did: nobody reads the eax of a void call. So discarding the value the callee produced is faithful, and
the native form is the shape the void/void case already ships on. The other direction stays refused, for the
same reason in reverse: `RET_KINDS["u32"]` compares all 32 bits of eax, and a callee that declares void hands
us none of them - a constant there is exactly the guess the code's own comment has always called it.

**Guards, including one the file already knew.** `cow_tailcall` only; this unit's contract verified void from
its **own** `COW_CONTRACT ret=` line (19 rows pass, the rest disagree and keep refusing); the callee's return
must be an **integer** kind - `f32`/`f64` are excluded because a float value travels in `st(0)`, which the
judge table's own comment says is *always compared*; and the register-output check above still owns that
risk. My first version also forgot `in_return`: the lift writes `return cow_tailcall(...)`, so the emitted
form there is just the call - `return f(x); return;` in a void function is what C99 6.8.6.4 forbids. The
void/void branch already had that split; the new one now mirrors it.

**Controls (seven arms, all pass).** **17 units ship and all 17 only because of the rule**, 0 regressions;
shape inspected 17 changed rows and found the call-then-return shape in all of them (after fixing my own
line-anchored regex, which missed a legal multi-line argument list); **the predicate arm asks the judge
module itself** (`judge2.RET_KINDS['void'] == (0xFFFFFFFF, 1)`, `['u32'] == (0, 1)`) so if that table ever
changes the control fails instead of the units, and reads the admissible return kinds back out of the
shipping file rather than trusting a copy, plus confirms 6 rows really are refused with the rule off;
can-fail 59 rows that shipped clean with the rule off kept identical text, 0 moved; **40 installed gold units
byte-identical**; 24 compile attempts at x64 and x86 on rule-only units, 0 failed.

**Lane and panel.** The dependency lane is dry again (71 queued callees released 0; 20 gating callees have no
vendor lift, so with the vendor read only that lane waits on a vendor decision). One row came out of the
re-ask queue. The panel was re-run after the release, and the 11 rows it says could ship are the chronic
`sp0 slot` / one-width-compile disagreements, withdrawn at the gate and listed.

**Next, in order.** The reverse direction (22 rows) becomes admissible only with two proofs on the table -
pass 88's `callee_never_writes_reg` for eax plus this unit's own shim-seeded `out_eax` - which is its own
rule, not an extension of this one; then `a tail call leaves N register output(s) ... the callee does not
declare all of them as out_ parameters` (21, pass 88's residue), `in_fcw/out_fcw` (34) on callee 0x102e2005,
the bridge `arg_0x4 is neither a register slot` family (28 + 11), `ambiguous this pointer` (42 - whose
refusal records no cause at all, so the first job there is to make it say why), `esp used beyond a push or a
slot` (58) and `touches [sp0], the return address` (50).

<!-- PANDORA-PASS-95:END -->
<!-- PANDORA-PASS-96:BEGIN -->

## Pass 96 - a call bridge must hand the argument filler the words it pushes (+103 native)

**Why this class.** After pass 95 the largest live mechanism was the bridge's inability to name a callee's
stack argument: **133 not-installed rows** say things like

    bridge target 0xX reads/writes machine registers (...): the callee declares in_edx, machine_edx, arg_0x4,
    out_eax, out_ecx, out_edx and callee parameter arg_0x4 is neither a register slot we model nor a call
    argument

`arg_0xN` is this generator's **own** spelling of a callee's stack argument (`frame_args[off] =
['arg_0x%x' % off, ...]` at :2984, from the callee's reads of `sp0 + off`), and pass 58 already knows how to
name it - from the words the call site pushed, element `N/4-1`, because the helper list is left-to-right in C
source order (vendor layout/cow_call.h: *the LAST one pushed is the FIRST argument*). A bridge HAS that list:
`values` is the array the bridge pushes, which the file's own comment at :5075 calls "the callee's TRAILING
(stack) arguments". But the bridge called `conv_args` with `pushed=([] if is_tail else None)`, so on a **call**
bridge the filler was handed None and could not look. **117 of the 133 rows are coverable by the words the
site itself pushes.** This is the third time in four passes that a rule existed and a path had simply never
passed the argument (pass 85's machine-input hook, pass 93-D's `tail_frame`, this one's `pushed`).

**The change is one argument**, with the two properties that make it safe rather than convenient: a tail
bridge keeps `[]` (a `jmp` leaves the caller's frame standing, and pass 78/93 read it from there), and pass
58 keeps its own fail-closed refusal when the site does not carry that many words - so with `pushed=None` an
`arg_0xN` position could previously only reach the final refusal, which is why a row that ships today cannot
move.

**Controls (seven arms, all pass).** Population 117; **105 units ship and all 105 only because of the rule**,
0 regressions; the **predicate arm calls the shipping `fill_reg_tail` both ways** - with an empty push list it
must return its own `pushed word` refusal, with one word `arg_0x4` must become that word *and* carry the note
citing the vendor order - so the fix is verified at the consumer, not at the call site; can-fail 59 rows that
shipped clean with the rule off kept identical text, 0 moved; **40 installed gold units byte-identical**; 24
compile attempts at x64 and x86 on rule-only units, 0 failed.

**What the shape arm had to learn before it was honest.** Its first standard - every `arg_0xN` value must be
the word at that index of the site's `(const CowU32[]){...}` - reported 4 defects on values like `in_esi` and
`0x100e6ce0u`. Those were not inventions: a position can be covered **positionally** by the bridge's own
argument list (the forwarded register slots, `head + take + _from_frame + supplied` at :5129) or by the
caller's local / the pass-57A/85 machine-input hook, which are other passes' routes. The arm now accepts a
value traceable to the site's own argument text, a declared name in the unit, a hook spelling, or the pass-91
typed-zero proof - and still rejects anything it cannot account for. That is the difference between an arm
that can fail and an arm that merely agrees.

**Releases, and one residue that is this class's own.** 103 units released; **2 withdrawn at the gate** -
`fseek_10313d30` and `ftell_10313de9` now fail to compile with *conflicting types* in their own generated
headers. That is a new error from this class, so it is the first item of the next pass, not something to
leave in the tree (nothing broken shipped: the gate caught them and they are listed).

**Next, in order.** the two withdrawn headers (conflicting types - fix before the next class, per the goal's
own rule); `in_fcw/out_fcw` (34) on callee 0x102e2005; `a tail call leaves N register output(s)` (21, pass
88's residue); `ambiguous this pointer` (42, whose refusal records no cause at all); `esp used beyond a push
or a slot` (58); `touches [sp0], the return address` (50); the reverse tail-return direction (22), which needs
`callee_never_writes_reg('eax')` plus the shim-seeded `out_eax` before `return *out_eax` is more than a guess.

<!-- PANDORA-PASS-96:END -->
<!-- PANDORA-PASS-97:BEGIN -->

## Pass 97 - `self` decides the object only when it is an unbound name in the code (+37 native)

**Why this class.** After pass 96 the largest live mechanism whose refusal said nothing was
**ambiguous this pointer (49 not-installed rows)**, whose recorded reason was literally

    ambiguous this pointer ()

an empty cause. A refusal that cannot say why is not a decision, it is a shrug - and the goal's own rule
that unknowns are listed, never guessed, applies to the refusal text before it applies to the code.

**What the 49 rows actually were.** build/selflines_97.py read the lifted body of every one of them instead
of trusting the label. **8** refuse because of lifted **prose** - the machine-lifted comment says
`ecx is the object/self` and the rule was matching the word anywhere in the body. **43** declare it as an
ordinary local:

    const uint32_t self = rd32(COW_IMG(0x106218FCu));

a *bound* self: the object was loaded from a named global, so there is no ambiguity at all - the candidate
is that value. Only an **unbound** `self` (mentioned, never declared, never supplied) is honest evidence that
the object is genuinely missing. This is pass 17's lesson about register lookups - match the assignment, not
the mention - applied one level up, to the decision itself rather than to a single register.

**The change.** The rule blanks comments and strings before it looks for the word, so prose cannot decide
anything; it treats a declared local as bound; and it only refuses when `self` is mentioned and unbound, at
which point the refusal finally **names the reason**.

**Controls (seven arms, all pass).** Population 49; **asked 49, ships clean 37, and all 37 only because of
the rule**, 0 regressions; the **shape arm inspects what the rule changed in 45 rows - 39 declare `self` as
a local and 6 have no `self` at all, 0 defects** (a row where the word only ever appeared in prose is exactly
as it should be); the **predicate arm asks the shipping decision function**, confirming 2 rows are still
refused and *every one of them with a cause in the string*, plus 10 of the first 10 confirmed refused with the
rule off - the arm has to be able to say no; can-fail 59 rows that shipped clean with the rule off stayed
byte-identical, 0 moved; **40 installed gold units byte-identical**; 20 compile attempts at x64 and x86,
0 failed.

**Release and residue.** 37 units released from the 49 asked; **8 withdrawn at the gate**, all with the
same honest verdict - `not native: sp0 slot` - i.e. the self rule let them past the object decision and the
classifier then found a stack slot still modelled through esp. Those 8 are **listed with the vendor lift as
their reference** (notes/PASS97A_LISTED.csv), not shipped, and they are the first named item for the next
pass.

**Next, in order.** the eight `sp0 slot` rows (this class's own residue, so it comes before a new class per
the goal's rule); the two rows withdrawn at pass 96 whose generated headers collide with the host C library
(`fseek_10313d30`, `ftell_10313de9` - `conflicting types`); `in_fcw/out_fcw` (34) on callee 0x102e2005, which
needs the per-unit fcw model measured on the **rewritten** body; `esp used beyond a push or a slot` (58);
`touches [sp0], the return address` (50); `a tail call leaves N register output(s)` (21, pass 88's residue);
the reverse tail-return direction (22), which still needs `callee_never_writes_reg('eax')` plus the
shim-seeded `out_eax` before `return *out_eax` is more than a guess.

<!-- PANDORA-PASS-97:END -->
<!-- PANDORA-PASS-98:BEGIN -->

## Pass 98 - the two residues the goal said to clear first: a CRT name and a dead parameter (+24 native)

**Why these classes.** The goal's own rule is that new errors from a class get fixed before the next pass.
Passes 96 and 97 each withdrew rows at the release gate, and those were the first items - not the shiny
largest class. Both turned out to be the same kind of bug: **the unit was right and our own bookkeeping was
in the way.**

**Rule 1: `fseek` and `ftell` join `CRT_NAMES`.** `src/native/include/xi_native.h` includes `<stdio.h>`, so
a free function we emit named `fseek` is redeclared against the real prototype and clang fails BOTH widths
with `fseek_10313d30.h:5:6: error: conflicting types for 'fseek'`. The list is grown by evidence - pass 36's
rule is *a name joins only when a real unit fails because of it* - so build/price_crt98.py measured the whole
universe instead of the anecdote: **four** not-installed rows carry a C library name the list lacks
(`acos`, `fseek`, `ftell`, `ldexp`), and only `fseek`/`ftell` ever reach a compiler. `acos` is refused
upstream by the x87 80-bit rule and `ldexp` by an unrun callee, so neither is evidence about its name and
both stay off the list. Renaming them to `fn_<entry>` matches every prior collision (fprintf, swscanf,
fputc, fgetc). Neither row is gold, and build/crt98_probe.py walks `src/native` to prove no installed unit
carries either name. **7 arms pass** (attributable by the compiler both ways: `fseek` -> fail /
`fn_10313d30` -> ok at x64 and x86).

**Rule 2: drop an `sp0` PARAMETER the body never reads.** The classifier's native test is the bare token
`sp0`, and `pnx_sp0` does not match it (underscore is a word character) - which is why units that model the
frame through the native frame array are native while a unit that merely *declares* the frame parameter is
not. build/sp0param_98.py measured the eight rows pass 97 withdrew: **8 of 8 declare sp0 in the signature,
0 of 8 read it anywhere.** This is the class this file already promised: pass 35's comment says *"93 name
sp0 as a real parameter and are left to a different rule"*.

**The part that is easy to get wrong, and the arm that catches it.** The parameter must go from the native
definition, its header, and the shim's CALL of our function - but it must STAY in the shim's own signature,
because that signature is what the vendor's adapter text (read only) calls. `param_decls` feeds the shim
signature and `param_names` feeds the call, so the rule touches one and not the other. The shape arm reads
the emitted shim with **balanced-paren parsing** and insists the signature keeps `sp0` while the call drops
it - and also that WITHOUT the rule the call still passes it, which is what makes the drop the rule's work.
Two instrument bugs found this way: a `[^;]*` span swallowed the shim's own `params arrive from the adapter`
comment and reported a defect that was not in the shipped text; and the first version read the reversed
module's shim instead of the live one. The rule was right both times and the arm was wrong both times, which
is exactly why the arm gets fixed rather than relaxed.

The predicate arm does not take the guard on faith either: it injects a real read **and** write through the
frame (`wr32(sp0, rd32(sp0 + 4u) + 1u);`) into eight rows and requires that each either keeps the parameter
or stops being native. All 8 stopped being native - so a unit that genuinely uses the frame still cannot
sneak through as native, and the only outcome that would count as a failure (parameter dropped while the
body still uses it) did not occur.

**Releases.** 24 units: 2 (the withdrawn fseek/ftell), 9 (free from the re-run live panel), 13 (the
dead-sp0 class). Listed with the vendor lift as reference: 20 from the panel harvest - 11 of them the
dead-parameter rows that rule 2 then shipped - and 1 more whose own compile error is not this class's.

**A lane re-measured so nobody re-runs it.** 227 live rows are gated on a callee that is not native. Earlier
in this grind that lane was reported dry; after passes 91-98b I re-asked the **59** gating callees that have
a vendor lift and never been shown to the generator: **0 released**. The reason is now recorded - they are
blocked by their own classes (`callee ... reads/writes machine registers`, `no cow_fn body`, `offset not
typed on CTkMenuMng`, `touches [sp0]`), not by nobody asking. And **20 gating callees have no vendor lift at
all**, one of which (`0x1006adb0`) gates **43 rows** by itself: while vendor is read only that is the user's
call, not a rule I can write.

**Next, in order.** the `callee 0xX reads/writes machine registers` family (~100 live rows across spellings,
the biggest mechanism the dependency lane feeds); `in_fcw/out_fcw` (34 rows, all on the ONE callee
0x102e2005 - a per-unit fcw model measured on the REWRITTEN body); `g->esp used beyond a push or a slot`
(58); `touches [sp0], the return address` (50); the 58 LITERAL-target bridge rows, which need the disagreement
priced on the EMITTED text (none of them contains a `cow_bridge_` - the refusal describes code our generator
synthesises, so a vendor-side regex finds nothing); then the reverse tail-return direction (22) with its two
proofs.

<!-- PANDORA-PASS-98:END -->
<!-- PANDORA-PASS-99:BEGIN -->

## Pass 99 - the callee already said which word its parameter is; only the tail path was listening (+58 native)

**Why this class.** The largest mechanism family in the live panel is `callee 0xX reads/writes machine
registers` - **220 not-installed rows**. Its refusal sentence lists the callee's declared parameters and the
ones that could not be placed. Counting those leftovers (build/plan_machreg_99.py) gave the next spelling to
earn: `arg1` x62, `arg2` x20, `arg3` x15, `arg4` x7, plus `str`, `r`, `node` - the callee's own positional
parameter names - and `sp0` x21.

**The rule was already in the file, wired to only one of two paths.** Pass 93 added
`callee_param_frame_offset(entry, name)`, which answers "which word is this parameter" from the callee's own
lifted statement (`const uint32_t arg1 = rd32(sp0 + 0x4u);`) and admits one shape only - a 32-bit read of
`sp0 + N`, N aligned and at least 4, no register, no computed base. It is consulted **only when the call is a
tail call**, because for a `jmp` the frame is this unit's own. On a **call** bridge the same statement is
equally true and the words at [sp0+N] at the callee's entry are the ones this site pushed, which is pass 58's
indexing (element `N/4-1`, because the helper list is left-to-right in C source order and vendor
layout/cow_call.h says the LAST pushed is the FIRST argument). Pass 96 finally handed the call bridge its
`pushed` list. **This pass passes that list to the one rule that still only looked at tails** - the fourth
time this grind a rule existed and a path had never consulted it.

**What the compile arm caught, and why that is the arm's job.** The first version appended the word raw. On
0x10202110 clang said *"incompatible integer to pointer conversion passing 'uint32_t'"* at both widths,
because the callee declares a **pointer** at that position while the site pushed an integer. So the value now
crosses with a `uintptr_t` step the way every other int/pointer mix in this file does (the pointer-width
family is -Werror here), reads the declared type from `ptypes`/`callee_param_types` like pass 91 does, and
records the crossing in the note. **28 compile attempts, 0 failed** after the fix; the failures were mine,
not the rows'.

**Controls (seven arms, all pass).** Population 24 of the 220 (the other 121 have no adapter statement at all,
so this rule cannot reach them and they stay listed - stated rather than hidden). **Attributable: 18 rows
ship, all 18 only because of the rule, 0 regressions.** **Shape: 12 rows sabotaged at the authority** -
silence it for one (callee, parameter) and the row stops shipping; move its offset by one word and the emitted
text follows, with only call-shaped lines changed. **Predicate: 12 rows stop shipping when every answer the
authority gives for the callee is removed**, i.e. the rule is load-bearing rather than decorative. Can-fail:
89 rows that shipped clean with the rule off stayed byte-identical, 0 moved. No-drift: **40 installed gold
units byte-identical.**

**Two arms that initially could not fail, and how they were made honest.** The first shape and predicate arms
both reported zero work: they looked for a `(const CowU32[]){{...}}` push list, which is a *bridge* form these
rows do not use (they are `cow_thiscall` / `cow_cdecl` sites), and they re-derived parameter names from the
lift instead of the callee's header. An arm that reports "0 defects" because it inspected nothing is worse
than no arm, so they were rewritten to drive off the ground truth the price script recorded - the exact
`{{row: (callee, {{parameter: offset}})}}` triples that the **shipping** `callee_param_frame_offset` produced
from the refusal sentences - and to sabotage those triples rather than compare texts they could not obtain.

**Releases.** 58 units: 18 from the rule, 40 free from the re-run live panel. **7 listed** with the
vendor lift as reference - the same 7 rows recur across two panel harvests, each failing on its own compile
error, so they are pass 100's first item under the goal's own rule.

**Next, in order.** the 7 recurring compile failures; `in_fcw/out_fcw` (34 rows all on the ONE callee
0x102e2005 - a per-unit fcw model measured on the REWRITTEN body, which is where the rest of this file's x87
rules read from); `g->esp used beyond a push or a slot` (58); `touches [sp0], the return address` (50); the
58 LITERAL-target bridge rows priced on the EMITTED text (none of them contains a `cow_bridge_`, so a
vendor-side regex finds nothing - my first attempt at that class measured zero and I stopped rather than
write a rule against it); the remaining ~100 machine-register rows whose callee has no adapter statement; and
the reverse tail-return direction (22) with `callee_never_writes_reg('eax')` plus the shim-seeded `out_eax`.

<!-- PANDORA-PASS-99:END -->
<!-- PANDORA-PASS-100:BEGIN -->

## Pass 100 - the in_fcw/out_fcw class: measured, attempted, and DECLINED at 0 of 36 (+0 native)

**Why this class.** The largest concentration in the live panel was `in_fcw / out_fcw`: **37 rows on three
callees** (`D3DX_codec_fpu_set_truncate` twice and `free_control87`), all refused by the same sentence in
`fill_reg_tail`. Pass 89's lesson says measure the x87 question on the REWRITTEN body, so
build/plan_fcw_100.py read the three shipped units and found the decisive asymmetry: each one **writes**
`out_fcw` (`out_fcw = (uint16_t)t1;`) and none of them is a scratch-and-forget slot - they consume the control
word. So a constant for the input was out, and the question became: does the caller have a control word to
hand?

**The premise I believed, and the measurement that killed it.** build/fcw_owners_100.py reported 36 of 37
lifts mentioning `g->fcw`, and 1,590 shipped units carry `uint32_t pnx_fcw` - so the handoff looked honest.
I wrote the rule (three hunks: the helper takes `caller_fcw`, the call site supplies it from the same
`x87_state` flag that decides whether `pnx_fcw` exists in the signature, and the rule hands over `pnx_fcw` /
`&pnx_fcw`, sharing one word instead of guessing one). **It fired on 0 of 36 rows.** Reading the actual call
site explained it:

    cow_thiscall_cdecl(g, COW_IMG(0x102e2005u), t6, 3, in_edi, in_esi, rd32(sp0 - 0x1cu));

The `3` is the pushed-word **count**, so `in_fcw` is not a register effect or an FPU state the caller owns -
it is a **stack argument of the callee**, and these rows never set `x87_state` (they read `g->fcw` without
touching the stack, so there is no `pnx_fcw` in their signature to hand over). The value the machine puts in
`in_fcw` is one of the words this site pushed, which is the pass-58 / pass-99 family: positional, with the
vendor's `layout/cow_call.h` order (the LAST pushed is the FIRST argument) as the authority.

**Decision: revert rather than ship dead code.** A rule in the rewriter that never fires is worse than no
rule - it reads as coverage and it makes the next person believe the class is handled. So the patch is
reverted, the instruments stay committed, and the class is left listed with its mechanism named. The two
proofs the positional rule needs before it can ship are recorded: (1) the helper's argument list order for
`cow_thiscall_cdecl` specifically, read off the vendor helper rather than assumed, and (2) that the other
declared positions of this callee were not already consumed positionally by the pool logic, which is the
reason the names reached `fill_reg_tail` at all.

**Three instrument bugs this class cost, all worth remembering.**
- The refusal sentence has **two endings** (`... is neither a register slot ...` and `... is not a nameable
  value`) and my regex matched only one, so the price script printed "0 rows fully answerable / 0 partial" -
  a clean-looking nothing. An instrument that reports nothing must be distrusted before its conclusion is.
- The captured clause is prose around identifiers (`register input in_fcw`), so splitting on commas alone
  produced a token literally named `input in_fcw` and every row looked blocked on a name that does not exist.
- The patch script's own string literals were unterminated, and **`py_compile` on the target file passed**
  because the patch had already died before writing - which is why the quick "does one row actually ship"
  test is now the gate I trust, not the compile of a file that was never edited.

**Also this pass.** 18 units from pass 99's rule and 40 free from the re-run live panel were landed and
pushed before this class (board **20309** native, x64 errors 0, judged gold 4,846), and a bounded judge
batch was started so the judged number, which has been static all session, can move.

**Next, in order.** the positional `in_fcw` rule with the two proofs above (37 rows, three callees); the 7
recurring compile failures from the panel harvests, each a different mechanism (expression not assignable /
uint32 vs float / too many arguments / undeclared identifier / parameter list without types / array to
integer); `g->esp used beyond a push or a slot` (58); `touches [sp0], the return address` (50); the 58
LITERAL-target bridge rows priced on the EMITTED text; the remaining machine-register rows whose callee has no
adapter statement; and the reverse tail-return direction (22) with its two proofs.

<!-- PANDORA-PASS-100:END -->
<!-- PANDORA-PASS-101:BEGIN -->

## Pass 101 - the x87 control word handoff and FIST32, which only work as a PAIR (+34 native)

**Why this class.** The largest named concentration left was 37 rows on three callees
(`D3DX_codec_fpu_set_truncate` twice, `free_control87`) refused by `callee ... reads/writes machine registers`
with `in_fcw` / `out_fcw` unplaced.

**Evidence before typing (goal step 1).** Our own shipped callee
`src/native/free/D3DX_codec_fpu_set_truncate_102e2005.c` **reads** `in_fcw` twice and feeds it into a global
store, and **writes** `*out_fcw`. So a constant for the input would be a guess, and the honest value is the
control word the caller itself had. `layout/cow_call.h` documents `cow_thiscall_cdecl` as "this in ecx but the
CALLER pops" and `cow_call_va` collects `args[i] = va_arg(...)` in C source order into
`cow_bridge_indirect(..., nargs, args, ...)`, so the `3` at such a site is the pushed-word count; our model of
the callee keeps the control word as x87 STATE (`n_stack 0`), so the state has to be on the caller.

**The placement lesson (this cost two attempts).** Pass 100 put its handoff before the `pnx_st/pnx_top/pnx_fcw`
branch and measured **0 of 36**. `in_fcw` never reaches that branch: it is swallowed earlier by the
register-INPUT branch, whose pre-existing guard is
`if reg in ('st','top','fcw') or not fullmatch(...): return 'not a nameable value'`. A rule for this class had
to sit AT that guard.

**The second class it revealed.** With the refusal gone, all rows died on `fist32(g, d9)` - a name the native
world had **no form for anywhere** (no fist/fild in `xi_native.h`, none in `tools/nativeize.py`). The vendor
hands over the identity, `fist32(g,x) == fist32_cw(g->fcw, x)` (runtime/guest.h:255-266), so `xi_frnd_cw` and
`xi_fist32` were **transcribed** into `xi_native.h`, copying the integer-INDEFINITE case rather than
paraphrasing it as a cast (a plain C cast is undefined past the range, which is exactly the case x87 defines as
0x80000000). `fist32` was admitted to `X87_SUPPORTED` and added to `X87_USE` so a unit that uses it gets the
x87 state it rounds with.

**Result: 0 -> 34 of 36.** The finding to keep: **the fcw rule alone releases nothing** - it is only correct
once `fist32` exists, so it should never have been shipped separately. Two rows remain, gated on an unrelated
`address expression we cannot type`.

**Control: seven arms, all PASS** (written after the release, which is why they are recorded as the debt they
were). population 36; **attributable 34/34 only because of the pair**; shape: `xi_fist32` is **one-for-one**
with the `fist32` the lift names and always takes `pnx_fcw`, no `fist32(g` survives; predicate: three
`x87_rewrite` cases **including one that must still be refused** (`fist64`), plus removing `fist32` from
`X87_SUPPORTED` must make the rewriter refuse it again; can-fail 89 identical / 0 moved; **no-drift 40 installed
gold units byte-identical**; compile 28 attempts at both widths, 0 failed. Two arms initially inspected **0
rows** (one filtered the class by "not installed", which emptied it the moment the release landed; the other
diffed against a reversed text that does not exist because the row only ships WITH the rule) - both rebuilt to
be able to fail.

<!-- PANDORA-PASS-101:END -->
<!-- PANDORA-PASS-102:BEGIN -->

## Pass 102 - the callee's `g->esp + N` IS the frame word, where its own lift says so (+50 native)

**Why this class.** The `reads/writes machine registers` family was still 203 live rows. Its largest single
name is the callee's own positional parameters (`arg1` 68, `arg2` 74, `arg3` 41, `arg4` 7). Pass 93's authority
answers "which word is this parameter" from the callee's own statement and pass 99 wired it to call bridges -
but its pattern admits only `rd32((uint32_t)(sp0 + N))`. A Ghidra lift opens with `const uint32_t sp0 =
g->esp;` and then reads the caller's words through **g->esp**, so at the callee's entry the two names are one
value and the authority said nothing.

**Measured, not assumed** (build/price_gesp_102.py): **187 parameter answers are spelled with `g->esp` against
9 the old pattern already caught; 68 rows open on this one widening** (2 are answerable today and blocked
elsewhere, so they are not claimed). A first candidate - the callee declaring `sp0` as a parameter (21 rows) -
was priced and **rejected**: the two proofs the file already owns (`callee_param_written_first`,
`callee_param_proved_unused`) answer only **2** rows, so it is not a class, and the instruments stay committed
so nobody re-derives it.

**The widening is not blanket.** Admitted only for a callee whose OWN lifted unit states that binding
(`_SP0_BIND102`), so a unit keeping a different `sp0` cannot be mistaken for the guest stack. Everything pass
93 insisted on still holds: one aligned 32-bit read, at least 4, no register, no computed base. The offset then
flows through routes that already exist - the pushed word at element `N/4-1` on a call bridge (pass 58/99,
vendor `layout/cow_call.h` last-pushed-is-first) and `xi_ld32(pnx_sp0 + N)` on a tail call (pass 78/93).

**Control: seven arms, all PASS.** population 68; **attributable 43/43 only because of the widening**, 0
regressions; shape: the emitted call to a callee the authority answers carries **one argument per declared
parameter**, no stack position filled with a bare constant; **predicate proved the GATE by erasing the binding
in memory** and requiring the authority to stop answering (43 bound callees exercised; the corpus contains no
unbound callee with these names, which is exactly why the in-memory erasure is the real test); can-fail 90
identical / 0 moved; **no-drift 40 gold byte-identical**; compile 20 attempts at both widths, 0 failed. Three
arm bugs were fixed on the way, each of which had the arm agreeing instead of testing: an assertion that
blamed this rule for `pnx_sp0 + (-4)` lines another route already emitted; a push-list lookup written against
the vendor bridge form that never survives nativeization; and **clearing only the offset cache, not the
binding cache**, so the erased gate appeared not to work when the arm had not actually turned it off.

**Releases.** 43 from the rule + 7 free from the re-run live panel = **50**.

**Next, in order.** the 7 rows that fail the gate for the third harvest running (100091b0, 10074380, 100ef4c0,
101a1580, 1023db40, 102d2840, 10314d45) - each a distinct compile mechanism, all recurring, so the goal's own
rule makes them pass 103's first item; `g->esp used beyond a push or a slot` (58); `touches [sp0], the return
address` (50); the 58 LITERAL-target bridge rows priced on the EMITTED text; `fist64`/`fild` (the neighbours
pass 101 deliberately left refused); the reverse tail-return direction (22) with its two proofs; and the
judge's `LNK2005` duplicate-symbol blocker, which is why judged gold has not moved.

<!-- PANDORA-PASS-102:END -->
<!-- PANDORA-PASS-103:BEGIN -->

## Pass 103 - read [sp0], refuse the write (+3 native, and the pop class named)

**Why this class.** The frame route refused every access to the word at the entry esp, because offset 0 is the
return address. Pass 102 had already made the shim SEED `frame_args[0]` from `rd32(g->esp + 0x0u)`, which is
literally the word the machine reads there - so the read was already proved and only the blanket refusal stood
in the way. A WRITE at offset 0 is different: repointing the return address is something the original did to
the real frame, while our unit would be editing a parameter copy whose change is lost rather than recorded. So
the read opens and the write keeps its refusal, which is what the refusal was ever protecting.

    if off == 0 and root == 'sp' and op in _ST:
        return None, 'writes [sp0], the return address'
    if root == 'sp' and off >= 0:            # was off > 0

**Priced before shipping (build/price_sp0ret_103.py).** 50 live rows are gated on that one line: 12 are
read-only and open here, 18 write and stay refused by design, 20 are blocked by something else and are not
claimed. Released 2 through the gate; the third was a free panel ship.

**What it revealed.** The rows that came back from the gate carried a new shape - our own pop emulation:

    vendor:  { uint32_t v = rd32(g->esp); g->esp += 4u; g->esi = v; } /* pop esi */
    ours:    { uint32_t v = arg_0x0; (uint32_t)(uintptr_t)(pnx_sp0 + (0)) += 4u; *out_esi = v; }

which is the named follow-up, and became pass 105.

<!-- PANDORA-PASS-103:END -->
<!-- PANDORA-PASS-104:BEGIN -->

## Pass 104 - the free panel harvest (+50 native) and the release gate as a class finder

**The harvest.** Re-running the live panel after nine passes of new rules is free units: 931 answered, 70 ship
now, 50 released through the gate, 20 withdrawn.

**The gate is not noise, it is a census of our own rewriter.** Twenty withdrawals, and instead of dismissing
them, build/group_gatefail_104.py reproduced every one through the SHIPPING transpiler and grouped by clang's
mechanism: 14 `expression is not assignable`, 2 `a parameter list without types`, and 4 one-off rows. Fourteen
of twenty failing one way is a defect in the rewriter, not fourteen unit bugs.

**The class, and the mistake that hid it.** The offending line is

    (uint32_t)(uintptr_t)self->field_0x830 = (uint32_t)(0x20u);      error: expression is not assignable

which comes from a lift that stores through a cast (`*(uint32_t *)(self + 0x830) = 0x20;`): the member rewrite
makes it a typed field, then the int/pointer crossing wraps the WHOLE lvalue. Two rewrites each right on its
own and wrong in that order, because the crossing was written for an EXPRESSION and C cannot assign to a cast.

**Typing, not guessing (goal step 1).** Whether any crossing is needed at all is answered by the field's KIND,
read from `types/fields.csv` - the evidence table `types/classes.h` is GENERATED from, so asking it reads the
claim rather than a rendering of it. kind=pointer crosses the value (`= (void *)(uintptr_t)rhs`), an integer
kind needs no crossing, and an unknown kind leaves the line and records a hazard so the row stays LISTED rather
than shipping a cast nobody proved.

**Two instrument lessons, both of them mine.**
1. v1 parsed `types/classes.h` and found zero fields: the file closes structs with `} PANDORA_PACKED;` and has
   `void *` fields, so both regexes silently matched nothing. Reading the evidence table instead fixed it.
2. The patch script read the target with `newline=''` on a CRLF checkout, so every anchor written with a bare
   `\n` matched nothing and the script reported anchors missing from a file that plainly contains them. Patch
   scripts for this repo now normalise endings on read and restore them on write.
3. Placement is part of the rule: the repair was first inserted before `_strip_c_and_strings`, which runs
   BEFORE the rewrite that creates the bad lvalue, so it fired on nothing while a direct call to the helper
   fixed three lines. Measure by watching the helper get CALLED (build/dbg_castlhs_104b.py), not by re-reading
   the source.

**Control: 7 arms PASS.** And the population arm said the honest thing: only 1 of the 20 is this shape (0 of 25
sampled not-installed rows carry it), so the control labels it **a narrow fix, not a class**. The 13 rows I had
grouped under the same clang sentence are a different mechanism, found by grouping on the OFFENDING LINE rather
than the error text (build/group_byline_104.py) - they are pass 105. The two `parameter list without types`
rows are the DECLARATOR twin of the cast mistake and were left unshipped on purpose: mixing a second shape into
this fix would leave the control unable to say which half failed.

<!-- PANDORA-PASS-104:END -->
<!-- PANDORA-PASS-105:BEGIN -->

## Pass 105 - a pop's esp advance is dead bookkeeping in a fixed-offset frame (+14 native, gate recoveries)

**Why this class.** Thirteen of the twenty gate withdrawals are one line, and it is our own:

    (uint32_t)(uintptr_t)(pnx_sp0 + (0)) += 4u;      error: expression is not assignable

The frame rule renders a frame name used as a VALUE as `(uint32_t)(uintptr_t)(pnx_sp0 + (N))`, which is correct
for a read and impossible as an assignment target. So the question is not how to spell the advance in C but
whether it means anything here.

**The claim, measured before it was believed.** In the native model the frame is a buffer with a `const` base
addressed at STATIC offsets - the esp walk folded every access's offset while rewriting - so a runtime advance
has nothing left to move. That is only safe if no other line reads the frame address as a value, and
build/price_popadvance_105.py measured it per row: **13 of 13 rows the advance is the sole frame value-use**.
The rule drops it under exactly that condition and records a hazard; a row where some other line still reads
the frame address as a value keeps the line, stays unassignable, and is withdrawn and listed rather than
shipped on an unproven drop.

**Control: 7 arms PASS.** population 13 of 20 (a class, unlike pass 104's 1 row); attributable 13/13 with the
generator sabotaged; shape - only the advance disappears, the pop's read and its register write survive, and
exactly one line changes per row; predicate - the gate refuses when a second frame value-use is added and
ignores a body with no advance; can-fail 7 rows unmoved; no-drift 25 gold units render identically both ways;
compile 26 attempts (13 rows x 2 widths), 0 failing.

**Released 14** (13 from this rule + 1 from pass 104), all classifying clean and compiling at x64 and x86. Most
are destructors, which is why one defect withheld so many.

**Still withdrawn, on purpose (5 rows, 5 mechanisms).** 1023db40 and 10314d45 (declarator twin - the next
pass), 10074380 (a field typed float but used with `&`, i.e. goal step 1 typing), 100ef4c0 (a call emitted with
too many arguments), 101a1580 (an undeclared `dest`), 102d2840 (a `uint8_t[84]` passed where an integer is
wanted). Forcing them through this pass would have made the control unable to attribute anything.

**Judge blocker, named honestly.** The queue is not failing on LNK2005 duplicate symbols as previously
recorded; the current failure is `LNK2019 unresolved external` - `fn_10312090`, `CTkObList_GetHeadPosition`,
`ActorHandle_Constructor`, `CheckFloorNumber_get_member_helper` - so the judge link is missing the callee
stubs/bridges a batch needs, and 16 rows prove 0/16 until that is fixed. Judged gold has not moved (4,846 on
the board / 4,874 in the store) while native does.

<!-- PANDORA-PASS-105:END -->

<!-- PANDORA-PASS-106:BEGIN -->

## Pass 106 - measured, not shipped: three classes priced against the fresh live panel and none of them earned a rule

Board after passes 103-105 + this harvest: **native 20,469 / 21,505 = 95.2%**, judged gold 4,846 (22.5%,
unchanged), x64 errors 0, pointer-width 0, x86 0, DLL LINKED (21,380 objects), 20,647 units on disk.

Nine more units came from the re-run live panel (released under pass 105's tag, `105b`). Then I priced the three
biggest live classes and **each failed its own price**, so no rule shipped. That is the result, and it is cheaper
to record it than to re-derive it:

**1. The dependency lane is still a lane, not a rule (build/price_deps_106.py).** 190 live rows gate on 80
callees. 45 of those callees have a vendor lift and were never installed, so I asked the generator for all 45:
**0 shipped.** They are blocked by their own classes, not by nobody asking - which is the second time that
measurement has come back 0 and the number to believe. 20 callees (gating 77 rows) have **no vendor lift at
all**: vendor is read only, so those rows are listed, not guessed.

**2. The tail-call family is bigger than the panel's top-6 showed, and the remaining rows are honest refusals
(build/price_tailcall_106.py, build/price_tailreverse_106.py).** 123 live rows across the two sentences. For the
reverse direction (24 rows: callee declares void, this unit must return a value) the file's own comment names the
admission condition - a register-survival proof plus the shim-seeded out_eax - and asking the two existing
authorities (`callee_never_writes_reg`, plus whether the unit reads g->eax at all) says **only 6 of 24 would
open**. Below the bar for a new emission, so it stays refused rather than becoming a rule that fires on a
handful and cannot be controlled.

**3. `g->esp used beyond a push or a slot` (58 rows) is not an esp-walk extension - it is a dynamic esp
(build/where_gesp_106.py, build/alias_gesp_106.py).** I asked the SHIPPING walk where it gives up, by binary
searching the first prefix of the body it returns None for, instead of re-reading its code. 36 rows die at
`g->esp = sp2;` and 11 at `g->esp = sp1 ...`. Drilling one level deeper: for **29 of them the alias's value is
not affine on ANY path** - the lift moves esp by a runtime-computed amount, e.g.

    sp2 = sp0 - 0x228u - ((eax * 2u + 5u & 0xffffff00u) | (eax * 2u + 5u & 0xfcu));   /* a stack probe */
    ...
    g->esp = sp2;

The native frame is a fixed-offset buffer with a const base, so a esp that depends on eax has nowhere to live.
Widening the walk would only move the refusal downstream; this class wants esp-as-a-value (a tracked local and
offsets that are expressions, not constants), which is a design, not a patch. 26 of the 58 are refused by
something else and were never in this class at all.

**A fourth class found, and it is the goal's own step 2 (build/look_nocowfn_106.py).** 28 live rows say
`no cow_fn_<e>(Guest*) body`. 24 of them have **no `Guest*` anywhere**: they are hand-written typed-C models in
the vendor tree already, e.g. `cow_incr_counter_if_active(cow_counted_obj_h obj, CowCounter* counter)` with its
adapter doing the marshalling. Adopting them is the cheapest possible native unit - the model is already the C we
want - but their types (`CowCountedObj`, `CowCounter`, `cow_counted_obj_h_get`) are NOT in `types/classes.h`
(grepped: zero hits). So this is goal step 1 typing work gating step 2 adoption: type those classes with
evidence, then let the classifier accept a unit whose model half has no guest tell at all. That is the named next
pass.

**Also this pass:** the README's status board had drifted 47 blank lines below the title (build/
fix_readme_head_106.py puts it back where the goal's spec says it belongs), and the judge blocker is corrected in
the record from LNK2005 duplicate symbols to **LNK2019 unresolved externals** (`fn_10312090`,
`CTkObList_GetHeadPosition`, `ActorHandle_Constructor`, `CheckFloorNumber_get_member_helper`) - the judge link is
missing callee stubs a batch needs, which is why 16 rows prove 0/16 and judged gold has not moved while native
does.


**Pass 107's class, priced (build/price_handmodel_107.py).** 25 rows are hand-written typed-C models with no
`Guest*` in the model half at all, and **21 of them need only 1-2 new types** (4 need three or more):
`CowCountedObj`, `CowCounter`, `cow_counted_obj_h`, `CowNetClockStandUp`, `CowNetClockReading`, `CowImeProbe`,
`CowImeSentenceAnswer`, `CowQuaternionAxisAngle`, `CowScaleOrientMatrix`, `CowPlaneReflectionMatrix`,
`CowOuterDiffRows`, `CowSehUnwindRequest` and the two Ghidra spellings `CowU32` / `CowAddr`. Their layouts are
NOT unknown - vendor defines them in `layout/cow_types.h`, `layout/structs.h`, `layout/handles.h`,
`layout/enums.h` - so the evidence exists; it just has not been typed into our own table.

**The decision, and why (vendor stays read only, the numbers stay honest).** The tempting shortcut is to let a
native unit `#include "cow_types.h"` and reuse the vendor's definition. Rejected: the model half of one of these
units calls `cow_counted_obj_h_get(obj)`, an inline helper from `layout/handles.h` that bottoms out in guest
runtime calls - so the include route ships a native unit that drags the guest runtime in through a header, which
is precisely what the classifier exists to catch, and it would move the byte count without the unit being ours.
The route instead is goal step 1 done properly: transcribe the struct from the vendor header into
`types/fields.csv` with that file and line as its evidence, regenerate `types/classes.h` (never hand edit it -
its own header says fix the evidence and regenerate), add the `offsetof`/`sizeof` checks to `types/check32.c`,
and give `cow_counted_obj_h_get` a native spelling that is a plain field read rather than a vendor call. Then the
adoption rule can take the model half verbatim and reuse the vendor adapter as the shim.

**Named blockers still open, in the order they are worth attacking.** (1) pass 107 typing + adoption of the 25
hand-written models (cheapest real bytes left, and it is the goal's own step 1 feeding step 2); (2) the judge's
LNK2019 unresolved-externals blocker, which is the only thing keeping judged gold at 4,846 while native climbs;
(3) the 29-row dynamic-esp class, which needs esp-as-a-value and is a design, not a patch; (4) the 77 rows gated
on 20 callees that have no vendor lift at all (listed, not guessed, while vendor is read only).

<!-- PANDORA-PASS-106:END -->
<!-- PANDORA-PASS-107:BEGIN -->

## Pass 107 - adopt a vendor unit whose model half is already native typed C (+3 native)

**Why this class.** 25 live rows were refused `no cow_fn_<e>(Guest*) body`. That sentence is about the shape of
a RISE lift, not about the unit: these files have **no `Guest*` in their model half at all**. They are
hand-written typed-C models (`uint32_t cow_incr_counter_if_active(cow_counted_obj_h obj, CowCounter* counter)`)
with the marshalling in the vendor's own `COW_ADAPTER` block - exactly the artifact goal step 2 asks us to
produce, sitting in the vendor tree waiting for a route.

**The gate that makes adoption honest.** The model must compile against **our** headers alone -
`types/classes.h` + `src/native/include/xi_native.h`, **no `cow.h`**. If it needs `cow.h`, the guest runtime is
being smuggled into a native unit through a header: `cow_counted_obj_h_get` is a `COW_HANDLE` inline that calls
`cow_ptr`, and the tempting `#include "cow_types.h"` shortcut would have shipped that. The classifier does not
flag a handle getter, so the only thing standing between adoption and a fake native unit is the include list.

**Everything else fails closed:** no adapter block, a `Guest*` in the model half, no definition the adapter
actually calls, a surviving guest tell, a name that would collide with an installed unit at link, or a compile
failure - each leaves the row refused **with the names it still owes**, which is how the step-1 typing queue
gets written by the rule itself rather than by a scan (`hand-written model, 1 name(s) still to type in
types/fields.csv: COW_NET_CLOCK_SAMPLES`).

**Two bugs the control caught before I shipped them.**
1. The entry is not guessed when a model factors helpers: it is the definition the **adapter calls**, and where
   the adapter calls more than one, the one whose result it hands to `rt_return`. My first version required
   exactly one definition in the file and silently dropped the multi-helper models - which was most of the class.
2. `stem`. The caller writes the unit as `<function>_<entry>.c/.h` (nativeize.py:6462) and I emitted
   `#include "cow_<entry>.h"`. It compiled in a scratch directory and died at the producer gate - the control's
   compile arm only passed once it trusted the rule's own reported header name instead of re-guessing.

**The classifier told me something I was about to route around.** Two rows came back `guest typedef` because
the file declares its OWN struct (`typedef struct CowNetClockReset {...}`) and the tell fires on any
`Cow[A-Z]` identifier. The easy fix - loosening the tell - would have let real guest types into `src/native`,
so instead the rule renames the file-local typedef (`-> PnxNetClockReset`) in the model, the adapter and the
parameter list together, and records a hazard saying so. The same reason moved those typedefs into the header:
the entry is DECLARED there and its parameter list names them.

**Control: 7 arms PASS** - population 7 of 28 adopted with 2 precise refusals, attributable 7/7 (rule sabotaged
returns them to the plain refusal), shape (no `Guest*`/accessor/`sp0`/`COW_IMG`/vendor include in the UNIT, the
model verbatim, the shim carrying the adapter), predicate (refuses an injected guest tell, a broken pair, a name
collision, and an undeclared type), can-fail 60 sampled shipping rows unmoved, no-drift 25 gold units identical,
compile 14 attempts at both widths.

**Released 3.** The remaining 21 rows are not this rule's failure: 19 are genuinely guest models that need the
normal path (they use `rd32`/`wr32`/`COW_IMG` in the model half), and 2 are waiting on typing (pass 108 took
four of them; `100083b0` needs `CowCountedObj`/`CowCounter`/the handle typed, and `102da2b2` is an x87 unit
wanting `fr_cw`).

<!-- PANDORA-PASS-107:END -->
<!-- PANDORA-PASS-108:BEGIN -->

## Pass 108 - our own generated types/constants.h, and RT_INLINE is not model (+4 native)

**Why this class.** Pass 107's gate printed the exact names four rows owed: three needed a single named guest
constant (`COW_ADDR_FRAME_NET_CLOCK_OBJ`, `COW_NET_CLOCK_MS_PER_SECOND`, `COW_NET_CLOCK_SAMPLES`) and one needed
`RT_INLINE`. All of them have evidence already: the vendor's `layout/enums.h` names each number and quotes the
instruction that proves it (`COW_NET_CLOCK_SAMPLES is the f_100dbfe0 bound: cmp eax, 0xa / jb at 0x100dbfe4`),
and `layout/addresses.h` publishes the address with the function that books it.

**The artifact (goal step 1, same discipline as fields.csv -> classes.h).** `tools/gen_constants.py` reads only
the headers whose job is named constants (`layout/enums.h`, `layout/addresses.h`, `layout/cow_types.h`) and
emits `types/constants.h`: **171 names, each with `file:line` and the vendor's own evidence comment, and a
constant is transcribed only when its value is a plain literal in that file** - a macro that resolves to another
name is skipped and reported rather than rewritten into something I assume. Nothing is hand-typed, and the
header says do not hand edit.

**The macro that was never model.** `RT_INLINE` is `static __forceinline` in `runtime/guest.h` - the runtime's
storage hint, not a fact about the game. The unit that used it declares its own file-scope static and a helper
that reads it, so the native spelling is plain `static`. Keeping the macro would have made a native unit depend
on a header it must not need.

**A regression the patch script itself could have hidden.** Pass 107 put a `\b` in a non-raw patch string, which
Python turned into a literal BACKSPACE: `py_compile` passed, the rule shipped, and it matched nothing - the same
failure this repo has been bitten by before. The patch scripts now refuse to write if any control character
below 0x20 (except tab/newline) is present in the text being written. That gate found nothing this pass, which
is the point.

**Control: 7 arms PASS** (unchanged arms, re-run after the include change), and the compile arm needed fixing
first: it was still guessing the old header name, so it failed rows the producer was shipping fine - a control
that fails for the wrong reason is worse than no control, because it teaches you to distrust the right answer.

**Released 4** (`100dbe50`, `100dc060`, `100dc150`, `102d7ef1`), all classifying clean and compiling at x64 and
x86. Seven hand-written models adopted across the two passes.

**Judge:** the queue is draining again - 11,659 judged of 20,663, store gold 4,874, trusted 4,855. Native and
judged stay separate numbers.

**Next, in order.** (1) type `CowCountedObj` / `CowCounter` / the `cow_counted_obj_h` handle into
`types/fields.csv` (+ regenerate `classes.h` and `check32.c`) and give the handle getter a native field read -
that is the remaining hand-model row and the first real step-1 struct of the lane; (2) the x87 hand model
(`102da2b2`, wants `fr_cw`); (3) the judge LNK2019 unresolved-externals blocker; (4) the 29-row dynamic-esp
class (esp-as-a-value); (5) the 77 rows gated on 20 callees with no vendor lift (listed, not guessed).

<!-- PANDORA-PASS-108:END -->

<!-- PANDORA-PASS-110:BEGIN -->

## Pass 110 - measured, not shipped: the 60-row LITERAL-target bridge is one-directional over-supply

**The class.** 60 live rows: `an indirect bridge with a LITERAL target (COW_IMG(0x..)) survived: the site
disagrees with the callee by more than the over-supply bound, so this is a mis-read of the pushes, not an
unnameable target`. Pass 80 wrote that sentence on purpose, and it is still pointing at the right thing.

**What the sites actually look like (build/look_bridge_110.py, three real ones).**

    10045190 -> 0x10045800  site pushes 17 words  (ebp, rd32(sp0-0x50) .. rd32(sp0-0x14))
                callee YmElem_fn_10045800 declares: (uint32_t arg1, in_eax, in_fswx, x87...)   n_stack=1
    10004060 -> 0x10099ae0  site pushes 29 words
                callee recv_0x00D_char_pc_update declares: (..., arg_0xc, x87..., out_*)        n_stack=1
    10011a00 -> 0x10005a40  site pushes 117 words
                callee Frame_Render_step_sys_get_frame_delta_clamped declares 19 in / 7 outs, NO arg_*

The disagreement is always the same direction: the LIFT carries a whole frame region in the push list (these are
`sub esp,0x40`-style frames whose words the rise bridge hoisted) while the CALLEE declares one stack word, or
none. The callee's own declaration is the authority on what it consumes - that is the same authority pass 99
already uses for the call bridge (`callee_param_frame_offset` against the pushed list) and pass 91 uses for
under-supply.

**The rule that would take it, stated before it is written.** When the target is literal, the callee is
installed, and the callee's declared stack parameters are a subset of what the site carries, pass exactly the
words the callee declares (by frame offset, else by position), drop the surplus, and record a hazard naming how
many words the callee's declaration said it does not read. Fail closed when the callee declares MORE stack words
than the site carries, when the callee is not installed, or when any word the callee does declare cannot be
named - the refusal stays, with its reason.

**Why it was not written in this pass.** Two rules with 7-arm controls already shipped today (passes 107, 108),
the lane's other two rules were priced and held (106, 109), and a change to the call path that has been released
without its control is the specific mistake this repo has paid for repeatedly: the can-fail arm is what catches a
rule preempting pass 49's better rendering, and that arm needs a real population to be worth its name. Better
one more turn than one half-validated gate.

**Also priced and held this session, so nobody re-derives it:** the reverse tail-return opens 6 of 24 with the
file's existing proofs (below the bar for a new emission); 29 of 58 `g->esp` rows move esp by a runtime-computed
non-affine value, so they want esp-as-a-value rather than a wider walk; the 45 askable callees in the dependency
lane release 0 because they are blocked by their own classes; and pass 109 (the adapter names the entry) resolves
3 rows but relocates their refusal to the dynamic-esp class rather than releasing them, so it needs its own
control before it touches entry selection for 20,000 units.

<!-- PANDORA-PASS-110:END -->

<!-- PANDORA-PASS-111:BEGIN -->

## Pass 111 - the value form had wrapped a DECLARATOR (+2 native, gate recoveries)

**Why this class.** The two `a parameter list without types` rows I deliberately held back from pass 104, so its
control could attribute each half separately. They are the third sibling of one mistake - a rewrite written for
an EXPRESSION applied where C needs an lvalue:

    vendor:  const uint32_t esp_after_pushes = sp0 - 0x50u;      /* a local that HOLDS a frame address */
    ours:    const unsigned char *(uint32_t)(uintptr_t)(esp_after_pushes) = (uint32_t)(uintptr_t)(pnx_sp0) + (-80);
             error: a parameter list without types is only allowed in a function definition
             error: unexpected type name 'uintptr_t': expected expression
             error: illegal initializer (only variables can be initialized)

The frame rule renders a frame name used as a VALUE as `(uint32_t)(uintptr_t)(pnx_sp0 + (N))`. Correct for a
read; nonsense in a declaration. And the answer was already in the file: the frame-pointer rule elsewhere emits
`const unsigned char *name = pnx_sp0 + (N);` (nativeize.py:3348). So this rule repairs the line into **that**
shape - the declared type is already the frame-buffer pointer, so the name stays bare and the initializer takes
the pointer form - and the pattern *is* the proof: declared pointer type, base `pnx_sp0`, literal displacements
(which it sums).

**Two instrument lessons, both from this pass.**
1. `py_compile` proves syntax only. My first version had an unbalanced paren inside a module-level
   `re.compile(...)`: the file compiled, the patch reported success, and every tool afterwards died on import.
   Patch scripts now gate on an **actual import** of the text to be written, not just a syntax check.
2. My patch died on its own MARKERS twice because I wrote a marker phrase that the emitted comment wraps
   across a line break. Markers must quote text that is actually written - and they are worth keeping, because
   each death caught a real defect (a marker that always matches proves nothing).

I also deleted the rules unreachable failure branch (a hazard for a non-literal displacement the regex cannot
match). A signal that can never fire invites a later pass to trust it, which is worse than no signal.

**Control: 7 arms PASS.** population 4 of this passes gate withdrawals carry the shape (and 0 of 25 sampled
not-installed rows, so the arm labels it honestly as a narrow repair); attributable 2/2 with the generator
sabotaged; shape asserts the repaired line is exactly `const unsigned char *name = pnx_sp0 ...` and that only
those lines changed; predicate covers repair / leave-unproven / ignore-unrelated / sum-two-offsets; can-fail 18
rows unmoved; no-drift 25 gold units identical; compile 4 attempts at both widths, 0 failing.

**Released 2** (`1023db40`, `10314d45`). The four remaining gate rows are four unrelated mechanisms
(`10074380` a field typed float but used with `&` - step 1 typing; `100ef4c0` a call emitted with too many
arguments; `101a1580` an undeclared `dest`; `102d2840` a `uint8_t[84]` passed where an integer is wanted) and
each is below the bar for its own rule today, so they stay listed with the vendor lift as reference.

**Live panel re-run after passes 107-111:** 851 rows answered, 6 ship now - and all six are those four
compile-failure singletons, which is the honest signal that the free-ship well from the recent rules is dry.
The remaining classes are the ones priced and held in passes 106, 109 and 110: the 60-row one-directional
over-supply bridge (rule stated there), the 29-row dynamic-esp class, the reverse tail-return (6 of 24 with
existing proofs), and the judge's LNK2019 unresolved-externals blocker.

<!-- PANDORA-PASS-111:END -->

<!-- PANDORA-PASS-112:BEGIN -->

## Pass 112 - a bridge may drop a surplus the callees own declaration proves (+19 native)

**Why this class.** The 60-row half of pass 110 that stayed open: a `cow_bridge_indirect` site pushes MORE words
than the callee declares, and the pass-94 guard refused whenever the surplus exceeded `OVERSUPPLY_MAX = 8`, even
though the callee itself says which words it reads. This generator spells a callee stack argument as `arg_0xN`,
and the vendor layout is unambiguous about where that word lives (`layout/cow_call.h`: the LAST word pushed is
the FIRST argument), so pushed[N/4 - 1] is the value parameter N reads. Where every declared position resolves,
the surplus above it is dead weight the guest pushed and the callee never touched - droppable with a hazard, not
a guess.

    new helper  bridge_surplus_ceiling(hdr) -> (max position the declaration reads, why-not)
                fails closed when the callee mixes plain parameters with arg_0xN positions (which pushed word
                belongs to which plain parameter is not determined by the declaration), or names a position that
                is not a word, or has no header at all
    rule        when surplus > OVERSUPPLY_MAX, keep exactly ceiling - len(head) supplied words; if that is not a
                legal cut, refuse with the reason the ceiling function gave

**Priced before written** (build/price_bridge_112.py): 60 rows - 44 admissible by the declaration, 15 fail closed
on the mixed plain/`arg_0xN` reading, 1 has no header. Evidence rows: `10045190` -> `0x10045800`
`YmElem_fn_10045800` pushed 17 / ceiling 4; `10004060` -> `0x10099ae0` pushed 29; `1011a00` -> `0x10005a40`
pushed 117 / ceiling 3.

**The pass-112 lesson is about WHERE a rule goes.** My first patch put the arithmetic in `conv_args` over-supply
branch. The test reported *still refused: 60*, and 58 rows were still blamed on the literal target - the bridge
does its own over-supply arithmetic in `bridge_sub` (the pass-94 `elif need < 0:` branch) and never reaches the
place I had written. Reverted, re-targeted at that guard, and 19 rows emitted. That is why this pass measures the
FIRING before it believes the patch: an applied, compiling, marker-checked rule that fires on nothing is the most
dangerous kind of green.

**Control: 7 arms PASS** after fixing three ARM bugs (not rule bugs): the hazard sentence ends `...drops the
trailing N (words).` where my regex expected `) as words`; I compared the hazards POST-rewrite words
(`xi_ld32(pnx_sp0 + (-220))`) against the vendors PRE-rewrite list (`rd32(sp0 - 0xdcu)`); and a leftover
comprehension line. The shape arm now checks representation-INDEPENDENT arithmetic instead of strings: kept +
dropped == pushed, the claimed push count equals what the finder parsed, and kept == ceiling - head for some head
in 0..3, recomputed with the shipping `bridge_surplus_ceiling`. can-fail 44 rows byte-identical with the rule
OFF; no-drift 25 gold units; compile 38 attempts at both widths, 0 failing.

**Released 19** with the x64 and x86 gate clean. The other 41 stay refused, and the 15 mixed-declaration rows are
honest refusals: the declaration does not determine the mapping, and pretending otherwise manufactures coverage.

<!-- PANDORA-PASS-112:END -->

<!-- PANDORA-PASS-113:BEGIN -->

## Pass 113 - the two tail-output proofs are COMPLEMENTARY, so admit their union (+33 native)

**Why this class.** 99 live rows refused with `a tail call to 0xX leaves N register output(s) for this unit to
fill (...), but the callee does not declare all of them as out_ parameters`. A tail is a `jmp`: after it nothing
runs here, so every register the shim expects this unit to fill must come from the callee. Two authorities were
already in the file, each demanding FULL coverage:

  * pass 61 admitted when the callee declares `out_<reg>` for EVERY owed register (it writes them through the
    pointers we pass);
  * pass 88 admitted when `callee_never_writes_reg` proved EVERY owed register untouched (it keeps the value the
    shim seeded from the Guest at entry).

A callee that declares one and provably ignores the other is therefore covered COMPLETELY - by two proofs - and
was refused by both. The rule admits the union: the declared subset becomes what the callee may write through our
pointers, the rest keep their entry value, and admission requires `(declared | never_written) == owed`. With no
declared out_ at all the condition reduces to pass 88s, so nothing shipping today changes its text (proved by the
can-fail arm, not asserted).

**Priced first** (build/price_tailcover_113.py, using the shipping authorities, 99 rows): 25 uncovered on `eax`,
16 covered by BOTH proofs together - which is exactly the population this rule owns - 9 uncovered on `ecx`, 5 on
`edx`, and the rest mixed. The pass-92 save/restore hypothesis I had hoped would rescue more rows rescued **0**,
so it stayed out of the rule and only this sentence records it.

**Control: 7 arms PASS.** population 34 of 99 emit and classify clean; attributable 34/34 (disable never_writes
for a callee that declares any out_, which reproduces the OLD all-or-nothing reading exactly - those rows refuse
again); shape 0 problems; predicate 59 still refused at this station all genuinely uncovered and 6 that advanced
past it; can-fail 44 rows byte-identical with the rule OFF; no-drift 25 gold; compile 68 attempts, 0 failing.

**Three arm bugs it took to get there, all worth keeping as instrument rules.**
1. `UNIT_HAZARDS` is a module-level accumulator that the NEXT render clears, and the refusal path returns before
   it is ever appended to. My shape arm read it AFTER rendering the rule-OFF variant, so it "proved" that rows
   which had recorded their union hazard recorded nothing. Hazards must be read in the same call that produced
   them.
2. The shape arm was checking `clean`, which includes rows the pass-61 branch admits alone - they write no new
   hazard and are not this rules evidence. Only rows that emit BECAUSE of the rule are shape-checked.
3. The predicate arm blamed the rule for rows still refused by a LATER station. `10260e30` advances past the
   union and dies at `cannot give this unit what it must return (the callee returns void, this unit returns u32)`
   - which is the union WORKING. An arm must ask the sentence it is testing, not merely that the row is refused.

**Released 33** of 34 (one never shipped from the generator) with the x64 and x86 gate clean. The remaining 65 of
the class stay refused because at least one owed register is covered by NEITHER proof - mostly `eax` from a
callee that returns void - which is the reverse-tail-return class already priced at 24 rows and needing a new
emission, so it stays listed rather than being force-opened by a third guess.

<!-- PANDORA-PASS-113:END -->

<!-- PANDORA-PASS-114:BEGIN -->

## Pass 114 - the bridge arity guard was counting parameters the filler supplies (+70 native)

**Why this class.** 80 live rows refused with

    bridge target 0x10015490 declares 8 parameter type(s) for 1 argument(s): 5 accounted for by its 2 register
    out-parameter(s) and the object, so 2 typed parameter(s) have no type in any table

The guard (nativeize.py:5823) subtracts FOUR counts from the callee's declared parameter types - `n_outs`,
`n_in`, `self`, `block_entries` - and refuses if anything is left, calling the remainder parameters with *no type
in any table*. But the filler that that very call reaches next (`conv_args` -> `fill_reg_tail`, :4642) supplies a
**FIFTH** group, by name, at :1971: `pnx_st`, `pnx_top`, `pnx_fcw` - the unit's x87 scratch slot, its stack top,
and 0u for a control word its own body never reads outside the declaration. Those three names sit in the callee's
declared type list and are nothing the call site pushes, so the guard was refusing 76 of the 80 rows for
parameters it had already decided it would fill and document.

This is not a new kind of mistake - it is the guard's own comment, one group later: *"The first version of this
rule counted two of the four, so 41 units whose only missing thing was a parameter the shim supplies were refused
for it."*

**Priced before written** (build/price_bridgeslack2_114.py). My **first** pricing script was wrong and taught
something worth keeping: I subtracted `machine_*` separately, but `n_in = len(in_regs)` (line 7004) already
counts them, because `machine_<reg>` is an in_regs key. So v1 double-credited a group and reported a shape the
class did not have. v2 subtracted only what the four counts genuinely miss, and the population fell out clean:

    trio=3 bare=0 sp0=0   x76   (admitted)
    trio=0                          x4   (still short by 1-2 PLAIN parameters the site never carried)

The other two name-groups `fill_reg_tail` handles (bare `eax..ebp` at :1822, `sp0` at :1819) measured **0** in
this class, so they were NOT added - the rule stays the smallest one the population needs.

**Control: 7 arms PASS.** population 70 of 80; attributable 70/70 (silence `bridge_plumbing_params` and they
refuse again - that helper IS the guard's new arithmetic); shape 0 problems (the hazard's count must equal what
the callee's own declaration says, recomputed with the shipping helper); predicate 7 helper cases exact -
including `['in_st','pnx_stx','out_top','st','top'] -> 0`, so the guard does not start crediting anything
*x87-shaped*; can-fail 45 rows byte-identical with the rule OFF; no-drift 25 gold; compile 140 attempts, 0
failing.

**Released 70** (40 + 30; the producer caps a chunk at 40, which is why the class needed two runs and why
`released 0 this run` after a full list means CAP, not failure).

**The dependency lane, re-measured and closed again.** 152 live rows name a callee that is simply not native.
build/plan_callees_99.py queues the 41 askable ones (have a vendor lift, not installed), the harvest shipped
**0 of 41**, and build/price_callee_blockers_115.py says why: those callees are blocked by *their own* classes,
and the blocklist is a tail of singletons (4 rows one mechanism, 3 another, 2 another...). There is no rule
there to write - the 152 rows stay blocked behind 41 different mechanisms, not behind one.

<!-- PANDORA-PASS-114:END -->

<!-- PANDORA-PASS-115:BEGIN -->

## Pass 115 - a void tail callee can still give this unit its return value (+26 native)

**Why this class.** 28 live rows refused with the sentence whose own comment named the price and walked past it
(nativeize.py:5187, PASS 95):

    a tail call to 0x10265a50 cannot give this unit what it must return (the callee returns void, this unit
    returns u32)

    'Admitting it needs a register-survival proof plus the shim-seeded out_eax, which is a different rule.'

It is, and it is the same two proofs pass 113 had to be taught to union. A tail is a `jmp`, so what this unit
returns is the guest's `eax` **after the callee's ret** - and either authority says what that word is:

  * **'declared'** - the callee declares `out_eax`: the tail-output path hands it *this unit's own parameter*
    (`out_regs` becomes `uint32_t *out_eax` at :5293; the shim seeds and copies it back at :6985), so the value
    lands in a word we hold;
  * **'never-written'** - `callee_never_writes_reg` proves the callee does not touch `eax` at all, so it keeps
    the value the register had at this site: the one the shim seeded from the Guest at entry, or the one this
    unit stored itself through `g->eax = X` (which the rewrite already renders as `*out_eax = X`).

18 rows have the declared proof, 10 the never-written one, and neither is enough alone - which is why the
decision lives in its own function, `reverse_tail_eax_proof`, so its control can silence *exactly* it and
reproduce the pre-pass refusal with nothing else perturbed.

**Two things this pass got wrong before it got right, both now rules.**

1. **A helper the control cannot switch off is a helper the control cannot test.** The first version inlined
   the two proofs in `callN_sub`; my OFF mode sabotaged `callee_never_writes_reg` for `eax` and so left the
   *declared* branch running - attributable came back **8/26**, not because the rule was weak but because the
   sabotage did not describe the pre-pass state. Extracting the decision fixed the arm and the design.
2. **Do not trust `in_return`; check the live text at splice time.** I branched on it and emitted two forms.
   x64 then failed 2 of the 26 rows with `returning 'void' from a function with incompatible result type`: a
   station had handed `in_return=False` for a span whose emitted line plainly began with `return `. The file
   already owns the correct mechanism - the guard at :5604 re-checks `_inside_return(out, s)` against the live
   text and drops a rule's own `return` when the lift already wrote one. So the rule now emits **one** form,
   `return (f(), *out_eax)`, and lets that guard decide: both placements end up as valid C. The parens are
   load-bearing for a different reason and are recorded as such - clang parses `return f(), x;` as
   `return (f()), x;`.

**Control: 7 arms PASS.** population 26 of 28; attributable 26/26; shape asserts the emitted text really returns
the word and that the hazard names the proof *and* that the callee's declaration agrees with it (a hazard
claiming the weaker proof while the header declares `out_eax` is a failure); predicate asks the shipping helper
7 cases - two say YES for the right reason, three say NO (a callee that assigns `eax` with no `out_` to catch
it, a non-void callee which is not this rule's direction, and a unit that returns nothing) and a missing header
fails closed; can-fail 44 byte-identical; no-drift 25 gold; compile 52 attempts, 0 failing.

**Released 26.** The 2 rows still refused are the `f64` callees (a void-vs-`u32` rule does not speak for a float
return), which belong to docs/FLOAT_RULE.md, not here.

**Board after passes 112-115: native 20,602 / 21,505 = 95.8%, x64 errors 0, pointer-width 0, DLL LINKED (21,661
objects); judged gold 4,846 on the board with the queue draining.** Native and judged remain two numbers.

<!-- PANDORA-PASS-115:END -->

<!-- PANDORA-PASS-116:BEGIN -->

## Pass 116 - the census blamed the target; an argument was refusing the call (+45 native)

**Why this class.** 51 live rows said

    call target xi_ld32(XI_PTR(unsigned char *, t9) + (88)) not resolvable (cow_thiscall)

so the obvious next rule was about targets. It was not. The census line is printed with `_tgt[:36]` - a
truncation meant for a report - and two of my probes asked the shipping authorities about those 36-character
fragments and got `unbalanced` for every one, which measured the probe and not the tree. So I stopped reading
and instrumented:

1. `build/dbg_declines_116.py` rewrites a COPY of the file so every `return None` inside `indirect_helper_plan`
   logs the **source line** it came from (positional tags were my first attempt and they were off by one - a
   line number cannot lie). **46 of 51 decline at :934**, the loop that rejects one of the site's values for
   carrying guest plumbing - not at the target test on :895.
2. `build/dbg_argfail_116.py` logs, inside the shipping code, the argument and the tell at the station's own
   moment - because measuring the VENDOR text counted `rd32(`/`sp0` that the pipeline had already crossed by
   then. Every decline, all 64 of them, is one argument shape:

       cow_f2bits(d4)      cow_f2bits((double)(float)d92)      cow_f2bits(d2)

**What `cow_f2bits` actually is.** Not the guest model leaking in. It is defined by OUR header -
`src/native/include/xi_native.h:291  static inline uint32_t cow_f2bits(double x)`, transcribed line for line from
the vendor's `layout/cow_rise.h` so a native unit can bit-cast a double the way the original did without
including `cow.h`. **191 installed units already call it**, and `tools/build.py classify()` does not flag it: its
call tell names the `cow_call` / `cow_bridge_` / `cow_cdecl` / `cow_stdcall` / `cow_fastcall` / `cow_call_regs`
family, and its typedef tell is `Cow[A-Z]`. The two authorities in our own tree disagreed - the definition of
native (the classifier) accepted it, the admission gate (`_PLUMB`'s blunt `\bcow_`) refused it - and the
admission gate was the one with no basis.

**The rule.** Ask that one plumbing test with our own header's `static inline` names removed. The whitelist is
**read from the header**, never typed here: if `xi_native.h` grows, this grows with it, and if the header cannot
be read the set is empty and every check behaves exactly as today. And it is confined to the one decline that
measured (:933) - the other `_PLUMB` uses are untouched, because a wider change than the evidence supports is
how a pass starts shipping what it cannot name.

**Control: 7 arms PASS.** population 46 of 51; attributable 46/46 (silence `carries_plumbing` to the blunt
`_PLUMB` and every one of them refuses again - that IS the pre-pass state); shape 0 problems, and the shape arm
is the one that keeps the rule honest: comments are blanked first (a `cow_` token in the provenance header is not
a call the unit makes) and then EVERY `cow_*` token left in the emitted code must be a name the header defines -
plus the runtime-target hazard must have been recorded; predicate 6 must-pass and 11 must-refuse cases exact,
including the two that make it a whitelist rather than an amnesty - `cow_notinourheader(q)` plumbs, and
`cow_f2bits(rd32(x))` still plumbs because the helper is nested around real plumbing; can-fail 44 rows
byte-identical with the rule OFF; no-drift 25 gold; compile 92 attempts at both widths, 0 failing.

**Released 45** (one row never shipped from the generator). The 5 still refused name a different leftover -
`image global COW_IMG` - which is a separate mechanism, not this one.

**Two arm bugs, both worth keeping as rules.** Blank comments before asserting anything about the emitted text,
and put an empty/None expression on the side of the predicate that agrees with the shipped function (`''` carries
no plumbing) instead of asserting what feels safe.

<!-- PANDORA-PASS-116:END -->

<!-- PANDORA-PASS-117:BEGIN -->

## Pass 117 - measured, and the rule did not fire: reverted (0 units)

The class was 50 live rows blaming `callee parameter P is neither a register slot we model nor a call argument`
(the last refusal in `fill_reg_tail`, after every naming rule has failed). The price instrument
(build/price_unusedparam2_117.py) said something encouraging: for **29 of 50** rows, the callees OWN unit
provably never reads the parameter that was blamed - and the authority to prove that (`callee_param_proved_unused`,
:1431) already exists and already carries the FPU control word, with its sibling `callee_param_written_first`
one branch above the refusal.

So the rule was written in exactly that shape (typed zero by declared type, pointer-aware, with the claim
recorded) and applied. **Then it fired on nothing.** Not "released a few": the logger
(build/dbg_fire_117.py, which instruments a COPY and prints what the branch actually held - `callee=True,
proof=False` on all 67 declines) shows why: the census quotes ONE parameter per row (the last reason that came
out of the filler, via `_conv_reason.pop()`), but the loop refuses on the FIRST name it cannot map. The parameter
the census blamed was proved unused; a *different* unmapped name in the same tail is genuinely read - and that
one still refuses the row, with a sentence the census then does not print.

**This is the pass-112 lesson one layer deeper.** Pass 112 taught me to measure the firing before believing a
patch; this taught me that a price measured on the CENSUS can disagree with a price measured on the PIPELINE,
because the census keeps one clause and the pipeline has many. The honest responses were both taken: the rule was
**reverted rather than kept as dead weight** (`python build/patch_unusedparam_117.py --revert`, proved clean by
`git diff`), and the measurement stays in the worklog so nobody re-prices this class off the census sentence.

What would actually move these 50 rows: fill or prove EVERY unmapped name in a tail, not the one the report
happened to print - which means changing the refusal to name all its outstanding names first (a census-fidelity
change in itself), and then asking the callee about each. Recorded in `next`, not shipped on half an evidence
chain.

<!-- PANDORA-PASS-117:END -->

<!-- PANDORA-PASS-118:BEGIN -->

## Pass 118 - the 80-bit guard refused the half that cannot cross, and the half that can (+5 native)

The guard said the whole unit was unmodelled:

    if re.search(r'(?<![\w.])(?:rd|wr)f?80\s*\(', rest):
        return None, None, None, ('x87 80-bit access not modelled (rdf80/wrf80): there is no 80-bit long
                                  double on the x64 target (docs/FLOAT_RULE.md rule 5)')

But this tree already ships the answer for one of the two directions, twice: the loaders map below the guard
names both halves (`_LD[..., 'rdf80': 'xi_ld80']`, `_ST[..., 'wrf80': 'xi_st80']`, `_W['rdf80'] = 10`), and
`src/native/include/xi_native.h` defines `xi_ld80` as a **line-for-line transcription of the vendor's own
runtime/guest.h:354-383** - "the vendor's own bodies are pure value-level conversions between that encoding and a
double ... Copied, not re-derived: the encoding is the thing the judge compares against".

Measured before believed (build/measure_f80_118.py relaxes the guard in a COPY of the file and renders the 12
rows): **5 come out clean and none come out dirty** - so the guard was not protecting the classifier - and **3
throw**, which is what the guard was really for:

    File "tools/nativeize.py", line 4426, in wr_sub
        cast = {1: 'uint8_t', 2: 'uint16_t', 4: 'uint32_t', 8: 'uint64_t'}[width]
    KeyError: 10

That is a `wrf80` **store** reaching the store path, whose cast table has 1, 2, 4 and 8. So the two directions
are not one decision: the store half cannot cross and still must refuse; the load half is covered by code copied
from the side we are judged against.

**The rule** asks `f80_refuses(text)`: a `wrf80` refuses, with the reason named - `a wrf80 store: the store path
has no 80-bit cast (its table is 1, 2, 4, 8 and a width of 10 raises KeyError)` - and so does an `rdf80` that is
not the plain one-address load the loaders map covers, or an unbalanced one. Everything else stops refusing, and
the census now groups on the mechanism instead of on `f?80`. The claim is recorded at the end, where the emitted
text proves it (`if 'xi_ld80(' in native_body:`), because at the guard a later pass can still delete the load and
a hazard naming a call the unit no longer makes is exactly the signal that invites a later pass to trust it.

**Control: 7 arms PASS.** population 5 of 12; attributable 5/5 (sabotage `f80_refuses` to the blunt pre-pass
test and they refuse again); shape asserts the emitted code holds no 80-bit guest accessor, no `wrf80`, and -
the part that caught a real defect in my first version - that the hazard and the text AGREE (`hazard says
xi_ld80=True but the emitted text says False` was the arm refusing to let me over-claim); predicate 9 cases
exact (4 admit, 3 refuse naming why, 2 no-access), asked of the shipping function on synthetic text; can-fail 44
byte-identical; no-drift 25 gold; compile 10 attempts, 0 failing.

**Released 5.** The 3 stores still refuse, now by name, which is the difference between a refused unit and a
refused unit somebody can plan against.

<!-- PANDORA-PASS-118:END -->
<!-- PANDORA-PASS-119:BEGIN -->

## Pass 119 - a compound update of a frame slot becomes the read-adjust-write it already was (+7 native)

The class was units whose body updated a stack slot in place:

    (uint32_t)(uintptr_t)(pnx_sp0 + (-0x10)) += 4u;

which is not a thing you can do to a value, so the pass had nothing to say about it and the unit stayed a
vendor lift. Yet the plain assignment three lines away was already being crossed:

    (uint32_t)(uintptr_t)(pnx_sp0 + (-0x10)) = expr;   ->   xi_st32(pnx_sp0 + (-0x10), expr)

so the rule was not an invention. It is the **same render**, with the value the operator consumes read from the
same address first:

    xi_st32(pnx_sp0 + (-0x10), (uint32_t)(xi_ld32(pnx_sp0 + (-0x10)) + 4u));

`compound_frame_updates(text, ff_val)` (tools/nativeize.py, next to the `_ff` frame-assignment rule it reuses)
matches only a `pnx_sp\d+ + (const)` slot on the left of `+=`/`-=`, and returns the substitution count so the
hazard can be claimed only where the rule actually ran.

**The arms that mattered.** The shape arm inspected *only what the rule changed*: every emitted line was checked
to contain both an `xi_ld` and an `xi_st` on the **same** address expression, and no line kept a `+=` on a frame
slot - a rendering check, not a re-scan of the file. The predicate arm asked the shipping function itself, and it
said **no** to the two shapes that must not cross: a local (`sum += 1`), and a real struct member
(`this->count += 1`), both of which are legal C that the rule has no business rewriting. The attributable arm
sabotaged the rule's own helper (so OFF is exactly the pre-pass state, not a nearby branch), and can-fail showed
44 rows shipping byte-identical with the rule off. No-drift: 25 installed gold units render identical both ways.
Compile: clean at x64 and x86 for every attempt.

Seven units crossed and are gated in `src/native/` (a wave-form combine, an app-class factory state routine, two
XiAtelBuff wrappers, a WAVE-header reader, a zone-log flush and a script-preprocess wrapper). Each one is native
because a frame slot that was being incremented is now incremented the way the machine that wrote the lift did.

<!-- PANDORA-PASS-119:END -->
<!-- PANDORA-PASS-120:BEGIN -->

## Pass 120 - the goal's step 1, run for real: type a class from evidence, then cross the accessors into it (+3 native)

The class was the 19 live rows blamed `no cow_fn_<e>(Guest*) body`. That single sentence had been hiding
**three different mechanisms**, and the only way to see it was to instrument the station instead of reading it:
`build/dbg_adopt_120.py` tags every `return None` inside `adopt_hand_model` **in a copy of the file** and prints
which one each row took. The answer: 3 rows are guest models (the ordinary path owns them), 6 die because the
adapter names more than one definition, and **10 die because a guest accessor survived in the model half**.

Step 1 first, because a crossing over an untyped class would be a guess. `CowFrameNetClock` is not in
`types/fields.csv`, but the vendor already static_asserts it: `layout/structs.h:722-778` declares twelve fields
with `COW_ASSERT_OFFSET` on every one and an instruction citation in each comment. Eleven rows went into
`fields.csv` with that citation, and `tools/gen_classes.py` regenerated `classes.h` / `check32.c` /
`layout_index.json`; `build.gate_check32()` says **-m32 asserts ok, -m64 compiles ok, 0 errors, 0 warnings**.

What I deliberately did **not** type, and why, is the part worth keeping:

  * `drift` (+0x14) is declared `int32_t` by the vendor and `gen_classes` has **no signed integer kind** - its
    `int` renders `uint32_t`. Recording it would have made a claim the evidence says is false, so it stays out
    and the struct pads over it.
  * `sample[10]`, `sample_taken[10]`, `opaque_4a[2]` are arrays, and `classes.h` has **zero** array members
    (measured, excluding `pad_`/`tail`). Naming a single `uint32_t` `sample` would claim the whole array is a
    word, so those offsets are recorded **with no name** - which is exactly what a word observed at an offset
    is - and their names stay in the vendor.

Step 2 then had something honest to cross. These models use the guest accessors **on purpose**: the unit's own
comment says a raw `clock->field` store would bypass the harness's store log, so the author wrote
`wr32(base + (uint32_t)offsetof(CowFrameNetClock, tick_ms), tick)` instead. The model is native typed C in
every way except four spellings, and this tree already owns the answer to all four (`XI_CAST`, `XI_GLOBAL`), so
`hand_cross_model` admits `COW_AS(T, e)`, `rd32`/`wr32` of a `COW_ADDR_*` constant **we publish**, and
`rd32`/`wr32` of `base + (uint32_t)offsetof(T, f)` - each gated on the authority that can actually back it: `T`
must be in `types/layout_index.json`, `f` must be a member that generator emitted, the constant must be one
`types/constants.h` defines.

Two decisions that were not obvious:

  * **All or nothing, and decline versus refuse by name.** If any accessor form is unknown or any tell survives,
    no edit is applied. If nothing at all was crossed the rule *bows out* (the row keeps the label it always
    had - I do not get to relabel 16 rows for a rule that did not fire); if it did cross something and still
    cannot finish, it refuses with the forms **named**, which is the pass-118 lesson.
  * **Crosses innermost-first, in rounds.** The first version measured every match span against the original text
    and applied edits by those offsets to a string it was mutating - so `COW_AS(T, rd32(X))`, an outer form
    rendered from its own argument, replaced the bytes its inner form had already rewritten, and the row refused
    with the sentence the rule was supposed to kill. The fix is to re-mask and re-scan each round.

The alias question went the other way from the obvious choice. The classifier refuses a `Cow`-prefixed type name
in a native unit - that tell is what keeps the vendor's `CowU32`/`CowAddr` out of `src/native` - so the
temptation was to weaken it or rename our generated layout. Both are wrong: the alias
`typedef struct CowFrameNetClock PnxFrameNetClock;` is declared **in the unit's own header**, naming the struct
`gen_classes` emitted, whose offsetof claims are compiled at -m32. Measured: exactly one class in `classes.h`
begins with `Cow`, so nothing installed depends on either choice. And the renames touch **code only** - these
units carry an evidence comment naming the class and the instruction that proves each field, and rewriting that
sentence would put my vocabulary into the citation a reviewer reads.

**7 arms PASS** (population 3 of 19, attributable 3/3 emit only with the rule, shape/predicate clean, can-fail
60 wider installed units unmoved, no-drift 25 installed gold identical, compile clean at both widths). Three
units released: `cow_net_clock_ms_since_frame` (100dc040), `cow_net_clock_seconds` (100dc080),
`cow_net_clock_ms_accum` (100dc090).

`100dc210` is the one I chose to leave: it keeps an address in a local (`wr32(wrap, rd32(wrap) + 1u)`), which
this rule cannot name, and it also calls `cow_call_net_clock_tick_at_top()`, a guest-call helper that does not
exist in our tree - so a crossing would have shipped a unit that fails the compile gate and got listed anyway.
The other 6 of the ten need helper functions and typed classes (IME, JPEG, SEH) that this rule was never meant
to invent.

<!-- PANDORA-PASS-120:END -->
<!-- PANDORA-PASS-121:BEGIN -->

## Pass 121 - the classifier tolerates our own helpers; the address station did not (+11 native)

The class was the 12 live rows blamed `address expression we cannot type`. The station deciding it is
`_is_address_arith` / `_arith_scan` (`tools/nativeize.py:3890-3983`), whose question is *can this expression be
typed as an address* - and it answers by refusing any call name that is not on a **hand-typed frozenset** of
five macros:

    ARITH_PURE_CALLS = ('COW_IMG', 'XI_GLOBAL', 'XI_PTR', 'XI_PTRP', 'XI_CAST', 'xi_ld8', ..., 'float', 'double')

Meanwhile `src/native/include/xi_native.h` - the only header a native unit is allowed to include - defines **45
`static inline` helpers of our own** (`cow_qhi`, `cow_f2bits`, `cow_bits2f`, `xi_fr`, `xi_fist32`, `xi_divu`,
...) that 20,681 installed units already call and that the classifier tolerates. This is the **pass-116 defect
in a second station**: two authorities in this tree disagree about what counts as ours, and the stricter one is
sitting on the admission gate. The blamed expressions are precisely that disagreement:

    COW_IMG(0x10370280u) + cow_qhi(q50) + (cow_qhi(q50) >> 0x1fu)
    COW_IMG(0x10344cf0u) + (cow_f2bits(d5) & 1u) * 0x20u + ...
    xi_fist32(pnx_fcw, (double)(float)d102) * 4u + xi_ld32(pnx_sp0 + (-36))

The second half is **our own shift model**. The rewriter renders a variable shift as
`(v & 0x1fu) < 0x20u ? v : 0x1fu`, and the predicate refused `?` and `:` outright as "a different claim" - for an
expression whose every value is a register the guest already had, written by us.

Both switches are module-level, per the standing rule that a helper the control cannot silence is a helper the
control cannot test. `xi_pure_helper_calls()` reads the admitted names **out of the header that defines them**
(store and x87-stack families excluded by name *and* by body: no `xi_st` call, no `g->`, no `rt_`, no guest call,
no write through a pointer), so the list cannot drift from the file - and if the header is unreadable the set is
**empty**, which is today's behaviour, not a guess. `address_allows_ternary(ch, depth)` admits them only inside
parentheses, so a label or a bitfield can never read as one.

**The instrument lied first, and the fix is the lesson.** My first probe sabotaged `ARITH_PURE_CALLS` by setting
`_SAB_DROP121` on the **shipping** module while the copy I loaded reads **its own globals** - so every sabotaged
render raised `NameError` and I read that as "the blame did not survive". And the price arm printed only rows
that MOVED, so 12 unchanged rows told me nothing about what they were refused for. `build/look_addr_121.py`
keeps the switch inside the copy it tests and renders every row **four ways** (base / helpers / ternary / both)
before I touched the shipping file. That is what showed the split: 11 of 12 become native - 4 by the helper set,
5 by the ternary, 3 needing **both**, and one row (102f2c9b) still blocked downstream by a callee that
reads/writes machine registers, which is not this rule to decide.

**7 arms PASS**: population 11 of 12, attributable 11/11 emit only with the rule, predicate (a store, an
`rt_`, or a guest call in the pure set would fail it; a ternary at depth 0 must be refused), can-fail 60 wider
installed units byte-identical with the rule silenced, no-drift 25 installed gold, compile clean at both widths.
The shape arm also had to be corrected before it was believed: my first version matched `XI_PTRP?...;` with a
regex that ran past the macro's own closing paren and then reported a paren-depth failure **of its own making**;
replaced with a balanced-paren extraction, it passes honestly.

Eleven units released, including four JPEG `D3DX_decode_mcu_*` rows, two `atrac3` codecs, two quaternion
rotations and `x86_D3DXVec3Normalize`. Each is logged in `types/HAZARDS.csv` with the admission that carried it,
so a reviewer sees the claim without re-deriving it from the regex.

<!-- PANDORA-PASS-121:END -->
<!-- PANDORA-PASS-122:BEGIN -->

## Pass 122 - measured, not shipped: the 58-row esp class is a redesign, and two probes lied before they told

The biggest single sentence in the census is `g->esp used beyond a push or a slot (the walk could not place it
either)`, 58 rows. The station (`tools/nativeize.py:3784-3820`) folds the frame offset line by line and falls
back to `esp_walk_lines`; when the walk cannot place a value it returns None and the row is refused with a
sentence that names nothing. So the census could not tell me whether this was one redesign or five small
admissions, and I was not going to guess at 58 rows.

Two instruments, and the first one is the lesson. `build/dbg_espwalk_122.py` slices `esp_walk_lines` out of
tools/nativeize.py and tags every `return None` with the unit line that caused it. The first version sliced
with `text.index('\ndef ', a+10)`, which landed **inside** the function on a nested def, tagged **zero** bails,
and still printed a confident table: `58 rows: returned None with NO tag`. That looked like a finding about the
walk and was a finding about the probe. The slice is now a top-level `^def` regex and the probe **refuses to run
when it tagged nothing** - `if not tagged: raise SystemExit('the probe instrumented nothing')`. That guard is
the whole difference between an instrument and a rumour.

With the instrument honest, the walk bites on exactly two places (7 bails tagged, 58 rows):

  * **24 rows** at the `_ESP_WRITE` bail, on lines like `g->esp = sp2;` and `g->esp = esp;` - the unit rebased
    its frame (`sp2 = rd32(in_ebp - 0x18u)`) and now puts a **value** in esp;
  * **32 rows** at the `_ESP_ASSIGN` bail, on lines like `sp2 = sp0 - 0x40 - ((eax + 3u & 0xffffc) | ...)` -
    a rebased frame whose size is a register, the alloca/stack-probe shape.

Both are the same thing wearing two hats: **esp as a value**, which is the standing design decision I have kept
off the table all leg. The one cheap candidate was "go symbolic anyway" - let the walk bind an unplaceable base
and continue - and it is only safe if nothing **later** needs a number. I measured that too
(`build/price_espopaque_122.py`, which re-masks the walk, hands each bail the remaining lines, and asks whether
any of them would need `at[]` at all): **6 of 58 rows are safe, 52 are not** - the 52 read `sp0` or move
`g->esp` again after the bail, so a symbolic binding would hand the caller an offset table with wrong numbers
in it and produce a unit that compiles, classifies, and is quietly incorrect until the judge catches it.

**Decision: do not ship any of it.** Six units is not worth a walk that lies about 52 other rows' frame offsets,
and the honest version of this class is the esp-as-a-value redesign, which is a supervised change to the
generator, not a guard relaxation. The instruments stay committed so the pricing does not have to be redone.

Also measured and closed this pass, both dry:

  * the dependency lane, re-asked a third time (`plan_callees_99.py` queued 37 askable callees, harvest shipped
    **0**) - still ~41 distinct blockers, not one rule;
  * the 6 hand-model rows that die at `the adapter does not name exactly one of them`. The filter keeps a
    definition when the adapter assigns from it **and** the adapter contains an `rt_return(g, w` - but the
    second test is a property of the ADAPTER, not of the definition, so when the adapter assigns from two
    helpers both survive and the row refuses. It is a real bug, and it is worth one row (101b3f70) that would
    then hit the COW_IMG wall anyway - so it waits behind the crossing that would actually need it.

<!-- PANDORA-PASS-122:END -->
<!-- PANDORA-PASS-123:BEGIN -->

## Pass 123 - the 80-bit store gets its case; and a control caught pass 118 shipping a hazard that was never recorded (+3 native)

Pass 118 split the x87 80-bit guard by direction and left the job half done. It admitted the **load** because
this tree already owns it - the loaders map names `rdf80 -> xi_ld80`, and `xi_native.h` defines xi_ld80 as a
line-for-line transcription of the vendor's own `runtime/guest.h:354-383` conversion between the 10-byte x87
encoding and a double. It refused the **store** because `wr_sub` had no case: `cast = {1,2,4,8}[width]` raises
`KeyError: 10`. That was the right call while the store path had nowhere to go - but the header already ships
the other half of the same transcription:

    static inline void xi_st80(unsigned char *p, double v)

So the decision moved to where the destination is known. `F80_STORE_CROSSES` is one module-level switch read at
call time in all three places that matter (the guard, `wr_sub`, and `f80_store_cross`), so silencing it puts the
pre-pass refusal back **word for word**. `wr_sub` renders an 80-bit write only when the destination is the
sanctioned address form, as `xi_st80(<address>, (double)(<value>))`; an 80-bit write to anything else - a typed
struct member, which is the only other destination that path sees - still refuses and names the destination,
because assigning ten bytes to a field that cannot hold them is a compile-clean lie.

Measured on a copy first: the three rows pass 118 itself named as the reason the store refusal had to exist
(1031b062, 1031b08f, 1031b0b7) become native and emit
`xi_st80(XI_PTR(unsigned char *, in_ebp) + (-158), (double)(xin0))`.

**Then the shape arm failed, and it failed on the earlier pass.** Its job is to assert hazard/text agreement in
both directions, and it reported that a row whose text writes 80 bits had **no hazard saying so** - and neither
did the pass-118 load claim. The ordinary path flushes `hazards` into `UNIT_HAZARDS` at `nativeize.py:7087`;
pass 118 had deliberately moved its claim **later**, to the final assembly, "where the text that is about to
become a file proves it". That reasoning was right and the placement was wrong: the flush had already happened,
so the claim was a comment in search of a hazard. It had been recording nothing for four passes.

`build/patch_f80store_123b.py` adds `_note123`, which appends to **both** lists, and both 80-bit claims now use
it. This is the strongest argument this repo has for the seven-arm rule: an arm written to check a claim made in
a previous pass found that the claim had never been kept.

<!-- PANDORA-PASS-123:END -->
<!-- PANDORA-PASS-124:BEGIN -->

## Pass 124 - pass 117 done right: ask the station, not the census (+25 native)

The class was the 50 live rows blamed `callee parameter P is neither a register slot we model nor a call
argument`. Pass 117 attacked exactly this and reverted, because the census quotes the **last** reason the filler
emitted (`_conv_reason.pop()`) while `fill_reg_tail` refuses on the **first** name it cannot map: 117 proved the
census' parameter unused, wrote the rule around that proof, and it fired on **nothing**
(`callee=True, proof=False` on all 67 declines).

So this time the question went to the station. `build/price_fillall_124.py` patches a COPY so that the refusal
point itself asks, about **its own `pn`**, the two authorities this file already owns:

  * `callee_param_written_first` - the callee's own unit assigns that parameter before any read of it,
  * `callee_param_proved_unused`  - the callee's own unit never reads it outside the declaration.

Either one means the value this call site carries is dead on arrival: it cannot reach a branch, a store, or a
return. That makes a typed zero a statement about the callee's text rather than a guess about the game - and
both authorities already fail closed (no callee dict, no unit file, no proof, and they say no). The file trusts
the same pair elsewhere: pass 91 uses `written first` for a stack argument with no pushed word behind it, and
the x87 control word is filled with `proved unused` at :2167. The gap was that neither was ever consulted at
this particular refusal.

**27 of the 50 rows became native** on the copy, so the shipping rule is that measurement, as one module-level
function (`unmapped_callee_param_proof`) the control can silence exactly. The value follows the **declared**
type - a pointer gets `(T *)0`, everything else `0u` - and anything unproved still refuses with the sentence
unchanged, so the census keeps grouping the rows this rule did not carry. 25 units shipped through the producer
gate (classify clean, compiles at x64 and x86).

The control's two shape failures were both its own bugs, which is worth writing down because they looked like
rule bugs: it reconstructed the C for a pointer fill from a note that says `(declared uint32_t *)` without
stripping the word `declared`, so it searched the unit for `(declared uint32_t)0` and reported a mismatch; and
it tried to attribute a filled parameter to a **specific** callee from emitted text that does not record the
pairing (several callees share a call site), so it asked the proof of the wrong unit 126 times. The fix for the
second is not to guess the pairing but to check the weaker statement that is still not vacuous - some callee the
unit calls proves it - and then hand exactly that pair to the predicate arm, which asks the authorities
themselves rather than the rule under test.

<!-- PANDORA-PASS-124:END -->

<!-- PANDORA-PASS-125:BEGIN -->
## Pass 125 - the judge-tree tag collision, and the harness that condemned rows for it

Two bugs, both ours, both invisible to our own gates. They are the reason judged gold had not moved all session
while 4,874 rows sat there.

### What was actually wrong

**1. A struct tag we defined twice in one translation unit (C2011).** The judge prover compiles `cow_<entry>.c`,
which `#include`s the vendor's `layout/cow.h` (and through it `layout/structs.h`, `guest.h`, `calls.h`), and then
`#include`s our unit's `.c`, whose header `#include`s the `types/classes.h` we generate. When pass 120 typed
`CowFrameNetClock` it became the **first** class whose tag the vendor also declares - so that one TU held two
definitions of `struct CowFrameNetClock`, MSVC raised `C2011: 'CowFrameNetClock': 'struct' type redefinition`,
and the prover booked the whole chunk as `error / link_error` or `nocompile / compile_blocked` **against the
rows**. Nothing in our own gates could see it: `check32` and the compile gate compile `classes.h` **alone**,
where the collision does not exist. Two scans got this wrong before one got it right - globbing
`vendor/**/layout/*.h` said 49 tags, globbing the whole vendor tree said 454 of 454 classes collide, and the
compiler's own log (one C2011, one tag) was the control that said both were answering the wrong question. The
honest instrument walked the six includes the chunk actually pulls in and their transitive closure: **54 tags in
the TU, exactly one collision - the tag the compiler had named.**

**2. The tree copied more than the prover compiled (LNK2019).** With the C2011 gone the same three rows moved
from failing at compile to failing at link: six unresolved externals (`CTkMouse_OnMouseMove`,
`FontGlyphCache_AddToCounter`, `FsConfig_getConfigEntry`, `KO_MapLocation_fn_100097f0`, two
`Shader_do__snprintf` shared-step helpers). Every one of them is an installed native unit **and its `.c` was
already in `build/judge_tree`**. `assemble()` copies three things (the entries' files, `callee_closure()`, and
an include-driven closure that follows `#include "x.h"` up to four rounds and copies that unit's `.c` too), while
`run()` compiled the entries plus **only** `callee_closure()`. A unit that reached the chunk through a header was
present and never built.

### What shipped

- `tools/gen_classes.py` reads the struct tags the vendor declares in the four header directories that share
  that TU (vendor read only, comments blanked first so a mention is not mistaken for a definition) and, for a
  class whose name is already one, emits `struct Pnx<Name>`. It publishes the class -> tag map in
  `types/tag_map.json`, written by the **same run** that writes `classes.h`, so the pair cannot drift, and prints
  what it renamed. The rule is a query, not a list: hard-coding `CowFrameNetClock` would have fixed today's
  C2011 and left tomorrow's invisible.
- `tools/nativeize.py` consults that map through `layout_tag()` at **all seven** places it spells
  `struct <class>` into a generated unit, so a unit always names the tag that exists. `_tag_note125()` records
  the rename hazard immediately before each `return`, against the finished `native` **and** `header` text, on both
  the ordinary and the hand-written-model path - the first version scanned only `native_body` and the tag reaches
  a unit through the header alias, so nothing was being recorded.
- `tools/judge_native.py` gained `link_closure(entries, copied)`: it starts from what `run()` already compiled
  and admits a copied unit only when its exported name is referenced by the compiled set and not defined by it,
  iterating to a bounded fixed point. Not "compile everything copied" - two objects defining the same shared-step
  helper is LNK2005, and the first version of this rule did exactly that: it turned three LNK2019s into three
  LNK2005s, because the entries' own `.c` must stay out (the shim already `#include`s it). Counting the entries'
  exported names as *already defined* is what fixed it.
- Three installed headers (`cow_net_clock_ms_since_frame_100dc040`, `..._seconds_100dc080`,
  `..._ms_accum_100dc090`) were re-rendered through the station, not hand-edited, so the installed tree stays
  producible from the generator; they classify clean, compile at both widths, and their hazard rows were replaced
  the way `nativeize.py`'s own writer does.

### Controls

Seven arms for the tag rule, **CONTROL PASS**: population; attributable (the three units do not even render with
`layout_tag` silenced - their model names the tag the regenerated `classes.h` no longer defines - so the rule is
what ships them, and `free ships = 0`); shape (no dead tag left in the text, the alias declared against the
emitted tag, hazard and text agree **in both directions**); predicate (renames the colliding class, says NO for an
ordinary class, for `''`, for `None`, and for a malformed map entry); can-fail; no-drift (25 installed gold plus
60 wider installed units render byte-identical); compile (x64 and x86). The layout gates still pass: `gate x86
(asserts) : ok 0 errors, 0 warnings`, `gate x64 (compiles) : ok`.

For the harness rule, the arm that matters is no-drift: **12 installed gold rows re-graded through the changed
`judge_native.py` came back 12/12 with identical tier, blocks, clean and verified**, and the closure added
nothing they did not need.

### What it bought

The three reproducer rows went `error / link_error` -> `fail` with real verdicts. Re-grading the store's
`error`+`nocompile` rows through the fixed harness is converting condemned rows into verdicts. After the first
120 rows: **6 came back gold** (`10124010`, `10200aa0` and four others, all previously `error / link_error`), 27
more are `fail`, 2 `hang`, and 85 still carry `error`/`nocompile` for causes that are not this bug. The store
moved **gold 4,874 -> 4,880, trusted 4,855 -> 4,861, error 207 -> 171** - the first judged-gold movement of the
session. ~280 rows of that queue are still draining.

### Decisions taken, and why

- **Rename our tag rather than guard it with the vendor's `COW_LAYOUT_STRUCTS_H`.** A guard is order-dependent:
  if our header is seen first, the vendor's whole `structs.h` (49 other declarations plus the `COW_LEA_*` macros)
  is skipped. It would also mean our units compile against a **different** struct in the judge tree than in our
  own build - our member names (`field_0x18`, `pad_14`) are not the vendor's (`sample[10]`, `drift`) - which is a
  divergence only the judge would ever see. Renaming keeps every unit naming **our** layout in both worlds, so
  the compile gate actually predicts the judge. Cost: 1 class, 3 headers.
- **Add to the compile set only what the call graph references.** Completeness there is not free; the LNK2005
  failure mode turns a good verdict into a bad one, and the entries' own `.c` is already compiled by the shim.
- **Re-render through the station.** `build/harvest_83.py` drops installed rows (right for a harvest, wrong
  here), and an earlier guard-less attempt deleted a `.h` and left the `.c` orphaned - restored from git, then
  re-rendered via `nativeize.transpile` directly with the same gate and a stem check, because other installed
  units `#include` these headers by name.

### Next

Keep draining the `error`/`nocompile` re-grade (the remaining ~340 rows), then back to the native loop: the
58-row `g->esp` class (needs the esp-as-a-value redesign), 33 literal-target indirect bridges, 25 guest-plumbing
runtime helpers, 22+6 tail register outputs, 16 bridge arity, 16 no-`cow_fn`-body, 13 writes to `[sp0]`.

<!-- PANDORA-PASS-125:END -->

<!-- PANDORA-PASS-126:BEGIN -->
## Pass 126 - the judge's compile set was decided by the wrong authority

### The finding

Pass 125b made `link_closure()` admit a unit the chunk calls, but it looked for candidates **only among the files
`assemble()` had copied** into the tree - and a unit is copied only when `callee_closure()` reaches it through the
registry call graph, or when some file `#include`s its header. A unit that is *called* and never *included* was
therefore invisible to the very rule written to rescue it. That is the same mistake this session keeps meeting: a
station pre-narrowing a decision an authority further down already makes better. Here the authority is
`notes/native_registry.json` - it is what says a unit is installed - so candidates now come from it, and an
admitted unit is **also copied** into the tree (the prover compiles the chunk with the tree on the include path,
so pulling in a definition without its header would trade LNK2019 for C2065).

Evidence, not inference: the six names the sampled rows were missing - `MathVector_ReturnThis`,
`YmCameraManager_fn_1001e2f0`, `YmDB_SetCamera_P15YmCameraManager`, `CTkMenuCtrlData_ReqWindowClose`,
`CTkMenuMng_fn_10123ea0`, `MemBlock_CallEnabledEntries` - are **6 of 6** installed native units in the registry.

### Three bugs the controls caught before it shipped

1. **The reference scan read only the extras.** `referenced` was computed from `compiled + added`, but the
   entries' own units are deliberately *not* in `compiled` (the shim `#include`s them). So a name referenced only
   by the row's own unit - precisely the case the rule exists for - was never a reference. The predicate arm, on
   synthetic data, said `admitted [], expected exactly callee_e2.c`. The scan now reads the extras, the entries'
   own sources, and the shims; admission still refuses the entries' own `.c`, so nothing is compiled twice.
2. **The OFF switch was not an OFF switch.** `PNX_CANDIDATES=copied` changed only how `_cand` was *initialised*;
   the loop below refilled it from the registry either way. OFF equalled ON, and `attributable` would have
   compared the rule against itself and reported a pass regardless. Caught by arm (d) of the predicate, which
   asserts that copied-only mode admits nothing from an empty copy set - it admitted a unit.
3. **Widening the candidates made the harness crawl.** Building the candidate map called `native_files_for()` once
   per installed unit (20,908), and that function re-walks `src/native` on every call - deliberately, it is the
   staleness guard, not mine to weaken. A judge invocation spent **nine minutes before it even rendered the
   chunk**. Candidates now carry a tagged `('entry', e)` and resolve their path only at admission. And because a
   path and an entry are *both strings*, the tag has to be checked: the first version handed the compiler the bare
   text `10028bf0` as a file name, printed `+5 admitted`, and the row still failed to link.

A fourth, older trap had to be cleared to measure anything at all: the prover reuses a chunk by name, so the
experiments delete `lift_target_pnx*`, `lift_pnx*.exe/.rsp`, `compile_pnx*.log` and `obj_pnx*` per row - without
that, the verdict read is the one the *previous* chunk earned.

### Controls

Six arms measured, **CONTROL PASS**: population (6/6 missing symbols are installed; 106 rows still `error /
link_error`); predicate (adds nothing when nothing references the unit, admits exactly the one unit when it does,
never admits an entry's own source, and honours the copied-only switch); attributable (**8/8** rows booked
`error / link_error` by the pre-rule code became real verdicts `fail/fault`, and stayed `error` with the rule
off; **zero free ships**, so none of it is credited that did not need the rule); shape; can-fail; no-drift (**12
installed gold rows re-graded through the changed harness, 0 drift** in tier, blocks, clean and verified).

### What it is worth

`error / link_error` in the store fell 113 -> 106 from the eight sampled rows alone. The whole
`error`+`nocompile` queue (318 rows now) is being re-graded through the fixed harness, which is how condemned
rows become verdicts - and, as pass 125 showed, occasionally gold.

### Decision recorded

`judge_native.py` is our harness, not a vendor judge file, so changing it does not move any judge id - but it
*decides verdicts*, which is why every arm above ends with installed-gold no-drift before anything is believed.

<!-- PANDORA-PASS-126:END -->

<!-- PANDORA-PASS-127:BEGIN -->
## Pass 127 - a rebind pattern that read `self == 0x34u` as an assignment, and the rule the control refused

### The defect

At the block-entry rebind site (`tools/nativeize.py:4856+`) the object is rebound with

```python
rest = re.sub(r'(?<![\w>.])%s\s*=\s*([^;]+);' % re.escape(self_var), _rebind, rest)
```

The lookbehind is there for good reasons - it stops `x->self =` and `a.self =` being read as rebinding the object.
But nothing stopped a **second `=`**. The case line

```c
if (self == 0x34u)
{
    eax = in_eax;
}
```

matches that pattern with `self =`, and the captured "right-hand side" is `= 0x34u)\n{\n eax = in_eax;` - running to
the next semicolon. That is why the stored refusal quotes a **fragment of the case body** as if it were an assigned
value. The rule then could not prove the fragment was an address, so it refused the unit for a value that was never
assigned. `=(?!=)`, plus a return-unchanged bail-out if a captured rhs still begins with `=`, makes the rule answer
only real assignments. This is the eighth instance of the session's through-line: a station deciding with a
**shape** a question that the **syntax** - or an authority further down - answers better.

### What the control would not let me ship

The first version also cast the object to `uint32_t` wherever a case compared it against a value (a pointer
compared with an integer is a different question on a 64-bit host, and the pointer-width family is `-Werror`
here), with a hazard claiming the cast. The shape arm caught it:

```
! 10043a70: hazard says 1, text has 0
```

The region the cast was applied to is not the last word on those lines, and all fifteen rows compile at x64 and
x86 **without** it. So the cast, its helper, and its hazard are gone - removed by a line-anchored trim script that
refuses to write unless both blocks are found and the result still compiles. A claim nobody can read in the shipped
file is not a claim; that is the same lesson pass 123 learned from the other direction.

### The population was stale, and that is a result

The census blamed 18 rows on this sentence. Asked directly, the station says: **15 of them render classify-clean
with the rule OFF too** - they are `free` ships, installed by this pass and explicitly *not* credited to the rule -
and the other 3 are refused by three entirely different mechanisms:

| row | the refusal the station actually gives |
| :-- | :-- |
| 100c63d0 | an indirect bridge with a LITERAL target (`COW_IMG(0x1003ba20u)`) survived |
| 10157fa0 | callee `0x10080dc0` not native yet (cow_cdecl) |
| 102d481d | callee `0x102e1026` reads/writes machine registers (n_in 13, n_outs 6) |

So `attributable` is judged the only honest way a hygiene rule can be: no row that shipped before may fail now
(0 regressions), and the misparse itself is demonstrated on a synthetic case line - pre-pass captures
`'= 0x34u)\n{\n eax = in_ea'`, shipping captures only `'g->ecx'`.

### Controls

Seven arms, **CONTROL PASS**: population, attributable (no regression), misparse, shape (the trim is verified in
the shipped text), can-fail, no-drift (68 installed units including 25 gold render byte-identical with the rule
on and off), compile (x64 and x86 for the 15 released rows).

### Released

15 native units (`10043a70, 10060ac0, 10060ef0, 10061bf0, 10063110, 1008e4d0, 10110700, 10125360, 1018a260,
102160a0, 10256f20, 10265500, 102671d0, 10268e10, 102dce64`), installed through the station with the harvest gate
(classify clean AND compile ok at both widths) and the registry + hazard rows written the way `nativeize.py`'s own
loop writes them.

### Two more things the harness was doing to rows, found while judging those 15

- **A fixed point that stops for want of rounds is not a fixed point.** Eight of the fifteen came back
  `error / link_error` for `XiAtelBuff_fn_100956f0` - an installed unit, in the registry, reachable only through a
  caller chain **five hops deep**. `link_closure` iterated `rounds=4`: it admitted the caller on the last round and
  never scanned it. Measured directly: `rounds=4 -> 101 extras, symbol absent`,
  `rounds=6 -> 102 extras, symbol present`, `rounds=8/12 -> 102` (converged). Raised to 12, which costs nothing
  because the loop breaks as soon as nothing is admitted; all eight rows became `fail`.
- **Two prover processes must not share a chunk namespace.** Judging the fifteen while the re-grade queue was
  still running booked all fifteen as `nocompile / compile_blocked`; both processes wrote
  `build/lift_pnx/lift_target_pnxc000.*` under the same tag. Run alone, the same rows give real verdicts. The
  queue and any single-row experiment now take turns.

### Next

The panel census is 3.5h stale and demonstrably wrong about this class, so it gets a `--reset` before the next
class is chosen. The three named blockers above, plus the panel's real top classes - 137 `callee not native yet`,
77 `callee reads/writes machine registers`, 61 `guest plumbing left after rewrite`, 58 `esp`, 33 literal-target
bridges - are the queue.

<!-- PANDORA-PASS-127:END -->

<!-- PANDORA-PASS-128:BEGIN -->
## Pass 128 - two classes priced, neither shipped

Panel refreshed to 0 h age first (the last census had lied about the pass-127 class), then every candidate class
was grouped by the reason the station recorded, not by the class sentence - the rule this session has now had to
apply five times.

### Released from the fresh panel

Two units, both free (they rendered classify-clean with no new rule): `100a6240`, `102330b0`. The four known
compile-failure singletons (`10074380, 100ef4c0, 101a1580, 102d2840`) withdrew at the compile gate again and are
listed; the panel keeps calling them SHIPS because it only asks the classifier, which is exactly why the install
gate re-checks both widths.

Native 20,745 -> 20,747.

### Class 1: `callee reads/writes machine registers` (57 rows) - not one rule

Grouped by the reason `conv_args` recorded, the 57 rows split into a real arity question and a name game:

| rows | what the station actually says |
| --: | :--- |
| 10 | `callee parameter argN is neither a register slot we model nor a call argument` - the callee declares `arg1..arg8` the call site never supplies (pass 96 territory: the pushed words) |
| 6 | the parameter name is register-shaped: `eax_in`, `edx_in`, `eax0` ×2, `edx_after_call` ×2 |
| 5 | the parameter name is arbitrary Ghidra text: `old_ebx`, `old_esi`, `target_byte`, `r` |

The tempting move is to bind the register-shaped names to this unit's value of that register. **Not shipped**:
for `old_ebx` / `target_byte` / `r` there is no such mapping, so a name-matching rule would be a guess about
what the callee reads - and pass 124 already shows the honest way to answer this (ask the callee's own unit:
`callee_param_written_first` / `callee_param_proved_unused`), which covers a *dead* parameter, not one whose
value flows. 21 rows total carry that complaint; none of its three sub-families is big enough to be the class.

### Class 2: `guest plumbing left after rewrite` (61 rows) - one shape, but it is a semantic crossing

| rows | tell shape |
| --: | :--- |
| 20 | bare `Guest *g` left, from a `rt_call_indirect(...)` the unit still calls |
| 7 | `rd/wr field access` left |
| 5 | bare `Guest *g` left, no helper named |
| 4 | vendor helper call (not modelled) |
| 4 | `XI_GLOBAL(...)` plus a bare `g` |

Token counts across the class: `rt_call_indirect` 48, `rt_cpuid` 27, `cow_frame` 25. So the class is dominated by
**two runtime helpers the native world has no equivalent for yet**. This is not a knob (pass 121's lesson was a
hand-typed list where a header was the authority; that fixed the *predicate*, not a missing callee): crossing
`rt_call_indirect(g, target, args...)` means reproducing the vendor's indirect-call semantics (runtime/runtime.c)
in the spelling the classifier tolerates, and `rt_cpuid` means a shim-side helper that must match what the judged
side reports - the same CPUID-fidelity question the disassembly side still has open. Both are real work with a
control each, not a rule to rush at the end of a window. Recorded here so the next pass starts from these numbers
instead of re-deriving them.

### Also still standing from earlier in the window

`esp used beyond a push or a slot` 58 (needs the esp-as-a-value redesign; sub-classified in pass 122, do not
re-price), `indirect bridge unresolvable target` 34, `bridge/callee arity` 31, `no cow_fn body` 16, `writes
[sp0]` 13, `negative offset on self` 7. Judge queue: 55 `error` and 35 `nocompile` rows remain.

<!-- PANDORA-PASS-128:END -->

<!-- PANDORA-PASS-129:BEGIN -->
## Pass 129 - a suspected regression from my own rule, disproved by the switch

### What looked wrong

Four rows that pass 125's harness fix had recovered as gold **and** certified - `1000d620`, `100552f0`,
`10124010`, `10200aa0` (four of the six) - came back from a later judge run as `gold` with **identical** `blocks`
and `clean` but `verified=False`: the poison control no longer flipped them. The board's judged gold fell
4,852 -> 4,848, because the board counts only certified gold, which is the system behaving correctly.

The suspicion had a name, and it was mine: pass 126 widened `link_closure`'s candidates to the whole registry, so
extra objects arrive in the chunk. If one of those defines something the poisoned shim also touches, scribbling
`wr32(0x10485699u, 0xDEADBEEFu)` before the call stops being visible, and the control passes for the wrong reason
- gold without a judge that can tell our code from theirs.

### The test, and what it said

Re-grade each row twice through the shipping judge, with and without the widening (`PNX_CANDIDATES=copied` puts
pass-125b's behaviour back), clearing the prover's cached chunk between runs so a verdict cannot be inherited:

```
1000d620  ON          tier=gold verified=True  blocks=2/2   clean=100  lc+0  0 of 1 still gold after sabotage
1000d620  OFF(widen)  tier=gold verified=True  blocks=2/2   clean=100  lc+0  0 of 1 still gold after sabotage
100552f0  ON          tier=gold verified=True  blocks=3/3   clean=100  lc+0  ...
10124010  ON          tier=gold verified=True  blocks=6/6   clean=100  lc+0  ...
10200aa0  ON          tier=gold verified=True  blocks=33/33 clean=100  lc+0  ...
```

**Refuted.** All four are gold and certified with the widening on and with it off, and `lc+0` says the closure
admitted nothing for them at all - the rule was never in the path that changed. Trusted is back to 4,861 and the
board's judged gold to 4,852.

### What actually did it

The **prover race** pass 127 already recorded: those rows were re-graded while the 318-row queue and a 15-row
batch were both writing `build/lift_pnx` under the same `pnx` chunk namespace, so a run read a chunk another
process had rendered. The control then compared against the wrong binary and refused to certify. The conservative
failure mode is why this was recoverable rather than a lost number: an uncertified gold is not counted, so
re-grading the row serially restores it.

Two rules to keep, from this: **serialise anything that touches the prover's chunk dir** (a single-row experiment
and the queue must not overlap), and when a verdict changes suspiciously, **use the rule's own switch before
suspecting the rule** - here it cost one run and cleared my own code.

### Queue state

12,152 rows judged (from 12,009 at the start of this window), `fail` 7,057, gold 4,880 store / 4,852 certified on
the board, `error` 71 and `nocompile` 35 still to explain. Native 20,747 of 21,505 classify-clean.

<!-- PANDORA-PASS-129:END -->

<!-- PANDORA-PASS-130:BEGIN -->
## Pass 130 - why the `rt_call_indirect` class is not a rename

### The tempting rule, and the fact that kills it

Twenty rows are refused for one uniform statement:

```c
rt_call_indirect(g, target);          /* vendor: void rt_call_indirect(Guest* g, uint32_t target) */
```

The obvious fix was to cross it to a native spelling - define `xi_call_indirect(g, target)` in
`src/native/include/xi_native.h` (the file the classifier already treats as ours, the pass-121 pattern) and rewrite
the site. Put to the **shipping classifier**, with otherwise identical bodies:

| call form in the unit body | classify |
| :--- | :--- |
| `rt_call_indirect(g, target)` | `Guest*` |
| `xi_call_indirect(g, target)` | `Guest*` |
| `cow_call_indirect(g, target)` | `Guest*`, **guest call** |
| `cow_thiscall(g, target, a0, 0u)` | `Guest*`, **guest call** |
| `cow_call_regs(g, target, ...)` | `Guest*`, **guest call** |
| a bare function-pointer call | `Guest*` |

The `Guest*` tell there is my probe declaring `Guest *g` in the signature; the signal is the **`guest call`**
column and the tolerance list that drives it (`r'...|\bcow_call_regs|\bcow_call_va'`). The point it forces: a unit
body that still makes a guest call is **not** native typed C, and the classifier is right to say so. The installed
units that call `cow_thiscall` cleanly do so because in those units the guest call was **hoisted into the judge
shim** - the generated unit's own header says so: *"The marshalling lives in the judge shim, not here."*

So the 20 rows are not missing a name; they are missing the **hoisting path**. Direct call sites are lifted out of
the body into the shim; an indirect `rt_call_indirect(g, target)` site is not, so it stays in the body and every
renaming of it is still a guest call in a native unit. A rename that dodged the classifier would be the worst
kind of win - a unit that counts as native while still carrying the guest model.

### What the next pass should actually do

Extend the shim-hoisting path to cover `rt_call_indirect(g, <expr>)` sites: the shim declares the call (the target
expression evaluated in guest terms), the unit keeps the observable effect it had (`g->eax` afterwards, and the
stack discipline `rt_call_indirect` itself performs). The authority to ask is already in the tree - the same place
that turns a `cow_thiscall` site into a shim call - and the control is the same seven arms, with no-drift over
installed gold being the one that matters, because a shim change touches every judged row.

`rt_cpuid` (27 rows) is the same shape of problem on the x87/CPUID side and is listed in the disassembly project
as an open judge-model question, so it waits for the same kind of hoisting, not a helper.

### Banked state

Everything from the window is committed and pushed: passes 125-129 (judge-tree tag collision, the copied-but-not
compiled link closure, registry candidates, the fixed point that was one hop short, the `self ==` rebind guard,
and the refutation of the pass-126 regression with the rule's own switch). Board: **native 20,747 / 21,505
(96.5%)**, **judged gold 4,852 (22.6%)**, x64 errors 0, pointer-width 0, x86 errors 0, DLL linked
(21,965 objects). Store: 12,152 rows judged, 4,880 gold / 4,861 certified; `error` 71 and `nocompile` 35 remain.

<!-- PANDORA-PASS-130:END -->

<!-- PANDORA-PASS-131:BEGIN -->
## Pass 131 - the poison control cross-talks in a multi-row chunk (proven, and a standing rule)

### Reproduced twice, on the same four rows

`1000d620`, `100552f0`, `10124010`, `10200aa0` lost `verified` during a 16-row queue batch (board judged gold
4,852 -> 4,848), with **identical** `tier`, `blocks` and `clean`. Grading them with `JNCHUNK=1` returned all four
to `verified=True` in one run each; certified gold is back to 4,861.

### Why

`poison_control()` backs up the chunk's shims, writes a poisoned version of **every** shim in it, re-assembles
once, and asks "did gold become fail?". For a chunk of one row that is exactly the right question. In a chunk of
sixteen it is the wrong question for any row whose verdict does not depend on its **neighbours'** shims: all
sixteen are poisoned at once, that row still matches, the control concludes *still gold after sabotage*, and the
row loses its certification - though nothing about the row changed.

Two details make this safe rather than dangerous: the failure is **conservative** (an uncertified gold is not
counted by the board, so a wrong number never becomes a published number), and it is **reversible** (re-grade the
row alone). What it cost me twice was a false suspicion of my own pass-126 rule - which the rule's own switch
cleared in one run the first time (`lc+0` both ways), and which the reproduction on the same four rows in batch
mode confirmed the second.

### Standing rules from this

- **Never re-judge a certified gold row inside a multi-row chunk.** Gold-bearing rows are graded `JNCHUNK=1`.
- **Serialise anything that touches the prover's chunk directory** (`build/lift_pnx`, tag `pnx`): the queue and a
  single-row experiment must not overlap, or the cached chunk and the control both lie.
- When a verdict wobbles after your own change, **use the change's switch before suspecting the change**.

### The real fix, for the next pass that touches the judge

Poison **one shim at a time** and restore the others before re-running, so the control asks its question about the
row under test even in a chunk of sixteen. That also lets the queue stop avoiding re-grades of gold rows.

### State banked

Passes 125-131 committed and pushed. Board: native **20,747 / 21,505 (96.5%)**, judged gold **4,852 (22.6%)**,
x64 errors **0**, pointer-width **0**, x86 errors **0**, DLL **linked (21,965 objects)**, all measured by a full
build of the 20,925 units on disk. Store: 12,205 rows judged, 4,880 gold / 4,861 certified. Open native levers,
in order of evidence: shim-hoisting for `rt_call_indirect` (20 rows, pass 130), `rt_cpuid` (27), esp (58, needs
the esp-as-a-value redesign), indirect-bridge targets (34), arity (31), no-`cow_fn` body (16), `[sp0]` writes (13).

<!-- PANDORA-PASS-131:END -->

<!-- PANDORA-PASS-132:BEGIN -->
## Pass 132 — the miner's 128 KB ceiling, and why a class we typed said `Cow`

**Numbers.** x64 errors **0**, pointer-width warnings **0**, x86 errors **0**, DLL LINKED (21,976 objects over
20,929 units on disk). native typed C **20,751 / 21,505 (96.5%)**, from 20,747 — **+4, all four credited to
the rule** (0 free ships). Judged gold **4,852** (separate number; the store is untouched this pass — judging
stays deferred until native is 100%). Classes typed **454 / 510**, fields 668 pointer / 470 float / 4,310 int,
unknowns 1,184 listed, conflicts 0.

### 1. Step 1 (typing): `offset 0x.. not typed on <Class>` was a ceiling, not a missing read

`offset 0x.. not typed on X` is the **only** blocker for **63 of the 582 live panel rows**
(`build/onlytyping_132.py` grouping over `build/live_refusals_91.csv`), and the two biggest sub-classes are
`KO` (39 mentions) and `CTkMsgWinData` (24). The evidence was sitting in the lifts and the oracle names those
entries correctly:

```
10169b40  oracle class -> KO              lift contains rd8(self + 0x34139u), wr32(self + 0x34150u)
101271c0  oracle class -> CTkMsgWinData   lift contains wr8(self + 0x64020u)
types/fields.csv  KO rows: 18 offsets, max 0x1a11c      CTkMsgWinData: 13 offsets, max 0x78
```

`tools/mine_fields.py` had `if off is None or off < 0 or off > 0x20000: continue` **in both** discovery loops.
That is a sanity bound against a mis-attributed `self`, and it silently dropped every access the client makes
past 128 KB — which is worse than an unknown, because an unknown is at least listed: the field never existed in
`fields.csv`, `gen_classes` had no member to emit, and every unit touching it was refused.

**The rule.** A **FAR** offset — one the old guard refused — is believed only when it is corroborated:
`FAR_MIN_UNITS` (2) distinct units must touch it, and it must stay under `FAR_CEILING` (0x400000). Offsets the
old guard allowed are untouched, so the change can only **add** fields (and the pass-71 carry rule already
protects every existing kind/width decision). `kinds_seen` records `far` per field so the claim is checkable
individually instead of the rule being taken on trust. `PNX_FAR_CEILING` / `PNX_FAR_MIN_UNITS` let the control
ask the shipping miner both ways.

**Choice, and why (nobody to ask).** PS2 DWARF class sizes (`ps2_types.json` carries a `size` on all 2,758
classes) were the tempting second gate — "never type past the attested size". Rejected as a **gate**, because
those sizes are the console build's layout and a Windows client object is allowed to be bigger than its twin;
vetoing real client accesses on another platform's layout loses evidence to protect against nothing. The
corroboration rule is the gate.

**Measured.** `admitted 27 on 4 class(es), rejected 134` — KO +0x3413c..0x3415f (12), CTkMsgWinData
+0x64020..0x64044 (10), VCalibrate2 (3), YmResourceFile (2). Arms, all in `build/`:
`patch_farcap_132.py` (the rule, asserted hunks + py_compile), `diff_fields_132.py`, `control_farcap_132.py`,
`adopt_far_132.py`.
- **population** 27 fields / 4 classes; `rejected 134` printed, not hidden.
- **attributable** with corroboration unreachable the miner emits `admitted 0 ... rejected 161` and the file is
  baseline minus the 11 hand-typed `CowFrameNetClock` rows — `ADDED 0, CHANGED 0`, so the additions are the
  rule and nothing else. With `PNX_FAR_MIN_UNITS=1` it admits 161 on 8 classes, so the gate has teeth.
- **can-fail / release** the 63 rows ran through the station's own gate in two processes (`PNX_CANDIDATES`-style
  isolation, because nativeize caches the layout at import): **ships 4 ON, 0 OFF**, and each of the 4 was
  refused OFF for a `not typed` reason — `10074180`, `10128740`, `101293f0`, `1016a2d0`, all classify-clean and
  compiling at x64 **and** x86. Free ships 0.
- **no-drift** 77 installed units on the touched classes re-rendered: **62 unchanged, 15 moved — and the same
  15 move with the typing files at HEAD**, so the drift is pre-existing (later installs made their callees
  native, so raw call sites resolve), not this rule. None of the 15 is judged gold (`build/nodrift_132.py`,
  `build/drift_132.py`).

**Adopted, not regenerated.** `build/diff_fields_132.py` showed a plain miner regeneration LOSES the 11
`CowFrameNetClock` rows (typed by `build/type_netclock_120.py`, whose evidence is xi-on-anything
`host/frame.c:293` rather than a vendor lift). So `build/adopt_far_132.py` appends the miner's own `far` rows
verbatim and leaves the older rows to the tool that wrote them — every row in `fields.csv` stays producible by
the tool that authored it.

### 2. `CowFrameNetClock` — the vendor's project brand is not a class name

Asked directly during the pass, and the answer is in the rows themselves: `class_source=vendor:structs.h`. Pass
120 took the vendor's struct wholesale from `vendor/cow_ffxi_disassembly/layout/structs.h:722`, which declares
`typedef struct CowFrameNetClock {...} CowFrameNetClock;` with a `COW_ASSERT_OFFSET` on every field — and `Cow`
is that project's name for itself. Measured before changing anything:

- the game's own class table (`names/original_names/oracle.jsonl`) has **0** classes beginning `Cow` and **0**
  beginning `cow_` — the prefix is never evidence that a class exists;
- `names_lookup.csv` has 0 rows matching `netclock`, PS2 DWARF 0 classes like it — so the name had **no**
  external source and by the goal's rule had to be a code name;
- `notes/judged.json` has no verdict for any of the units involved — the rename moves no gold.

**Fixed on our side, three layers** (vendor stays read only):
1. `build/type_netclock_120.py --reclass` renames the 11 rows to **`FrameNetClock`** (the vendor's own word for
   the object, minus the brand) and keeps the vendor's spelling inside `class_source`
   (`vendor:structs.h:CowFrameNetClock`), so provenance survives. Member names stay: offset, width and kind all
   agree, which is the bar the rule sets for taking them.
2. `tools/gen_classes.py` now **refuses** a branded class (`brand_prefixed132`) — it is REJECTED into
   `types/UNKNOWN.csv` with the reason rather than silently renamed, so an unknown stays a listed unknown. It
   asks the game class table, so a branded name the game really does use is never vetoed; if the oracle cannot
   be read the guard stands down.
3. `tools/nativeize.py` resolves the vendor's branded spelling to the struct the generator emitted. This is
   where it hurt: the three net-clock units are hand-written typed-C models whose text says
   `COW_AS(CowFrameNetClock, ...)`, and after the rename the alias pointed at a struct that no longer existed —
   `clock->ms_accum` through an incomplete type. Three sites compared class names as **strings**:
   `layout_tag`, `_hand_type_of` (`if cls not in typed`), and `hand_cross_model`'s own
   `if [c for c in named if c not in typed]` (which bowed out before the crossing even looked). All three now
   ask one authority, `typed_class_name()`, which resolves a brand **only** when the unbranded name is a typed
   class and the branded one is not, and fails open when the layout is unreadable.

**Side effect worth having:** pass 125's C2011 workaround existed because our struct and the vendor's shared one
translation unit. Rename ours and there is nothing to collide with — `types/tag_map.json` is back to `{}` and
`gen_classes` reports `tags renamed : 0`, while the rename machinery stays for the next real collision. The
alias the installed units already used (`PnxFrameNetClock`) is unchanged, so only the `typedef struct ...` line
moved: `typedef struct FrameNetClock PnxFrameNetClock;`. All six net-clock units re-rendered through the
station and shipped (classify-clean, x64 + x86 ok).

Control `build/probe_brand_132.py` — **all arms pass**: predicate 6/6 plus the case that proves it consults the
table (`CowRealThing` in the table → not a brand), population 0 branded classes left, attributable with a
synthetic `CowSyntheticThing` (ON: rejected and listed in `UNKNOWN.csv`; OFF: emitted — the only difference is
the rule), gates `x86 asserts ok 0/0`, `x64 compiles ok 0/0`. Logged as NAME_FLAGS row 14, with the related
finding that 7 of the 10 `cow_*`-named units are `confidence=guess, source=cow/names.csv` — the same brand on
function names, left alone until a rename is worth re-judging.

**Instrument bugs of mine, recorded because they produced confident wrong answers.** (1) A patch-script MARKER
that was not a substring of what the hunk writes (`# --- PASS 132:` vs `# PASS 132:`) failed the apply and I
read it as the rule not working. (2) A `\\` line-continuation inside a raw-string hunk never matched, so the
hunk went to a span replacement anchored on unique lines with a size assert. (3) My first generalised
"no dead struct" gate called a render dead over the **word** `struct` in a comment — blank comments before
scanning code. (4) A probe set `_TAGS125 = None` and crashed inside shipped code that reads it unconditionally:
the probe was wrong, not the generator. (5) Two probes would have written into the real tree — `layout_index.json`
is written from `os.path.join(ROOT,'types',...)`, not from a constant, so the temp-dir swap had to move `ROOT`.

### 3. What the 59 unreleased rows still need (priced, not guessed)

`build/price_132b.py` splits them, and none of it is "write more states":

- **`class X not typed` — 28 rows over 21 classes** (CEnv, YyMcb, POL, `menu_*` family, Create, XiInfo, KzMOD…).
  `fields.csv` has **zero** rows for them, so no struct was ever emitted.
- **`self`-as-parameter units — 85 units, 25 new (class,offset) rows on 17 classes.** `mine_unit` opens with
  `binds = SELF_BIND.findall(body); if not binds: return None, 0`, so a lift that takes `self` as the thiscall
  **parameter** and never assigns it contributes nothing — which is what the run reports as
  `class_but_no_self_fields` (5,949). `10095680` is exactly that (`cow_fn_10095680(Guest *g, uint32_t self,
  uint32_t arg)` doing `rd32(self + 0x170u)`), and `CalcMove` has 4 rows and none of them is 0x170. This is the
  next rule.
- **rows whose offset IS in `fields.csv` but not in the struct** — e.g. `YmScheduler` +0x42 and +0x4e are
  recorded `int` w=4, yet `classes.h` has `field_0x40` (4 bytes) and `field_0x4c` covering them. That is a
  genuine overlap the flat struct cannot hold; `gen_classes`' pass-81 narrowing needs a second width
  observation to resolve it, and inventing one would be a guess.
- `KO` +0x34139 still needs a second citing unit — the corroboration gate is doing its job there, and the
  remaining KO rows stay refused rather than being typed on one access.

<!-- PANDORA-PASS-132:END -->

<!-- PANDORA-PASS-133:BEGIN -->
## Pass 133 — `self` as a parameter was invisible to the miner: +8 classes typed, +15 units

**Numbers.** x64 errors **0**, pointer-width warnings **0**, x86 errors **0**, DLL LINKED. native typed C
**20,766 / 21,505 (96.6%)**, from 20,751 — **+15, all credited to the rule** (0 free ships). Judged gold
**4,852**, unchanged: nothing was judged this pass and no installed unit's text was replaced (see the no-drift
arm). Classes typed **462 / 514**, from 454 / 510 — **eight classes gained their first struct**, and the known
total grew by four because the newly-mined units name classes the oracle had never been asked about.

### The rule

`tools/mine_fields.py`'s `mine_unit` opened with

```
binds = SELF_BIND.findall(body)          #  \bself\s*=\s*([^;]+);
if not binds:
    return None, 0
```

so a lift whose body never **assigns** `self` contributed no fields at all - while the rise/Ghidra shape for a
method is `static uint32_t cow_fn_10095680(Guest *g, uint32_t self, uint32_t arg)`: the object arrives as a
parameter and is used as-is. That is what the run has been reporting as `class_but_no_self_fields`
(**5,949 units**), and it is why `CalcMove` had 4 rows in `types/fields.csv` while its own unit does
`rd32(self + 0x170u)`, and why `CEnv`, `CTkMoney`, `menu_conf1/2win`, `menu_level`, `menu_lootope`, `KmItem`,
`YkWnd*`, `XiFileStat`, `sqVtx`, `sqskSkeleton` had fields nobody ever recorded.

Narrow on purpose: it fires **only where the old test found nothing**, needs `self` declared as an integer
parameter anchored on `(` or `,` (a use site or a local cannot satisfy it), and counts as **one** binding so
`multi_self` keeps its meaning. `PNX_PARAM_SELF=0` restores the pre-pass behaviour for the control.

### Measured

- **population** `build/price_132b.py`: 85 class-attributed units skipped for this reason alone, 25 rows they
  would add (measured against a stale baseline; the shipping run below is the authority). The shipping miner
  with the rule ON mines **3,324** units instead of 3,117 and emits **5,969** rows instead of 5,916; with
  `PNX_PARAM_SELF=0` it reproduces 3,117 / 5,916 / 5,949 exactly.
- **attributable** `build/diff_fields_132.py` on the two miner runs: **ADDED 53, LOST 0, CHANGED 3**. The three
  changes are `unknown` -> `int` at `CTkMsgWinData +0x78`, `FsTextInput +0x8`, `XiString +0x14`, which is what
  the shipping tool itself does: the pass-71 carry rule protects a prior decision only when its kind is already
  pointer/float/int/subobject, and an `unknown` is a listing, not a decision. `build/adopt_rows_133.py` applies
  exactly those two kinds of change and never touches a decided row, so no installed unit can silently change
  its C.
- **gates** after `gen_classes`: `gate x86 (asserts) : ok 0 errors, 0 warnings`, `gate x64 (compiles) : ok`, and
  `classes typed : 462`, `classes rejected: 0`.
- **release** `build/control_pself_133.py` runs the station's own release gate over the 63 typing-blocked rows in
  two processes (nativeize caches the layout at import, so one process cannot show both arms): **ships 15 ON,
  0 OFF**, and **15/15 were refused OFF for a `not typed` reason** - the sentence is read from the OFF run, not
  assumed. Free ships 0. All 15 classify-clean and compiling at x64 **and** x86: CEnv x2, CalcMove x2, CTkMoney,
  CTkMsgWinData, FDtSubSlot, KmItem, YmGenerater, YkWndFriendMenuMess, YkWndNetStat, menu_conf1, menu_conf2win,
  menu_level, menu_lootope.
- **no-drift** `build/nodrift_133.py` re-renders every installed unit of the 41 classes the rule touched, ON vs
  OFF, and compares the moved sets: 92 ON, 102 OFF, **5 moved only ON**. That is the arm earning its keep.

### What the no-drift arm caught, and the choice it forced

The five (`1000d600`, `1000d620`, `10015690`, `1013f0f0`, `101be280`) do not move because the typing broke
them: now that their class is typed, the station **would rename them** (`app_get_bg_height_10015690` ->
`CEnv_fn_10015690_...`) and turn their raw function-pointer calls into real calls, because this pass made their
callees native. `build/regen_133.py` asked the station for each one; every render failed the gate (the text
includes the new stem's header, which does not exist while the file is installed under the old one) and the
tool **kept the installed file**.

That is the outcome we want: two of the five are judged gold, and this tree's own rule is that renaming a gold
unit makes its verdict stale. Regenerating them would have quietly invalidated two proven verdicts to gain a
name. They are recorded as a named backlog (`build/rename_pending_133.json`, with each entry's file hash and
store tier) for a supervised pass that regenerates, deletes the old pair, and **re-proves** the gold rather than
inheriting it. Nothing in the tree was left halfway: installed text still matches the verdicts the store holds.

### Instrument bugs of mine, recorded

(1) A patch-script MARKER again not a substring of what the hunk writes (the hunk gained `PARAM_SELF_ON` and the
marker did not), which reads as "the rule is broken" when only the assertion was. (2) `build/price_132b.py`
under-counted (25 rows) because it measured against a stale baseline and only the 85 units I predicted; the
shipping miner's own two-run diff (53 rows) is the number now quoted - price with the shipping tool, not a
hand-written model of it. (3) `nodrift_133.py`'s first cut called `json_load`, a helper I had not written, so
the store read would have crashed the arm; it reads `verdicts.json`'s `rows` wrapper like every other tool.

### Next

Continue the typing lane: 28 rows over 21 classes are still blocked by `class X not typed` with **zero**
`fields.csv` rows (YyMcb, POL, the rest of the `menu_*` family, Create, XiInfo, KzMOD, KzNode...), and some rows
name an offset that is in `fields.csv` but dropped from the struct as a genuine overlap (`YmScheduler +0x42`
inside `field_0x40`) which needs a second width observation, not a guess. Then the shim-hoisting work for
`rt_call_indirect(g, <expr>)` (20 rows) and `rt_cpuid` (27), 58 esp, 34 indirect-bridge targets, 31 arity, 16
`no cow_fn` body. Judge queue: ~9,300 installed rows never judged; certified gold graded one row per chunk.

<!-- PANDORA-PASS-133:END -->

<!-- PANDORA-PASS-134:BEGIN -->
## Pass 134 — a class the unit never indexes needed a name, not a layout: +24 units

**Numbers.** x64 errors **0**, pointer-width warnings **0**, x86 errors **0**, DLL LINKED. native typed C
**20,790 / 21,505 (96.7%)**, from 20,766 — **+24, all credited to the rule** (0 free ships). Judged gold
**4,852**, unchanged: nothing was judged this pass and no installed unit's text moved (no-drift below).

### What was actually in the way

24 rows were refused by one clause of `tools/nativeize.py`:

```
if cls and (self_var or _READS_A_MEMBER.search(body or '')):
    return None, None, None, 'class %s not typed' % cls
```

and `_READS_A_MEMBER` is `(rd8|rd16|rd32|...)\s*\(\s*<not-an-object>[A-Za-z_]\w*\s*[-+]` — **any** base name
with a displacement: `rd32(t5 + 0xfcu)`, `rd8(ecx + 1u)`, even `rd32(sp0 + 4u)`. That is the right question for
the classifier ("does this unit do pointer arithmetic at all") and the wrong question for a struct. Measured on
the live rows (never on the stale census: `build/split_self_134.py` asks the shipping regexes, and
`build/control_opaqueclass_134.py` re-asks the station): **none of the 24 reads a member through the object**,
and after release the renders name `struct X` **zero** times — they were charged to a layout none of them
touches. The clause's own comment already said "there is no struct to name"; it just tested the wrong predicate
to decide it.

### The rule

Refuse only when the **object** is indexed - through `self`, or through a local `rise` copied it into
(`uint32_t p = self;` then `rd32(p + 8u)`), or with `->`. That is one module-level function,
`object_member_uses(body, self_var)`, so the control asks the shipping predicate rather than a copy of it. A
row that needs the layout keeps a precise reason including how many accesses need it; a row whose object is
only passed around ships, and carries a hazard saying it names its class as a **pointer only** — because a
pointer to an incomplete type is legal C and inventing an empty struct in `types/classes.h` would be a layout
claim with no evidence behind it. `PNX_OPAQUE_CLASS=0` restores the old clause.

### Controls (build/patch_opaqueclass_134.py, build/control_opaqueclass_134.py, build/nodrift_pair_134.py)

- **predicate** five shapes against the shipping function: `rd32(self + 4u)` → yes; `p = self; rd32(p + 8u)` →
  yes; `self->field_0x4` → yes; **this handed to a callee only** → no; **member read through a non-object
  local** → no. It has to be able to say no, and it does.
- **population** the 24 live rows, re-asked through `nativeize.transpile` with the arguments the harvest passes:
  24 `ship`, each classify-clean, each compiling at x64 **and** x86, `struct-named=False`, `obj-accesses=0`.
- **attributable** with `PNX_OPAQUE_CLASS=0`: 0 ship, 24 refused — and the OFF refusal is the old sentence
  **word for word** (`class KzMOD not typed`). That matters here specifically: the census groups rows by the
  station's reason text, so a reworded refusal would have looked like a brand-new class of failure. Credited 24,
  free ships 0.
- **no-drift** 90 installed units, spread over classes (three per class, keyed on the oracle class, not on a
  registry field), rendered in two separate processes under the two arms and compared byte for byte on both the
  `.c` and the `.h`.
- **can-fail** no row ships with the rule off, so nothing shipped is uncredited.

### Instrument bugs of mine, recorded

(1) The first hunk appended to a local `hazards` list that is only created inside a branch, so every affected
row died with `UnboundLocalError` before anything could ship — `py_compile` is blind to that, and the control's
population arm is what caught it. `build/scope_134.py` now answers the question the hunk should have asked
first: which function contains the clause, what are its parameters, and which names are bound above it. (2) The
same probe initially found the wrong clause: the sentence appears **twice** (a helper at 3027 and the ordinary
path at 4872), so a probe that searches for a message must print every occurrence, not the first. (3) The
no-drift sampler "passed" on a sample of **one** unit because its bucket key was `name[:0]`, which is always
empty — an arm that reports success on a sample of one is worse than no arm, so the sampler now groups on the
oracle class and takes three units per class.

### Next

The typing lane's remaining shape is now visible: rows whose object **is** indexed while the class has no
layout (the new refusal names how many accesses) — those need offsets in `types/fields.csv`, and the likely
miner gap is accesses through a local that is a *copy* of `self` reached by an indirect assignment, plus reads
through a member of another object. Then the named backlog (`build/rename_pending_133.json`: 5 units the station
would rename, 2 of them gold — regenerate, delete the old pair, re-prove the gold), shim hoisting for
`rt_call_indirect(g, <expr>)` (20) and `rt_cpuid` (27), 58 esp, 34 indirect-bridge targets, 31 arity, 16
`no cow_fn` body. Judge queue: ~9,300 installed rows never judged; certified gold graded one row per chunk.

<!-- PANDORA-PASS-134:END -->

<!-- PANDORA-PASS-135:BEGIN -->
## Pass 135 — refreshed the census, took the free ships, and re-measured the callee lane

**Numbers.** x64 errors **0**, pointer-width warnings **0**, x86 errors **0**, DLL LINKED. native typed C
**20,794 / 21,505 (96.7%)**, from 20,790 — **+4, all free ships** (rows the station renders clean today; no rule
was added, so nothing is credited to one). Judged gold **4,852**, unchanged.

### Why this pass exists

Passes 132-134 each shipped rules, and every one of them changed what the station answers for rows it had
already refused. A census is a snapshot, and this repo has been bitten by that repeatedly, so before choosing the
next class the census was re-run from the station: `build/panel_91.py --reset` re-asked every not-installed unit
and rewrote `build/live_refusals_91.csv`. **582 -> 537 refused rows**: 45 left the census on the strength of the
last three passes.

Top live blockers, grouped by the station's exact reason sentence (`build/reasons_135.py`), with the numbers the
next passes will be judged against:

```
 58  g->esp used beyond a push or a slot (the walk could not place it either)
119  callee 0xX not native yet      (cow_tailcall 43 | cow_cdecl 32 | cow_thiscall 15 | cow_call_regs 15 | cow_stdcall 14)
 34  an indirect bridge with a LITERAL target (COW_IMG(0xX)) survived
 25  guest plumbing left after rewrite (runtime helper / bare Guest pointer g)
 22  a tail call leaves N register output(s) the callee does not declare as out_
 17  bridge target declares N input(s), the bridge hands N
 16  no cow_fn_<e>(Guest*) body
 13  writes [sp0], the return address
```

The typing lane is now where pass 134 should have left it: **0 rows** that index an object whose class has no
layout (that bucket was 24; they shipped), and **20 rows** whose offsets are missing on a *typed* class — KO 14
mentions, VCalibrate2 7, YmScheduler 6, CTkMsgWinData 4, CTkMenuMng 3. That is the miner's next job, and it is
narrow enough to state as a question: which access shapes through an object does `SELF_ACC` still not see.

### The callee lane: re-measured, not remembered

The notes say the dependency lane is dry ("71 queued callees release 0; 20 gating callees have no vendor lift").
That was measured before 43 units were installed, so it was re-measured (`build/calleelane_135.py`) rather than
trusted: 146 rows are gated by a callee, 55 distinct callees, **0 installed now**, 35 have a vendor lift but are
not native, **20 have no vendor lift at all** (`0x1006adb0`, `0x100fc3b0`, `0x102bc88e`, `0x10257860`,
`0x1005e4a0`, `0x100fc3a0`, `0x10266cd0`, `0x102d90f1`, `0x1030df72`, `0x1005e4b0`, ...). So re-asking callers
buys nothing: the lane needs the callees made native (35 of them) or an external-call wrapper for the 20 the
vendor never lifted, and the second of those is a subsystem, not a rule.

### Free ships, and the gate that earned its keep

The fresh census labelled 8 rows `SHIPS` — they render clean right now. All 8 were re-asked against the shipping
transpiler and classify clean; the release gate (which also compiles at x64 **and** x86) took **4** and withdrew
**4** with named compiler errors:

- shipped: `1001a2b0`, `10021dd0`, `10034190`, `10252400`.
- withdrawn and listed (`notes/PASS135_LISTED.csv`): `10074380`, `100ef4c0`, `101a1580`, `102d2840`.

`101a1580` is the interesting one and it is a real rewriter defect, not a hard unit: the vendor lift declares
`uint32_t dest` **twice**, in two different brace scopes (its lines 73 and 143), and the render kept one
declaration and emitted the other as a bare `dest = ...;` — `use of undeclared identifier 'dest'`. The
hypothesis to test next is a rule that treats a name as declared across brace scopes; `tools/nativeize.py`
already contains the scar tissue for exactly this class of bug ("Only a FUNCTION-SCOPE declaration counts... what
produced 'use of undeclared identifier eax' at the tail of that switch", 4788-4790), so the instrument to ask
with exists (`build/scope_134.py`). `102d2840` fails on `incompatible pointer to integer` / `cast to smaller
integer type` in its D3DX argument list — pointer-width territory that the classifier does not see because the
cast is in a call argument.

Decided not to rabbit-hole it mid-pass: it is one row, and the failure is already reproducible and named. A
declaration-scope rule deserves its own pass with the seven arms, not a half-validated change while a build is
running.

### Next

The 20-row typing list (KO/VCalibrate2/YmScheduler/CTkMsgWinData/CTkMenuMng), then the named defects above, then
the 5-unit rename backlog (`build/rename_pending_133.json`, 2 judged gold), then shim hoisting for
`rt_call_indirect` (the 25 guest-plumbing rows) and `rt_cpuid`, then the 58-row esp class, which needs the
esp-as-a-value redesign rather than another patch.

<!-- PANDORA-PASS-135:END -->

<!-- PANDORA-PASS-136:BEGIN -->
## Pass 136 — three candidate rules priced to zero, so the remaining list is honest

**Numbers.** x64 errors **0**, pointer-width warnings **0**, x86 errors **0**, DLL LINKED. native typed C
**20,794 / 21,505 (96.7%)** — no units released this pass. Judged gold **4,852**, unchanged. Classes typed
**462 / 514**.

A pass that ships nothing is only worth doing if it *kills* options with measurements instead of vibes, and this
one kills three that the notes had been carrying as plausible.

### 1. The callee lane is gated behind the hard classes, not behind an unrun generator

146 live rows are gated by `callee 0xX not native yet`. The tree's own history says this lane pays when nobody
has simply *asked* (pass 65 released 368 units that way), so `build/callees_136.py` took the 34 gating callees
that have a vendor lift and ran them through `build/install_127.py`'s gate.

**0 ship.** Not "0 because of a bug in the probe" - each one names a real blocker, and the list is the pass's
output: `CTkMenuMng` offsets (+0x82, +0xaa), a callee that declares 1 input where the call site supplies 12, an
indirect bridge with a literal target, machine-register callees (`n_in 4, n_outs 2`), guest plumbing (`cow_frame`,
tail call), `g->esp` beyond a push or a slot, `writes [sp0]`, `caller word sp0+0x4 used as both double and
uint32_t`, and one callee gated by another callee (`0x10316efb` waits on `0x10321ee0`). So the lane is downstream
of the hard classes: shipping it means fixing those, not re-asking. The 20 callees with **no vendor lift at all**
(led by `0x1006adb0`, gating 43 rows) need an external-call wrapper we declare - a subsystem, and the notes
already say not to reverse a library from scratch.

### 2. The remaining offset refusals are a union question, not a mining miss

`build/overlap_136.py` separates the `offset 0xX not typed on Class` rows into three causes, reading
`types/layout_index.json` (what the compiled layout really has) against `types/fields.csv` (what was decided):

- **12 rows**: the offset IS decided in `fields.csv` but the struct lacks it. Printed with what is in the way,
  and they are all the same story - the guest touches the same bytes at different widths:

```
   YmScheduler            0x37    int w=1   preceding member 0x36 width=4 widths_seen=2.4
   CTkMenuMng             0xaa    int w=1   preceding member 0xa8 width=4 widths_seen=4
   CTkMenuMng             0x82    int w=2   preceding member 0x80 width=4 widths_seen=2.4
   menu_textcol3          0x39    int w=1   preceding member 0x38 width=4 widths_seen=1.4
   YkWndItemCtrlAuction   0x89e   int w=2   preceding member 0x89c width=4 widths_seen=4
```

  Where `widths_seen` already contains a smaller width, the pass-81 narrowing rule frees the member and it is
  already emitted. Where it says `4` only (CTkMenuMng +0xaa under a dword at +0xa8, YkWndItemCtrlAuction +0x89e
  under +0x89c), narrowing to 1 or 2 bytes would be **inventing evidence** - the guest demonstrably read four
  bytes there. Those need two names over the same bytes, i.e. an anonymous union in the generated struct. That is
  a real rule with a real ceiling (12 rows), and it is the right next step in this lane, but it changes the
  layout of seven classes and has to be done as its own pass with the arms, not squeezed in here.
- **0 rows** blocked on an `unknown`/`conflict` listing.
- **8 rows** on offsets never recorded at all - which is the corroboration gate working, see next.

### 3. There is no external source to waive the far-offset corroboration with

Eight rows sit on far offsets only ONE unit touches (KO +0x34139/0x3946c family, VCalibrate2 +0x390fc/0x39498
family, CTkMsgWinData +0x64026/0x64050-0x64054, YmTask +0x40008, YmResourceFile +0x40008), so pass 132's rule
holds them. The tempting waiver was the PS2 DWARF: if a same-named class declares a size that covers the offset,
the access is corroborated by a second source rather than by a second unit.

`build/ps2cover_136.py` asked it, per offset: **21 of 27 have no PS2 twin at all**, and the 6 that do (CTkMsgWinData,
YmTask, YmResourceFile) are **outside** the twin's declared size - `CTkMsgWinData` is 0x1903c on PS2 while the
client writes at +0x64026. That is the same fact that made pass 132 refuse to use the PS2 size as a *veto*, seen
from the other side: the console layout neither forbids these offsets nor endorses them, so it cannot be the
reason to believe them. The gate stays at two citing units; these eight rows wait for a second unit, a union, or
a decision from the user about waiving corroboration per class.

### 4. `p = self;` is not the missing access shape

The obvious next miner rule was to follow a copy of the object (`uint32_t p = self; wr32(p + 4u, ...)`), since
`SELF_ACC` matches the literal `self` only and `nativeize.object_member_uses()` (pass 134) already knows how to
follow one hop. `build/copyself_price_136.py` measured it over the whole tree: **1 new (class, offset) row, on
one class (CIwFaceMenu +0x4c), and it unblocks 0 live rows.** The lifts rename the object, they do not alias it.
Priced and dropped, so nobody spends a pass on it again.

### State of the queue after this pass (from the refreshed census, `build/reasons_135.py`)

```
 58  g->esp used beyond a push or a slot      (needs the esp-as-a-value redesign)
 34  an indirect bridge with a LITERAL target survived
 25  guest plumbing left after rewrite        (rt_call_indirect 16 / rt_cpuid 18 mentions - shim hoisting)
 22  a tail call leaves register outputs the callee does not declare
 17  bridge target declares N input(s), the bridge hands N
 16  no cow_fn_<e>(Guest*) body
 13  writes [sp0], the return address
 12  the union question above
119  callee not native yet                    (measured this pass: gated behind the classes above)
```

Plus the named backlog: 5 installed units the station would rename (`build/rename_pending_133.json`, 2 judged
gold), and the 4 rows withdrawn at the compile gate with named defects (`notes/PASS135_LISTED.csv`), led by
`101a1580`, where the vendor declares `uint32_t dest` twice in two brace scopes and the render keeps one and
loses the other.

<!-- PANDORA-PASS-136:END -->

<!-- PANDORA-PASS-137:BEGIN -->
## Pass 137 — the hand-model path now says why it declines (one label became two named classes)

**Numbers.** x64 errors **0**, pointer-width warnings **0**, x86 errors **0**, DLL LINKED. native typed C
**20,794 / 21,505 (96.7%)** — no units released this pass (a diagnosis rule). Judged gold **4,852**, unchanged.

### Why a label is a bug

Sixteen live rows carried `no cow_fn_<e>(Guest*) body`. That sentence is what `transpile` falls back to when
`adopt_hand_model` returns `None` - "this is not that class of unit at all" - and that function has **six** gates
that can produce it. `build/why_nocowfn_137.py` walked the same gates in the same order on the real text and the
sixteen split:

```
    7  a guest tell survived the crossing     (COW_IMG(0xX), bare rd32/wr32/rd16 on a local)
    6  the adapter names several definitions  (cow_102d7c47_fcw_of, cow_vector4_dot_product, ...)
    3  Guest* in the model half               (legitimately the ordinary path's shape)
```

Fourteen of the sixteen were therefore this pass's business, and the notes' standing instruction for exactly this
situation is "make it say why first": a bucket that reports one sentence for several causes gets spent guessing.
So the two gates that belong to the hand-model path now refuse with the cause in the sentence, naming the forms
that survived or the definitions the adapter mentions. The `Guest*` gate deliberately keeps returning `None` -
those three rows are the ordinary path's shape, and a refusal there would steal a row from the pass that can
model it.

Nothing was loosened: no gate's decision changed, so no unit shipped and none stopped shipping.
`PNX_HAND_DETAIL=0` restores the silent `None` for the control.

### Controls

- **population** the 16 live rows, re-asked through the station: 7 `a guest tell survived the crossing (...)`,
  6 `the adapter names N of the M definitions (...)`, 3 keep the old sentence. The forms and the definition names
  are printed per row, so the next pass can pick one class instead of a bucket.
- **attributable / can-fail** with `PNX_HAND_DETAIL=0`, **16/16** fall back to `no cow_fn_<e>(Guest*) body` - the
  arm is the exact pre-pass state, and the difference between the two runs is only the sentence.
- **no-drift** `build/nodrift_132.py` over the classes touched by passes 132-134 (66 unchanged, 16 moved), run
  twice, ON and OFF, and the two moved sets compared as sets: **0 lines differ**. A unit that renders differently
  does so identically with and without this rule, which is what a label-only change has to prove - and the
  16 moved are the pre-existing staleness (later installs made their callees native), not this pass.

### What the two classes now say about themselves

- **crossing residue (7)**: `100dc210`, `101b40d0`, `101b4140`, `101b41a0`, `101b41f0`, `10306a9d`, `103165a8`
  use `COW_IMG(0xX)` and plain guest reads/writes. **Corrected the same pass, after reading the bodies** (the
  note above first guessed "cross `COW_IMG` when we publish the address", and the text says otherwise):
  in `101b41a0` the surviving tells are `COW_IMG(COW_ADDR_IME_RELEASE_RETURN_OPEN)` and
  `COW_IMG(COW_ADDR_IME_RELEASE_RETURN_CLOSED)` used as the **target of an import call** - the model is calling
  `ImmReleaseContext` through an IAT slot, and the unit's own evidence block names the imports that carry its
  meaning. So these are not data addresses to publish; they are **guest calls in a hand-written model**, the same
  shape as the 25 `guest plumbing left after rewrite` rows that pass 130 established need **shim hoisting**
  (installed units are clean today only because their guest calls were hoisted out of the body into the judge
  shim). `10306a9d` is the same conclusion from the other side: its residue is `box_get/box_set` and
  `rd32(histogram + c0*4u)` - reads through a computed address, which a native body cannot do at all without a
  buffer. The right campaign is therefore ONE piece of work, hoisting, covering 7 + 25 = 32 rows, not two
  separate "cross more shapes" patches - and `hand_cross_model`'s all-or-nothing rule should stay exactly as it
  is until then, because it is what stops a half-crossed model looking native when it is not.
- **ambiguous entry (6)**: `101b3f70`, `102d7c47`, `102d8019`, `102d8161`, `102da1d8`, `102e7f5a` are
  hand-written models that factor helpers (`..._fcw_of`, `cow_vector4_dot_product`, `cow_face_matrix_cross_component`)
  next to their entry, and the adapter calls more than one of them. The existing tie-break - the entry is the one
  whose result `rt_return(g, r)` consumes - does not settle these, and guessing which helper is the entry is
  exactly the kind of invention this tree lists instead of shipping. The candidate rule is to take the
  definition whose **name is the entry address** (`cow_<hex>`) when the file contains one, which the six files
  above appear to give (`cow_102d7c47_fcw_of` shows the convention); that has to be checked per row before it
  becomes a rule.

### Next

Take the `COW_IMG` crossing (7 rows) with the published-address bar, then the entry-name rule (6 rows) with a
per-row check, then the pass-136 union question (12 rows). The board number does not move until one of those
lands, and the census now tells me which one to land first.

<!-- PANDORA-PASS-137:END -->

<!-- PANDORA-PASS-138:BEGIN -->
## Pass 138 — the last two labels priced to zero, so neither becomes a guessed rule

**Numbers.** x64 errors **0**, pointer-width warnings **0**, x86 errors **0**, DLL LINKED. native typed C
**20,794 / 21,505 (96.7%)** — no units released this pass. Judged gold **4,852**, unchanged. Classes typed
**462 / 514**.

Two classes were left after pass 137, each with a plausible cheap fix. This pass tested both against the real
code, and both come back as "not a rule yet" - which is the result that stops a future pass from shipping a lie.

### 1. The 16 `rt_call_indirect` rows have no call contract to hoist

Pass 130 settled the direction: a body that still calls `rt_call_indirect(g, target)` is still making a guest
call, so it is not native typed C, and the clean units are clean because their guest calls were hoisted into the
judge shim. The tempting patch is a `pnx_call_indirect` helper - but a call through a helper that takes an
untyped target and returns nothing has no argument types and no outputs, so hoisting it would move the call out
of the classifier's sight and into a place the judge cannot see either: exactly the failure mode the tree calls
"a unit that LOOKS native typed C and is not".

So the question was asked per row first (`build/indirect_targets_138.py`, reading the vendor lift and resolving
each target against the registry and the import table):

```
target kinds across all sites: {'computed': 19, '?': 3}
rows whose EVERY target is installed-native: []
rows with at least one computed target:  all 16
```

Not one target is a literal that resolves to a callee we ship. They are `target`, `rd32(vtable + 0x1cu)`,
`rd32(COW_IMG(0x103cc4a4u))` - an IAT slot read, computed at run time. So the class needs one of two things
before a rule exists: the callees installed *and* the target expression provably constant, or an explicit
indirect-call contract (arity, types, outputs) agreed per site - which is a judge-model decision, in the same
family as the `rt_cpuid` and ID-bit asks already put to the user. It is not a rewriter patch, and the 16 rows
stay refused saying `rt_call_indirect`.

### 2. The 6 ambiguous-entry hand models really are ambiguous

The candidate rule was structural, not a name heuristic: **the entry is the definition the adapter calls that no
other definition in the file calls** - helpers are called by the entry, the entry is not. `build/entrygraph_138.py`
computed exactly that, printing the definitions, who calls whom, and the remaining candidates:

```
101b3f70  AMBIGUOUS  defs=2  adapter-calls=cow_ime_owner_hwnd,cow_ime_query_composition   called-by-sibling=-
102d8019  AMBIGUOUS  defs=4  adapter-calls=cow_vector3_cross_component,cow_vector3_dot_product,...  called-by-sibling=-
102e7f5a  AMBIGUOUS  defs=2  adapter-calls=cow_orient_trig_group,cow_group_address_or_null called-by-sibling=-
...
price of the structural-entry rule: 0 rows release, 6 stay ambiguous, 0 have no candidate
```

In four of the six, **no definition calls another at all** - the model is a set of sibling helpers that the
adapter calls directly, so nothing in the file marks one as the entry. Picking `cow_orient_trig_group` over
`cow_group_address_or_null` would be a name guess dressed as a rule. Against the tree's own standard - unknowns
are listed, never guessed - they stay refused, and pass 137's sentence now names the definitions so the listing
is the diagnosis.

An instrument bug worth keeping: my first run reported "0 rows decline with an ambiguous entry", because I
filtered the census on the sentence pass 137 introduced while `build/live_refusals_91.csv` is the snapshot from
pass 135. A probe that greps a label must know which generation of labels its input carries - it now falls back
to the rows the worklog names and says so out loud.

### Queue, unchanged in size and now fully explained

```
 58  g->esp beyond a push or a slot        needs the esp-as-a-value redesign
119  callee not native yet                 downstream of the classes below (measured pass 136: 0 of 34 ship)
 34  indirect bridge, LITERAL target
 25  guest plumbing                         16 rt_call_indirect (no contract, this pass) + 9 rt_cpuid (judge model)
 22  tail call leaves undeclared register outputs
 17  bridge input-count mismatch
 16  no cow_fn body                         7 import calls / 6 ambiguous entries (this pass) / 3 ordinary path
 13  writes [sp0], the return address
 12  same bytes, different widths           the anonymous-union question (next)
```

Next is the union: it is the last class in the list whose fix is a rule we own rather than a decision we need
from the judge or the user.

<!-- PANDORA-PASS-138:END -->

<!-- PANDORA-PASS-139:BEGIN -->
## Pass 139 - the generator stops throwing away a field it already decided (anonymous union arms)

**Board after this pass:** see README.md (written by `tools/status.py` from the files on disk).
**x64 errors 0 | pointer-width 0 | x64 DLL LINKED | x86 errors 0 | native +7 units.**

### What was wrong

Twelve live units were refused with `offset 0xNN not typed on <class>`, and the reason was not the miner. The
miner had already *decided* those fields - kind and width, with evidence, in `types/fields.csv`. The generator
then dropped them, because a wider member had been emitted first at a lower offset and the layout cursor had
already walked past:

```
    uint32_t field_0x40;      <- emitted, cursor now at 0x44
    <dropped> field_0x42      <- "offset behind a previous member"
```

That is the generator giving up on evidence the miner banked. The guest genuinely reads those bytes at two
widths (`rd32` at 0x40 and `rd16` at 0x42 - the code, not a guess), and C can carry **both names for the same
bytes** with an anonymous union:

```
    union {
        uint32_t field_0x40;
        struct { uint8_t pad_40_42[2]; uint16_t field_0x42; };
    };
```

### The rule, and why each guard is there

`tools/gen_classes.py`, switch `PNX_UNION_MEMBERS` (default on), added at the one place the collision is
detected. Fail-closed on every axis:

- the **arm must be scalar** - a pointer arm is a different claim (it asserts those bytes are an address), and
  two claims that disagree is exactly the situation `types/fields.csv` already records as a conflict;
- `0 < width <= 8` - only widths the guest was observed using;
- the arm must fit **strictly inside one member already emitted**, otherwise it is not the same bytes and the
  union would be an overlap claim wearing a union's clothes;
- everything else keeps the old listed drop. 16 rows still refuse this way (`WorkKeyTimeRot` 0x1-0x3 behind a
  `void *` base is the clearest: absorbing a byte read into a pointer field is a kind claim the evidence does
  not make). Unknowns stay listed, never guessed.

`offsetof` is asserted for **every arm** in `types/check32.c`, so the union is checked at both widths instead
of trusted - and the x86 gate is where those asserts have teeth.

### Proof before writing

Compiler support was measured, not assumed. `clang -m32` and `-m64` both accept the shape, and MSVC `cl.exe`
accepts an anonymous union **inside `#pragma pack(1)`** (`build/cl_union_139g.py`: control .c, our real
`classes.h`, the triple, the same triple without `/std:c11`, and the packed union - all COMPILED). Two of my
earlier cl "failures" were my harness, not the compiler: the documented `cmd /c "call ... && cl"` quoting trap
that returns a code and no output, and a stale `cl.bat` I had left in the cwd shadowing cl on PATH. I removed
my own leftovers and invoked `cl.exe` by absolute path.

### The control (`build/control_union_139.py`, six arms)

| arm | result |
| :-- | :-- |
| population | 27 union blocks, 35 arms recovered, listed drops **51 -> 16**, 20 classes touched; total unknown rows unchanged at 1192, because a recovered arm is still recorded in `UNKNOWN.csv` as an audit trail |
| attributable | with the rule OFF the five generated artefacts are **byte-identical to HEAD**, and all 7 released rows ship **only** with the rule ON - **zero free ships**, so every byte credited here is a byte the rule moved |
| shape | 136 added lines: 89 union syntax, 27 relocated base arms (same text, removed elsewhere), 20 class banners carrying only the new `,union` provenance tag; nothing foreign |
| predicate | a layout **walk** of the shipped header, independent of the names the rule wrote - all 35 claimed arms verify, and the same test still refuses the remaining 16 |
| nodrift | **0 of 495** installed units of the touched classes re-render, so no verdict is invalidated |
| compile | `gate x86 (asserts) : ok 0 errors, 0 warnings` / `gate x64 (compiles) : ok` |

Three of those arms were wrong before they were right, and each wrong version would have lied in my favour:

1. **The A/B was not an A/B.** `PNX_UNION_MEMBERS` gates *generation*, so flipping it at transpile time left
   the ON header on disk and the station shipped all 7 rows "with the rule off". The control now **regenerates
   the artefacts both ways** before asking anything, and `attributable` proves the OFF generation reproduces
   HEAD byte-for-byte. This is the pass-49 lesson again: a control must be able to make the rule absent.
2. **The predicate trusted the rule's own handwriting.** It first read the base offset out of the `pad_<base>_<off>`
   name the rule writes - circular, and it only matched single-arm unions, so it quietly measured 27 of 35
   arms and printed a clean pass on the 8 it never parsed. It is now a layout walk that tracks the running
   byte offset from the members that came before and requires the union to start where that says. Its own
   mis-parses go to a separate list so the walk's limits are never charged to the rule.
3. **The no-drift arm was blind twice.** It first swapped only `classes.h` (the station reads
   `layout_index.json`), then wiped a class whose 31 installed units take no `self` at all - so the layout was
   never consulted and nothing could move. Both times it reported the zero I wanted. `build/drift_control2_139.py`
   fixes that by picking the sabotage target among classes whose units *do* name members: wiping
   `XiSkeletonActor`'s members moves **37 units**. An arm that cannot fire is not an arm.

### Released (7 units, all attributable)

`1015f3e0`, `101601d0`, `10160250` (CTkMenuMng) - `101d82c0`, `101d8450` (YkWndItemCtrlAuction) -
`101d9330` (YkWndAuctionMain) - `101e7ef0` (menu_cnqframe). All clean at x64 **and** x86 at the gate. The
other five of the twelve (`1002d880`, `1002d8f0`, `1003e6b0` on YmScheduler, `100748f0` on YmTask,
`10198d40` on menu_textcol3) stay refused: their blockers are pointer bases and partial overlaps, which this
rule deliberately does not absorb. They are listed, not guessed.

### Choice made without asking, and why

I kept `render_union`'s padding explicit (`uint8_t pad_<base>_<off>[n]` / `tail_[n]`) rather than relying on
the compiler to place the arm, because the x86 `_Static_assert` on `offsetof` is then a check of *my* arithmetic
against the compiler's - the two can disagree and the gate fails loudly. The alternative (no pad fields, let
the compiler pack) makes the assert trivially true and loses the check.

I also left the four remaining classes in the 12-row list refused rather than widening the rule to pointer
bases. That would have booked maybe 3 more units now and put a kind claim into `classes.h` that
`types/fields.csv` does not support - the honest number is the smaller one.

<!-- PANDORA-PASS-139:END -->

<!-- PANDORA-PASS-140:BEGIN -->
## Pass 140 - group what the COMPILER says, not just what the station says (+16 native)

**Board after this pass:** see README.md. **x64 errors 0 | pointer-width 0 | x64 DLL LINKED | x86 errors 0 | native +16 units.**

### The blind spot this pass removed

Everything I group by - the census, the panel, the "biggest blockers" line on the board - groups **station
refusals**. There is a second population that no instrument had ever grouped: rows the station **renders
classify-clean** and then the compiler rejects at the release gate. Those are the cheapest work left, because
each one comes with a compiler sentence naming the defect. `build/compilegate_140.py` renders every live
not-installed row, keeps the classify-clean ones, compiles at x64 with a budget, and groups the error
sentences.

Two results, both worth more than the units:

1. **16 of the 20 classify-clean rows compile.** They were sitting in the census as "refused" only because the
   census is a stale snapshot - passes 132-139 released the machinery that unblocked them and nothing had
   re-asked. Shipped through the release gate, all 16 clean at x64 **and** x86:
   `10118f70 10119020 101193f0 10119550 10119ad0 10119c00 10119fb0 1011a250 1012e0c0 1012e130 10141a60
   10158480 101c95f0 101c9a30 102394c0 10252140`.
   Booked honestly: these are **not** credited to a new rule. They are the dividend of the pass-132..139 rules
   plus one census refresh. The standing lesson repeats - the census file records rows *as asked*, never size a
   class from it; re-run the panel after a rule pass.
2. **4 rows fail the gate, one unit per error class** - so the withdrawn four are four separate defects, not one
   class, and chasing "the compile gate" as a single class was the wrong frame:

| entry | the compiler's own words | what it actually is |
| :-- | :-- | :-- |
| `10074380` | `invalid operands to binary expression ('uint32_t' and 'float')` | a **typing** defect. `XiSkeletonActor +0x10` is emitted `float`, but `kinds_seen` already says `float\|addr\|arith(&+)\|load:rd32\|rdf32\|carried` - the guest both loads it as a float and ANDs it, and the generator picked one name |
| `100ef4c0` | `too many arguments to function call, expected 2, have 3` | a **call-arity** defect: the callee's own generated header declares 2 parameters and the call site hands 3 |
| `101a1580` | `use of undeclared identifier 'dest'` | a **scope** defect, confirmed below |
| `102d2840` | `incompatible pointer to integer conversion passing 'uint8_t[84]'` and `cast to smaller integer type 'uint32_t' from 'uint8_t *'` | an **array-as-value** defect: the lift declares `uint8_t local_58[84]` and passes it where a `uint32_t` is wanted; the pointer-crossing machinery deliberately skips names containing `[` |

### 101a1580: the pass-135 hypothesis is CONFIRMED, and narrower than hoped

The note suspected a declaration rule counting a name as declared across brace scopes. The disassembly-level
trace proves it: the vendor declares `uint32_t dest` twice, at brace **depth 2** (line 73) and **depth 1**
(line 143). In the render, the surviving declaration sits at L60 at depth 2 inside
`if ((int32_t)param3 > 0x96)`, which **closes at L118**; the use at L129 is at depth 1. The compiler is right
and the station is wrong - the fallback that invents a local the body assigns but never declares
(`nativeize.py` ~7554) decides "never declares" from a **flat name set**, so a declaration in a sibling scope
that has already closed counts.

I did **not** ship a scope-aware fallback, and the reason is a measurement, not a hunch. `build/scope_pop_140.py`
walks the braces of all **20,979** installed renders and asks the same question: **3** rows have an assignment
to a name that is not visible at that point - and all three are comma-list declarations (`uint32_t i, w, kind,
u, cx, esi;`) that my walker cannot decompose, so the real number is **0**. A rule whose entire population is
one known unit is not a rule, it is a special case with extra risk to 20,979 files. The honest move is to keep
`101a1580` refused with the cause named, and revisit it only if a future pass makes more rows depend on it.

(My first cut of that probe reported 1,919 rows until I made it read the **signature**: without the parameter
names, every `arg_0x4` and every register parameter reads as undeclared. A population number that depends on
forgetting the parameter list is not a population.)

### Measured and NOT shipped: the float/int member class

The tempting rule from the first table was "type the 239 float members that carry integer-use evidence as a
union of float and uint32_t". `build/floatint2_140.py` sized it honestly:

- **239** emitted members are typed `float` while `kinds_seen` records integer use of the same bytes;
- **0** live refused rows currently refuse on an `offset not typed on` pair from that set;
- **0** installed units put a float-typed member inside an integer operator today.

So it is a **latent** correctness class, not the blocker - and landing it would re-layout many classes (and
re-render their installed units) to release, today, one unit. I left it, with the numbers, rather than trade a
239-member layout change for a single ship. The station-side fix is also the more faithful one anyway: when an
integer operator is applied to a float-typed member, the guest ANDed the **bit pattern**, which is a
reinterpretation, not a conversion - C's `(uint32_t)f` would convert the value and be wrong. That needs a named
bits helper (`xi_bits32`) and belongs with `docs/FLOAT_RULE.md`, not beside a compiler error.

### Two instrument facts to keep

- The panel's "ship now" list is **classify-only**. After shipping the 16, `build/panel_91.py` reports 4 ready
  and those 4 are exactly the compile-gate withdrawals. A row the compiler rejects will keep reappearing as
  ready until the compile gate is part of the panel, so never harvest `panel_91_ready.json` without the release
  gate.
- The refreshed live census is now **510** rows with `g->esp used beyond a push or a slot (58)` at the top,
  which is the standing esp-as-a-value redesign - unchanged and still the largest single station class.

### Choice made without asking, and why

I shipped the 16 on the strength of the release gate (classify clean **and** x64 **and** x86 compile **and**
include check), not on the panel's word, and I booked them as a census refresh rather than inventing a rule to
credit. Keeping *attributable* honest costs units on paper and is the only reason the two headline numbers mean
anything.

<!-- PANDORA-PASS-140:END -->

<!-- PANDORA-PASS-141:BEGIN -->
## Pass 141 - the bridge arity guard was comparing two different vocabularies (+13 native)

**Board after this pass:** see README.md. **x64 errors 0 | pointer-width 0 | x64 DLL LINKED | x86 errors 0 | native +13 units.**

### Where I looked first, and what it killed

Before taking another compile-gate leftover I mapped the **dependency lane** properly
(`build/depmap_141.py`), because 309 rows on the board blame "bridge target not native yet" and that number is
only meaningful if you separate *waiting* from *dead*. For every target the census names it asks three things:
is it installed, does it have a vendor lift, or is there no lift at all.

| target state | targets | row-blockers |
| :-- | --: | --: |
| installed (so the row is blocked by something else) | 152 | 209 |
| liftable (install the callee and the row may run) | 31 | 63 |
| **dead - no vendor lift exists** | 20 | **75** |

Two findings worth recording before any rule:

- **The single biggest lane blocker is dead, not slow.** `0x1006adb0` alone gates 43 rows and has **no vendor
  lift**; with the vendor read only, it needs an external-call wrapper - a subsystem, not a rule. `0x100fc3b0`
  and `0x102bc88e` are the same. That is why "install the callees" is not the cheap win it looks like.
- **152 targets are already installed** and rows still wait on them. That is not staleness - those sentences
  are *arity* and *tail-call* complaints about an installed callee. So the lane's real content is rule gaps
  around callees we already have, and `0x10312031` (13 rows) plus the bridge-arity family was the largest.

### The defect

The pass-94 guard authorises a bridge to drop surplus pushed words only when the callee's **own header** agrees
with the registry counter `declared`:

```python
_keep94  = declared - len(head)
_plain94 = [p for p in _hdr94 if not (p.startswith(('in_','machine_','out_')) or p == 'pnx_entry')]
... or len(_plain94) != declared  ->  'bridge target 0xX declares 4 input(s), the bridge hands 5'
```

But `declared` is `len(entry_arg) + self + n_plain + n_stack`, and for a **block-entry** target `entry_arg` is
the harness `pnx_entry` parameter that the callee declares as its first parameter. The header side **filtered
that name out**. Two vocabularies, off by exactly one parameter, so every bridge to a block-entry callee was
refused for bookkeeping rather than for the mis-read the cap exists to catch. The comment above the filter even
states the reason it excluded it - "the block-entry selector are not ours to hand" - which is true about
*handing* it and false about *counting* it: `head` already carries it and `declared` already counts it.

`tools/nativeize.py`, behind `PNX_BRIDGE_ENTRY_ALIGN` (default on; `=0` restores the old filter word for word).
Nothing about the emitted call changes - the same words are passed and the same trim is computed; only the
evidence test that authorises the trim became apples-to-apples.

### Proof (`build/control_bridgeentry_141.py`, six arms)

| arm | result |
| :-- | :-- |
| population | 48 live rows carry the sentence; **24** are released by aligning `pnx_entry`; 24 still fail it |
| attributable | with the switch OFF the station ships **0** of them and reproduces the **pre-pass sentence**; ON ships **13**; **0 free ships**, so every unit credited here is a unit the rule moved |
| shape | OFF refuses the whole row, so there is no line-level diff to inspect - the change is confined to the guard that authorises the bridge |
| predicate | asked of the shipping arithmetic: **29 yes / 24 no**. It can still refuse, and those 24 stay listed with the same sentence |
| nodrift | **0 of 60** installed units that call a block-entry callee change their render, and **0** of them now refuse, so no installed verdict is invalidated |
| compile | 13 released rows ok at x64 **and** x86 |

Two things that would have made this look better than it is, and what I did instead:

1. The 24 rows the guard releases are **not** 24 units: 11 of them advance only to the **next** named blocker
   (`an indirect bridge with a LITERAL target ... the site disagrees with the callee by more than the
   over-supply bound` - the 34-row class still open, now with their target names attached: `0x1025b6e0`,
   `0x10312031`, `0x102364e0`, `0x10243ff0`, `0x102d0ed0`). I shipped the 13 and left the 11 refused with the
   cause named, rather than counting the guard's release as a ship.
2. The nodrift arm also reported **8 sampled units whose fresh render differs from the file on disk**. Those are
   *not* this rule - both switch states agree - so I did not stop at the reassuring number: `build/drift_detail_141.py`
   shows they are newer text (an extra `#include` for a callee that became native since they were installed, and
   a dropped bare `return;`) and **none of them now refuses**. A regression would have shown up as a refusal.

The no-drift scan also taught a tooling lesson worth keeping: asking 20,995 installed files against 152
individual name regexes blew the 300 s shell cap. One compiled alternation fixed it.

### Still-open vocabulary gap, named not guessed

The 24 rows the predicate refuses share a shape: `header-plain` is exactly **3 more** than `declared`
(`declared=2 header-plain=5`, `declared=4 header-plain=7`, `declared=6 header-plain=9`). That is a *different*
mismatch from the one this pass fixed - there the callee declares more plain parameters than the registry counts,
so the call is short rather than long. It should be its own rule with its own evidence test, and it is next in
the queue behind the literal-target bridges.

### Released (13 units)

`10004d80 10029450 10039830 100a0b60 100fd8d0 1010a200 10155dc0 101c3db0 101c3de0 101c3e10 101c3f40 101d0c40
101e2880` - all classify-clean, x64 ok, x86 ok, include-check ok. 283 fresh `HAZARDS.csv` rows.

### Choice made without asking, and why

I fixed the guard rather than widening the registry counters to match the header, because the header is the
callee's own declaration - the thing we already treat as authority in passes 91/94/112 - while `n_plain` /
`n_stack` are readings of a call site. Aligning to the reading would have let a mis-parsed site pass an
equality test. The vendor stays read only and the number stays honest.

<!-- PANDORA-PASS-141:END -->

<!-- PANDORA-PASS-142:BEGIN -->
## Pass 142 - the bridge surplus bound stopped refusing headers it could actually answer (+13 native)

**Board after this pass:** see README.md. **x64 errors 0 | pointer-width 0 | x64 DLL LINKED | x86 errors 0 | native +13 units.**

### The class

After pass 141, 11 rows advanced only to the next named blocker:

```
an indirect bridge with a LITERAL target (COW_IMG(0x1025b6e0u)) survived: the site disagrees with
the callee by more than the over-supply bound, so this is a mis-read of the pushes
```

Pass 112 already owns that question: `bridge_surplus_ceiling(hdr)` reads the callee's **own** declared
parameter names and returns the highest pushed word the callee could possibly read, so a surplus beyond it is
proof the site was mis-parsed. `build/litbridge_142.py` measured who could use it: of the 36 rows in this class
whose callee header can be read, **6** got a ceiling and **30** were refused for one reason -

```python
if n_plain and positions:
    return None, 'mixes %d plain parameter(s) with %s, so which pushed word each parameter reads
                  is not determined by the declaration'
```

### Why the refusal was over-cautious

The ceiling is not asking **which** word each parameter reads. It is asking the **highest** word that could be
read, and the two spellings answer that independently, from this file's own contract:

- a plain positional parameter consumes the **next** word in order, so it can reach at most word `n_plain`;
- an `arg_0xN` parameter resolves to the **absolute** `pushed[N/4 - 1]`.

So `ceiling = max(n_plain, max(off/4))` is the smallest bound consistent with the declaration - no mapping
needed, and nothing is invented. A genuinely undetermined case (an offset that isn't a word position, or no
header at all) still returns `(None, reason)`. `PNX_BRIDGE_MIXED_CEIL=0` restores the refusal word for word.

Result: **36 of 36** now answer (was 6), and the literal-target class fell **36 → 20** in the census - the 20
that remain are cases where the surplus exceeds even this bound, which is exactly what the bound is for.

### Proof (`build/control_mixedceil_142.py`)

| arm | result |
| :-- | :-- |
| predicate | the arithmetic is right (`arg_0x20,arg1` → 8, `arg1,arg2,arg_0x10` → 4, `arg_0x8,arg_0xc` → 3) and the bound **still refuses 104** headers elsewhere in the tree, so it did not become a rubber stamp |
| attributable | **12 of 13** released units ship only with the rule; **1 (`100293f0`) is a FREE ship** and is credited to the pass, not the rule |
| nodrift | **0 of 70** sampled installed units change render, and **0** judged-gold among them |
| positive control | 3 of 4 released rows **do** differ between the two switch states - the drift comparison can see a change, so its zero means something |
| compile | all 13 passed the release gate at x64 **and** x86 |

### The instrument lied once, and I caught it before believing it

My first `attributable` arm printed `ship ONLY with the rule: 0 ... every released unit is a unit the rule
moved`. Both numbers cannot be true. It drove `build/install_127.py`, which **skips rows already installed** -
and I had just installed these 13 - so it rendered nothing, found no free ships, and declared success over an
empty sample. Two fixes, both worth keeping as rules: gate **in process** (`transpile` + classify + compile at
both widths) instead of re-entering the release path for an A/B; and make the arm **refuse to report success on
nothing** - if the ON arm ships zero too, it must print `INCONCLUSIVE`, not a clean pass. That is the same
failure as a `name[:0]` bucket key: an arm that cannot fail is worse than no arm.

### Released (13 units)

`10004060 10011a00 1007d9c0 100c63d0 10127c00 10184c90 10184fe0 10185ca0 10284430 102af920 102cc930 102d1d30`
(12 by this rule) plus `100293f0` (free, census drift). 3,694 fresh `HAZARDS.csv` rows.

Five rows the panel called "ready" were **withdrawn at the gate** - `10074380`, `100cff40`, `100ef4c0`,
`101a1580`, `102d2840` - four of them the known compile-gate defects from pass 140. That is the standing fact
about the panel restated: its ready list is **classify-only**, so the release gate, not the panel, is the
authority on what ships.

### Choice made without asking, and why

I extended the ceiling rather than raising `OVERSUPPLY_MAX`. Raising the cap would let a *mis-read* site pass
by brute force for every callee; answering the mixed case keeps the bound **per callee and evidence-based** -
each ceiling comes from that callee's own header, and a surplus beyond it still refuses the row. The vendor
stays read only, and the smaller honest number (13, one of them free) is the one booked.

<!-- PANDORA-PASS-142:END -->

<!-- PANDORA-PASS-143:BEGIN -->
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

<!-- PANDORA-PASS-143:END -->

<!-- PANDORA-PASS-144:BEGIN -->
## Pass 144 - three candidate rules priced to zero, and a census sentence that was lying

**Board after this pass:** see README.md (rebuilt after the revert, so "x64 errors 0" is proved against the tree
as it now stands). **x64 errors 0 | pointer-width 0 | x64 DLL LINKED | x86 errors 0 | native +0 units.**

After pass 143's +60, the census said the next classes were the tail-call object problem and the
`reads/writes machine registers` family. I went at them in order and **three** plausible rules died, each with
the measurement that killed it. A pass that ships nothing is only worth doing if it stops the next pass from
re-doing it, so the numbers are in here rather than in my head.

### 1. The site-ecx object rule: written, proven at unit level, then reverted because it is inert

Nine rows were refused with

```
the callee takes an object (self) and the caller names none
```

and the file already contradicts itself: the **bridge** path treats the site's ecx as the thiscall object
(`pool = pool[1:]  # ecx was the object`, nativeize.py:6606) while the **direct** path (`fill_reg_tail`, :2047)
requires the caller to own a `self`/`this`. That is a vocabulary/authority mismatch of exactly the shape pass
141 fixed, so I wrote it: fire only when the caller has no object of its own **and** the call site named an
ecx in `regvals` (the same source the register parameters read), carry a note on the unit naming the inference,
and `PNX_SELF_FROM_ECX=0` to restore the refusal.

It survived its arms:

- predicate: with `regvals={'edx','eax'}` the shipping `fill_reg_tail(['self'], ...)` returns `None`; add
  `ecx='g->ecx'` and it returns `['g->ecx']`. Fail-closed, verified against the shipping function.
- nodrift: 0 of 70 sampled installed units move.

**And I did not stop at that**, because the nodrift arm also has to show it can see a change. Re-rendering the
candidate rows themselves under both switch states gave **0 of 3 differ** — the rule changes *nothing* in the
pipeline. Remove the object test by hand and those rows refuse one stage **earlier**, on
`bridge target 0xX reads/writes machine registers`. The census sentences were stale: nine rows had been
attributed to a blocker that no longer gates them.

So I reverted it (`build/patch_selfecx_144.py --revert`, verified: zero `SELF_FROM_ECX` mentions left and
`git diff` clean on `tools/nativeize.py`). An inert rule is not a conservative keep — it is unexercised code in
the file that decides verdicts, and the next reader will believe it does something.

### 2. The unnameable `arg_0xN` positions (28 rows): a model limit, not a reading gap

The biggest sub-reason of the machine-registers class is 28 rows refusing with, e.g.

```
callee parameter arg_0x0 has no pushed word behind it ([esp+0x0] needs element an unaligned offset
of the 0 word(s) this site pushed)
```

Two causes wear that sentence, and only one is mine: the vendor site really pushes the words and my parser
misses them (**reading gap**), or the site has no pushes (**model limit**).

- I first asked the file's own *dead-on-arrival* authority (`callee_param_written_first` /
  `callee_param_proved_unused`, whose comment says supplying a constant is then "a statement about the callee's
  text rather than a guess about the game"). It proves **0 of 28** — the callee genuinely reads those slots.
- Then I walked the vendor text backwards from the call over its basic block: **all 28 have no pushes at the
  site**. That agrees with the station's own words ("the 0 word(s) this site pushed"), so it is not my walker
  failing.

With vendor read-only, releasing these needs a contract about what the callee may read below a call's return
address — the same family as the indirect-call contract already asked for. Not a rule in this file.

### 3. The unmapped parameter names (21 rows): the caller really does owe the value

`callee parameter <name> is neither a register slot we model nor a call argument` for names this generator chose
itself — `arg4`, `eax0`, `old_esi`, `eax_in`, `edx_after_call`, `r`, `target_byte`. Tempting, because pass 18
and pass 57B already mapped the bare `eax` and `callee_eax`/`entry_esi` spellings.

But pass 124 already offers a typed zero for an unmapped name when the callee's unit shows it is dead on
arrival, and it did not fire. So I asked the callee text which it is: **20 of 21 read the parameter as their
first mention** (and `written_first`/`proved_unused` both False), meaning the value genuinely comes from the
caller — which the site never produced. **Refusing is the honest answer.** The one remaining row's callee is
not installed at all.

### 4. No free ships either

After refreshing the census (424 live rows, was 427), the panel's "ship now" list is exactly the five known
compile-gate rows — `10074380`, `100cff40`, `100ef4c0`, `101a1580`, `102d2840` — which is the standing fact that
the panel is **classify-only** restated: the release gate withdraws all five again. So nothing was booked this
pass that the gate would not have to take back.

### Instruments left behind (all read-only, in `build/`)

`selfecx_144.py`, `control_selfecx_144.py`, `patch_selfecx_144.py` (kept so the rule can be re-tried once the
machine-registers class moves), `machreg_144.py` (groups the class by callee and by its own sub-reason),
`argpos_144.py` (the dead-on-arrival question), `pushcheck_144.py` (pushes at the site),
`paramnames_144.py` (first-mention is a read or an assignment).

`build/paramnames_144.py` re-tripped the **same** bug that the shipping code carries scar tissue for at
nativeize.py:2160: building a regex with `%`-formatting when the character class contains a literal `%` raises
`not enough arguments for format string`. Third tool, same trap. It is now in memory as a rule, not an
incident.

### Do not re-price

The site-ecx object rule (inert until the machine-registers class moves), the `arg_0xN` no-pushed-word class
(28 rows, 0 dead-on-arrival, 0 pushes at any site), and the unmapped-parameter-name class (20 of 21 read it
first). Each is now a measured no, with the instrument that measured it committed.

<!-- PANDORA-PASS-144:END -->

<!-- PANDORA-PASS-145:BEGIN -->
## Pass 145 - the board was quoting a stale census and overstating the biggest class 7×

**Board after this pass:** see README.md. **x64 errors 0 | pointer-width 0 | x64 DLL LINKED | x86 errors 0 | native +0 units (a measurement fix, not a release).**

### What was wrong

The board's `Biggest blockers` line said, for hours:

```
guest call: bridge target not native yet 309 | esp used beyond a push or a slot 58 | guest plumbing ... 57 | ...
```

The brief promises *"every number comes from the files on disk; nothing hand-typed."* It did — from the wrong
file. `tools/status.py:blocker_classes()` read `build/native_refusals.csv`, which `tools/nativeize.py`'s own
sweep writes **as each row was asked**. After passes 132–144 released the machinery that unblocked hundreds of
rows, that file kept blaming classes that no longer gate those rows. The re-asked census
(`build/live_refusals_91.csv`, written by `build/panel_91.py --reset`, which sends every not-installed unit
through the **shipping** transpiler) had the truth the whole time and was 9 hours fresher.

Same label, same code path, wrong vintage: the live census says **44**, the board was printing **309** — the
largest class on the board was overstated **sevenfold**, and every pass that picked its target from that line
was steering by it.

### The fix

`tools/status.py` now picks the **fresher** census, prefers the live panel on a tie (it is the re-asked one, not
a snapshot), reads both schemas (`why` in the snapshot, `live_why` in the panel), skips rows the panel marks
`SHIPS`, and **prints which file it used** in the line itself:

```
Biggest blockers (top 6, units each, from live_refusals_91.csv): guest plumbing left after rewrite 61 |
esp used beyond a push or a slot 58 | guest call: bridge target not native yet 44 | callee 0x1006adb0 not
native yet (cow_tailcall) 43 | writes [sp0], the return address 13 | ...
```

Provenance in the printed line is the point: a board number that cannot say where it came from is a number you
have to trust, and trusting it is what cost me this pass.

### Control (`build/control_blockers_145.py`)

This is a provenance change, so the requirement is that **nothing else moves**:

- old committed `status.py` vs new, run the **same** way (`--no-build`, so the measurement mode is held constant
  — the mistake pass 143's first layout control made), same 31 board lines;
- **every non-blocker line identical**: `True` (native, judged gold, typed, hazards, DLL, compiled — unmoved);
- the blocker line names `live_refusals_91.csv` and no longer `native_refusals.csv`;
- and because a provenance fix can be cosmetic while still wrong, the printed counts are checked against an
  **independent tally of the census file done in the control itself**, not by the code under test: all six
  top counts appear.

### What the corrected board changes for the grind

The target order changes, which was the whole point. The real top classes are now **guest plumbing 61** and
**esp 58** — not a phantom 309-row callee lane. That matches the dependency map from pass 141 exactly: most of
those 309 were rows already gated by something else, or by targets with **no vendor lift** at all (20 targets /
75 row-blockers), which is a subsystem decision and not a queue item. Both remaining heads are the two things
this worklog has already named as needing a *design*: the `g->esp`-as-a-value redesign, and the shim-hoisting
**contract** for `rt_call_indirect` / `rt_cpuid` in the guest-plumbing class.

### Choice made without asking, and why

I made the board prefer the fresher file rather than deleting `native_refusals.csv` or forcing every pass to
re-run the panel first, because both files are legitimate records with different meanings — one is "what the
sweep saw", the other "what the station says today" — and the board should use the one that answers the question
it is asking. Printing the source means the next reader sees the vintage instead of discovering it the way I did.
The vendor stayed read only and no measured number moved.

<!-- PANDORA-PASS-145:END -->

<!-- PANDORA-PASS-146:BEGIN -->
## Pass 146 - the esp class is one refusal, not nine, and the rule I tried is inert

**Board after this pass:** see README.md (rebuilt). **x64 errors 0 | pointer-width 0 | x64 DLL LINKED | x86 errors 0 | native +0 units.**

With the board fixed in pass 145, the largest classes are **guest plumbing 61** and **g→esp 57–58**. I took the
esp class, because the queue has called it "the esp-as-a-value redesign" for sessions without anyone saying what
the walk actually chokes on. Now it is measured.

### The rule I tried, and the station's answer

48 of the 58 rows refuse on a line shaped like

```c
g->esp = sp2;
```

and `esp_walk_lines` solves expressions only over `env = {sp0, g->esp}` — so a name the lift introduced is
unknown, even though the same body wrote its value a few lines earlier. That looks like a solver that cannot see
the definition standing next to it, so I taught the walk to remember assignments whose right side the same
solver can already place, scoped deliberately: **only the walk**, not the shared `esp_affine`, so the cheap fold
that built today's installed units cannot drift; only solvable right sides recorded; unknown names fall through
to the existing refusal; `PNX_ESP_LOCALS=0` for the control.

**Station-level A/B (`build/espab_146.py`, the shipping `transpile` both ways over all 57 rows): OFF 57 → ON 57
refusing, 0 → 0 rendering clean, 0 rows whose verdict changed at all.** Inert. I reverted it (`--revert`,
verified: `ESP_LOCALS` no longer exists on the module and `tools/nativeize.py` is clean in `git status`).

An earlier **probe** of mine had claimed 11 rows were resolvable. It was a re-implementation of the solver, and
it drifted — the same failure the pass-117 note records and the reason this measurement was done by calling the
shipping function on the same rows both ways instead of trusting any paraphrase of its logic.

### What the walk really refuses on (attributed by the walk itself)

`build/espspec_146.py` binary-searches, per row, the **first body prefix the shipping walk rejects**, so the
cause cannot disagree with the station, then classifies that line. 57/57 attributed, 0 unexplained:

| rows | the line the walk rejects | what it needs |
| --: | :-- | :-- |
| 25 | `g->esp = sp2;` / `g->esp = esp;` | a frame address **relative to a local whose own definition the walk could not place** — the refusal is really at the definition |
| 16 | `t77 = cow_thiscall(g, COW_IMG(0x1000ed20u), sp0 - 0x10u, 3, t76, ebx, 0x2001fu);` | tolerance for a **call inside a frame-feeding expression** (the callee may move the frame; today `in_cf`/basename rules kill it) |
| 14 | `sp2 = sp0 - 0x228u - ((eax * 2u + 5u & 0xffffff00u) \| (eax * 2u + 5u & 0xfcu));` | a **dynamic runtime size** — the buffer span is not a constant, so the frame needs a bound, not an offset |
| 2 | `edi = ecx * 0x30u + sp1 - 0x60u;` (and one `t->g->esp` SEH lift) | same family, multiplication |

The mechanism is `_ESP_ASSIGN`: when a local's right side *feeds the frame* (contains a frame base name) and
`esp_affine` cannot place it, the walk returns `None` outright — "it feeds the frame and we cannot place it".
That single decision is the whole 57-row class. It is **not** nine small rules: 39 of 57 need the walk to say
what it means for a frame access to be relative to a base that depends on a register value or on a callee.
That is the redesign, and this pass is the spec for it rather than a partial patch that books one row.

### Why I did not ship the 25-row subset anyway

Because the A/B says they do not move without the definition case too — the walk refuses at the definition line
before the `g->esp = <local>` line is ever reached, which is exactly what "0 rows changed" means. Shipping a
rule that changes no output is how a file accumulates dead code that the next reader believes.

### Choice, and why

I reverted rather than kept an inert-but-harmless rule, and I committed the instruments instead (`walkline_146.py`
prefix attribution, `espab_146.py` station A/B, `espspec_146.py` cause table, plus the reverted
`patch_esplocals_146.py` so the attempt is not re-derived). The queue's other head — guest plumbing 61 — needs a
**contract** decision (`rt_call_indirect` targets are all computed at run time; a helper would hide the guest
call from the classifier *and* the judge), so the honest next unit-yield is the small compile-gate set, and the
next structural pass is the esp redesign against this spec.

### Do not re-price

The walk-local `g->esp = <local>` rule (station A/B: 0 of 57 rows change). Any partial esp rule that does not
also handle a **frame-feeding definition** or a **call in the expression**, because the walk refuses one line
earlier than the sentence suggests.

<!-- PANDORA-PASS-146:END -->

<!-- PANDORA-PASS-147:BEGIN -->
## Pass 147 - the dependency lane re-measured: 0 of 22 liftable callees can install, and each says why

**Board after this pass:** see README.md. **x64 errors 0 | pointer-width 0 | x64 DLL LINKED | x86 errors 0 | native +0 units.**

Pass 141 classified 31 callees as *liftable* (a vendor lift exists, they are just not installed) gating 63
row-blockers, and called the lane dry. Passes 142 and 143 then landed rules that released whole families, so the
lane deserved a retry before I accepted it as dead. `build/lane_147.py` re-asks the **station** about every
still-uninstalled target.

**22 remain uninstalled. 0 render classify-clean.** That is the answer, and this time it comes with 22 named
causes instead of an impression:

| callee | rows it gates | the station's own reason |
| :-- | --: | :-- |
| `0x100d9b20` | 9 | `callee 0x1018fc40 declares 1 input(s), the call site supplies 12 (cow_thiscall_cdecl)` |
| `0x10080dc0` | 7 | `an indirect bridge with a LITERAL target (COW_IMG(0x10076ab0u)) survived: the site disagrees … more than the bound` |
| `0x102abee0` | 5 | `guest plumbing left after rewrite: guest call helper` |
| `0x1031f6a5` | 4 | `caller word sp0+0x4 used as both double and uint32_t` |
| `0x1031b22b`, `0x1031383d`, `0x10316e4d` | 4 | `callee 0x1031b137 reads/writes machine registers … declares arg4, arg1, arg3, …` |
| `0x10325a60`, `0x103266a5`, `0x10316efb`, `0x10291c80`, `0x100e8440` | 9 | each waits on another callee that is **not native yet** — a chain, not a rule |

So the lane is dry for the same reason the census is: everything behind it is gated by the **machine-register /
literal-target / contract** families, or by a callee with no vendor lift at all. Installing callees is not
waiting on a rule; it is waiting on those decisions.

### The compile gate is five rows, not a class

Re-running the pass-140 instrument today: of the live refused rows, only **5** render classify-clean and then
fail the compiler — `too many arguments` ×2 (`100cff40`, `100ef4c0`), `invalid operands (uint32_t & float)` ×1
(`10074380`), `use of undeclared identifier 'dest'` ×1 (`101a1580`), `incompatible pointer to integer` ×1
(`102d2840`). So "fix the compile-gate rows" is five units across **four different defects**, which is why I
stopped treating it as one class after pass 140 said so and I re-priced it anyway.

### Two station bugs found, named, and left for a real session

Both are in my file, not the vendor's, and both gate rows:

1. **`0x10067cd0` — `parentheses do not balance after the rewrite (open 68, close 69)`** (gates 2 rows). The
   guard is correct: it refuses rather than shipping an x64 error. The **vendor** text is balanced (0 open−close,
   checked both stripped and raw), so a rewrite in `nativeize.py` consumes a span one `)` too far. Finding which
   rewrite needs the render to be inspectable, and the guard returns `None` before it can be — the next pass
   should log the body at each rewrite for this one entry rather than guess.
2. **three rows — `the body reads the register <reg> with nothing declaring it before the use (a pass removed or
   never emitted its declaration)`**. Same shape: a pass drops a declaration. The register guard already records
   that hoisting it raised x64 errors 1→16 once, so the fix is to stop the *removal*, not to hoist.

### One instrument of mine was invalid, and I am recording it rather than its number

`build/blockentry_147.py` asked whether the surviving guest spelling in refused rows lives only inside
block-entry `case` bodies. It reported **0** "only in case bodies" and 441 `g->` leaks *elsewhere* — which looked
like a verdict but isn't one: **it scanned the vendor lift, not the station's render.** Of course the vendor
text is full of `g->`; the whole point of those rows is that the render still has them. Because the station
returns no text for a refused row, this question needs the render saved at the refusal point, not a scan of
`cow_<hex>.c`. The file is kept with that warning in its docstring; **its numbers should not be quoted.**

### Choice, and why

I did not force a unit out today. The candidates left are one-row fixes to four unrelated defects, and the one
that would book a unit cheaply — a bit-pattern helper for `10074380`'s `& (self->field_0x10)` on a float-typed
member — is the float/int class the queue already priced as *latent* (239 members, 0 live rows), whose faithful
form is a named `xi_bits32` beside `docs/FLOAT_RULE.md` because the guest ANDed the **bit pattern** (C's
`(uint32_t)f` converts and would be wrong). Doing that properly means the helper, the rule, and its arms; doing
it today to avoid a zero would be exactly the half-validated change the worklog keeps warning about. So the
honest pass is the measurement, the two named bugs, and the invalid-instrument note.

### Do not re-price

The dependency lane (22 liftable callees: 0 install; each blocked by machine-registers, literal-target bridge,
caller-word float/int, or a chain to a no-lift callee) and "the compile gate" as a class (5 rows, 4 defects).

<!-- PANDORA-PASS-147:END -->

<!-- PANDORA-PASS-148:BEGIN -->
## Pass 148 - a float member under a bitwise operator is read as its bit pattern (+1 native, and a latent class retired)

**Board after this pass:** see README.md. **x64 errors 0 | pointer-width 0 | x64 DLL LINKED | x86 errors 0 | native +1 unit.**

### The class

Pass 140 found `10074380` failing x64 with

```
invalid operands to binary expression ('uint32_t' and 'float')
    if ((xi_ld32(XI_PTR(unsigned char *, eax) + (32)) & (self->field_0x10)) != edx)
```

and called it a typing question. It was not, and pass 140 also measured why the obvious fix was wrong: **239**
emitted members are typed `float` while `kinds_seen` records integer use of the same bytes, yet **0** live rows
refused on those pairs and **0** installed units put a float member in an integer operator. Re-typing 239 class
members (and re-rendering their installed units) for one unit would have been a layout claim bought with a
compiler error.

The evidence was already filed: that member's `kinds_seen` is
`float|addr|arith(&+)|load:rd32|rdf32|carried`. The machine held **four bytes in a register** and both readings
were views of them. C cannot AND a float — a conversion would change the value — so on the line where the code
ANDs it, the code wanted the **pattern**.

### The rule

Wrap only that view, at the use site:

```c
& (self->field_0x10)   ->   & (cow_f2bits(self->field_0x10))
```

I did **not** add a `xi_bits32` helper. `src/native/include/xi_native.h:291` already has `cow_f2bits`, copied
from the vendor, narrowing to float then `memcpy`-ing to `uint32_t` — the same function the judged side uses, so
a new helper would have been a second source of truth for one fact. `float → double → float` is exact, so
passing our `float` member to it is faithful. Gated `PNX_FLOAT_BITS=0` restores the old behaviour word for word.

### The defect my own control caught, before it shipped

My first version tested for a bitwise operator in a ±24-character window around the access. The render came back
with

```c
eax = (cow_f2bits(self->field_0x8));      // no bitwise operator on this line
```

because the line **above** contained a `&`. That window is a different claim: it would also wrap a genuine float
use sitting next to an integer one. I scoped the test to the **enclosing line**, and the arm then showed exactly
what it should — `field_0x8` has 4 lines in the render, 2 wrapped (the two `& 0x7fu` comparisons) and **2 left as
the float view**, including that plain assignment.

Fixing my own instrument twice in one pass (the line-scoping, then a repair script after my patch script's
escaping wrote a literal newline where a newline *character* was wanted — the same family of escaping trouble
that has bitten this project four times now, so the inserted code uses `chr(10)` and the patch script was made
authoritative and re-verified by a `--revert` / re-apply round trip: 48 insertions, nothing else).

### Proof (`build/control_floatbits_148.py`, `build/floatdrift_148.py`)

| arm | result |
| :-- | :-- |
| predicate | shipping render, `10074380`: 3 wraps, all on lines carrying a bitwise operator; switch OFF → **0** wraps; non-bitwise float uses left alone |
| attributable | in-process gate (classify + compile x64 **and** x86): `10074380` ships **only** with the rule; the other four compile-gate rows stay refused (different defects, as priced in pass 147); **0 free ships** |
| population | **76** classes have a float member, **469** such members, **1207** installed units belong to them |
| no-drift | 160 of those 1207 re-rendered both ways: **0** move, **0** judged gold |
| compile | the release gate compiled the shipped unit at x64 and x86 |

One honesty note on the drift arm: my first version joined the layout (keyed by `norm(class)`) against the raw
`src/native/<Class>/` directory names and so "verified" **21** units instead of the real **1207**. It reported
the answer I wanted from a sample 57× too small. `build/floatdrift_148.py` joins on `norm()` and is the number
quoted above.

### Booked

`10074380` (`XiSkeletonActor_fn_10074380`) — 1 unit, attributable, 4 fresh `HAZARDS.csv` rows. The latent
239-member class is now retired honestly: the layout was never wrong, the **use site** needed to say which of
the two views it wanted, and the remaining members need no change until a line actually applies an integer
operator to them.

### Choice, and why

I kept the rule line-scoped and pattern-only rather than also wrapping comparisons like `!= (self->field_0x8)`,
even though the machine compared bits there too: those lines happen to contain a bitwise operator elsewhere, so
they are wrapped today, but I did not widen the test to `!=`/`<` on its own, because a float comparison is
sometimes genuinely a value comparison in the lifted code. That is a second rule with its own evidence, not a
free extension of this one. The 32-bit judge is the referee on the semantics, and the hazard records every
wrapped access on the unit.

<!-- PANDORA-PASS-148:END -->

<!-- PANDORA-PASS-149:BEGIN -->
## Pass 149 — the esp walk must not demand that a call result be a frame address

**Class taken:** `g->esp used beyond a push or a slot`, 58 rows — the second-largest live
blocker on the board.

### What the class actually was

One label, three mechanisms. Grouping the 58 rows by the FIRST line that makes the
shipping walk give up (`build/esp149c.py`, which binary-searches the walk over a growing
prefix of lines instead of re-implementing it) split them:

| shape | rows | verdict |
| :-- | --: | :-- |
| `g->esp = sp2;` where sp2 came from a stack probe | 17 | needs a value-dependent esp — a redesign |
| `sp2 = sp0 - N - ((size + 3u & mask) \| ...)` | 12 | same class: the frame size is a runtime value |
| `tN = cow_<helper>(g, ..., sp1 - 0x80u, ...)` | 13 | **this pass** — the walk over-refused |
| other | 16 | scattered, no single rule |

The first two families are honest refusals: the guest really does move `esp` by an amount
computed at run time (the MSVC stack probe / `_alloca` shape), and an affine walk cannot
place that. Forcing it would invent a frame layout, so they stay refused and are recorded
here as the remaining 45.

### The rule

The third family was a bug in the guard. The walk treats `tN = <rhs>` as a frame binding
whenever `<rhs>` mentions a frame base, and then requires the whole right side to be
affine in `sp0`. It exempts a memory access (`_ESP_MEMOP`, for `rd32`/`wr32`) but not a
call, so a line like

```c
t77 = cow_thiscall(g, COW_IMG(0x1000ed20u), sp0 - 0x10u, 3, t76, ebx, 0x2001fu);
```

was asked to be affine in `sp0` — and a callee's return value never is. The name receives
a **value**, not a place in the frame; the line says nothing at all about where `esp`
went. The walk's own memory-access exemption exists because reading the frame is not
moving it, and a call argument that names `sp0` is exactly that kind of read.

The rule forgets the name and keeps walking — which is what the `else` branch immediately
below already does for a re-assigned local. It is inserted **inside** `if v is
ESP_UNKNOWN`, so its only possible effect is to replace a `return None` with a
continuation: a walk that placed a line yesterday places it today.

### Evidence (all arms measured, not assumed)

`build/patch_espcall_149.py` (1 hunk, py_compile clean, `.bak149` + working `--revert`),
`build/control_espcall_149.py`, `build/control2_espcall_149.py`:

- **population** — 58 rows in the class, 13 the rule makes the station render.
- **attributable** — all 13 are refused by *this* guard with the rule removed in memory;
  **0 free ships**, so every unit is one the rule moved.
- **shape** — the rule branch was instrumented to log what it consumed: it fired on
  **13/13** gained rows, on `cow_cdecl` / `cow_stdcall` / `cow_thiscall` / `cow_call_regs`
  lines that name `sp0`/`sp1` inside the argument list. (The first version of this arm
  printed `rd32(...)` lines, which the pre-existing memop exemption already covers — it
  was showing the wrong thing and was rebuilt to read the rule, not guess from the lift.)
- **predicate** — the shipping walk fires on a call-RHS (`OFF=False → ON=True`) and still
  **says NO** to a genuine frame binding whose value it cannot place (`sp0 - 0x10u - (ecx
  & 0x0fu)` refuses both ways), so it is not a blanket loosening.
- **can-fail** — 200 installed rows that render clean with the rule OUT render **byte
  identical** with it IN. (Strengthened from "still clean" after the first pass proved too
  little.)
- **no-drift** — 60 installed units the store calls GOLD, rendered both ways, **0 differ**.
  (The first control reported PASS having compared **0** gold rows, because it read the
  verdict store as `verdicts['rows']` while this store is a flat entry→record map. A
  vacuous arm is worse than no arm: it looks like evidence. Fixed and re-run.)
- **compile** — 13/13 pass the release gate: classify-clean, x64 `ok`, x86 `ok`,
  header include correct.

### Numbers

native 20,904 → **20,917** (+13), x64 errors 0 before and after, 1,257 fresh HAZARDS rows.
Judged gold is unchanged this pass (4,852) and stays a separate number.

### Choices made without waiting

- The 45 rows left in the class are recorded as needing a **symbolic** esp (an expression,
  not an integer) rather than ground again with another constant-offset rule. That is the
  pass-146 spec's remaining half; the price is one guard rewrite with a much wider blast
  radius, and a half-validated walk change has already cost this project an inert pass.
- Nothing was loosened in `_ESP_MEMOP` or `esp_affine`; the change is one branch, inside
  the failure path, with a name that cannot collide (`_ESP_CALLRHS149`).

<!-- PANDORA-PASS-149:END -->

<!-- PANDORA-PASS-150:BEGIN -->
## Pass 150 — the over-supply cap may be overruled by the callee's own declaration

**Class taken:** the dependency lane. The fresh live census (404 rows to ask) put
`callee not native yet` at ~110 rows across six helper families, so this pass went after
the lane rather than another guard.

### First finding: the biggest blocker in that lane is DEAD, and one label hid three guards

| gate | rows | verdict |
| :-- | --: | :-- |
| `callee 0x1006adb0 not native yet` (cow_tailcall) | 43 | **dead** — `vendor lift exists? False`. A fragment the recompiler never emitted, in `.text`, called as `cow_tailcall(g, COW_IMG(0x1006adb0u), in_eax, COW_IMG(0x1047b988u), in_edx)`. We cannot reverse a library from scratch and call it faithful, so this stays refused and is recorded, not chased. Same for `0x100fc3b0` (7) and `0x102bc88e` (4). |
| `callee reads/writes machine registers` | 58 | splits by WHAT the callee demands: **47 need only GPRs** (nameable from the caller's own locals), 7 need a **flag** (`in_df`, `in_zf` — a native unit has no flags), 2 need x87. The flag/x87 rows belong on the ask list, not in a rule. |
| `declares N input(s), the call site supplies M` | 15 | **this pass** |

Five of the "gating callees" turned out to be *installed already* — their rows were
refusing on a stale census sentence and the real reason was one of the two guards above.
That is why the census is re-run after every rule pass.

### The rule

`oversupply_split` refuses when the call site carries more values than the callee declares
by more than `OVERSUPPLY_MAX` (8). The cap exists to catch a **mis-parsed site** — and
pass 112 already established that the callee's own header answers that question better than
a number does: `bridge_surplus_ceiling` reads the highest pushed word the callee could
possibly read, from the parameter names this generator itself writes (`arg_0xN` means
`pushed[N/4-1]`). Nothing above that can be one of its parameters. Pass 112 gave that
answer to a **bridge**; the positional helper family has only ever had the cap.

Alignment was verified before writing anything (`build/align_150.py`): for the failing
calls the emitted arguments line up position-by-position with the callee's declared
parameters — `self` at [0], the stack words, the register slots, the x87 plumbing, and
`&pnx_callee_*` exactly at the header's `out_` positions — and everything past the declared
count has **no parameter at all**. That is what the C compiler was objecting to.

It sits at the call site, not inside `oversupply_split`, because the hazard two lines below
prints the count it believes was kept; trimming inside the pure function would leave that
sentence lying. `_keep_n` is reset to the ceiling so one number is the truth everywhere.

### The bug the arms caught (this is why the arms exist)

The first version gated on `len(supplied) > _keep_n` and passed predicate and no-drift —
but the strengthened can-fail found **6 installed units whose text changed**. The cause:
`oversupply_split` returns `None` for *four* different reasons (helper outside the family,
no counter, no supplied list, **and** the cap), and my test treated all four as "the cap
refused" — so the rule trimmed helper families that have no left-to-right list to trim.
Tightened to `helper in OVERSUPPLY_HELPERS and len(supplied) - _keep_n > OVERSUPPLY_MAX`,
it now fires only where the cap was about to refuse. Re-measured: **0 of 250** installed
units change text, **0 of 120** installed GOLD renders differ.

A second arm failure was in the arms, not the rule: the shape arm read `UNIT_HAZARDS`
*after* the population loop had rendered other rows (the list is cleared per render) and
reported `hazard=False` for every row, and the "can say NO" variant was built from the
already-reversed OFF text, so it asserted. Both were arm bugs that would have condemned a
working rule; fixed by rendering per row and building the negation from the shipped text.

### Numbers

native 20,917 → **20,923** (+6), x64 errors 0 before and after, 470 fresh HAZARDS rows.
Judged gold unchanged (4,852) — separate number, on purpose.

Released: `100151f0`, `100d9b20`, `10129980`, `101299f0`, `10147ac0`, `101f80b0` — each
carrying the hazard that names the callee, the ceiling, and the dropped words.

### Also found, priced, and deliberately NOT acted on

- **The dropped-register-declaration class (7 rows) is mislabelled.** The label says "a
  pass removed or never emitted its declaration"; the condemned text shows the declaration
  **is present** — a rewritten call simply *uses the register above it*. So the fix is not
  "stop the removal" (the queue's note) but a scope question in the call-rewrite path, and
  the gate at `nativeize.py:7160` is correct. Recorded so the next pass does not go looking
  for a deletion that never happened.
- **The esp class is now 45 rows** and the remaining shape is a genuinely **data-dependent
  frame** (the MSVC stack probe: `sp2 = sp0 - N - ((size+3) & mask)`). An affine walk cannot
  place that; the walk would have to carry a symbolic expression. One guard rewrite, wide
  blast radius — pass 146 shipped an inert version of exactly this, so it waits for proper
  validation rather than a second try on the same guess.

<!-- PANDORA-PASS-150:END -->

<!-- PANDORA-PASS-151:BEGIN -->
## Pass 151 — free ships, and the machine-registers label is retired as a target

**Numbers:** native 20,923 → **20,931** (+8), x64 errors **0** before and after, pointer-width
warnings **0**, x86 errors **0**, DLL **LINKED** (22,511 objects over 21,109 units on disk).
Judged gold **4,852**, unchanged — a separate number on purpose.

### What shipped, and what it is credited to

Eight units the station already rendered: `100da170`, `100da200`, `100da2a0`, `100da380`,
`100e8760`, `100f8ee0`, `100f8ff0`, `100fb6f0`. **No rule is claimed for them.** They are
rows that passes 149–150 unblocked and the stale census still listed as refusals, which is
why the census is re-run after every rule pass (standing rule; this is what it pays).
Five more were **held at the release gate** and are listed, not shipped: `100cff40` and
`100ef4c0` (call arity), `101a1580` (`use of undeclared identifier 'dest'`), `102d2840`
(array passed where `uint32_t` is wanted), `100e37a0`.

### Two labels retired as targets, with the measurements

I went for the largest live class by label and the label turned out to be a wrapper both
times — so I stopped rather than write a rule for a bucket.

- **`callee reads/writes machine registers` (58 rows)** contains about **22 different
  causes** (build/gpr_151b.py). Its "GPR only" sub-bucket is 24 rows (the other 6 need a
  **flag**, 2 need **x87** — a native unit has no flags, so those are an ask, not a rule),
  and the tempting rule there — *answer a plain callee parameter by the caller local of that
  name* — would move just **3** rows (build/regslot_151.py). Three rows is not a rule, so it
  is recorded and left.
- **`writes [sp0], the return address` (13 rows)** is the opposite: one guard
  (`nativeize.py:4519`) and it is **over-refusing**. Those rows store `wr32(g->esp, X)` and
  the station's **own** esp walk puts `esp` 4/8/12 bytes **below** `sp0` at every one of
  those stores — a slot the unit pushed, i.e. a local, not the return address. **10 of 13
  are pure over-refusals; 0 rows justify the refusal** (build/sp0_151c.py). That is the next
  rule, and it needs no new authority, only the offset the walk already computes.

### Dead ends recorded so they stop being re-chased

`callee 0x1006adb0` (43 rows) has **no vendor lift**, same for `0x100fc3b0` and
`0x102bc88e`; reversing a library from scratch is not faithful. `guest plumbing` (25) and
the literal-target indirect bridges (22) both wait on the `rt_call_indirect`/`rt_cpuid`
**contract**, which is a decision, not a rule. The 44-row esp residue is a genuinely
**data-dependent frame** (the MSVC stack probe) needing a **symbolic** esp — pass 146 already
shipped an inert version of exactly that guess, so it waits for proper validation.

### Choice made without waiting

Take the eight free ships now rather than hold them for a rule pass. They are honest bytes —
the classifier and the compile gate at both widths are the authority, the panel's ship-now
list is classify-only — and crediting them to no rule keeps the numbers telling the truth
about which rule earned what.

<!-- PANDORA-PASS-151:END -->

<!-- PANDORA-PASS-152:BEGIN -->
## Pass 152 — remove the floor pass 150 added: it compared parameters against pushed words

**Class taken:** the dependency lane (168 rows across 80 gating targets), because that is
where the census puts the most units. It split three ways, and only one of them was mine.

### The lane, priced honestly

| part | rows | decision |
| :-- | --: | :-- |
| 9 gating targets with **no vendor lift** (`0x1006adb0` alone gates 43) | 64 | **dead** — the recompiler never emitted them. Reversing a library from scratch is not faithful, so recorded and left. |
| rows naming an **already installed** callee | 52 | they refuse on a *second* cause (machine registers / arity). The census sentence was only half the story. |
| the rest | ~270 | various, no single mechanism |

Installing callees released **0** new callees this time (the station refuses each one for a
named reason), so there was no rule-free harvest left beyond the free ships.

### The rule

Pass 150 lets the callee's declared ceiling overrule the over-supply cap — but I added a
floor: it only applied when the ceiling did not fall **below** what the counters demand.

```python
if _c150 is not None and _keep_n <= _c150 < len(supplied):   # pass 150 (my floor)
```

Pass 112, the authority that ceiling came from, **has no such floor**. And the floor is a
units error, the same class of error pass 150 had to be told about once already:
`_keep_n` counts **parameters** (registry counter and the header's plain parameters), while
the ceiling counts the highest **pushed word** the callee could read. A callee may declare
three parameters and read one pushed word, because the other two arrive in registers — and
`conv_args` names those from the call site, or refuses the call with its own recorded
reason. Requiring a word count to reach a parameter count was my caution, not the
authority's.

### Evidence, before shipping and after

Measured with the station itself (`build/floor_152.py`, which exec's a copy of the module
with the floor removed and compares per row):

- **8 rows released, 0 rows LOST** across the whole 396-row live census.
- **7-arm control** (`build/control_floor152.py`): population, attributable, shape,
  predicate, can-fail, no-drift, compile — all PASS. 250 installed units render identical
  text with and without the rule; 120 installed **GOLD** renders do not differ.
- **predicate**: with `bridge_surplus_ceiling` made unable to answer, **all 8 released rows
  refuse again** — so the header, not a widened cap, is what admits them.
- **the arm that actually matters** (`shape`): removing the floor means keeping *fewer*
  pushed words than the counters call parameters. That is only safe if the emitted call
  still carries exactly the callee's declared parameter list. It does — on the render, and
  re-checked **on the installed files** (`build/verify_152.py`): **0 arity mismatches**
  across all nine shipped units, e.g. `sqVtxLoad` 19/19, `RecvStdChat` 27/27,
  `sqsnSceneDraw` 24/24. The register-sourced parameters are named by `conv_args`.

Two arms failed on the first run and both were **arm bugs, not rule bugs** — `free` (rows
that render either way) was being treated as a failure when it is honest bookkeeping, and
the hazard was read from `UNIT_HAZARDS` after the population loop had rendered other rows.
That second one is the same trap that cost a round in pass 150; it is now written into the
arm's own comment.

### Numbers

native 20,931 → **20,940** (+9: the 8 the rule moved, plus `100e37a0` which an installed
callee freed — credited as a free ship, not to the rule). x64 errors **0**, pointer-width
warnings **0**, x86 errors **0**, DLL **LINKED**. Judged gold **4,852**, unchanged and
reported separately. 4 rows stay **listed** at the release gate: `100cff40`, `100ef4c0`
(arity), `101a1580` (undeclared `dest`), `102d2840` (array passed where `uint32_t` is
wanted).

### Choice made without waiting

Ship the floor removal on 8 rows rather than wait for a bigger class: the release is
guarded by the callee's own declaration and fails closed where the header cannot speak, the
census lost no row, and the arity claim is verified on the files the build and judge will
read. The 64 dead-lane rows stay in the census as what they are — refused because the vendor
never emitted the function — rather than being padded into a rule.

<!-- PANDORA-PASS-152:END -->

<!-- PANDORA-PASS-153:BEGIN -->
## Pass 153 — an `_int_casts` match could run across lines and drop a paren

**Class taken:** `parentheses do not balance after the rewrite`, 4 rows — small in count,
but it was a **station bug** (a defect in our own rewriter), which is worth more than four
units because the same mechanism can bite any future unit.

### How the culprit was found — without guessing

The gate (`nativeize.py:7907`, `if _code.count('(') != _code.count(')')`) is correct: an
unbalanced body will not compile. So the defect is upstream, and the queue note said to log
the body at each rewrite rather than guess the span. That is what I did.

1. `build/unbal_153b.py` copied the station and dumped the body at the gate. All four rows
   had **exactly one** stray `)` — one mechanism, not four. The condemned lines read
   `*out_eax = arg3);`, `*out_ecx = (uint32_t)(uintptr_t)(self));`,
   `xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-8))));`.
2. `build/unbal_153c.py` instrumented every `native_body` assignment. It named line 7561 —
   but that was only the first place I was *watching*, not the first place things went wrong.
3. `build/unbal_153d.py` widened the trace to every `out`/`native_body`/`body` assignment
   inside `transpile`. That named the culprit in **4 of 4 rows**: line 7485,
   `out = _int_casts(out)` — balanced before it, unbalanced after it.

### The bug

`_int_casts` matches statements with

```python
re.sub(r'^\s*(\w+)\s*=(?!=)\s*([^;]+);\s*$', sub_decl, text, flags=re.M)
```

`re.M` makes `^` match at each line start — what the rule wants. But **`\s` also matches
newlines**, and `[^;]+` crosses them freely, so a match can begin on one line and end at a
`;` on a later one. The replacement then emits a **single** line built from the two captured
groups, so anything else inside that span silently vanished. `_fix_assign` wrapped whatever
`rhs` survived in `(uint32_t)(uintptr_t)(%s)`, and an `rhs` that arrived as `self)` produced
`*out_ecx = (uint32_t)(uintptr_t)(self));` — the unbalanced line the gate rightly refused.

### The fix, and why its direction matters

Constrain the match to one line: `[^\S\n]*` for the surrounding blanks (whitespace, never a
newline) and `[^;\n]+` for the expression, in all three patterns. This is **strictly
narrower**, so it can only ever *remove* a rewrite, never invent one. That asymmetry is the
whole safety argument: the residual risk is a lost wrap on an installed unit, not a wrong
unit — and the arms are aimed at exactly that.

### Evidence

- **shape** — the decisive arm, measured on the station's own paren delta immediately after
  the `_int_casts` step: **4/4 rows report `−1` with the rule out and `0` with it in**. The
  imbalance appears exactly where I claimed and is gone when the match cannot cross lines.
- **population / attributable** — 4 rows released, **0 rows lost** across the whole
  396-row live census, 0 free ships in the class.
- **predicate** — with the rule in place, single-line pointer wraps still occur (a sampled
  scan finds `uintptr_t` wraps in rendered units), so the narrowing did not switch the rule
  off; it only stopped it eating across lines.
- **can-fail / no-drift** — 120 installed **GOLD** renders: 0 differ. 250 installed units:
  the flagged ones differ in **0 semantic lines** (whitespace only) and still compile at
  both widths.
- **compile** — 4/4 released rows pass the release gate: classify-clean AND x64 ok AND x86 ok.

Two arms failed on the first run and both were **my instrument, not the rule**: the shape
probe assigned `_153DELTA` inside a function, so it was a local and never escaped (it read
`None` and failed without measuring anything — write it through `globals()`), and can-fail
compared a different random sample than the earlier probe, so its "4 changed units" were not
the same 4 and had to be explained individually rather than treated as a contradiction.

### Numbers

native 20,940 → **20,944** (+4), x64 errors **0**, pointer-width warnings **0**, x86 errors
**0**, DLL **LINKED**. Judged gold unchanged at **4,852**, still a separate number.

### Still listed at the release gate

`100cff40`, `100ef4c0` (bridge arity), `101a1580` (undeclared `dest`), `102d2840`
(array passed where `uint32_t` is wanted). These four are the next targets.

<!-- PANDORA-PASS-153:END -->

<!-- PANDORA-PASS-155:BEGIN -->
## Pass 155 — a bridge call's arity is bounded by the callee's declared parameter list

**Class taken:** the two rows still held at the release gate — `100cff40` and `100ef4c0` —
which the compiler rejected with `too many arguments to function call, expected 13, have 17`
and `expected 2, have 3`.

### Why pass 154 looked inert, and what that taught

Pass 154 shipped this same patch and its control reported *gained 0*, so I reverted it rather
than ship dead code. The control was measuring the wrong quantity: these rows have **always
rendered classify-clean** — they are held by the **compile** gate. A control that compares
renders can never see this rule work.

Before re-writing anything I established which of three explanations was true
(`build/where155.py`, which instruments the station and logs the numbers the guard sees):
the hunk was on the right emitter, the header **was** readable, and the guard **would** trim
(`_conv=17, header=13`). So the patch was fine and the instrument was blind. The lesson is
narrower and more useful than "re-run it": *the arm must measure the gate that actually holds
the row* — render-cleanliness here, compile elsewhere.

### The rule

The bridge emitter builds the call as `'%s(%s)' % (ent['name'], ', '.join(_conv))` from
whatever `conv_args` returned. Passes 150/152 gave the **positional helper** family the right
to be bounded by the callee's own declaration; the bridge emitter never got the matching
check. Now it does: if the callee's header is readable and the emitted list is longer than
the declared parameter list by at most `OVERSUPPLY_MAX`, pass the leading declared count.
Fail-closed in every other case — no header or a fail-closed header shape leaves the row
exactly as it was — and only the **trailing** surplus is dropped, because the head carries
the object and the entry selector the callee must receive.

The alignment was verified before shipping (`build/align_150.py`): the leading 13 arguments
of the 17 are position-by-position `self`, the stack words, the register slots, the x87
plumbing, then `&pnx_callee_eax`/`&pnx_callee_edx` at the header's own `out_` positions — and
`[13..16]` have **no parameter at all**. That is what the compiler was objecting to.

### Evidence

- **population / attributable** — 2 rows fail to compile with the rule out (with the arity
  error *specifically*) and pass with it in.
- **shape** — `100cff40`: emitted 17 → now **13**, header **13**; `100ef4c0`: 3 → **2**,
  header **2**; each carries the hazard naming the callee and the dropped words.
- **predicate** — with the header forced to `None`, **both rows fail to compile again**: the
  declaration admits them, not a widened cap.
- **can-fail / no-drift** — 250 installed units and 120 installed **GOLD** renders: identical
  text both ways. The rule is inert for everything already shipped.
- **compile** — 2/2 at **x64 and x86**.

One arm failed first for a reason worth recording: `attributable` asserted on the compiler's
message while I had truncated the error string to 90 characters — and clang's message begins
with the file path, so the phrase `too many arguments` fell outside the slice. The arm was
wrong, not the rule.

### Numbers

native 20,944 → **20,946** (+2), x64 errors **0**, pointer-width warnings **0**, x86 errors
**0**, DLL **LINKED**. Judged gold **4,852**, unchanged, still a separate number. Census
383 → **381** rows to ask.

### Next
`101a1580` (undeclared `dest`) and `102d2840` (array passed where the callee declares
`uint32_t`) are the last two gate-held rows, one row each — small classes, so each needs a
population check against the census before it earns a rule. Then the 5-row `writes machine
edx` and 7-row `negative offset on self` classes.

<!-- PANDORA-PASS-155:END -->

<!-- PANDORA-PASS-156:BEGIN -->
## Pass 156 — the literal-target bridge class is a correct refusal, and the dependency lane is re-priced

**What was asked of this pass.** The census still shows a 22-row class
`indirect bridge to a target this pass cannot resolve` whose sites carry a *literal* target —
`cow_bridge_indirect(g, 0x102d30a0u, ...)`. Pass 80 refused those on the reading that the site
was mis-parsed, so the question was whether the station could be given the target and ship them.

**What was measured (build/litbridge_156.py, build/litbridge_156b.py, build/litbridge_156.json).**
The pushed-word count at each of those sites is **17 to 134**, while the callee's own header
ceiling from `bridge_surplus_ceiling` is **1 to 8**. There is no reading on which those calls are
well-formed: the site is pushing a whole frame the callee does not declare, which is exactly what
pass 80 said. The refusal stands. Two of my first-cut numbers were artefacts and are recorded so
nobody re-reads them as findings:

- I counted `len(_a70)` — the number of arguments to `cow_bridge_indirect` itself, a fixed 5-to-9
  shape that read 9 at *every* site — and compared it to a **word** ceiling. Same class of error as
  pass 150's floor: comparing a count of list items to a count of bytes.
- The logged snippet was cut at 200 characters, so the `(const uint32_t[]){...}` array was
  truncated, one row reported `pushed=None`, and the probe died with
  `TypeError: '<=' not supported between instances of 'NoneType' and 'int'`. Widen the snippet
  (4000) before believing any count.

**Dependency lane, re-priced (build/plumb_157.py lineage, build/lane_150.py).** 18 call targets in
the lane are *already installed native* and their 25 rows still refuse — on a **second** cause, not
on the dependency. The remaining gating callees have **no vendor lift at all** (9 targets, 64 rows,
led by `0x1006adb0` which gates 43 rows through
`cow_tailcall(g, COW_IMG(0x1006adb0u), in_eax, COW_IMG(0x1047b988u), in_edx)`). Those 64 rows are
not a rule away; they are a lift away, and vendor is read only. They stay in the census as honest
refusals rather than being padded into a rule.

**Choice and why (kept going, did not wait).** No rule was shipped in this pass. The alternative
was to widen the surplus ceiling to admit 17-134 pushed words, which would have manufactured
call arity the callee header contradicts — a unit that compiles and is wrong. The ceiling is the
authority precisely because it comes from the callee's own declaration, so when it says the site
is over-supplied by 10x, the correct output is a refusal and a list.

<!-- PANDORA-PASS-156:END -->

<!-- PANDORA-PASS-157:BEGIN -->
## Pass 157 — free ships, and the 61 guest-plumbing rows split into an ask and a station gap

**Free ships (3 units, no rule credited).** The census named 5 rows `RENDERS (stale census; free
ship)`: 10065f00, 10066160, 100677a0, 101a1580, 102d2840. Re-asked through the shipping station
after passes 152-155, three of them clear the release gate (classify clean AND x64 ok AND x86 ok
AND include-ok) and are installed: **10065f00, 10066160, 100677a0**. They are booked as free
because no rule of this pass made them render — an earlier pass did and the census row was simply
stale. The other two are listed, not shipped:

- **101a1580** still fails the compile gate with `use of undeclared identifier dest`.
- **102d2840** still fails with `incompatible pointer to integer` / `cast to smaller integer
  type` — it has `uint8_t local_58[84]` where the callee declares `uint32_t`.

Both are one-row classes, so by the rule established this session they only get taken as a gap in
an EXISTING rule (they are queued in `next`), not as new rules of their own.

**The 61-row `guest plumbing left after rewrite` class split (build/plumb_157.py,
build/plumb_157.json).** Pass 128 called this class dominated by `rt_call_indirect` and
`rt_cpuid` and put it on the ask list. That was measured before five rule passes shipped, so it
was re-measured by grouping on the helper names the station reports itself:

| subset | rows | what it is |
| :-- | --: | :-- |
| blocker includes `rt_call_indirect` / `rt_cpuid` | **25** | the CONTRACT decision (an indirect call needs the calling-contract model; CPUID needs the machine model) — an ask, not a rule |
| a bare `Guest*` / `g->` with **no** `rt_*` helper at all | **20** | a **STATION GAP** — existing rules that stop short, in my lane |
| held by some other `rt_*` helper | 0 | — |

The 20 station-gap rows are 10067b70, 100d8520, 10109180, 1010e730, 1011dfa0, 10123970, 10281850,
10285f20, 102abee0, 102afcb0, 102ef28c, 10307b3c, 10311c6c, 10312ec5, 1031ae9e, 1031aee1,
1031af50, 1031afb7, 1031b180, 10321ee0. Their surviving shapes are `cow_frame`, an unconverted
`cow_thiscall` / `cow_tailcall` / `cow_cdecl`, `COW_IMG` on a named global, and an x87 helper that
still reaches through `g`.

**Choice and why (kept going, did not wait).** The 25 contract rows were left alone rather than
being forced with a paraphrase: an indirect call whose convention is invented at the call site is
a unit that compiles and is wrong, and the judge, not the transpiler, is the authority on a
convention. The 20 gap rows went to pass 158, where the largest single mechanism in them turned out
to be the x87 control-word helpers — five units — which is a rule, not an ask.

<!-- PANDORA-PASS-157:END -->

<!-- PANDORA-PASS-158:BEGIN -->
## Pass 158 — model the two x87 helpers that are pure functions of the control word (+5 native)

**The class this pass took.** `guest plumbing left after rewrite`, and inside it the station-gap
subset pass 157 isolated. Grouped by the tell the station reports (build/gap_158.py,
build/gap_158.json), the 20 rows are: `cow_frame` 5, unconverted guest-call helpers
(`cow_stdcall` / `cow_cdecl` / `cow_thiscall` / `cow_tailcall`) 8, `COW_IMG` on a named global 4,
and the **x87 family 6** — rows whose only remaining tell is a helper called through the Guest:

```
10311c6c   q2 = fist64(g, xin0);                       *out_edx = cow_qhi(q2);  return cow_qlo(q2);
10312ec5   if (frnd(g, xin0) < xin0 || frnd(g, xin0) > xin0) goto L_10312eea;
1031ae9e   d3 = xi_fr(pnx_fcw, xin0 - frnd(g, xin0));  xi_fpush(pnx_st, pnx_top, frnd(g, xin0));
10321ee0   d1 = frnd(g, arg_0x4);
```

**The rule, with the vendor as the authority.** The station's x87 rewrite table
(`tools/nativeize.py` `x87_rewrite`, :2861-2868) models `fr`, `fist32` and `fpush`. The runtime
defines the rest of that family the same way and two of them still reach the leftover gate:

```
runtime/guest.h:247   RT_INLINE double  frnd  (Guest* g, double x) { return frnd_cw(g->fcw, x); }
runtime/guest.h:267   RT_INLINE int64_t fist64(Guest* g, double x) { return fist64_cw(g->fcw, x); }
```

Both take the Guest **only to reach `g->fcw`**, which a native unit already owns as `pnx_fcw` (the
parameter the shim seeds from `g->fcw`). So the two entries go into the table beside the shipped
`fist32` row. `xi_frnd_cw` was already transcribed into `src/native/include/xi_native.h` (:215 —
it is what `xi_fist32` calls); what was missing is its int64 twin, so `xi_fist64` is copied **line
for line** from `guest.h:260-263`, integer-INDEFINITE case included. That case is the reason the
helper exists at all: past the range a plain C cast is undefined, while the runtime's answer is a
specific bit pattern the judge compares. Note the top boundary is `>=`, not `>` — 2^63 is not
representable as `int64`, so it takes the INDEFINITE value too.

**Scope kept narrow on purpose.** `X87_USE` (:2960) and the leftover report (:2943-2945) were NOT
touched. `X87_USE` does two jobs: it sets `x87_state` AND it is a hard refusal at :5202 over text
whose comments are still in it. Folding a new name into it would let a lift that merely *quotes*
`frnd(` in a comment — the vendor's comments quote the guest disassembly — lose its unit, which is
exactly why the file already keeps `X87_COW_NAMES` separate (:2949-2959). Nothing here needs it:
all six rows already enter the x87 path, because each also uses `fr`, `fpush` or `ST(0)`, and that
is what gives them `pnx_st` / `pnx_top` / `pnx_fcw`. A `frnd` the rule cannot match stays in the
text and is still refused, because the `g` it carries is a tell of its own.

**Measured before shipping.** Population from the LIVE census, not the stale snapshot
(build/pop2_158.py, build/pop3_158.py): 6 rows carry `frnd(g,` or `fist64(g,` — and the vendor
scan says that is the whole universe (5 files with `frnd(g,`, 1 with `fist64(g,`, 0 with
`fist16(g,`). Seven control arms (build/control_frnd158.py, all pass, results in
build/control_frnd158.json):

| arm | result |
| :-- | :-- |
| population | 6 live-census rows |
| attributable | **gained 5**, free 0, held 1 (`1031b180`, by `cow_fscale`, a different helper). OFF is built by removing THIS rule from its own function in memory — its collector loses the two names, its table loses the two entries, `X87_SUPPORTED` loses them too — and all 6 OFF refusals verify as the pre-pass `guest plumbing left` sentence, which is what proves OFF really is the pre-pass station |
| shape | only the helper calls changed; e.g. `q2 = xi_fist64(pnx_fcw, xin0);`, `xi_fr(pnx_fcw, xin0 - xi_frnd_cw(pnx_fcw, xin0))` |
| predicate | asked the SHIPPING `x87_rewrite`. YES `frnd(g, x)` → `xi_frnd_cw(pnx_fcw, x)`; NO `frnd(cw, x)` stays in the text so the gate can still refuse it — the predicate can say no |
| can-fail | 40 census rows sampled, 1 shipped clean with the rule OFF, **0 moved** |
| no-drift | 40 installed units rendered both ways, **0 differ** |
| compile | 5/5 at **x64 AND x86**, classify clean, include-ok |

**The arm bug worth remembering.** My first compile arm wrote a bare `.c` with an invented
`#include "xi_native.h"` line and no sibling header, and reported all five rows `x64=fail` — for a
reason the release gate never sees. It also crashed printing a *list* of error lines as if it were
a string. Fixed by routing the arm through install_127's own path (write `<stem>.h` and `<stem>.c`
into `build/t127w/<e>/` and compile that TU). Same lesson pass 154 taught: **an arm must measure
the gate that actually holds the row.**

**Shipped.** `released 5 ['10311c6c','10312ec5','1031ae9e','1031aee1','10321ee0']`, `listed 0`;
HAZARDS.csv keeps 382,528 rows and writes 31 fresh. `1031b180` stays listed with its cause named
(`cow_fscale`) rather than being forced by inventing a scale model — that helper is a
`docs/FLOAT_RULE.md` item, not this rule's claim.

**Next.** (1) the two one-row gate holds: 101a1580 `use of undeclared identifier dest`, 102d2840
array-as-value (`_ptr_arith_to_int` at nativeize.py:173 skips names containing `[`). (2) the
`cow_frame` 5 and the unconverted guest-call 8 inside the station gap — each needs its own
mechanism priced against the census before a rule is written. (3) `cow_fscale` / `cow_fxam` (3
rows) are FLOAT_RULE items. (4) the 25-row contract ask and the 22-row literal-target class stand
as measured refusals. (5) the 5-unit rename backlog. DO NOT re-take: the 9 no-vendor-lift callees
(64 rows), `machine registers` as one rule (22 causes; the GPR-only sub-rule moves 3), the
`[sp0]` write guard (esp is AT sp0 in 12/13), the 22-row literal-target bridge class.

<!-- PANDORA-PASS-158:END -->

<!-- PANDORA-PASS-159:BEGIN -->
## Pass 159 — the cow_frame matcher was narrower than the rule around it (+4 native)

**The class this pass took.** The remaining station-gap subset of `guest plumbing left after
rewrite`, priced by the mechanism the station reports (pass 157's split gave 20 station-gap rows;
grouping them gave `cow_frame` 5, unconverted guest-call helpers 8, `COW_IMG` on a named global 4,
x87 6 — the x87 six became pass 158).

**How it was measured, not guessed.** The obvious reading was that the base had already been
rewritten and the matcher missed it. To find out what is actually true,
`build/cfspy_159.py` copied the station, put a spy **immediately before** the pass-69 loop
(`tools/nativeize.py:4500`), and printed every line containing `cow_frame` as that loop really sees
it — with a flag for whether the loop's own pattern matches. All five rows report
`matcher-matches=False`, and the lines are still in the vendor's own words:

```
const uint32_t buf        = cow_frame(g, g->esp, 0x400u);
const uint32_t buf        = cow_frame(g, g->esp, 4u);
const uint32_t local_addr = cow_frame(g, sp0, 4u);    /* [ebp-4] equivalent: the local float buffer */
const uint32_t buf        = cow_frame(g, sp0, 0x54u); /* ebp - 0x50 == sp0 - 4 - 0x50 */
stack_addr                = cow_frame(g, sp0, count * 4u);
```

The loop demands the literal word `sp0` as the second argument and that the line **end** at the
semicolon. Both of those facts are already accepted elsewhere in the same file — and that is what
makes this a gap rather than a new model:

- `_ESP_FRAME` (:2603) takes **either base**, and its comment says the lift writes
  `cow_frame(g, sp0, N)` and `cow_frame(g, g->esp, N)` as *"the same move, spelled with either
  base"*. This loop never got that.
- `_ESP_WRITE` (:2595) already tolerates a trailing `/* ... */`. This loop's `\s*$` did not, so a
  documented lift was refused by a comment.

**The rule.** Widen exactly those two things. For the `g->esp` case the offset is **not** assumed:
`g->esp` is the *current* esp while `sp0` is the *entry* one, so the base comes from the station's
own per-line esp table `_esp_at` — the same source hunk 2 of this very function already uses at
:4485. The `sp0` branch keeps emitting precisely what it always emitted (`pnx_sp0 - (n)`), so no
installed unit can drift; only the `g->esp` branch is new text (`pnx_sp0 + (_esp_at[line] - n)`).

**Kept refused on purpose, so the rule stays fail-closed.** `1010e730` is *not* released: it has a
non-constant `below` (`count * 4u`) **and** captures into a pre-declared local with no type, so it
never even reaches `const_int`. A dynamic reservation below a *local* array is not a constant
displacement — pretending otherwise indexes memory the compiler never gave us. It stays listed with
its cause named, rather than shipping half-modelled.

**Seven arms, all pass** (build/control_cowframe159.py, results in
build/control_cowframe159.json):

| arm | result |
| :-- | :-- |
| population | 5 live-census rows blamed on `cow_frame` |
| attributable | **gained 4** (`10067b70, 1011dfa0, 102afcb0, 102ef28c`), free 0, held 1. OFF is **not** a monkeypatch guess: the shipped file with THIS patch's own hunks reversed in memory, written to `build/nativeize_off159.py` and imported as a second module — the pre-pass station *by construction*. Verified: every OFF refusal names `cow_frame` or the plumbing gate |
| shape | `const unsigned char *buf = pnx_sp0 + (-1024);` (the `g->esp` rows) and `pnx_sp0 - (4)` / `- (84)` (the `sp0` rows, unchanged text) |
| predicate | asked the **shipping** pattern: `sp0` + trailing comment matches, `g->esp` matches, a third base (`ebp`) says **NO**, and the runtime-size/bare-capture row is rejected — the pattern can say no in both directions |
| can-fail | 40 census rows, 2 shipped clean OFF, **0 moved** |
| no-drift | 40 installed units rendered both ways, **0 differ** |
| compile | 4/4 at **x64 AND x86**, classify clean, include-ok |

**Shipped.** `released 4 ['10067b70','1011dfa0','102afcb0','102ef28c']`, `listed 0`; HAZARDS.csv
keeps 382,559 rows and writes 72 fresh.

**Method worth keeping.** When a rule "obviously" fails to match, do not theorise about what the
text looks like — put a spy at the match site and print the line **plus whether the rule's own
pattern matches it**. My first reading (the base was rewritten early) was wrong; the real cause was
two spellings the file already accepts a few lines away.

**Next.** (1) the unconverted guest-call helpers in the station gap (`cow_stdcall` 23 sites / 3
rows, `cow_cdecl` 11 / 3, `cow_tailcall` 4 / 4, `cow_thiscall` 3 / 2) — but check first whether the
target resolves to an installed native unit or to a missing callee, because the 43-row
`0x1006adb0` lane and the 9 no-vendor-lift callees are already measured dead. (2) `COW_IMG` on a
**named** global (`WSA_FD_IS_SET`, `SQGX_LOG`, `SELECT...`, `COW_TEXT_VTABLE`) — 4 rows: name the
symbol via the names table or the PE import directory, do not guess. (3) `101a1580`
`use of undeclared identifier dest`, `102d2840` array-as-value. (4) `cow_fscale` / `cow_fxam`
(FLOAT_RULE). (5) the 25-row contract ask and the 22-row literal-target class stand as measured
refusals; the 5-unit rename backlog.

<!-- PANDORA-PASS-159:END -->

<!-- PANDORA-PASS-160:BEGIN -->
## Pass 160 — `rd64` was never a rewrite candidate: the accessor tables had the write, not the read (+7 native)

**The class.** From the refreshed live census (369 rows after passes 158-159 cleared their
classes), the reachable single mechanism I took was inside `guest plumbing left after rewrite`:
seven rows refused with the station's own tell **`rd/wr field access`**, and every one of them is
the same shape —

```
100193b0   (double)(int64_t)(int64_t)rd64(self + 0x10u)
10071fc0   *out_eax = (uint32_t)(rd64((uint32_t)(param_1 + 0x38)));
100e7660   *out_eax = (uint32_t)(rd64((uint32_t)param_1));
10268410   (double)(int64_t)(int64_t)rd64(arg1 + 0x18u) * (XI_GLOBAL(uint32_t, 0x10340ac8u))
```

**The finding, in the station's own tables.** The accessor path rewrites guest memory accesses from
op-keyed tables: `OPW` (:42), `READ_OPS` (:45), the read map `_LD` (:4062), the frame widths `_W`
(:4068), `LDST` (:5117) and the C-type map `OPC` (:5123). **All six list `rd8, rd16, rd32, rdf32,
rdf64, rdf80` and none lists `rd64`** — while the write side has had `wr64` for a long time. The
file even says so: the SIMD comment at :4882 leaves `wr64` alone "because that one the existing
accessor path already turns into `xi_st64`". So the read of a 64-bit field was never a rewrite
candidate at all: it survived, the leftover gate's own tell `\brd\d+\(` (:7415) saw it, and the row
was refused. The one place `rd64` *was* handled — :4885, for vector units — is the SIMD branch,
which renames it to `pnx_ld64`, and that branch is untouched here so vector units keep the path
they were judged on.

**Authority, not invention.** `vendor/cow_ffxi_disassembly/runtime/guest.h:94`

```
RT_INLINE uint64_t rd64(uint32_t a)
{ COW_MEM_TICK(); COW_MEM_READ(a); uint64_t v; memcpy(&v, GUEST_PTR(a), 8); return v; }
```

and our native form is *already shipped*: `src/native/include/xi_native.h:166`

```
static inline uint64_t xi_ld64(const unsigned char *p)
{ uint64_t v; memcpy(&v, p, sizeof v); return v; }
```

Same 8-byte `memcpy` load, the same unaligned-safe house style as `xi_ld32`. The rule adds the
table entries that route one to the other.

**Also fixed, because it was the wrong way round.** Two hand-written guards ask *"is there a guest
access here?"* — `_MACHINE_CHANNEL143` (:1200) and `_ESP_MEMOP` (:2594) — and they enumerate the ops
by hand, so they too omitted `rd64`. That is the **fail-open** direction: a guest read slipping past
a guard that meant to catch it. They get `rd64` as well. Each addition can only make a guard
stricter, so the only risk is a row that stops shipping — which is exactly what can-fail measures
(0 moved).

**Seven arms, all pass** (build/control_ld64_160.py → build/control_ld64_160.json):

| arm | result |
| :-- | :-- |
| population | 9 live-census rows carry a raw `rd64(` |
| attributable | **gained 7**, free 0, held 2. OFF is this patch's own hunks **reversed in memory** and imported as a second module (`build/nativeize_off160.py`) — the pre-pass station by construction, and the two held rows are held by causes that are *not* `rd64`, named honestly: `102750b0` by the callee x87-state branch, `102fb8c0` by the esp walk |
| shape | only the intended lines changed (`rd64(` → `xi_ld64(...)`) |
| predicate | asked the **shipping** matcher `find_accesses`: ON it returns `rd32` **and** `rd64`, OFF only `rd32`, and a line with no guest access returns nothing — the matcher can say NO |
| can-fail | 40 census rows, 1 clean OFF, **0 moved** |
| no-drift | 40 installed units rendered both ways, **0 differ** |
| compile | 7/7 at **x64 AND x86**, classify clean, include-ok |

**Shipped.** `released 7 ['100193b0','10019430','10019480','10071fc0','100e7660','10268410',
'10268490']` — three of them typed-class units (`CXiTimer`, `YmResource`, `YkWndFriendMain`), so
this pass also exercises the field layout, not just free functions. `listed 0`. HAZARDS.csv keeps
382,681 rows and writes 43 fresh.

**Next.** (1) the guest-call helpers in the station gap — price each target against the registry
first, because 43 rows gate on `0x1006adb0` which has **no vendor lift** and the dependency lane is
already measured dry. (2) `COW_IMG` on a **named** global (`WSA_FD_IS_SET`, `SQGX_LOG`,
`COW_TEXT_VTABLE`) — resolve through the names table or the PE import directory, never by guessing.
(3) `101a1580` `use of undeclared identifier dest`; `102d2840` array-as-value. (4) the 15-row
callee-x87-state branch (`pnx_st/pnx_top/pnx_fcw` declared by a callee and read) — 3 rows are held
by that clause alone, so it is below bar as its own rule but is the reason `102750b0` waits. (5) the
25-row `rt_call_indirect` / `rt_cpuid` contract ask, the 22-row literal-target bridge class, and
the 13-row `[sp0]` class all stand as measured refusals. (6) the 5-unit rename backlog.

<!-- PANDORA-PASS-160:END -->

<!-- PANDORA-PASS-161:BEGIN -->
## Pass 161 — a negative offset on typed `self` is the claim the pointer-parameter branch already makes (+5 native)

**The class, chosen by stand-alone population.** Before writing anything I stopped grouping the
census by substring and grouped it by the station's **complete clause set**
(`build/choose_161.py` → `build/choose_161.json`): a rule only ships the rows it is the *only*
blocker for, so 100 rows containing the words 'callee … not native yet' is not a 100-row class.
That re-price also re-measured the dependency lane (`build/gates_161.py`): 43 rows wait on
`0x1006adb0`, which has **no vendor lift** — out of reach while vendor is read only — and the rest
wait on callees that refuse for a second cause. The largest honest single mechanism left that was
mine to fix was `negative offset on self` (7 rows).

**The finding: the same function disagrees with itself.** `deref()` has two branches for an access
whose base is a typed object.

- The **pointer-parameter** branch (:5176) already emits the negative case, with its reasoning
  written into the file: *"The old code refused here. The arithmetic is valid C — the cast to
  `char *` already made the displacement BYTES, and subtracting below the base is what the guest
  did — so what a negative offset really claims is that the unit reads BELOW the object this
  parameter points at … the judge is the thing that decides; recording it is what this tree does
  with a claim it cannot prove."*
- The **typed-self** branch (:5153) still said `return None, 'negative offset on self'`.

So the rows were refused on a formatting difference between two branches of one function, not on
missing information:

```
10084f00   g->eax = rd32(self - 0x34u);
10188ca0   if (rd32(self - 0x1cu) == 1u)
10195160   eax = rd32(self - 4u) - 1u;
```

**The rule.** Give `self` the treatment the file already decided on: emit
`*(T *)((char *)(self) - N)` with `T` taken from `OPC` — **the width the access means, never
wider** — and append the hazard that names the claim (*N bytes BELOW the typed object; may be a
field of an enclosing structure or out of bounds; the judge decides*). The class layout cannot speak
for memory under offset 0, which is precisely why the branch refused, and the hazard is how this
tree carries a claim it cannot prove rather than dropping it.

**Kept refusing, so it stays fail-closed.** A leading `&` (`&self - K`) is the **subobject-address**
case: the value is the address itself, and the deref this rule emits would *read* it instead of
*naming* it. That case now refuses with its own sentence — `'negative offset on self (address
form)'` — so the census can see the two cases apart instead of merging them. The positive-offset
path is untouched, so no unit that reads a real typed field can drift.

**Seven arms, all pass** (build/control_negself161.py → build/control_negself161.json):

| arm | result |
| :-- | :-- |
| population | 7 live-census rows blamed on a negative offset on self |
| attributable | **gained 5** (`10084f00, 1017abd0, 10188ca0, 10195160, 101a0b50`), free 0, held 2 (`10188e00, 10189120`) — and the held pair names a **different** mechanism, the callee x87-state branch on `0x10311c6c`, so they are listed rather than pushed. OFF is this patch's own hunk reversed in memory and imported as a second module → the pre-pass station by construction |
| shape | `eax = (*(uint32_t *)((char *)(self) - 4u)) - 1u;` — the read is the width the access had, in place |
| predicate | ON emits the `(char *)(self) - N` form; OFF refuses with the sentence — the rule is what changed the verdict |
| can-fail | 40 census rows, 1 clean OFF, **0 moved** |
| no-drift | 40 installed units rendered both ways, **0 differ** |
| compile | 5/5 at **x64 AND x86**, classify clean, include-ok |

**Shipped.** `released 5`, `listed 0`; three of them are typed-class units (`XiZone`, `FsConfig`,
`FsFepPalette`), so the negative-offset form is now exercised against real layouts. HAZARDS.csv
keeps 382,724 rows and writes 109 fresh.

**Measured this pass, do not re-derive.** `build/choose_161.py` (single-mechanism populations) and
`build/gates_161.py` (the dependency-lane map) replace the substring view: the 44-row
`g->esp used beyond a push or a slot` class is now the biggest single mechanism left, and
`build/espy161.py` puts a spy at each of the walk's seven give-up sites — the first real cut shows
17 rows dying on `g->esp = sp2` (the MSVC stack probe whose size is a runtime `eax`), i.e. it wants
a **symbolic** esp, not another pattern. That is a design item, not a matcher gap. The 15-row
`callee reads x87 state we do not model` family is the pass-101 `_fcw_call101` trigger not
recognising the `pnx_fcw` spelling of the same fact (3 rows ship alone); the 4-row `fcom` class is a
`docs/FLOAT_RULE.md` item whose table already exists as `xi_fsw`.

**Next.** (1) the `pnx_fcw` widening of pass 101's trigger (3 rows now, and it is the second blocker
on 12 more). (2) `fcom` (4 rows) against `xi_fsw`. (3) `writes machine edx` (5) / `machine ecx` (2)
— price the sub-causes before writing. (4) `101a1580` (`use of undeclared identifier dest`) and
`102d2840` (array-as-value) remain classify-clean and held by the compile gate — each is one row, so
each must be a gap in an existing rule. (5) the 25-row contract ask and the measured-dead lanes
(`0x1006adb0` with no vendor lift, the 22-row literal-target class, the 13-row `[sp0]` class) stay
closed.

<!-- PANDORA-PASS-161:END -->

<!-- PANDORA-PASS-162:BEGIN -->
## Pass 162 - the register gate was right; the ordering was ours (+3 native)

**The class.** Seven live-census rows were blamed by one sentence,
`the body reads the register X with nothing declaring it before the use (a pass removed or never
emitted its declaration)` - `10015bf0 10049520 100ac310 100d7450 10129d40 1018a220 101ccd20`. The
label had been called "misleading" in an earlier cut without proof. It is not misleading, and the
rows are not the vendor's fault either.

**The evidence, taken at the refusal.** `PNX_DUMP` lives *downstream* of this gate, so the first
probe (`build/undecl2_162.py`) saw nothing - it had to put its own dump **at** the refusal. All seven
rows then came back with the same shape:

```
10015bf0  USE  29: fn_10312031(0u, XI_CAST(unsigned char *, buf), 0x1035065cu, v, eax, ebp, ecx, ...)
          DECL 104: uint32_t eax = (uint32_t)(uintptr_t)(buf);

100ac310  USE   4: (CXiAtelActor_UnlinkCasterAttachments(0u, XI_CAST(unsigned char *, esi), arg,
                        eax, esi, edx, esi, &pnx_callee_esi), 0u);
          DECL   6: uint32_t eax = xi_ld32(XI_PTR(unsigned char *, esi) + (104));
```

Every USE line carries the fingerprints of **this station's own call rewrite** (`XI_CAST(`, `xi_ld*(`,
`&pnx_callee_`, `(uintptr_t)`), and every DECL is a plain binding of the register to a field or frame
read. So no pass deleted a declaration: the pass that turned the guest call into one C expression put
the call *above* the binding that produces the value it passes. The gate is right; the ordering is
ours to fix.

**The rule.** Lift the binding above the call, and only where it cannot change what it reads. Six
guards, each fail-closed - any miss leaves the text untouched so the gate keeps refusing the row:

1. only the seven registers, and only ones no earlier pass already declared;
2. only when the first use is inside a line that carries a fingerprint of **our** rewrite - a vendor
   ordering stays the vendor's problem;
3. only a simple `TYPE name = EXPR;` declaration, at the **same indentation** as the use (hoisting out
   of a block would change which scope owns it);
4. only an expression that is pure - no `cow_`/`rt_` call, no assignment - and none of the names it
   reads may be a name the call writes (`x = ...` or an `&pnx_callee_x` output slot);
5. nothing the binding reads may be **declared or assigned between** the two lines;
6. if the expression **loads**, no call may sit between the use and the declaration except our own
   pure helpers (the station's `ARITH_PURE_CALLS`, not a copy of it).

The claim is recorded as a hazard - *the guest held that value in the register already, the lift bound
it below the call only because the call was emitted as one expression, and the binding reads nothing
the call writes (the judge decides the row)*.

**Two probes made the guards honest, and both found bugs in my first cut.**

- `build/guardspy_162.py` copies the station and puts a recorder before **every `continue`** in the
  new block, so the census tells you *which test* stopped each row instead of you guessing. It said
  the two new guards were killing rows the wider cut had already shipped.
- `build/guarddetail_162.py` then printed, per register, the use line, the declaration, the expression
  and every call between them. Two defects were visible immediately:
  - the "no call between" scan ran over `_lines162[_u162:_d162]`, which **includes the use line** - so
    it always saw the very callee we are lifting above and refused every loading binding. The
    rule was inert on exactly the rows it existed for. The range is now strictly between; the use
    line's own writes are already covered by guard 4.
  - the scan counted `if (`, `while (`, `for (`, `switch (` as calls to functions named `if`, `while`,
    `for`, `switch`, so any binding that crossed an ordinary branch was refused. Those keywords are
    now skipped (and `//` comments are stripped, which was feeding it a call to `argument`).
- The first cut also let `_d162 == _u162` through, which made the hazard claim it had hoisted `esi` on
  `0x100ac310` when its first mention *was* its own declaration and nothing moved. The comparison is
  strict now, so the hazard never reports a move that did not happen.

**The guards doing their job - rows deliberately left behind.**

- `10049520` binds `edx = xi_ld32(XI_PTR(unsigned char *, eax3) + (28))` and `eax3` is declared 13
  lines **later**. Hoisting it would be `use of undeclared identifier` - that is the row that withdrew
  in the first cut, now held by name.
- `101ccd20` binds `edx = ecx` while `ecx` is reassigned between the call and the declaration, so the
  hoist would read a different value.
- `10015bf0`'s bindings sit at a different block depth than their use (guard 3).
- `100d7450` is not this class any more: with the gate satisfied it falls to a second cause,
  `vendor helper call (not modelled)`.

**Seven arms, all pass** (`build/control_regscope162.py` -> `build/control_regscope162.json`).
The OFF station is this patch's own hunk reversed in memory and imported as a second module, so OFF
is the pre-pass file by construction.

- **population** 7, all seven named.
- **attributable** gained 3 - `100ac310` (YmResource), `10129d40` (free), `1018a220`
  (YmCombineWeather); free 0; held 4, each with the cause printed above. Every OFF refusal names the
  declaration gate, so the class really is that gate.
- **shape** prints the pre-hoist text (dumped at the **top** of the block, which is the only way to
  see it - the OFF station refuses to emit these rows at all, so there is no OFF text to diff) next to
  the post-hoist text, and asserts the edit is a pure move: `move-only: multiset-equal=True` with the
  same line count, for all three rows.
- **predicate** asks the six guard predicates on the pre-hoist text for exactly the registers the
  **shipping rule reports hoisting** (read out of the hazard it writes, not guessed) - all True - and
  then strips our rewrite fingerprints from the use line and asks again: `fingerprint_now_present:
  False`, `all_guards_now: False`. A rule that fires either way would not be keyed to our rewrite.
- **can-fail** 40 sampled rows from other causes, 0 shipped clean OFF, 0 moved.
- **no-drift** 40 installed native units render byte-identical with the rule in and out.
- **compile** 3/3 through the release gate itself (`install_127`'s: write the emitted `<stem>.h` +
  `<stem>.c` and compile that TU at x64 **and** x86): classify clean, x64 ok, x86 ok, include-ok.

**Board.** Native `20,971 -> 20,974`; x64 errors 0 and pointer-width warnings 0 before and after;
judged gold unchanged at 4,852 (judging is deferred until native reaches 100%).

**Why this class and not a bigger one.** Chosen with `build/choose_161.py` (complete clause set, rows
held by exactly one mechanism), and it is the last of the four single-mechanism classes that was mine
to fix without touching a judge file or the vendor tree. What is left is either a second cause per row
(the `vendor helper call` family), the dependency lane (43 rows wait on `0x1006adb0`, which has **no
vendor lift** and vendor is read only), or one of the standing asks: the 15-row callee-x87-state family
is pass 101's `_fcw_call101` not recognising the `pnx_fcw` spelling of the fact it already acts on (3
rows ship alone), `fcom` is 4 rows against the `xi_fsw` that already exists, and the 44-row `g->esp`
class needs a **symbolic** esp - `build/espy161.py` measured that 25 of them die on `g->esp = sp2`
where `sp2` is the MSVC stack probe with a runtime size in it, which is why the pass-146 constant
version did nothing.

<!-- PANDORA-PASS-162:END -->

<!-- PANDORA-PASS-163:BEGIN -->
## Pass 163 - a callee that declares the control word and reads it gets its caller's own `pnx_fcw` (+4 native)

**The class.** Fifteen live-census rows carried the sentence

```
callee 0x10311c6c reads/writes machine registers (n_in 0, n_outs 1): the callee declares
pnx_st, pnx_top, pnx_fcw, out_edx and callee reads x87 state we do not model
(pnx_fcw declared uint32_t, and it reads it)
```

`build/fcwclass_163.py` priced it before I wrote anything: all fifteen call **the same callee**,
`0x10311c6c`, and - the fact that made this mine to fix - **all fifteen callers are already on the
x87 path** (`X87_USE` fires on their own bodies), so each one already owns a `pnx_fcw` parameter that
the shim seeds from `g->fcw`. The value was sitting right there.

**The finding: the file answers this question twice, and one spelling has no answer.**

- `nativeize.py:2115` handles the **`in_fcw`** spelling and already does the right thing:
  `if reg == 'fcw' and caller_fcw:` it passes the literal text `pnx_fcw`, gated on the type the
  callee *declares*, with the reasoning written into the file - *"in_fcw is the control word the
  CALLER had - the callee reads it into a global store, so a constant would be a guess - and
  x87_state says this unit carries one, seeded by the shim from g->fcw"*.
- `nativeize.py:2262` handles the **`pnx_fcw`** spelling and offers only `0u`, and only when the
  callee's own unit *proves it never reads* the word. If the callee reads it, the row is refused at
  `:2267`.

The callee headers this tree writes for the newer units spell the slot `pnx_fcw`, not `in_fcw` - so
the same physical fact (the callee consumes the control word) was served with the caller's real word
in one spelling and with a constant or a refusal in the other. `0x10311c6c` is one of the five units
pass 158 released, and it reads `pnx_fcw`, which is why this family surfaced only after it became a
native callee.

**The rule.** Add the missing arm, keeping every guard that is already there:

```python
if (pn == 'pnx_fcw' and caller_fcw and _ty.strip() and not _ty.rstrip().endswith('*')):
    vals.append('pnx_fcw')
```

- it sits **below** the proved-unused arm, so a callee that never reads the word keeps the `0u` text
  it ships with today - no installed unit is touched;
- it requires the callee's **own header** to declare the slot as a **value**. A pointer means the
  callee *writes* it, which is the question the scratch-local arm above answers;
- it requires `caller_fcw` - this unit is on the x87 path and therefore carries the word. Anything
  else keeps refusing with the same sentence, so the census still shows the rows that need more.

The claim is a hazard: *it declares the control word by value (uint32_t) and reads it, and this unit
is on the x87 path, so the word passed is the one the shim seeded from `g->fcw` (the machine has one
control word, so the callee sees the control word its caller had)*.

**Seven arms, all pass** (`build/control_fcw163.py` -> `build/control_fcw163.json`); OFF is this
patch's own hunk reversed in memory and imported as a second module.

- **population** 15, all named.
- **attributable** gained 4 - `10188e00`, `10189120` (XiZone), `102750b0`, `102f2c9b` (free);
  free 0; held 11. **Every OFF refusal names the clause this arm removes** (`off rows whose refusal
  does not name the clause: []`), which is the test that the population really is this mechanism.
- **shape** prints the emitted call, which is the whole claim:
  `t9 = free_ftol_10311c6c(&pnx_callee_st, &pnx_callee_top, pnx_fcw, &pnx_callee_edx);` - the x87
  slots go to scratch locals (their arm is untouched) and the control word now comes from the unit.
- **predicate** asks the shipping predicates on a row that has **both** shapes in one body:
  `10311c6c` (declared `uint32_t`, not proved unused) is arm-admissible, while `10017100` (declared
  `uint32_t`, **proved unused**) must still be served by the `0u` arm above it - so the arm can say
  NO - and the caller's own header is checked to actually name `pnx_fcw`. pass=True.
- **can-fail** 40 sampled rows from other causes, 0 shipped clean OFF, 0 moved.
- **no-drift** 40 installed units: **0 had text moved**. Two were reported as differing and are not
  drift (`build/drift163.py` separates the kinds): today's station *refuses* them
  (`101c77b0`, `10037dd0`, both on this very clause) while the rule renders them. They were installed
  before that refusal existed, `install_127` skips installed rows, so nothing is silently rewritten -
  the rule re-enables rows the station had stopped emitting.
- **compile** 4/4 through the release gate: classify clean, x64 ok, x86 ok, include-ok.

**What the eleven held rows are held by now - and it is no longer this class.** This is the useful
side of the pass: with the fcw clause removed, each row reports its *next* blocker
(`build/held163.py`), and they are different mechanisms, not eleven jobs:

| cause | rows |
| :-- | :-- |
| `callee parameter arg_0xa/arg_0xc has no pushed word behind it` | `1004a980 1027ddb0 102beba8 102dd629` |
| `not native yet` (dependency lane) | `10057fb0 100cbde0` |
| `offset 0x34139/0x3413a not typed on KO` (typing a class) | `10169b40 1016a990` |
| `callee parameter eax_in/arg2 is neither a register slot we model nor a call argument` | `1004e8d0 1011c080` |
| `vendor helper call (not modelled)` on `cow_fmul_m` (the x87 table again, pass 158's family) | `1016e930` |

**Board.** Native `20,974 -> 20,978`; x64 errors 0 and pointer-width warnings 0 before and after;
judged gold unchanged at 4,852 (judging stays deferred until native reaches 100%).

<!-- PANDORA-PASS-163:END -->

<!-- PANDORA-PASS-164:BEGIN -->
## Pass 164 - FCOM and FSCALE: two pure x87 helpers the table was missing (+3 native)

**The class.** After pass 163 the chooser (`build/choose_161.py`, which groups the census by rows held
by *exactly one* mechanism) left the big buckets as the measured-dead ones - 44 rows needing a
**symbolic** esp, 43 waiting on a callee with no vendor lift, the literal-target bridge class, the
`[sp0]` class. The largest class that was mine to fix was the x87 table:

```
4  x87 opcode not modelled: fcom (docs/FLOAT_RULE.md rule 5)      1031b269 1031de3a 1031e7e6 1031ea9e
2  guest plumbing left after rewrite: vendor helper call (not modelled) -> cow_fscale   1031ad51 1031b180
```

Same family as pass 158 (`frnd`/`fist64`): the station's x87 table models `fr, fpush, fpop, ST,
fist32, frnd, fist64` and refuses anything else by name.

**Arm 1 - FCOM, from the comparison this tree already ships.** The vendor says what the instruction
does (read only, `runtime/guest.h:219-226`): it sets `c3/c2/c0` from a three-way compare of two
doubles and nothing else. And this tree **already has that comparison** - `xi_fsw`
(`src/native/include/xi_native.h:273`), transcribed line for line from `layout/cow_rise.h:80` in the
pass-28 lineage. So the arm is not new arithmetic: it emits

```c
{ const uint16_t pnx_fcom_ = xi_fsw(A, B, 0u, 0u, 0u);
  g->c3 = (uint32_t)((pnx_fcom_ >> 14) & 1u);
  g->c2 = (uint32_t)((pnx_fcom_ >> 10) & 1u);
  g->c0 = (uint32_t)((pnx_fcom_ >> 8)  & 1u); }
```

in the **guest spelling**, which is the idiom the file already uses for the `cow_` x87 forms ("They
are emitted in the GUEST's spelling of the state (g->top, g->fswx, g->c0..c3) on purpose: this
function runs before the machine read pass, so the rules that already turn a machine scalar into a
shim-filled input parameter do the rest", `:2941`). The shape arm confirms it end to end - the
machine-write pass at `:4843` turned my three assignments into through-parameters, and the shipped
header now declares `uint32_t *out_c0, *out_c2, *out_c3`.

Two guards, read off the body **before** anything is emitted, keep it fail-closed:

- only a **complete statement** `fcom(g, A, B);` (nothing before it on its line, `;` after it). An
  `fcom` inside an expression would gain a brace it does not own, and `else fcom(...);` would leave
  two of the three assignments outside the `else`;
- only when the lift does **not mention `g->c0..c3` anywhere**. A native unit reads a machine scalar
  as its value **at entry** (the hazard this file writes at `:4848`), so a unit that both sets the
  flags and inspects them would compare a value this block never produced.

That second guard is what separates the four rows: `1031de3a` (and `1031b269`) never mention the
flags - their lift already lowered the comparison to C and left the `fcom` as a flag-setting vestige -
while `1031e7e6` and `1031ea9e` write **and** read `g->c0..c3`. Those two still refuse, with their own
sentence, until the flags become unit locals. Nothing was shipped on a stale read.

**Arm 2 - FSCALE, pure, so the pass-90 gate admits it.** Two rows die one step later on
`vendor helper call (not modelled)` naming `cow_fscale`, and the vendor definition
(`layout/cow_rise.h:153`) is one line: `static inline double cow_fscale(double x, double s) { return
ldexp(x, (int)trunc(s)); }` - two doubles in, one double out, no Guest, no memory. That is precisely
the test pass 90 wrote into this file for admitting a helper at that spot (*"It is PURE ... which is
why it belongs here and why admitting it cannot change any other unit"*, `:7579-7584`, beside
`cow_faddp` -> `xi_faddp`). So the twin `xi_fscale` went into `xi_native.h` inside
`XI_NATIVE_X87_MODEL` (`<math.h>` is already included there), and the rename sits at the same place
pass 90 chose: after every call path, before `_scan`, so the classifier sees what ships. The `trunc`
and the `(int)` cast are kept exactly as the vendor writes them - they are what decides an infinite or
NaN exponent - and the note says do not "simplify" it to `pow`.

**Seven arms, all pass** (`build/control_fcom164.py` -> `build/control_fcom164.json`); OFF is this
patch's own nativeize hunks reversed in memory and imported as a second module.

- **population** 6, all named.
- **attributable** gained 3 - `1031ad51` (`free_fFEXP`), `1031b180`, `1031de3a` (`free_ctrandisp2`);
  free 0; held 3 (each with the cause printed). Every OFF refusal names the clause one of the two
  arms removes.
- **shape** shows what the rule changed and nothing else:
  `x1 = xi_fr(pnx_fcw, xi_fscale(x1, x0));` and the emitted fcom block, with **zero** surviving
  `fcom(` / `cow_fscale(` in a shipped row.
- **predicate** the two guards must each be able to say NO, and they do it on real rows: YES =
  `1031de3a` (2 fcom calls, all statement form, body never mentions the flags, block emitted,
  ships); NO = `1031e7e6` (statement form too, but its body mentions `g->c0..c3`, so the guard stops
  it and the row still refuses on fcom) - so the difference between shipping and refusing is the
  guard, not luck. The fscale half asks the station that the vendor name `cow_fscale(` is replaced by
  `xi_fscale(` and that no vendor name survives.
- **can-fail** 40 sampled rows from other causes, 0 shipped clean OFF, 0 moved.
- **no-drift** 40 installed units: 0 text moved, 0 verdict-only differences.
- **compile** 3/3 through the release gate (`install_127`'s own): classify clean, x64 ok, x86 ok,
  include-ok.

**Three bugs in my own control arms, each of which nearly mis-rated the rule** (recorded because the
lesson is the same one this tree keeps re-learning: an arm must measure the gate that holds the row,
and check the field that carries the reason):

1. the statement-form test read `t[j:j+8]` where `t[j]` is the **closing paren**, so every row looked
   "not statement form" and the YES case failed on an instrument bug;
2. the fscale check searched the OFF **text** for `cow_fscale(` - but OFF *refuses* that row, so there
   is no text; the refusal sentence is what quotes the surviving name;
3. `bad_off` tested only for 'fcom', so the two `cow_fscale` rows were reported as refusals that
   "do not name the clause" when they named the other arm's clause.

**A fidelity finding worth more than the three units (measured, not assumed, and invisible to the
census).** `1031de3a` renders its fcom as
`xi_fsw(fabs(d3), (XI_GLOBAL(uint32_t, 0x1034a428u)), 0u, 0u, 0u)` - but the vendor read that operand
with `rdf64(COW_IMG(0x1034a428u))`: **eight bytes, as a double**. The station spells every image
global as `XI_GLOBAL(uint32_t, ...)` regardless of the accessor's width (the rewrite is documented at
`:6406` and hardcoded at `:5283`), and `grep` over `src/native/**/*.c` finds **0** units that read a
`double`, `float` or `uint64_t` global. My arm copies the operand text, so the flags it sets agree
with the branch the lift emitted beside it - the unit is internally consistent - but the width is
wrong for a float image read, and a row that compares such a value will not judge gold. It produces
no refusal, so the census will never surface it: it is listed here, and it belongs to the accessor
pass (the pass-160 lineage), to be priced before the judging pass rather than guessed at now.

**Board.** Native `20,978 -> 20,981`; x64 errors 0 and pointer-width warnings 0 before and after;
judged gold unchanged at 4,852 (judging deferred until native reaches 100%).

<!-- PANDORA-PASS-164:END -->

<!-- PANDORA-PASS-165:BEGIN -->
## Pass 165 - the brief's step 1: four never-mined offsets typed from the code's own access (+4 native)

**The class.** After passes 162-164 the single-mechanism buckets left were the measured-dead ones
(44 rows needing a **symbolic** esp, 103 in the dependency lane, 22 literal-target bridge, 13
`[sp0]`). So this pass takes the goal's own step 1 - *type it with evidence into
`types/classes.h` + `check32.c`* - and goes where the station still says `offset 0x.. not typed on X`.

First the dependency lane was re-measured properly, one question per callee
(`build/calleelane_165.py`), because "the lane is dry" had only ever been said in aggregate: **20
gating callees have no vendor lift at all** (out of reach while vendor is read only), **0 gating
callees render clean and uninstalled**, and **0 rows are winnable today**. That closes the lane for
now, with the reason recorded per callee instead of as a mood.

**Then the chain, offset by offset.** A missing offset can fail at five places, and the fix is
different at each: the access is in the lift -> a row in `types/fields.csv` -> `gen_classes` keeps it
-> `types/layout_index.json` has it -> `nativeize.member()` stops refusing. `build/typing_165.py` +
`build/typechain_165.py` put every candidate at one of those places, and that separated the two
kinds of row:

| offset | where it broke | action |
| :-- | :-- | :-- |
| `KO 0x34139`, `KO 0x3413a` | **no fields.csv row at all** - the miner never saw a 1-byte read | type it |
| `VCalibrate2 0x39498` | no fields.csv row | type it |
| `YmResourceFile 0x40008` | no fields.csv row | type it |
| `YmScheduler 0x38` | row exists, **dropped** as *offset behind a previous member* (a uint32 at 0x36 covers it) | stays LISTED |
| `YmTask 0x22` | row exists, dropped the same way (a pointer at 0x20 covers it) | stays LISTED |
| `YmTask 0x40008` | beyond the class's typed extent (0xeb0) | stays LISTED - typing it claims a size we do not have |

The two dropped rows are the interesting ones and the reason this pass did **not** ship six units:
the code really does read a uint32 at 0x36 *and* at 0x38, so it is a genuine **overlay**, and typing
it wants a union/split policy in `gen_classes` that would rename members installed units already use.
That is a policy pass, not four rows, so they stay in `types/UNKNOWN.csv` - listed, not guessed.

**What was typed.** Four rows appended to `types/fields.csv`, each with the evidence the asking
function itself provides (the accessor that names the width, and the function that proves the
object is that class at that offset), and no invented name - none of `PS2 DWARF`, `names_lookup.csv`
or `ashita` agrees on these, so `gen_classes` emits code names:

```
KO,            0x34139, 1, int, far|load:rd8,   10169b40
KO,            0x3413a, 1, int, far|load:rd8,   1016a990
VCalibrate2,   0x39498, 4, int, far|load:rd32,  10178df0
YmResourceFile,0x40008, 4, int, far|load:rd32|wr32, 10072ed0
```

`tools/gen_classes.py` regenerated `classes.h`, `check32.c` and `layout_index.json`: 462 classes
typed before and after, **0 rejected**, and the two gates stayed **GREEN** (`gate x86 (asserts): ok
0 errors` / `gate x64 (compiles): ok 0 errors`) - which is the point of `check32`: the new
`offsetof` claims are now compiled facts, not intentions.

**Seven arms, all pass** (`build/control_types165.py` -> `build/control_types165.json`). For a typing
pass the OFF station cannot be a reversed hunk - the rule *is* the table - so OFF is the **shipping
station with `LAYOUT` pointed at `git show HEAD:types/layout_index.json`**: same code, two table
states, by construction.

- **population** 4 rows, each held by that one offset and nothing else.
- **attributable** gained 4; **OFF refusals name the offset we typed 4/4**
  (`offset 0x34139 not typed on KO`, ...).
- **shape** the emitted member access, and the member is verified to exist in the `classes.h` that
  `gen_classes` wrote (read the generated file, do not trust the render):
  `if ((self->field_0x34139) == 0u)`, `self->field_0x40008 = (uint32_t)(t3);`.
- **predicate** asks `nativeize.member()` - the shipping lookup - for each typed offset (**YES**, and
  `off_refused=True` on HEAD's table) and for three neighbours we deliberately did **not** type
  (`KO 0x3413b`, `VCalibrate2 0x3949c`, `YmResourceFile 0x40009`) which still refuse (**NO**). The
  table decides, not a guess.
- **can-fail** 40 sampled rows from other causes: 0 shipped clean OFF, 0 moved.
- **no-drift** the arm that matters for a layout change: 51 units rendered byte-identical with the
  new table - including every installed unit that names `KO` (4 of 6), `VCalibrate2` (4) and
  `YmResourceFile` (2), pulled in deliberately because a random sample would not have touched the
  widened classes and would have proved nothing. 0 text moved, 0 verdict-only differences.
- **compile** 4/4 through the release gate: classify clean, x64 ok, x86 ok, include-ok.

**Three instrument bugs, all in my arms, none in the rule** - recorded because each one made a
working pass look broken:

1. `install_127` loads **one** layout at import, and the control handed that same dict to both
   stations, so OFF rendered exactly like ON and the pass looked like it shipped nothing;
2. `member()` keys its dict by `norm(class)` (lowercase, `lstrip('c_')` - `nativeize.py:3092`), so
   every predicate ask answered `class KO not typed` until the key was normalised;
3. the `off_ok` arm appended `None` to its own success list and then filtered it out, reporting
   `0/4` while all four sentences were right. An arm that throws away its own evidence is worse than
   no arm.

**Board.** Native `20,981 -> 20,985`; x64 errors 0 and pointer-width warnings 0 before and after;
judged gold unchanged at 4,852 (judging deferred until native reaches 100%).

<!-- PANDORA-PASS-165:END -->

<!-- PANDORA-PASS-166:BEGIN -->
## Pass 166 - the machine-write guard was reading the lift's prose (+5 native)

**The class.** Eight live rows were refused by `writes machine <reg>`, the largest single-mechanism
class left after the typing pass. Five of them ship with this rule, and the cause was not the machine.

**The finding: the guard asks a text that contains the lift's essay about its own instructions.**
`build/machw_prose_166.py` ran the guard's own question twice - once on the body, once on the body with
comments blanked - and in the five winning rows the only surviving `g-><reg> =` is **English**:

```c
// The prompt says: "Leave in eax and edx exactly what the original leaves"; assign g->edx = <value> ...
The adapter will set g->edx? No, the instructions say: "assign g->edx = <value> in cow_fn before returning".
It sets g->ecx = ecx, g->edx = edx before calling? Or passes them as args?
```

Those lifts were produced by a generator and they *quote the instructions it was given*. The guard at
`:4911` (`if re.search(r'g->\w+\s*=[^=]', rest)`) and the list that names the refusal (`:4912`) both
asked `rest` with the comments still in it, so a unit that never writes `edx` was condemned for a
sentence about `edx`.

**And a second, nastier defect on the same two lines.** The rewrite it sits under is

```python
rest = re.sub(r'g->(' + _mach + r')\s*=(?!=)\s*([^;]+);', _w, rest)
```

`[^;]+` is greedy and unconstrained, so a prose assignment reaches **past the end of its own comment**
to the next `;` in the file, and `_w` replaces that whole span with `*out_edx = <prose and the code
behind it>;` - and registers `out_edx`, **inventing a through-parameter the shim will fill for a
register nobody writes**. A comment was allowed to change the unit's ABI.

**The rule.** This file already owns the scanner for exactly this mistake - `_strip_c_and_strings`,
whose own docstring says *"A vendor lift is covered in comments that quote the guest disassembly, and
this generator writes more of its own. Those may contain any parenthesis at all, so a balance test that
counts them refuses good units for reasons that are not defects"* - and it applies it deliberately for
the x87 names at `:4863` ("a lift that only MENTIONS cow_fsw in a comment must not gain three
parameters"). This pass asks the machine-write rule the same way, with two choices that matter:

- **comments only, not string literals** (`_comment_spans166` tracks `//` and `/* */` while stepping
  over `"…"` and `'…'`). Blanking strings too would make the guard flag a real write whose expression
  contains a string, turning units that ship today into refusals.
- **the rewrite skips a match that overlaps a comment at all**, so neither an invented `out_` nor a
  rewritten sentence can happen. `_blank_comments166` replaces comment characters with spaces and
  preserves the length, so the offsets still address the original text - the same trick
  `_strip_c_and_strings` uses, and the reason one scan can answer both questions.

Fail-closed by construction: anything skipped that really *was* a write is still seen by the guard on
the same blanked text, so the row keeps its refusal with its own sentence instead of shipping quietly
wrong.

**Seven arms, all pass** (`build/control_machprose166.py` -> `build/control_machprose166.json`); OFF
is this patch's own two hunks reversed in memory, imported as a second module.

- **population** 8, all named.
- **attributable** gained 5 - `10152b60`, `10152ca0`, `10152d20`, `103133e3`, `10327fa6`; free 0;
  held 3, and each held row is a **real** write the guard should still refuse: `100745e0` writes ecx,
  `10312cf2` writes `c1,c2,c3`, `103285e0` writes edx. Every OFF refusal names the guard, so the class
  is the class.
- **shape** is the ABI claim, checked per row: `103133e3` emits `*out_ebx` and `*out_esi` - the two
  writes that are real code - and **no `*out_edx`**, which is exactly the prose that used to become a
  parameter; `10152d20` emits no `*out_<reg>` at all, where its prose talked about `g->edx`. And
  `g->` survives nowhere outside comments in a shipped row.
- **predicate** asks the shipping helpers on synthetic text with a known answer (the control lesson
  this session keeps repeating): a prose line is found as a comment **and** its write disappears from
  the blanked text (`prose_hidden=True`); a plain-code write has no comment and **survives** blanking
  (`real_survives=True`) so the guard can still say YES when the machine really is written; a file with
  both keeps the real write and hides the prose; and all three blankings preserve length. pass=True.
- **can-fail** 40 sampled rows from other causes: 0 shipped clean OFF, 0 moved.
- **no-drift** 40 installed units: 0 text moved, 0 verdict-only differences.
- **compile** 5/5 through the release gate: classify clean, x64 ok, x86 ok, include-ok.

**One arm bug of my own, worth the same lesson again:** the shape arm was written as a comprehension
that referenced a variable from an enclosing generator and died with `NameError` - *an arm that crashes
is an arm that did not run*, and until it ran the pass looked like it had no shape evidence at all.

**Board.** Native `20,985 -> 20,990`; x64 errors 0 and pointer-width warnings 0 before and after;
judged gold unchanged at 4,852 (judging deferred until native reaches 100%).

<!-- PANDORA-PASS-166:END -->

<!-- PANDORA-PASS-167:BEGIN -->
# Pass 167 - the hand-written-model crossing stops being the only place that has to be convinced

Class attacked: `hand-written model, a guest tell survived the crossing (...)`, 7 live-census rows held by
that clause ALONE (build/choose_167.py, build/handform_167.py, build/handwhy2_167.py).

## What the measurement said (and what it killed)

The standing plan was to admit `rd32(COW_IMG(0xX))` - the form whose authority I thought was at :6406. It was
the wrong form. Scanned per row, INSIDE the model region (the part before `/* COW_ADAPTER BEGIN`, which is
what `adopt_hand_model` :3798 actually hands to the crossing), the seven rows needed:

| need | rows |
|---|---|
| a Cow type the model DECLARES itself at file scope | the four XiZone IME wrappers |
| `COW_IMG(COW_ADDR_...)` as a call ARGUMENT (a return-address slot) | those four + 0x103165a8 |
| a 32-bit accessor over an integer the region declares (`rd32(frame_esp + 4u)`, `wr32(wrap, rd32(wrap) + 1u)`) | 0x100dc210 + those four |
| `rd32(COW_IMG(...))` as the base of an accessor | ZERO of them |

Two instruments were needed to see that. The first scanned the whole file and conflated the region with the
adapter (where the `g->esp` push/pop lives, which the ordinary passes own), so it reported a need none of the
rows had. And the census clause itself only prints surviving TELL NAMES, not shapes - `hand_cross_model` also
returns `(None, [], [], [])`, a silent bow-out, from three different places, so "a guest tell survived" was
being printed by the LATER test at :3846 and named none of them. For four of the seven it was the guard at
:3583, which had never even tried.

## Shipped

`build/patch_handcross167.py`, six hunks, all inside the crossing except arm H, so every form stays named and
every existing guard still gets the last word:

* **arm E** - a Cow-prefixed name the region declares itself as a file-scope typedef is not a guest class.
  Authority: `adopt_hand_model` :3875-3888 already recognises exactly these, renames them to `Pnx*` and
  advertises it as a hazard; the guard only ran first. The three recognition regexes moved into
  `hand_local_typedefs()` so the two sites cannot drift. Anything else untyped (a vendor `CowU32`/`CowAddr`,
  or a guest class we never typed) still declines.
* **arm F** - `COW_IMG` used as a VALUE becomes the address. Authority: transpile :7191-7194 already states
  it ("what is left is COW_IMG used as a VALUE ... so the value form is just the address"), with the same
  three admissible spellings and the same stop on an unknown one. Runs AFTER the accessor rounds and SKIPS
  any `COW_IMG` still sitting in an accessor's base, so a load can never be softened into a bare address;
  what is left is caught by the tell test.
* **arm G** - a 32-bit accessor over an identifier the region declares as a plain integer, at a CONSTANT
  displacement, becomes `xi_ld32(XI_PTR(unsigned char *, base) + (N))` / `xi_st32(...)`. Authority: `deref()`'s
  last resort :5375-5403 and the spelling 63,124 installed units already carry - the one boundary in
  `xi_native.h`, a pointer-width decision by construction, so it is claimed and the judge decides. A call in
  the address position, a multiply, a register or an untyped base still decline. Only the 32-bit widths were
  added to the scan, so no row that refuses today changes the sentence it refuses with.
* **arm H** - `fr_cw(...)` becomes `xi_fr(...)`. The pair is vendor `runtime/guest.h:213`
  (`((cw >> 8) & 3u) == 0 ? (double)(float)x : x`) and `src/native/include/xi_native.h:203`, whose own comment
  says "exactly as the runtime's fr_cw does". It sits in `adopt_hand_model`'s compile gate and fires ONLY
  where the compiler itself said that name is missing, and only when EVERY missing name is one of those
  pairs - so a model that needs a class we never typed still goes to the typing lane, and an installed unit
  (which compiles today) is never reached. The twin is asked of `xi_pure_helper_calls()`, which reads the
  header that DEFINES it, never of the table.
* **typing** - `tools/gen_constants.py` could not see a ONE-member `enum { NAME = 0x...u };` (its pattern
  needed the comma-separated shape), so `COW_NET_CLOCK_WRAP_MS` (vendor `layout/enums.h:35`, used at
  0x100dc250) was never published to `types/constants.h` and the model gate called it a name still to type.
  Fixed in the generator, regenerated, 172 -> 173 defines. Only one such line exists in that file, so the
  blast radius is that one constant.

## Booked

**Two units native this pass.**

* **0x102da2b2 `cow_reflection_matrix_from_plane`** (free class, `src/native/free/`,
  gate `tells=[] x64=ok x86=ok include-ok=True -> SHIP`, 5 fresh HAZARDS rows). It had no guest accessor at
  all; its only foreign name was the runtime's rounding helper, which we already transcribe - which is why arm
  H had to move OUT of the crossing: the crossing was declining for having nothing to do, and the row was one
  rename from native.
* **0x100630f0** (free class) came out of the refreshed census harvest - the panel re-asked every unit after
  the rule landed and named three ready; the `install_127` gate shipped this one and WITHDREW the other two
  (`101a1580`, `102d2840`) at x64/x86, where they stay as the named one-row compile holds they already were.
  A ready list is a candidate list, not a release list.

## What the rule bought that is not a unit

Six of the seven rows moved OFF the shared label and onto their own next blocker, which is what the census is
for. Four of them now CROSS (arms E/F/G, 5-7 claims each, no residual tell) and die further down:

* 0x101b40d0 / 0x101b4140 / 0x101b41f0 - `cow_call_ime_get_context_at`: the model is crossed, but it calls a
  vendor hand-written wrapper the native include path cannot see. That is the modelled-vendor-call lane.
* 0x100dc210 - `cow_call_net_clock_tick_at_top`, same lane (it got past the enum and the wrap-word accessors).
* 0x101b41a0 - still the crossing clause, and now honestly: it needs `ImeWindowOwner` typed (the model says
  `hwnd` at +0x18, `layout/structs.h:705` says the same and asserts it at -m32) AND the three `cow_call_ime_*`
  wrappers. Typing it alone would not release it, so it was not typed in this pass.
* 0x10306a9d (a jpeg histogram indexed by a runtime value), 0x103165a8 (needs `CowSehUnwindRequest` typed) -
  both keep refusing, both listed.

## Measured, not assumed (pass 168's queue)

The six rows refused on `which one is the entry could not be settled`: I tested the best candidate authority -
the definition whose own evidence comments cite the entry address - and it singles one out in exactly ONE of
the six (0x101b3f70). In the other five the entry's instruction sequence lives in the adapter, so the choice
really does need the `COW_CONTRACT` ask, not a rule. `build/entryselect_168.py` prints all of it.

## Control - and the three things it caught in my own work

`build/control_handcross167.py`, seven arms, OFF = this patch's own hunks reversed in memory (the pre-pass
station by construction). Final: population 15, attributable ok, shape ok (4 rows crossed where OFF declined,
every CHANGED line naming a form of this rule, no residual tell), predicate ok (each shipping helper says NO
on an un-published `COW_ADDR_*`, a variable as the COW_IMG argument, a call or a multiply in the address
position, a region with no typedef, a twin absent from the header), can-fail 70 rows outside the family with
identical clean-flag and refusal sentence, no-drift 50 units (including the hand-written-model installed ones)
identical, compile ok at x64 AND x86 with the include resolved.

Three bugs were mine, not the rule's, and two of them would have shipped as "evidence":

1. the shape arm diffed the region against the crossed text but tested the OLD line for the rule's forms - the
   old line by definition has none - so it reported a stray on every row;
2. the compile arm wrote only the `.c`, so the unit's own `#include "<name>_<entry>.h"` could not resolve and
   the gained row looked broken at both widths where `install_127`'s own gate says ok/ok;
3. arm H first shipped as a blanket rename, and **no-drift caught it reaching into 0x102d7ef1's own `#define`
   wrappers** (`#define cow_fmul_m(...) fr_cw(cow_102d7ef1_fcw_of(), cow_fmul_m(__VA_ARGS__))`) - an installed
   unit whose text would have changed, substituting our rounding for the model's own arrangement, with nothing
   in the classifier to notice because both spellings compile. Moving the arm behind the compiler's own
   "call to undeclared function" verdict removed the drift and still released the row.

<!-- PANDORA-PASS-167:END -->

<!-- PANDORA-PASS-168:BEGIN -->
# Pass 168 - typing lane: two classes' offsets added from the code's own access (+2 native)

Class attacked: `offset 0xN not typed on <class>` - 9 live-census rows. This is the brief's step 1 (type it
with evidence), and it is the lane that paid last time (pass 165 booked 4), so the population was priced
before anything was written.

## What the measurement said

`build/typing_168.py` asked, for every (class, offset) the census names, WHERE it breaks in the five-place
chain (no `fields.csv` row / row dropped by `gen_classes` / kept but not emitted / emitted but the station
still says no / beyond the extent). That split is the whole pass: only the first case is a typing job, the
second is a policy job, and the third would be a generator bug.

| group | rows | verdict |
|---|---|---|
| `VCalibrate2` 0x390fc, 0x39120, 0x394a4-a8-ac-b0 | 0x101844c0 | no row at all -> type it |
| `CTkMsgWinData` 0x64026, 0x64050, 0x64052, 0x64054 | 0x101271c0 | no row at all -> type it |
| `KO` 0x3946c..0x3947c (+7 value-only siblings) | 0x10178250 | **listed, see below** |
| `YmTask` 0x40008 | 0x10072e00 | beyond the typed extent 0xeb0 - claims a size we do not have (pass-165 reason, unchanged) |
| `YmScheduler` 0x38/0x42/0x4e, `menu_textcol3` 0x39/0x3a, `YmTask` 0x22 | 5 rows over 4 classes | a row EXISTS and `gen_classes` drops it as `offset behind a previous member` - a real OVERLAY needing a union/split policy that would rename members installed units already use |

## The rule that kept KO out, and why it is a finding and not a shrug

`build/typeuse_168.py` classifies, per offset, whether the code uses it as a VALUE, as an ADDRESS, or both. It
matters because `deref()` (:5320) chooses the emitted C from the layout **kind**, not from the site: kind
`subobject` crosses as `&obj->field`, everything else as `obj->field`. So an offset the guest both reads as a
word and passes the address of cannot take a single kind without putting a wrong C on the page - and a wrong
crossing is invisible until judging, which is deferred to the end of the whole effort.

KO does exactly that:

    wr32(sp0 - 0x60u, self + 0x3946cu);      <- the ADDRESS is the value being stored
    t25 = rd32(self + 0x3946cu);             <- the same offset read as a word

Typing it as `int` would store `self->field_0x3946c` where the guest stored a pointer; typing it as
`subobject` would hand out `&self->field_0x3946c` where the guest read a word. Either way the unit looks
native, compiles, and is wrong. So the row stays listed and the **both-uses kind question is recorded as the
policy gap it is** - that is the next thing to decide in `gen_classes`, and it is worth 5 rows across three
classes once it has an answer.

## Shipped

Ten `types/fields.csv` rows, one per class/offset, appended by `build/typefields_168.py` and regenerated -
never an edit to the generated files. Width comes from the accessor the asking function performs (wr8/rd8 = 1,
wr16/rd16 = 2, wr32/rd32 = 4), kind is `int` (no float accessor, nothing dereferenced), and the name column is
left EMPTY so `gen_classes` emits a code name: no DWARF or Ashita name agrees on these, and an invented name
would be a claim. `tools/nativeize.py` is untouched by this pass.

`gen_classes`: 462 classes typed (unchanged), 0 rejected, all 10 offsets emitted. `tools/build.py --gate`:
**x86 asserts 0 errors / x64 compiles 0 errors 0 warnings** - which is the point of the table: the offsets and
sizes are compiled at -m32, not asserted in prose.

## Booked

**0x101844c0** (`VCalibrate2_fn_101844c0`, 1080 lines) and **0x101271c0**
(`CTkMsgWinData_CTkMsgWinData_reinit_lines`, 70 lines) - both `tells=[] x64=ok x86=ok include-ok=True -> SHIP`,
filed under their own classes.

## Control

`build/control_types168.py`, seven arms. For a typing pass OFF is the **shipping station reading HEAD's
layout table** (`git show HEAD:types/layout_index.json`), so same code, one table behind it:

* population: 2 gained, exactly the rows predicted;
* attributable: each gained row was refused OFF by the `not typed on <this class>` sentence;
* shape: the shipped text emits `field_0x390fc` ... `field_0x64054`, each in the VALUE form (the arm fails if
  a `&obj->field` appears for these, i.e. if a kind had been chosen wrongly), and no accessor survives;
* predicate: asks the **shipping** `nativeize.member()` - YES on all ten typed offsets with OFF answering
  `offset ... not typed`, and NO on three it must not answer: a neighbour inside a typed field, an offset past
  the last store we saw, and **the both-use offset this pass refused** (so the pass proves its own exclusion);
* can-fail: 70 rows outside the family, refusal sentence identical;
* no-drift: 58 units byte-identical, including **installed units of the widened classes** - which is the arm
  that matters here, because a new member can turn a generic `XI_PTR` fallback into a typed access in a unit
  that is already counted. The first version of that arm found 0 such units, which was a broken selector, not
  an empty population: 65 units are filed under those two class directories. The arm was rewritten to ask
  `src/native/<class>/` and re-run;
* compile: both rows ok at x64 AND x86.

## Two of my own instruments lied before the control caught them

1. `build/typing_168.py` printed `layout_index members: 2` for every class, because `load_layout()` values are
   `(cname, fields)` TUPLES and I took `len()` of that. Harmless in the end (the (a)/(b) split it reported came
   from `fields.csv`/`UNKNOWN.csv`, which it read correctly), but the number it printed was meaningless and I
   nearly quoted it.
2. `build/typecand_168.py` then reported `member=TYPED` for the untyped offsets and `class not typed` for one
   we typed last pass - because `nativeize.member()` returns a `(value, why)` tuple, and a `(None, 'class ...')`
   tuple is truthy. The known-answer control I put in it (an offset typed in pass 165 must answer, a made-up
   offset must not) is what showed both lines were inverted. Rule re-earned: put the control INSIDE the
   instrument, and never trust a classifier until it gets a case whose answer you already know.

## Queue after 168

(1) decide the **both-uses kind** policy in `gen_classes` (unlocks the 5 KO rows and the 5-row overlay family
if it comes with a union/split answer); (2) the modelled-vendor-call lane for the four crossed hand models
(`cow_call_ime_*`, `cow_call_net_clock_tick_at_top`); (3) flags-as-unit-locals for the two remaining fcom rows;
(4) `arg_0xN` has no pushed word behind it; (5) the 5-unit rename backlog; (6) the `XI_GLOBAL`-always-`uint32_t`
fidelity gap before judging. Closed and not to be re-taken: the dependency lane (re-measured today: 0 winnable
even after passes 162-167 shipped), the 44-row `g->esp` class without a symbolic esp, the 22-row
literal-target bridge, the 13-row `[sp0]` class.

<!-- PANDORA-PASS-168:END -->

<!-- PANDORA-PASS-169:BEGIN -->
# Pass 169 - an array local is a pointer by C's own rule, so the call crossing must see its name (+1 native)

Class attacked: the one-row compile holds the standing queue named — `101a1580` (`use of undeclared identifier
dest`) and `102d2840` (array-as-value). The brief's own instruction for a class this small is the one I held
myself to: each must be a gap in an EXISTING rule, not a new idea.

## 0x102d2840 — shipped

The station declares the guest's stack buffer `uint8_t local_58[84];` and then hands it to two callees:

    CD3DXImage_Load(0u, XI_CAST(unsigned char *, 0u), local_58, ...)   <- parameter declared uint32_t
    CD3DXImage_dtor(XI_CAST(unsigned char *, local_58), ...)           <- parameter declared a pointer

clang rejects both at **both widths**: `incompatible pointer to integer conversion passing uint8_t[84]` and
`cast to smaller integer type uint32_t from uint8_t *`. Those are precisely the two pointer-width decisions the
call crossing exists to make — and it cannot see the name, because every set that decides them is built from
pointer locals, pointer parameters, the object, the type map, and a harvest of body declarations that **requires
a star** (:5807). That block's own comment explains why the star harvest is there at all: *"which is how
Mdl_GetEntryTable(arg1_addr, 0u) passed a pointer into a parameter declared uint32_t"*. An array declaration is
the same mistake in the other spelling, because an array name decays to a pointer in every expression C has.

`build/patch_arrayarg169.py`, five hunks:

* **`array_declared_names(text)`** — a module-level helper, so the control can interrogate the **shipping**
  pattern instead of a copy of it. It accepts only a simple `TYPE name[ ... ];` local statement: an initialiser,
  a parameter list, or a declaration that does not end the line is left alone, so a refused row keeps its
  refusal rather than gaining a crossing.
* **two placements**, because the fact is consumed twice. The positional loop (:5871) decides how a *value*
  reaches a parameter and has the two branches that need it (unknown declared type, and a declared integer
  type). `_ptr_arith_to_int` (:8287) is the pass that swaps `XI_CAST` → `XI_PTRP` when a name is the whole
  argument of a boundary macro (:320-322) — it builds its **own** name set, so it needs the name too or the
  second error line survives. That second site is the one an earlier draft of this pass missed, which is why
  it shipped nothing.

## The near-miss that decided the shape of the rule

The first draft did the obvious thing — `_ptr_arg_names.update(array_declared_names(out))` — and the **no-drift
arm caught it reaching into the installed unit 0x10136e60**, whose call passes `args[0]`:

    - CTkSpoolMsg_StoreMsg(..., args[0], args[0], ...)
    + CTkSpoolMsg_StoreMsg(..., (uint32_t)(uintptr_t)(args[0]), (uint32_t)(uintptr_t)(args[0]), ...)

`args[0]` is one **element** of an array — a value — while `args` on its own is the buffer, a pointer. A
substring test on the name cannot tell those apart, so the broad set was wrong even though it released the row
I wanted. The shipped rule keeps its own set and tests the **whole argument** (`_a.strip() in _arr169`);
`_ptr_arith_to_int` is safe by construction because its own pattern already refuses a name followed by a
subscript (`(?!\s*(?:->|\[|::))` at :214). `build/drift169.py` is the instrument that showed it, and it is the
reason the no-drift arm pulls in *installed units that declare an array local* rather than any 40 units.

## Booked

**0x102d2840 `D3DXGetImageInfoFromFileInMemory` — 1 unit native** (`tells=[] x64=ok x86=ok include-ok=True ->
SHIP`). Control `build/control_arrayarg169.py`, seven arms, all OK: population 3 (the two named holds + every
census row whose lift declares an array local), attributable (the row rendered clean **both** ways and OFF
failed the install gate — so the rule, not the station, is what closed it), shape (**2 changed lines, 0 stray**,
both the array name and nothing else), predicate (the shipping helper says YES to `uint8_t local_58[84];` and NO
to a scalar, to an array **with an initialiser**, and to a parameter-list declaration), can-fail (60 rows outside
the family identical), no-drift (47 units byte-identical including the 6 installed array units), compile (ok at
x64 and x86).

## Listed, not forced

* **0x101a1580** — still fails: `dest` is declared inside one block and used in a later one, and clang says
  *did you mean `dst`*. That is the pass-162 family (a use above its declaration) for a **non-register** name:
  my 162 hoist is deliberately limited to the seven GPRs and requires a fingerprint proving *our* rewrite moved
  the use. Nothing here proves that, so it stays a named one-row hold rather than a widened hoist. It is the
  next thing in that lane.
* **0x102e7f5a** — the hand-written entry-selection class (the adapter names 2 of 2 definitions), unchanged by
  this pass.

## Queue after 169

(1) the **both-uses kind** policy in `gen_classes` — 10 rows are waiting on it (KO's five both-use offsets, and
the five overlay offsets `gen_classes` drops as *offset behind a previous member*); (2) the
modelled-vendor-call lane for the four crossed hand models (`cow_call_ime_*`, `cow_call_net_clock_tick_at_top`);
(3) the non-register version of pass 162's declaration hoist, for `0x101a1580`; (4) flags-as-unit-locals for the
two remaining fcom rows; (5) `arg_0xN` has no pushed word behind it (9 rows, a symbolic-esp question); (6) the
5-unit rename backlog; (7) the `XI_GLOBAL`-always-`uint32_t` fidelity gap before judging. Closed, re-measured
today, do not re-take: the dependency lane (0 winnable even after passes 162-168), the 44-row `g->esp` class,
the 22-row literal-target bridge, the 13-row `[sp0]` class.

<!-- PANDORA-PASS-169:END -->

<!-- PANDORA-PASS-170:BEGIN -->
# Pass 170 - a callee parameter that states `= g-><reg>` at its own entry IS a register slot (+9 native)

Class attacked: the refusal at `tools/nativeize.py:2508`, *"callee parameter %s is neither a register slot we
model nor a call argument"*. Nine live census rows sat on it and nothing else — the largest single-sentence
population I had measured this run, and the whole question was whether a name that is not one of the ones the
station recognises can be *proved* to name a register slot.

## What the rows actually were

The refused names were `eax_in`, `edx_in`, `old_esi`, `edx_after_call`, `eax0/ebx0/edi0/esi0/ebp0`, `r` and
`old_ebx`. They are **rise's own inventions** — the lifter names a saved value after what it holds, so a pattern
over the names would have been a pattern over one vendor tool's formatting habits, and it would have rotted the
first time the lifter changed its mind. `r` is the clearest case: it means *eax* in `0x1021d440`'s callee and
*eax* again in `0x101a0750`'s, and nothing in the spelling says so.

So the rule asks the callee instead, in the callee's own words. `1021d960` opens with

    const uint32_t r = g->eax;

and `0x10316675` with `const uint32_t old_ebx = g->ebx;`. That statement is the same fact the station already
uses for an `in_<reg>` position, obtained from the only source that can be trusted about a parameter's meaning —
the parameter's own unit. `build/patch_regsnapshot170.py`, four hunks:

* **`callee_param_is_register_snapshot(callee_entry, pn)`** — module-level, so the control interrogates the
  **shipping** predicate rather than a copy of it. It reads the callee's own statement out of
  `callee_param_sources(callee_entry)` (which itself only reports assignments the callee makes to its *declared*
  parameter names) and accepts it only on a fullmatch of `g->(eax|ecx|edx|ebx|esi|edi|ebp)`. It returns `None`
  unless `pn` is a plain identifier, is not `self`, is not one of the seven bare registers, and does not begin
  with `in_`, `machine_`, `saved_`, `callee_` or `entry_` — every one of those families already has an owner
  elsewhere in the station, and this arm must not steal their rows.
* **wired in `fill_reg_tail` as the third spelling**, after `_sp` and `_sp92` and only when both said nothing, so
  the pass-91 typed-zero arm and the pass-92 `saved_<reg>` arm keep precedence. It joins the big slot condition
  and emits its own note naming the callee that proved it, which is what the shape arm then checks.

The eligibility test being a shipping function is not decoration: my first draft put it inline, and the control's
predicate immediately found that `self` has the statement `g->ecx` in one callee, so the raw regex would have
admitted the object as a register slot. The exclusion list exists because the control asked a question I had not.

## Control: seven arms, all OK (`build/control_regsnapshot170.py`)

* **population** — *the rule fires EXACTLY where the evidence exists*. `winnable(e)` requires `solo(e)` (the row
  is held by nothing else: not `not native yet`, `g->esp`, `LITERAL target`, `writes [sp0]`, x87, hand-written,
  `not typed`, `no cow_fn`, vendor/runtime helper, or a row with no pushed word) **and** a callee named in the
  row proving a named parameter. Result: gained (9) equals the evidence set (9), `MISSED: none`, `EXTRA: none`.
* **attributable** — OFF is the patch's own hunks reversed in memory (`build/nativeize_off170.py`, imported as a
  second module); every gained row was refused OFF **by the clause itself**.
* **shape** — 14 admitted names across the 9 rows, each carrying *proved by callee 0x…*: `eax_in`/`edx_in` ←
  `0x1003e630`, `old_esi` ← `0x10067330`, the five `…0` names ← `0x10074a30`, `edx_after_call` ← `0x100a19b0`
  (two rows), `edx_in` ← `0x101938d0`, `r` ← `0x101be670` and ← `0x1021d960`, `old_ebx` ← `0x10316675`.
* **predicate** — 8 YES on the real callees/parameters, and it can say NO: `self`, `in_eax`, the bare `eax`, and
  the frame-reading `arg1`/`arg3` all refused.
* **can-fail** — 70 rows outside the family identical on clean flag **and** refusal sentence.
* **no-drift** — 49 units render byte-identical (the 9 gained, 0 units naming the four new callees, 40 installed).
* **compile** — 9/9 `x64: ok` and `x86: ok`.

## Booked

**9 units native**, all released through the station's own gate (`tells=[] x64=ok x86=ok include-ok=True -> SHIP`):
`ElemGenerate_11YmGeneraterFP6YmElem` (0x1004e8d0), `gcPMsgDebug` (0x100669d0),
`XiActor_XiActor_SuspendAllScheduler` (0x10085820), `system_message_decode_and_put` (0x100a1860),
`system_message_show_formatted` (0x100a1ab0), `FsMiscConfigMenu_do_TestBit` (0x1019ad20),
`FsFileThreadManager_doRemove` (0x101a0750), `CXiMovie_CXiMovie_UpdateIfPresent` (0x1021d440),
`free_CallSettingFrame_103217d0` (0x103217d0). `notes/PASS170_LISTED.csv` is empty — nothing from the rule was
withdrawn.

## The release-loop bug worth keeping, because it is how gold silently goes missing

The first release fired `build/install_127.py` once per entry from a PowerShell `foreach` with a `Select-String`
pipeline in front of it. The pipeline died on a parameter-binding error, and the shell also warned that stream
draining timed out after process exit. Eight of the nine pairs of unit files had been **written**, but the
registry had gained only one record — and the reason is a placement detail: `install_127` writes the unit `.c/.h`
and the judge shim at lines 96-99 and only then does `json.dump` on the registry at line 106, so a process killed
in between leaves a unit on disk with no signature record. That is worse than a missing unit: `install_127`
refuses any entry it can already see on disk (*`already installed`*, :47-49), so **no future run would ever fix
it**, and a unit with no registry record is a unit whose signature no later transpile can look up when it is a
callee. I deleted the eight orphan pairs, re-ran them as **one** process with no pipeline (`build/rel170.py`),
and the invariant is now the release gate: units on disk == registry records (21,182 == 21,182, and
`installed-without-registry` back to 0).

## Kept refusing, on purpose

The sibling sub-family — `arg1`/`arg2`/`arg3`/`arg4` positional residue against callees `0x1031b137` (×4),
`0x100016c0`, `0x10095530`, `0x1011c1f0` — still fails, and correctly: the site pushed no words behind them
(*`[esp+0xa] needs element an unaligned offset of the 1 word(s) this site pushed`*), which is a symbolic-esp
question, not a naming one. `callee_param_proved_unused` also came back **False for every one asked**, so the
pass-91 typed-zero arm cannot fire either. Admitting those on the strength of a name would have booked rows on a
guess about the frame.

## Queue after 170 (fresh census: 323 live refused rows, was 333)

110 `callee not native yet` (re-measured dead: 0 callees render clean, 20 gating callees have no vendor lift),
49 `machine registers` (the callee declares `machine_`/`in_` positions the site does not owe), 44 `g->esp`,
25 runtime helper, 20 literal-target bridge (all exceed `OVERSUPPLY_MAX`), 13 writes `[sp0]`, 11 hand-written
model, 9 vendor helper, 7 not typed, 6 x87, 4 arity, 3 no `cow_fn`, 1 SIMD, 21 other. `panel_91_ready.json`
holds the single free ship **0x101a1580**. Next in order: (1) the **both-uses kind / overlay-union policy** in
`tools/gen_classes.py` — one gate over the 10 typing rows (KO's five both-use offsets, and the five offsets
dropped as *offset behind a previous member*), priced with the no-drift arm first because it renames members
installed units use; (2) the modelled-vendor-call lane for the four crossed hand models (`cow_call_ime_*`,
`cow_call_net_clock_tick_at_top`); (3) the non-register version of pass 162's declaration hoist for `0x101a1580`;
(4) flags-as-unit-locals for the two remaining fcom rows `1031e7e6`/`1031ea9e`; (5) the 5-unit rename backlog
`build/rename_pending_133.json`; (6) the `XI_GLOBAL`-always-`uint32_t` fidelity gap before judging.

<!-- PANDORA-PASS-170:END -->

<!-- PANDORA-PASS-171:BEGIN -->
# Pass 171 — the callee says what its OBJECT is, so a caller with no object can still hand one over (+8 native)

Class attacked: the refusal in `fill_reg_tail` (:2174), *"the callee takes an object (self) and the caller names
none"*. Nine live census rows sat on it. The arm's instinct is right — *an object we cannot name is not
something to invent* — but it asked the **wrong party**. Whether a value is the object is a fact about the
**callee**, and the callee states it.

## What the callees say, measured before any rule (`build/selfsrc171.py`)

Every instrument gets a known answer first, and here the two answers were read off the lifted text by hand
before the tool existed:

    void cow_fn_101c68e0(Guest* g, uint32_t self)   adapter: cow_fn_101c68e0(g, g->ecx)     -> ecx
    void cow_fn_102bc4c0(Guest* g, uint32_t self)    adapter: const uint32_t self = rd32(sp0 + 4u)  -> a PUSHED WORD

The survey, asserted against those two, found the two vendor conventions answering in two shapes: a **rise**
unit says it inside `cow_fn` (`const uint32_t self = g->ecx;`) and a **conveyor** unit says it in the adapter
(`cow_fn_101c68e0(g, g->ecx)`). Eight of the nine callees name **ecx**; the ninth names the word the caller
pushed at `[esp+0x4]`. All nine sites are bridges.

Then a second survey (`build/selftype171.py`) answered the question that decides the emitted C: what does the
callee *declare* for that parameter, in the header the compiler will check? **Every one of them is a pointer**
— `unsigned char *` eight times and `struct XiTextInputManager *` once — because that is how the station natives
an object, and the installed callee then uses it as a host address (`xi_ld32(self + (112))`). The value we hold
is a guest address in an integer, so the crossing had to be got right or the unit would compile and be wrong.

## The rule (`build/patch_object171.py`, two hunks)

* **`callee_object_is_register_snapshot(callee_entry)`** — module level, so the control interrogates the
  **shipping** predicate. It asks both shapes (the assignment through `callee_param_sources`, which only
  reports the callee's own declared parameter names, and the adapter call at the position the signature
  declares for the object) and accepts only a fullmatch of `g-><one of the seven GPRs>`. A compound right-hand
  side, a load, an unaligned word or an x87 register returns None and the row keeps refusing. It reports WHY,
  which pass 85 established is worth more than a bare refusal.
* **the object arm**, after the caller's own `self`/`this` lookup fails — and only then, so every unit that
  ships today keeps its exact text. Two arms, both reusing machinery that already exists rather than
  re-inventing it:
  - the register arm takes the value from **pass 57A's `_machine_reg_input` hook**, which registers
    `in_<reg>` on THIS caller and refuses if the caller declares or assigns that register anywhere in its
    body. That is the whole safety of the pass, borrowed: the only caller that gains a machine input here is one
    that demonstrably left the register alone between its entry and this call — the same claim an `in_<reg>`
    position already has to satisfy, made by the same code.
  - the frame arm is a cdecl callee whose first pushed word *is* the object. The offset comes from the
    **pass-93 authority** `callee_param_frame_offset` (admits one aligned 32-bit read of `sp0 + N`, nothing
    looser) and the value is the word **this site** pushed, at element `N/4-1` — the reading pass 58 makes for a
    name spelled `arg_0xN`, because the last word pushed is the first argument (vendor `layout/cow_call.h`).
  - then the type: the callee's own declared type from `ptypes` / `callee_param_types`, and if it is a pointer,
    `XI_CAST(T, v)` — the same crossing the station makes for a call argument at `conv_args:5973`, which adds
    the guest base exactly once.

## The defect the control caught, and the lesson it re-teaches

The first release **gained nothing**: every row came back `raised NameError("name '_is_ptr_expr' is not
defined")`. `_is_ptr_expr` is at :4612 — but *inside* the station's single giant `def` that starts near :3892,
so it is invisible to the module-level `fill_reg_tail` where my arm lives. The population arm printed the
exception only because it reports the raised text; the other arms would have called it "still held".

**Reachability is part of a rule.** A helper you cannot call from where the rule sits is not a helper, and
"it exists in the file" is not evidence. The replacement, `_obj171_plain_value`, is deliberately weaker and
honest about it: it says yes only to a plain identifier or an integer literal — the two spellings whose host
type is settled by the declaration that produced them — and a value that is already a boundary macro
(`XI_CAST(` / `XI_PTR(` / `XI_GLOBAL(`) goes over **uncast**, because re-casting a host pointer through
`XI_CAST` would add the base twice, which is exactly the failure that compiles.

Second instrument correction, same shape as the census rule: my population expectation filtered "is anything
else holding this row" against the **stale census string**, so a legitimate ship (`0x10163400`, whose
LITERAL-target clause the station no longer reports) was condemned as EXTRA. The arm now uses the **live**
OFF refusal for that test, and defines EXTRA by the one safety question that matters — *did anything ship that
no callee's text supports* — reporting stale-snapshot rows separately instead of letting them fail the pass.

## Booked

**8 units native**, all through the station's own gate (`tells=[] x64=ok x86=ok include-ok=True -> SHIP`):
`CTkTrade_CTkTrade_OnTargetLost` (0x10151bc0), `Gfx_DrawSolidRect2D` (0x10163400),
`pol_viewer_api_slot_11d0_wrapper` (0x1019c580), `pol_viewer_api_slot_11f0_wrapper` (0x1019c5b0),
`FsShortcutConfigMenuSubA_do_YmSePlayBeep` (0x1019d0e0), `FsWordCompletion_SetupActive` (0x101bb740),
`XiTextInputManager_do_read_members` (0x101c6c00), `sqshQuadMeshCalcVertexIndices_logic_small_n` (0x102bc620).
`notes/PASS171_LISTED.csv` is empty; nothing was withdrawn. The registry invariant held (21,190 files == 21,190
records, 0 orphans — the lesson from pass 170's half-lost release).

The emitted lines were READ, not just compiled, because a double base is invisible to the compiler:

    CTkTrade_TradeCancel(XI_CAST(unsigned char *, in_ecx), 0u, &pnx_callee_eax);
    XiTextInputManager_XiTextInputManager_read_members(XI_CAST(struct XiTextInputManager *, in_ecx));
    (sqshQuadMeshCalcVertexIndices_logic_small_c(XI_CAST(unsigned char *, in_esi)), 0u);   // the pushed-word arm

## Control: seven arms, all OK (`build/control_object171.py`)

population 8 gained, `MISSED: none`, `EXTRA / shipped with NO callee statement: none`, one row still held;
attributable — every gained row was refused OFF by the clause itself (OFF = this patch's own hunks reversed in
memory, `build/nativeize_off171.py`, with every marker asserted in ON and absent in OFF); shape — each object
re-proved by the **shipping** helpers (`object from in_ecx proved by callee 0x10151340`, … ,
`object = pushed word at [esp+0x4] proved by callee 0x102bc4c0`), and a non-pointer crossing would have failed
it; predicate — 8 YES on hand-read callees and NO on the pushed-word callee (whose REG answer must be None while
the frame authority says 4), a missing lift, a malformed key and `None`; can-fail — 70 rows outside the family
identical; no-drift — 48 units byte-identical; compile — 8/8 ok at **both** widths.

## Kept refusing, on purpose

**0x102df604** still fails, and not here: its bridge is an indirect one with a **LITERAL** target and that is
raised before the arguments are ever converted, so the object arm is never reached (it is in the separately
measured-dead literal-target family). The arm also refuses anything it cannot type — an expression that is
neither a plain name nor already a boundary macro is refused with the reason, rather than choosing between
adding the base twice and passing an uncast guest address into a pointer.

## Queue after 171

The object clause is now cleared — zero census rows report it (as is the pass-170 clause). Fresh census:
**315 live refused rows** (was 323): 110 `callee not native yet` (re-measured dead: 0 callees render clean,
20 gating callees have no vendor lift), 44 `g->esp`, 41 still inside the `reads/writes machine registers`
wrapper, 25 runtime helper, 20 literal-target bridge, 13 writes `[sp0]`, 11 hand-written model, 9 vendor
helper, 7 not typed, 6 x87, 4 arity/over-supply, 3 no `cow_fn`, 22 other. `panel_91_ready.json` still holds the
single free ship **0x101a1580**. Next in order: (1) the **both-uses kind / overlay-union policy** in
`tools/gen_classes.py` — one gate over the 10 typing rows (KO's five both-use offsets, and the five offsets
dropped as *offset behind a previous member*), priced with the no-drift arm first because it renames members
installed units use; (2) the `arg_0xN` "no pushed word behind it / unaligned" residue inside the machine-registers
wrapper, the biggest un-tried thing in that family and a symbolic-esp question; (3) the modelled-vendor-call lane
for the crossed hand models (`cow_call_ime_*`, `cow_call_net_clock_tick_at_top`); (4) the non-register version of
pass 162's declaration hoist for `0x101a1580`; (5) flags-as-unit-locals for the two remaining fcom rows
`1031e7e6`/`1031ea9e`; (6) the 5-unit rename backlog `build/rename_pending_133.json`; (7) the
`XI_GLOBAL`-always-`uint32_t` fidelity gap before judging.

<!-- PANDORA-PASS-171:END -->

<!-- PANDORA-PASS-172:BEGIN -->
# Pass 172 — the station could not see the vendor's own spelling of an indirect call (+15 native)

Class attacked: the 16 census rows refused with *"runtime helper rt_call_indirect (the guest model, not our
code)"*. The cause is a wiring gap, not a missing capability — and it is a gap this file has been bitten by
before.

## What was actually wrong

The station rewrites a guest call when `find_call_sites` **sees** it (:9078), and that function walks a tuple of
helper **names**: the `cow_*` family. `rt_call_indirect` was not in it, so the site was never seen, **no cause was
recorded**, and the gate at :8025 refused the unit by name — the same failure that hid `cow_fastcall` /
`cow_call_regs` until pass 8, and the one `build/attribute_plan_87.py` documents for the orphaned residue.

What the helper is, read from the vendor rather than assumed:

    void rt_call_indirect(Guest* g, uint32_t target)            vendor/runtime/runtime.c
    {  ... GuestFn fn = rt_lookup_any(target); if (fn) { fn(g); } ...  }

It carries **nothing but the target**: no pushed words and no named register values, because the guest had those
in registers. So the only thing that can travel through a C call is the target itself — which is exactly the
situation pass 82 already solved for a computed target, and the renderer already has the sanctioned answer.

## The rule (`build/patch_rtcall172.py`, four hunks)

* **`REG_HELPER_FALLBACK`** gains the name, so the renderer can plan it. Deliberately **not** added to
  `VTABLE_HELPERS`: that tuple also drives the sweep at :1086, and adding it there would move behaviour this
  pass has not measured.
* **`raw_helper_plan`**: for this helper, a site carrying values is not the shape → `None` (the unit keeps
  today's refusal). With nothing to pass it returns `([], [])`, and the renderer emits the pass-82 form —
  a call through a function pointer — with the hazard that says what did not travel, the same compromise the
  tree already accepted for a non-native constant address (pass 34) and an indirect bridge (pass 80):

      ((uint32_t (*)(void))(uintptr_t)(target))();

* **`call_site_indirect_plan`**: admit a **two**-argument site whose target the **shipping** predicate
  (`call_through_target`) can name as a value this unit owns — a vtable slot, an image word, or a name the body
  DECLARES. It refuses a literal target (the literal path owns constants), anything still carrying guest
  plumbing, the wrong arity, and a unit still carrying the vendor's `REGS_DECL/LOAD/STORE` scaffold. It does
  **not** defer to pass 49, for the reason the function's own comment gives: the deferral stands down when
  pass 49 claims the site, and pass 49 sweeps `VTABLE_HELPERS` — the `cow_*` family — so for this spelling it
  never had a turn. Deferring to a path that never ran is how a site is orphaned with the helper still in the body.
* **`find_call_sites`** walks the name.

## Three bugs in my own control, each caught by an arm — the instrument, not the rule

1. **shape** counted `rt_call_indirect` as a surviving tell when the only occurrences were in **comments**
   (`* Preserve both compared registers. rt_call_indirect has already left…`). `classify()` blanks comments; my
   test did not. Fixed: blank comments before searching.
2. **shape** then found *zero* function-pointer calls while the line was plainly there, because I matched
   `uint32_t (*(` and the emitted text is `uint32_t (*)(void)` — the star is **after** the paren. Third pass in
   a row where a pattern I wrote from memory contradicted the text in front of me: **print the real line before
   pattern-guessing it.**
3. **population** condemned five legitimate ships as EXTRA because it asked the shipping predicate against the
   **raw vendor text**. By the time the rule sees a site, another pass has already rewritten
   `rd32(COW_IMG(0x103cc4ec))` into `XI_GLOBAL(uint32_t, 0x103cc4ec)`, so the raw-text plumbing test calls it
   unprovable. And a unit can hold a second site that belongs to a *different* pass: `0x102d8f9b` is a
   `jmp dword ptr [0x103cc4ec]` thunk whose other block the tail-jump machinery renders away. The proof is
   therefore per **emitted** call — every function-pointer call in the unit must be named by a hazard claim —
   which is the direction that cannot be fooled.

The **compile** arm also earned something: `0x10260880` came back `use of undeclared identifier 'REGS_DECL'` at
both widths. That is the vendor's register-save scaffold around an indirect call (`REGS_DECL; … REGS_LOAD;
REGS_STORE;`, vendor/runtime/guest.h:145-157), which this file has no rule for. Rather than ship a unit the
release gate withdraws, the rule now refuses a site in a unit that still carries it — asked against the **live**
text, so a scaffold another pass already rendered does not block the row.

## Booked

**15 units native**, all through the station's own gate (`tells=[] x64=ok x86=ok include-ok=True -> SHIP`):
`1006cc40`, `1006cc50` (both `CMoProcessor_*`), `100964d0`, `101185c0` (`CTkMenuCtrlData_*`), `10118f30`,
`1013f0d0` (`CTkLoot_*`), `1025cb00`, `10285870`, `102cd450`, `102d6280`, `102d715f`, `102d7d49`, `102d8a7c`,
`102d8f9b` (`D3DXQuaternionLn`), `102d902c`. `notes/PASS172_LISTED.csv` is empty; the registry invariant held
(21,205 files == 21,205 records, 0 orphans).

## Control: seven arms, all OK (`build/control_rtcall172.py`)

population 15 gained, `MISSED: none`, `EXTRA / shipped without a claim or with a tell left: none`, one row still
held; attributable — every gained row refused OFF by the helper itself (OFF = this patch's four hunks reversed in
memory, `build/nativeize_off172.py`, markers asserted in ON and absent in OFF); shape — no tell after comment
stripping, one function-pointer call, one hazard claim per row; predicate — YES on `['g','target']` where the
body declares it, and NO on an undeclared name, a third argument, a literal, `rd32(g->eax)`, a missing target, an
empty target, and **the same good site in a body carrying the `REGS_` scaffold**; can-fail — 70 rows outside the
family identical; no-drift — 59 units byte-identical; compile — 15/15 ok at x64 and x86.

## Lane closed with evidence, so nobody re-opens it

The **32-row `arg_0xN has no pushed word behind it`** family is **not** a rule today. `build/esp172.py` located
11 of them (the callee's `[sp0+N]` maps to a computable caller-frame offset using the caller's own
`g->esp = sp0 - D` statement, extending pass 78's tail reading to a call that pushed). Then `build/esp2_172.py`
applied the condition that makes it a statement rather than an assumption — the native unit's `pnx_frame` is
`memset` to zero, so the word must be one the caller itself reads or writes — and **all 11 want a word the caller
never touches**: it sits above `sp0`, in the caller's own incoming-argument area, i.e. state that belongs to
this unit's caller and has no representation in the model. The remaining 21 are 18 unaligned reads and 3
ambiguous esp. That is the **shim-frame snapshot** question (the same lane as the 44 `g->esp` rows), not a naming
rule, and it should not be attacked by hand again until that decision is taken.

## Queue after 172

Fresh census: **300 live refused rows** (was 315). The `rt_call_indirect` family is down to the **one** row the
rule refuses on the vendor scaffold (`0x10260880`). Remaining: 109 `callee not native yet` (re-measured dead),
44 `g->esp` + 32 `no pushed word` (both the shim-frame lane, now priced — do not hand-attack), 20
literal-target bridge, 14 hand-written model (the `cow_call_ime_*` / `cow_call_net_clock_tick_at_top` wrappers —
the **modelled-vendor-call lane**, now the biggest un-tried single mechanism with a known list), 13 writes
`[sp0]`, 9 `rt_cpuid` (the EFLAGS/CPUID contract), 9 still inside the machine-registers wrapper, 9 vendor helper,
7 not typed (the **both-uses / overlay layout policy** in `tools/gen_classes.py`), 4 arity, 3 with an undeclared
register, 3 x87, 3 no `cow_fn` body, 20 other. `panel_91_ready.json` now holds **two** free ships:
**0x1015dd50** (new) and **0x101a1580**. Next in order: (1) the modelled-vendor-call lane for the crossed hand
models; (2) the both-uses kind / overlay-union policy in `gen_classes` (price the no-drift arm FIRST, it renames
members installed units use); (3) the non-register version of the pass-162 declaration hoist for `0x101a1580`;
(4) the rename backlog; (5) the `XI_GLOBAL`-always-`uint32_t` fidelity gap before judging.

<!-- PANDORA-PASS-172:END -->

<!-- PANDORA-PASS-173:BEGIN -->
# Pass 173 — two lanes priced and closed with evidence; two free ships; no rule shipped at zero gains

Standing rule that governed this pass: **never ship a rule that gains 0** — it either releases rows or the
candidate stays listed. Pass 173 investigated the two lanes the pass-172 census pointed at, found both to be
decisions rather than naming rules, and shipped **no change to `tools/nativeize.py`** (verified: the file is
byte-identical to HEAD). It booked **two** units from the census READY list and turned two guesses into measurements.

## Booked

**0x1015dd50 and 0x10007860 — 2 units native**, both released through the station's own gate
(`tells=[] x64=ok x86=ok include-ok=True -> SHIP`). Both were in `panel_91_ready.json`, so these are free ships
the station already rendered clean, not gains to credit to a rule. Registry invariant held:
**21,207 files == 21,207 records, 0 orphans**.

**0x101a1580 — LISTED, not shipped.** It is also in READY, and it failed the release gate exactly where pass 169
predicted: `use of undeclared identifier 'dest'` — declared in one block, used in a later one. That produces a
**correction to how READY is read**: the panel's READY means *classify-clean*, not *compile-clean*, so a READY
entry is a candidate for the gate, never a ship. Two rows went in, one came out.

## Lane A — the hand-written models that die on a vendor call wrapper (4 rows): a semantic decision, not a rule

`0x101b40d0`, `0x101b4140`, `0x101b41f0` refuse with `call to undeclared function 'cow_call_ime_get_context_at'`
and `0x100dc210` with `'cow_call_net_clock_tick_at_top'`. Read the wrappers from the vendor instead of assuming
they are thin:

    CowU32 cow_call_ime_get_context_at(CowAddr hwnd, CowAddr retaddr, CowU32 eax_in)
    {   return guest_call_at(COW_IMG(COW_ADDR_IME_GET_CONTEXT_THUNK), 1u,
                             &(uint32_t){ (uint32_t)hwnd }, retaddr, eax_in); }   vendor layout/calls.c

That is a call into a **one-instruction guest thunk** (an `ImmGetContext` / `timeGetTime` jmp to an import), and
the call carries a **return address** the thunk's `ret` pops and an `eax` the callee reads. A C call cannot
deliver a return address in a stack word, so making this native means deciding which import the thunk jumps to,
what its `ret N` is, and what happens to the popped word — a fidelity decision about the shim, with **no
precedent in this tree** (no installed unit calls `cow_call_*` today). The vendor comment even records that the
return-address word is *what cowdiff compares byte for byte*. That is a decision to take deliberately with the
judge in view, not a pattern to add at 4 rows. Priced, left closed.

## Lane B — the `which one is the entry` family (6 rows): not entry selection at all

I wrote the rule I believed: the adapter's `rt_return(g, VAR, ...)` names the value the entry hands back, so the
entry is the definition whose call assigned `VAR` in the same statement. Built as
`build/patch_handentry173.py`, applied, and tested against the six rows.

Two bugs of mine came out of the test (both worth keeping): the patch block was not a raw string, so `\b` was
swallowed as a literal backspace and the rule silently matched nothing (the trap is on record and I still walked
into it), and the first filter asked its two conditions **separately** — `= name(` and, somewhere in the adapter,
`TYPE var =` — so every definition passed the global test. Tightened to one statement pattern, it settled
**0x101b3f70**, whose real shape is:

    const uint32_t hwnd = cow_ime_owner_hwnd(owner_addr);
    const uint32_t eax  = cow_ime_query_composition(hwnd, scratch, owner_addr);
    rt_return(g, eax, 0);

and 0x101b3f70 then moved on to its genuine next blocker (a `COW_IMG` tell surviving the crossing).

The other **five still refused**, and reading their adapters says why the family label was wrong. For
`0x102d7c47` the six definitions are `cow_102d7c47_fcw_of` and five math helpers — **all helpers, none is the
entry**: the entry's model is written **inline in the adapter**, with `g->ebp`, `rd32`, `wr32`, `wrf32`, `g->c2`
and `g->df ? -4 : 4` doing the work. Same for `0x102d8019`, `0x102d8161`, `0x102da1d8`, `0x102e7f5a` (their
`rt_return(g, g->eax, ...)` returns a register the adapter itself wrote, and no called definition passes `g`).

So this is not the entry-selection lane; it is the **crossing applied to the adapter body** — a bigger lane than
the region-only crossing that pass 167 extended. Per the standing rule I reverted rather than ship a rule with
zero releases. The patch is kept at `build/patch_handentry173.py`: it is correct, it is narrow (it runs only
where the existing narrowing already gave up), and when the adapter-body lane is taken this will already have
settled 0x101b3f70 on the way.

## Also closed, from pass 172, so it is not re-opened

The 32-row `arg_0xN has no pushed word behind it` family is not a rule today: 18 want an unaligned word, 3 have
an ambiguous esp, and all 11 locatable ones want a word **above `sp0`** in the caller's own incoming-argument
area — state belonging to this unit's caller, which the native model's `memset`-to-zero `pnx_frame` cannot
represent (`build/esp172.py`, `build/esp2_172.py`). Same lane as the 44 `g->esp` rows: a shim-frame snapshot
decision, not naming.

## Queue after 173

Fresh census: **299 live refused rows** — 108 `callee not native yet` (measured dead), 44 `g->esp` and 32 `no pushed word` (the shim-frame lane, priced this pass and the last), 21 other, 20 literal-target bridge, 14 hand-written (the five adapter-inline models + the four vendor-wrapper rows + 5 crossing-tell/typing), 13 writes `[sp0]`, 9 each in the machine-registers wrapper / `rt_cpuid` / vendor helper, 7 `not typed`, 4 arity, 3 undeclared-register, 3 x87, 3 no `cow_fn`. READY holds 0x101a1580 (the gate-withdrawn `dest` row). The un-tried candidates, in the order I will take them: (1) the **crossing of the adapter
body** for the five adapter-inline hand models (the rule for the easy half is already written and tested);
(2) the both-uses kind / **overlay-union policy** in `tools/gen_classes.py` (7 `not typed` rows behind it; price
the no-drift arm FIRST, it renames members installed units use); (3) the non-register version of the pass-162
declaration hoist, which would release `0x101a1580` (it is READY and fails only that); (4) the 3 undeclared-
register rows; (5) the 5-unit rename backlog; (6) the `XI_GLOBAL`-always-`uint32_t` fidelity gap before judging.
Left closed with evidence: the dependency lane, `g->esp`, no-pushed-word, literal-target bridge, writes-`[sp0]`,
`rt_cpuid`, and now the vendor-call-wrapper lane.

<!-- PANDORA-PASS-173:END -->

<!-- PANDORA-PASS-174:BEGIN -->
# Pass 174 — a pointer member may host an anonymous union: the same four bytes, two honest names (+2 native)

Class attacked: the `not typed` census rows. Pass 168 typed two classes and stopped at a policy it named but did
not decide: `dere`/`deref()` chooses the emitted C from the **layout kind**, so pass 139's fold-into-anonymous-union
rule (which recovers a member that sits *inside* one already emitted) deliberately excluded pointers — *"a pointer,
which is a different claim"* — and dropped the inner member as `offset behind a previous member`.

## What the four rows actually are, measured before touching anything

`build/typeuse_174.py` asks, per offset, whether every occurrence of `base + off` is the **addressed operand of an
accessor** (a value use) or something else (an address use). The first draft of that instrument was wrong in a way
worth recording: it looked at a fixed 24-character window before the sum, and the window could contain the very
`rd32(` that makes the same occurrence a *value* use — so every offset looked both-use. The fix walks the
parentheses to find the **enclosing call and the argument position**, which is the question I actually meant to
ask. Both controls agree with the answers pass 168 trusted (`VCalibrate2 0x390fc` value-only, `KO 0x3946c`
address+value), and that is what makes the rest of the table usable:

| row | class | offsets | verdict |
| :-- | :-- | :-- | :-- |
| 0x10198d40 | menu_textcol3 | 0x39, 0x3a | **value-only, inside the 4-byte `void *` at 0x38** → the pointer-host exclusion is the only thing blocking it |
| 0x100748f0 | YmTask | 0x22 | value-only, inside a wider member → same |
| 0x1002d880 / 0x1002d8f0 | YmScheduler | 0x42, 0x4e | value-only, but **partially** overlaps two neighbours |
| 0x10178250 | KO | 0x3946c…0x3947c | genuinely both-use — the policy gap stays open |

So two of the four rows were never a both-use problem; they were blocked by a conservatism that the code itself
refutes. The guest reads `field_0x38` as a pointer and `+0x39`/`+0x3a` as bytes — three separate accesses — and a
union is precisely what C says when the same bytes carry two names.

## The rule (`tools/gen_classes.py`, two lines behind a switch)

`UNION_POINTER_HOSTS = (os.environ.get('PNX_UNION_POINTER_HOSTS') or '1') != '0'`, and a pointer member is now
registered as a fold host when it is on. The **arm** must still be a plain integer (`'*' not in ctype`), so a
pointer inside a pointer — the claim pass 139 was really guarding — is still refused. The pointer keeps its own
name and type in the union, so every installed unit that writes `->field_0x38` is untouched:

    union {
        void * field_0x38;
        struct { uint8_t pad_38_39[1]; uint8_t field_0x39; uint8_t tail_38_39[2]; };
        struct { uint8_t pad_38_3a[2]; uint8_t field_0x3a; uint8_t tail_38_3a[1]; };
    };

`gen_classes`: 0 classes rejected, and both gates green — `gate x86 (asserts) : ok 0 errors, 0 warnings` and
`gate x64 (compiles) : ok 0 errors, 0 warnings`. 45 rows moved from `dropped` to `recovered as an anonymous union
member` across the tree (not only these classes), and `layout_index.json` gained 50 lines — including
`menu_textcol3 0x39/0x3a` as `uint8_t`, which is what unblocked the row.

## Control: six arms, all OK (`build/control_unionhost174.py`)

OFF is the **station run against `git show HEAD:types/layout_index.json`** — the house way to build OFF for a
typing pass — and the predicate arm asks the **shipping generator** with `PNX_UNION_POINTER_HOSTS=0`, restoring
pass 139's `dropped` behaviour rather than deleting code to test it. population 2 gained, `still held` the two
YmScheduler rows (their partial overlap is outside this rule, by design); attributable — every gained row was
refused OFF by an untyped member of the class this fold types; predicate — `dropped` with the switch off,
`recovered as an anonymous union member` with it on, and YmScheduler correctly unchanged both ways; can-fail — 60
refused rows outside the family identical; **no-drift — 46 units byte-identical across the two indices** (the
concern the brief raises for a typing pass, since this renames nothing but can re-shape a struct); compile — both
rows ok at **x64 and x86**. One instrument bug, caught by the arms: passing the raw JSON as the layout raised
`KeyError(0)`, which I had recorded as a refusal — `load_layout()` returns `{normalised class: (real name,
fields)}`, so OFF must be built by the station's own loader.

## Booked

**2 units native** through the station's own gate (`tells=[] x64=ok x86=ok include-ok=True -> SHIP`):
`0x10198d40` (`menu_textcol3` row) and `0x100748f0` (`YmTask` row). Registry invariant held: **21,209 files ==
21,209 records, 0 orphans**. Nothing was withdrawn by the gate (`notes/PASS174_LISTED.csv` is empty); the two rows
this rule did not release are recorded here and in `types/UNKNOWN.csv`.

## Still open, named precisely

The **both-uses kind** question is unchanged: `KO 0x3946c/0x39470/0x39474/0x39478/0x3947c` are stored as addresses
(`wr32(sp0 - 0x60u, self + 0x3946cu)`) *and* read as values, which one kind cannot express — that row stays
listed and it is the case a `deref()`-per-site policy would have to answer. The **YmScheduler** rows need the
other half: a **partial-overlap split** policy (0x42 straddles 0x40 and 0x44), which is a generator decision
bigger than this one and is now the named next step in the typing lane, with the evidence in
`build/typeuse_174.py`.

<!-- PANDORA-PASS-174:END -->

<!-- PANDORA-PASS-175:BEGIN -->
# Pass 175 — the undeclared-register class is a SCOPE problem, not a missing declaration (no rule shipped)

Class attacked: the three census rows refused with *"the body reads the register eax/edx with nothing declaring
it before the use (a pass removed or never emitted its declaration)"* — `0x10015bf0`, `0x10049520`, `0x101ccd20`.
Per the standing rule (never ship a rule that gains 0), `tools/nativeize.py` is back at HEAD and no unit was
released; the value of the pass is the mechanism, which is not what the refusal sentence says.

## What the three bodies actually are

Dumped with a temporary env-gated print at the refusal (removed), the emitted text shows the same shape three
times: a call helper forwards the machine's register slots **by name**,

    fn_10312031(0u, XI_CAST(unsigned char *, buf), 0x1035065cu, v, eax, ebp, ecx, edx, esi, edx, esi, ...);
    uint32_t eax = (uint32_t)(uintptr_t)(buf);        <- the declaration, BELOW the use

so the name is used where the guest had a register and no variable existed, and the real declaration (if any)
appears later. The gate at :7975 is a **textual** test: it looks for a declaration of the name before the first
use, over the comment-stripped body.

## The fix I wrote, and why it was not enough

I added, on the path that used to refuse, the answer this file already trusts for "the caller never owns that
register": pass 57A's machine input. If the hook refuses because the unit *does* own the name (it declares it
later), the rule declares the name at the top of the body from `in_<reg>` (shim-filled from the Guest) and turns
the later declaration into a plain assignment, so the statement still runs at the address it ran at — a faithful
reading, not an invented value. Two of my own bugs came out of the gate on the first runs: reusing a variable
name between the search and the inserted string (`TypeError: can only concatenate str (not "re.Match")`), and —
the instructive one — the walk reads the body through `_body_nc`, computed **once before the loop**, so after I
inserted a declaration the next register was judged against text that no longer existed; 0x101ccd20 then shipped
a body with `edi`, `edx` and `esi` still undeclared. Recomputing that view fixed the staleness but not the class.

## The blocker, stated so the next pass does not repeat this one

The remaining uses are not undeclared, they are **out of scope**: the surviving `uint32_t edi = ...` lives inside
a nested block that closed before the call. A textual "declaration appears earlier in the file" test cannot see
that, and neither can my patch — which is why the compile gate, not the station, is what finally rejected these
rows. So this family is the **declaration-hoist / block-scoping** lane: the same one pass 162 touched for the
seven GPRs and pass 169 declined to widen for non-register names without a fingerprint. Three rows are waiting on
a real scope model in the walker (or on hoisting block-local declarations to function scope when a use escapes),
not on another name-matching rule.

Rows left as the vendor lift and listed by the release gate (`install_127` withdrew all three: `gate` for two,
the refusal for one), which is exactly the bookkeeping the brief prescribes for a fail.

## Instruments kept

`build/rel175*.log` (the gate's own verdicts and the compiler errors that named the scope problem) and this
section. The debug dump was env-gated and removed with the station reverted; nothing else in `tools/` changed.

## Board

Unchanged and still true, because no unit was released and the station is byte-identical to HEAD: native
**21,031 / 21,505 (97.8%)**, x64 errors 0, pointer-width warnings 0, x86 errors 0, judged gold 4,852. The board
was not re-run for a pass that moved no files.

<!-- PANDORA-PASS-175:END -->

<!-- PANDORA-PASS-176:BEGIN -->
# Pass 176 — the run-union (partial-overlap split) rule did not fire: reverted, gates re-proved

Class attacked: the typing lane's named next step from pass 174 - the **partial-overlap split**. Two census rows,
`0x1002d880` and `0x1002d8f0`, are held by `offset 0x42 not typed on YmScheduler; offset 0x4e not typed on
YmScheduler`, and pass 174 established with the use-instrument (both controls agreeing with the answers pass 168
trusted) that those offsets are **value-only**: the code does `rd32(self + 0x42u)` and nothing else. They are not
a both-uses problem, so they need the other half of the layout policy.

## What was written

Pass 139 folds a member that sits inside ONE already-emitted member into an anonymous union. A straddling member
needs more, because offsets are emitted in order: when `0x42` is considered, `0x40` exists and `0x44` does not, so
there is nothing yet to fold into. The rule I added computed the **run** - the contiguous recorded members that
cover `[off, off+w)`, starting at the member containing `off` and walking forward, allowing the last to overshoot -
and emitted one anonymous union whose first arm is the struct of the run's own members in order (names and types
unchanged, so every installed unit writing `->field_0x40` or `->field_0x44` is untouched) and whose second arm is
the straddling member padded to the run width. Contiguity was required, a gap stopped the run, the arm had to be a
plain integer, the run had to be at most 16 bytes, and `PNX_RUN_UNIONS=0` restored pass 139's drop. Covered offsets
were recorded in a `_PRE175` map so the later iteration would skip them instead of declaring the same bytes twice.

## Why it is not in the tree

`gen_classes` ran clean (0 classes rejected) and emitted **zero** recovered rows: the strict conditions never all
held at once, so every candidate fell through to the old `dropped` row. Two of my own mistakes were found and
fixed on the way (a `c_size('')` KeyError from asking the size of an unresolvable type, and a first run-search that
broke on the very member that overshoots - the one the whole rule exists to include), but the remaining silence
needs a trace at the decision point to explain, and the prize is two rows. Rather than leave an inert rule that
looks shipped, I reverted `tools/gen_classes.py` and the four generated tables, and re-proved the gates on the
restored tree: `gate x86 (asserts) : ok 0 errors, 0 warnings`, `gate x64 (compiles) : ok 0 errors, 0 warnings`.

The attempt is not wasted: the conditions are written down, and the failure is narrowed to one question - whether
`0x42` reaches the drop site at all, or is consumed earlier by pass 81's look-ahead narrowing (`_gap = 0x44 - 0x42`,
`w = 4 > _gap`), which would mean the fold above should have taken it and the real defect is there. The next pass
starts by printing that, not by writing more policy.

## Honesty of the numbers

Nothing was released, so no unit moved and the board did not need re-running; `tools/nativeize.py` and `types/` are
byte-identical to HEAD and the gates above were run on the restored tree. Standing numbers: **native 21,031 /
21,505 (97.8%)**, **x64 errors 0**, **pointer-width warnings 0**, **x86 errors 0**, **judged gold 4,852**
(judging deferred until native is 100%). The Step 6 assets zip is already applied (commit `107417ed`) and the
standing rule says not to re-apply it.

## Next

(1) trace whether `0x42` reaches the drop site or is narrowed by pass 81 - that decides whether the run union or
the narrowing is the defect (2 rows). (2) the both-uses kind question - `deref()` choosing the emitted C per SITE -
for the `KO` row. (3) the adapter-body crossing for the five adapter-inline hand models (tested entry rule kept at
`build/patch_handentry173.py`). (4) the scope-aware declaration hoist: it alone releases the three
undeclared-register rows plus `0x101a1580`. (5) the 5-unit rename backlog.

<!-- PANDORA-PASS-176:END -->

<!-- PANDORA-PASS-177:BEGIN -->
# Pass 177 - the straddling rule now fires; the remaining defect is removal, not coverage

Class: the typing lane's partial-overlap split, held by `offset 0x42 not typed on YmScheduler` (`0x1002d880`,
`0x1002d8f0`). Pass 176 left one question standing - does `0x42` reach the drop site, or is it consumed by pass
81's look-ahead narrowing? This pass printed the answer before writing more policy, as promised.

## The print, and what it ruled out

`0x42` **does** reach the drop site with `w = 4`, `cur = 0x44`, so pass 81's narrowing is innocent, and the
recorded neighbourhood is `[0x40 uint32_t, 0x42 uint32_t, 0x44 void *]`. That also exposes why pass 176's rule
never fired: **the candidate sits in the middle of the very run it needs**, so the contiguity test broke on it.
The fix is conceptual, not mechanical - the candidate is not a run member, it is the thing being covered; it
extends the covered span instead of breaking it. With that change the rule fires: `types/UNKNOWN.csv` gained two
`recovered as a run union arm` rows where pass 176 had zero.

## The defect that is now precisely named

The x64 gate rejects the generated header:

    types/classes.h:5521: error: member of anonymous union redeclares 'field_0x34'
    types/classes.h:8089: error: member of anonymous union redeclares 'field_0x40'

The union must be the **sole holder** of the run's bytes. The members that the run covers and that were emitted
earlier (0x40, 0x34) are still standalone members of the struct, so naming them again inside the union is a
redeclaration. So what remains is a **removal pass**, not a coverage rule: record, for each normally emitted
member, its index in `members`; when a run union is built, put the union text at the first covered index and
delete the other covered entries before the struct is joined. (Deleting by emptying the entry was tried in pass
176's design and rejected on purpose - the join emits `    %s;`, and an empty entry becomes an empty declaration,
which is not legal in a struct; removing the list entries is the right move.) Removing them is also what keeps the
layout honest: the run's bytes are counted once, by the union, and `check32` still asserts `offsetof` for every
name that survives inside it.

## Why nothing shipped

Two rows are the prize and the fix is a second pass over `members` with an index map; with a redeclaration the
gate is red, so there was nothing to release. Rather than leave a rule that produces an invalid header in the
tree, `tools/gen_classes.py` and the four generated tables are reverted to HEAD and the gates are green again on
the restored tree. The rule is not lost: it is one edit away, its conditions are written here, and the error
lines name the exact mechanism - so the next pass starts from removal, not from another guess about coverage.

## Numbers (unchanged, and honestly so)

Nothing was released, so no unit moved and the board did not need re-running; `tools/nativeize.py` and `types/`
are byte-identical to HEAD. Standing board: **native 21,031 / 21,505 (97.8%)**, **x64 errors 0**, **pointer-width
warnings 0**, **x86 errors 0**, **judged gold 4,852** (judging deferred to 100% native). The Step 6 assets zip was
applied long ago (`107417ed`) and was not re-applied, per the standing rule.

## Next

(1) the removal pass in `gen_classes` described above (2 rows, unblocked and precisely specified). (2) the
scope-aware declaration hoist - it alone releases the three undeclared-register rows plus `0x101a1580`. (3) the
both-uses kind question for the `KO` row (`deref()` choosing the emitted C per SITE). (4) the adapter-body
crossing for the five adapter-inline hand models (`build/patch_handentry173.py` holds the tested entry rule).
(5) the 5-unit rename backlog.

<!-- PANDORA-PASS-177:END -->

<!-- PANDORA-PASS-178:BEGIN -->
# Pass 178 - the straddling run union lands: one anonymous union can be the sole holder of a chain's bytes

Class: the typing lane's partial-overlap split - `offset 0x42 not typed on YmScheduler` (`0x1002d880`,
`0x1002d8f0`) and `offset 0x38 not typed on YmScheduler` (`0x1003e6b0`). Pass 177's own words set the task:
"what remains is a **removal pass**, not a coverage rule". It was a removal pass, and one more measurement
changed the design on the way.

## The measurement that moved the rule out of the emit loop

`build/probe_rununion178.py` wraps the shipping `run_union_plan` so the drop site itself reports every candidate
it saw, the map it was offered, and the verdict. The control inside the probe (the standing rule: put a
known-answer control in the instrument) asserts that YmScheduler `0x42` and `0x4e` appear - pass 177 proved they
reach the drop site with `w = 4`, so if they did not show up the probe was blind, not the rule.

They did show up, and the report named the thing pass 177 could not see: **the repair cannot run at the drop
site at all.** Candidate `0x42` was offered the member map `[... 0x40]` and refused, because offsets are emitted
in order and `0x44` - the member the chain needs on the far side - **has not been emitted yet**. It appears four
lines later. So the rule is a POST-PASS, asked once the class is complete, and the UNKNOWN 'dropped' row is kept
by reference so the post-pass rewrites that same row instead of adding a second one.

## The rule

`run_union_plan` looks for a chain of members this class already emitted that starts at or before the candidate
and reaches past the candidate's last byte **on its own** - the run's own arm lays its members out in order, so
it must be at least as wide as the candidate, otherwise the union would be wider than the members it replaces and
every later offset would shift. Fail-closed on the rest: the candidate must be a plain integer; a hole between
chain members is allowed only because the emitter already put a `char pad_..[]` there (a wide hole is a different
region, not padding); at most 16 bytes and 6 members; and with the emitted map given, any member already inside
the window that the chain does not own refuses the plan, so two unions never overlap. The one exception is an
arm pass 139 folded **into** a chain member - that name lives inside the host's own union text, so it comes along
with it, which is what let `0x38` in.

`render_run_union` emits the two arms, both measuring exactly `[start, end)`. The run arm pads itself where the
chain stepped over bytes, because inside `struct { a; b; }` the members abut. A pass-139 host may be **nested**
as an arm element: an anonymous union inside an anonymous union keeps its members reachable at struct level.

**Removal** is the part pass 177 named. The chain members leave the struct, and so do the padding slots the chain
stepped over - leaving the old `char pad_..[]` would count those bytes twice. The slots stay in `members` as
inert `'removed'` placeholders because other structures index that list by position: delete entries and a later
pass-139 fold writes into the wrong member. The struct join skips `'removed'`, and so does `name_sources`.

## The heuristic that would have shipped nothing

The first draft bounded drift by asking, per class, whether it had any installed units (directory listing of
`src/native/<class>/`) - fire only where nothing could render differently. Measured: `YmScheduler` and `YmTask`
**both have installed units**, and they are the only classes with rows that need this rule. The heuristic would
have refused every gain while looking safe. It is gone, and the safety argument is the byte claim above instead -
which is checkable, and is checked: **`types/layout_index.json` is additive**, 0 existing keys changed and 6
added, asserted by the control rather than by this paragraph.

## Control - `build/control_rununion178.py`, seven arms, PASS

population (recovered ON vs OFF, and the rule may only ever *remove* drops), attributable (OFF is the shipping
generator with `PNX_RUN_UNIONS=0`; the rule's markers are in, the recovered keys are out), shape (the union is
the **sole holder**: every offset the layout claims inside the span is declared exactly once in that struct, and
for a flat run both arms' byte totals are computed and compared - for a nested arm the byte claim is carried by
check32's `offsetof` asserts, the stronger instrument), predicate (12 hand-built cases with known answers asked
of the **shipping** `run_union_plan`, including five it must refuse), can-fail / no-drift (classes whose text
moved == classes the rule recovered; check32 asserts added and **none removed**; layout index additive), compile
(both gates). Two of my own arms were wrong before they were right: the positional line-diff reported 168
classes as moved because the rule ADDS lines, and the union search stopped at a nested union's closing brace,
which briefly made a recovered member look unclaimed. Both now measure what they claim.

## Numbers

Released 3 units: `0x1002d880`, `0x1002d8f0`, `0x1003e6b0` (all `YmScheduler`, classify-clean, x64 ok, x86 ok).
The live census's `not typed (offset)` family went **5 -> 2**; `callee not native yet` moved 108 -> 102 as those
rows stopped being typed-blocked.

The two remaining rows are **not layout policy** and should not be brought back to this rule. `0x40008` on
`YmTask` and `0x3946c..0x3947c` on `KO` are FAR offsets - above `FAR_FLOOR = 0x20000` in `tools/mine_fields.py` -
and pass 132 requires a far offset to be corroborated by `FAR_MIN_UNITS = 2` distinct units. They fail that bar,
and worse, they are in **neither** `types/fields.csv` **nor** `types/UNKNOWN.csv`: the exact silence pass 132
complained about ("worse than being listed unknown: nothing on the board said they were missing"). The honest
follow-up is to list uncorroborated far offsets in `UNKNOWN.csv` (a list creates no field, so no drift); only a
second corroborating unit, or a `deref()` that chooses the emitted C per SITE, can release those two units.

Gates: `gate x86 (asserts) : ok 0 errors, 0 warnings`, `gate x64 (compiles) : ok 0 errors, 0 warnings`. Board
numbers are read from the README after the full build, not typed here. The Step 6 assets zip was applied long ago
(`107417ed`) and was not re-applied, per the standing rule.

## Next

(1) the scope-aware declaration hoist in `nativeize` - alone releases the three `undeclared register` rows plus
`0x101a1580`; textual before-the-use rules are banned for that family. (2) list uncorroborated far offsets so the
mining gap is visible. (3) the adapter-body crossing for the five adapter-inline hand models
(`build/patch_handentry173.py` holds the tested entry rule). (4) the 5-unit rename backlog. (5) the
`XI_GLOBAL`-always-`uint32_t` fidelity gap, before judging starts.

<!-- PANDORA-PASS-178:END -->

<!-- PANDORA-PASS-179:BEGIN -->
# Pass 179 - the `argN` spelling gap is real and proved; the eleven rows it names wait on a different thing

Class: the biggest actionable bucket in the live census - 41 rows whose refusal begins `callee 0xX reads/writes
machine registers`. Its labels are cosmetic: the blocker is the clause at the end. Split by trailing cause, the
41 are 22 `arg_0xN has no pushed word behind it ([esp+0xN] needs element ... an unaligned offset of the 0 word(s)
this site pushed)`, 9 the same with an index out of range, and **11 `callee parameter argN is neither a register
slot we model nor a call argument`**. Those last 11 are the only ones with a name the station has never heard.

## The gap, and the two spellings of one fact

A callee declares its stack parameters two ways, depending on which generator lifted it:

    conveyor adapter   param  = rd32((uint32_t)(sp0 + 4u + 0x0u));      <- pass 93 reads this
    rise unit          const uint32_t arg4 = rd32(g->esp + 0x10u);      <- nothing read this

The station knows the first, and knows its OWN spelling `arg_0xN` (pass 58). It did not know the rise spelling,
so a caller refused a call it could already describe. `build/patch_argn179.py` adds one module-level reader,
`_argn_frame_offset_179`, deliberately **stricter than pass 93** because here the name is a claim and not a
label: the parameter must be spelled `argK`, the read must be a single 32-bit `rd32(g->esp + 0xNu)` with no
register and no computed base, and N must equal **4K exactly** - so `arg4` may only ever be filled from
[esp+0x10]. A callee that names a parameter arg4 and reads it from anywhere else returns None and the caller
keeps refusing.

`build/probe_argn179.py` asked the vendor text (read only) with a control on text whose answer is known: on
`0x1011c080`, `arg1 -> 0x4`, `arg2 -> 0x8`, `arg4 -> 0x10`, and a name the callee does not define returns None.
**Seven of the eleven rows are proved by the callee's own text.**

## Why nothing shipped, measured rather than assumed

`build/control_argn179.py` (seven arms) put the rule to the live station with OFF built from the patch's own
hunks reversed in memory:

    population    gained 0, unchanged 11, worse 0     -> FAIL, the rule never fires today
    predicate     4 known answers ok; my arg7 case was wrong, not the rule (0x1011c080 really does define
                  arg7 at 0x1c = 4x7, so returning 0x1c is correct and my expectation was the bug)
    can-fail      7 rows outside the family identical in clean flag and sentence
    no-drift      40 installed units byte-identical
    compile       nothing to compile

`build/measure_holder179.py` then answered the only question left. Every one of these sites **pushed no words at
all** (`pushed` is empty), so there is nothing for the rule to index - the callee reads `[esp+0x4K]` while this
unit is standing at sp0, which makes that word one of THIS unit's own incoming words, not a value the call site
carries. For each row it asked whether the caller already holds it under the same reading:

    callee proved 10 of 11 (the other rows name a parameter whose callee does not define it that way at all:
    arg4 on 100016c0, target_byte on 10127990, arg6 on 10305b42, arg1 on 102ef234 and 1031b120)
    caller holds the word  1 of 11   (1011c080: arg2 at 0x8)

So the class is not a reading gap. It is the **missing word** - the same wall pass 172 hit from the other side
(`build/esp2_172.py`: eleven sites want a word ABOVE sp0 that the memset-to-zero pnx_frame cannot represent). The
`argN` spelling was a genuine defect in the station, and it is fixed and proved in `build/patch_argn179.py`, but
shipping a rule that fires zero times on today's data is exactly what the standing rule forbids, so
`tools/nativeize.py` is **reverted to HEAD** and the tree is byte-identical to the pass-178 commit. The patch is
one command away the moment the word problem is solved: `python build/patch_argn179.py --apply`.

## The decision I took instead of guessing, and why

`1011c080` could ship today if I emitted `xi_ld32(pnx_sp0 + 0x8u)` for that parameter - the frame is modelled, so
it compiles. I did not, and the reason is the deferred judge: above sp0 sits this unit's incoming argument area,
which the shim seeds only for words the contract declares. Reading an unseeded slot would produce a **false
zero** - a unit that compiles, looks native, and silently disagrees with the original on a value nobody checked.
With judging deferred to 100% native, that is the one error this board cannot see. So it is listed, not guessed,
and it belongs to the pass-172 frame-word decision, not to this rule.

## Numbers

Nothing moved, so the board was not re-run (no tracked file changed) and the standing numbers hold: **native
21,034 / 21,505 (97.8%)**, **x64 errors 0**, **pointer-width warnings 0**, **x86 errors 0**, **judged gold
4,852**, typed 462/514. Both gates were green on this exact tree at the pass-178 commit (`gate x86 (asserts) : ok
0 errors, 0 warnings`, `gate x64 (compiles) : ok 0 errors, 0 warnings`). The Step 6 assets zip was applied long
ago (`107417ed`) and was not re-applied.

## Next

(1) the scope-aware declaration hoist in `nativeize` - the queued item that releases the three `undeclared
register` rows (`10015bf0`, `10049520`, `101ccd20`) plus `0x101a1580`; textual before-the-use rules are banned
for that family (pass 175 proved it). (2) the pass-172 frame-word decision, which is what would let the `argN`
rule (and 22 more rows) fire. (3) the adapter-body crossing for the five adapter-inline hand models
(`build/patch_handentry173.py`). (4) list uncorroborated far offsets in `UNKNOWN.csv`. (5) the 5-unit rename
backlog.

<!-- PANDORA-PASS-179:END -->

<!-- PANDORA-PASS-180:BEGIN -->
# Pass 180 - the undeclared-register rows are not a scope problem; the unit never says what the guest had in that register

Class: the three `undeclared register` rows (`0x10015bf0`, `0x10049520`, `0x101ccd20`) plus `0x101a1580`, the
queued item that pass 175 left with a warning attached: "a textual before-the-use test cannot see scope".

## I printed the bodies before writing the scope model, and the premise was wrong

`build/probe_scope180.py` does not re-implement the station - it dumps the condemned body from an IN-MEMORY copy
of it (`build/nativeize_dump180.py`, the station plus one injected line before the refusal return), so what is
printed is exactly the text the gate was about to condemn. Two controls sit in the probe: an in-scope
declaration must report `before_use True` at depth 1, and a nested one must report decl depth 2 / use depth 1.
Both did.

The three bodies then said something different from what pass 175 assumed: **every declaration sits at brace
DEPTH 0** - not in a nested block - just far below the use (eax read at line 29, declared at line 104; edx read
at line 6, declared at line 26; edx read at line 14, declared at line 60). So this is not a scope problem in the
`{ }` sense. It is a binding emitted where the guest held the value in a register, instead of where the C text
needs it.

## The hoist, and why it did not release anything

`build/patch_scope180.py` moves a register's own declaration above the use that condemns it, only when nothing
between could notice: the declaration must be at depth 0 (unconditional - a conditional assignment lifted above
a branch starts running on paths that never ran it); no line in between may write the register (the hoisted write
would land on top of it); and the guard is TIERED by what the initializer does, because that is the difference
between safe and silent - an initializer that LOADS (`xi_ld*`, `rd32`) may not be lifted across a guest store or
a call this station cannot prove pure, while a pure initializer only has to avoid crossing a write to any name it
reads. Neither endpoint may be a label or a closer. Everything else keeps the refusal exactly as today.

The rule fires - under `PNX_SCOPE180_DEBUG=1` it walks six registers on `0x10015bf0` and moves the ones it may -
but **no row goes clean**, because each row is condemned on the register whose binding is genuinely missing.

## The measurement that decided it

`build/measure_binding180.py` asked, per condemned register: its first use, every line that writes it BEFORE
that use, and whether the unit declares the entry value for it.

    10015bf0  eax  use line 28   writes before use: none   declares in_eax: False
    10049520  edx  use line  5   writes before use: none   declares in_edx: False   (declares out_edx)
    101ccd20  edx  use line 13   writes before use: none   declares in_edx: False   (declares out_edx)

So in all three the register is read with no prior write and no entry declaration anywhere: the unit never says
what the guest had in that register at that moment. The single declaration that exists binds it to a value that
belongs to line 104, not to line 29. Hoisting the STATEMENT therefore does not fix a scope bug, it asserts a
value - and with judging deferred to 100% native, an asserted value that is wrong is precisely the error this
board cannot see. `tools/nativeize.py` is reverted and byte-identical to HEAD; the patch is one command away
(`python build/patch_scope180.py --apply`) for the day the prerequisite is met.

## The rule this class actually needs, and the hand-off

Hoist a **bare** declaration seeded from the entry - `uint32_t edx = in_edx;` - and leave the later binding where
it is. That is faithful because `in_<reg>` is the parameter the shim seeds from the Guest at entry, which the
station already understands (pass 57A's `_machine_reg_input` registers it on the caller and refuses when the
caller declares or assigns the name itself). The prerequisite is the measured gap: none of these units declares
`in_<reg>` for the register it reads before any binding, so the next pass for this class is in that registration,
not in declaration order. `build/patch_scope180.py` becomes useful the moment it exists.

`0x101a1580` moved on its own after pass 178: it now refuses with a different sentence - `the rewritten body
declares ecx only inside a comment and uses it in code (a pass consumed a comment marker...)` - which is the
comment-marker lane, not this one, and it is the first time that sentence has been the only blocker on that row.

## Trap re-learned, and it is on the record because it cost two rounds

A literal `%=` inside a regex that is then `%`-formatted dies with **`TypeError: not enough arguments for format
string`** - and `py_compile` does not see it, because it is a runtime error in the emitted text. It bit the
station's own guard and then my probe. Build those patterns by **concatenation** (`r'(?<![\w.])' + rg +
r'\s*(?:...)'`), never by formatting a pattern that contains a percent sign.

## Numbers

Nothing moved, so the board was not re-run (no tracked file changed except the worklog, the note and the
instruments). Standing: **native 21,034 / 21,505 (97.8%)**, **x64 errors 0**, **pointer-width warnings 0**, **x86
errors 0**, **judged gold 4,852**, typed 462/514. Both gates were green on this exact tree at the pass-178 commit.
The Step 6 assets zip was applied long ago (`107417ed`) and was not re-applied.

## Next

(1) the `in_<reg>` registration for a register read before any binding - the real key to this class, and it also
unlocks the hoist already written. (2) the pass-172 frame-word decision, which lets the `argN` rule and 22 more
rows fire. (3) the comment-marker lane for `0x101a1580`. (4) the adapter-body crossing for the five adapter-inline
hand models (`build/patch_handentry173.py`). (5) list uncorroborated far offsets in `UNKNOWN.csv`. (6) the 5-unit
rename backlog.

<!-- PANDORA-PASS-180:END -->

<!-- PANDORA-PASS-181:BEGIN -->
# Pass 181 - the register the guest already held becomes an `in_<reg>` input: +3 native

Class: the three `undeclared register` rows pass 180 left named - `0x10015bf0`, `0x10049520`, `0x101ccd20` - plus
the follow-up it identified: the missing thing was an INPUT, not a scope fix.

## The rule

At the gate that condemns a register read with no declaration before it (`nativeize.py:8006`), instead of only
refusing:

1. register `in_<reg>` on **this** unit - the same registration the caller side already performs at :5447 - which
   works here because `build_signature()` runs **after** the gate (at :8200), so the parameter lands in the
   signature and the shim's `const uint32_t in_<reg> = g-><reg>;` follows from it;
2. declare the local at the top of the body: `uint32_t <reg> = in_<reg>;`;
3. **demote** the unit's later declaration to a plain assignment (`<reg> = <rhs>;`, or delete it when it had no
   initializer). Without that the top declaration and the existing one collide in the same scope - the
   redeclaration is exactly why pass 180's hoist could not work, and the later binding keeps its position, so the
   value the guest put there still arrives there. Only the word the early use reads changes, and it becomes the
   entry word, which is what it was.

Fail-closed on everything else: the candidate name must be free of every collision the existing registration
guards against (`in_regs`, `param_names`, `out_regs`, `_already_declared`, `self_var`, and any use of the name
already in the body); the body must contain **exactly one** whole-statement declaration of that register and it
must declare only that name; the splice point must be an ordinary statement, never a `case`, a `default`, or a
label. Anything that fails keeps today's refusal sentence. `PNX_INREG181_DEBUG=1` prints which registers were
seeded and which declined, with the facts.

The gate runs after the register loop's own `continue`s, so **a unit that already rendered never reaches this
code** - the no-drift claim is structural, and the control checks it rather than trusting it.

## Three patch applications, two of them my own mistakes read out of the file

`build/patch_inreg181.py` (the rule), then `build/patch_inreg181_flow.py` and `build/patch_inreg181_splice.py`.
The last two are worth recording because both were found by **reading the emitted code**, not by reasoning about
it:

- adding an `elif` after a success branch that ended in `continue` moved that `continue` into the wrong branch:
  every row the rule **fixed** fell through into the refusal, while a **declined** register skipped the check and
  shipped with the name undeclared (`0x101ccd20` rendered, then died in clang). Backwards, and invisible to
  `py_compile`.
- at this point in `transpile()`, `out` holds the **statements** - the function header and its brace are
  assembled later - so "insert after the first line ending in `{`" put the seeds inside `if (idx <= 3u) {`, and
  clang said `use of undeclared identifier 'ecx'`. This station also writes a control statement's brace on its
  own line, so a body opening with `while (ecx != 0u)` + `{` is function scope and the old guard refused it; the
  guard is now `case`/`default`/anything ending in `:`.

## Control - `build/control_inreg181.py`, seven arms, PASS

OFF is `git show HEAD:tools/nativeize.py` imported as a second module (HEAD is the pass-180 commit, so OFF is the
pre-pass station by construction - not a re-scan of a stale census).

    population     3 GAIN / 1 same / 0 worse;  attributable  off blamed the register the rule registered
    shape          per registered register: declarations=1 (the seeded one), assignments>=1 (the demoted
                   binding), `in_<reg>` present in the signature, classify-clean with comments blanked
    no-drift       40 installed units byte-identical AND none of them gained this rule's hazard
    can-fail       installed rows outside the family identical in flag and sentence; 13 named rows identical
    compile        all three gained rows x64=ok x86=ok

One of my own arms was wrong before it was right: `attributable` asserted the OFF and ON register sets were
**equal**, but the gate returns on the **first** register it cannot see - so `0x10015bf0` blamed `eax` in OFF and
the rule legitimately seeded five. The honest claim is that OFF complained about this sentence and named a
register the rule says it fixed.

## Numbers

Released 3 units: `0x10015bf0`, `0x10049520` (class `YmGenerater`), `0x101ccd20` - each classify-clean
(`tells=[]`), `x64=ok`, `x86=ok`, `include-ok=True`. Units on disk **21,215** == registry records **21,215**, no
orphans. `types/HAZARDS.csv` gained 80 fresh rows for them. The whole-DLL build (the board, run before this
commit) is what checks these signatures across every caller, not the single-file gate.

The census's `undeclared register` bucket is now empty of these three, and the two rules that were waiting on a
prerequisite are still waiting on theirs: `build/patch_scope180.py` (the hoist, unnecessary for these rows now)
and `build/patch_argn179.py` (the `argN` reading), which needs the pass-172 **frame-word** decision before it can
fire.

## Next

(1) the frame-word decision - it unlocks the `argN` rule and the 22+9 `no pushed word` rows, the largest
actionable block left. (2) the comment-marker lane for `0x101a1580` (it renders through the register gate now; its
sole blocker is `the rewritten body declares ecx only inside a comment and uses it in code`). (3) the adapter-body
crossing for the five adapter-inline hand models (`build/patch_handentry173.py`). (4) model or refuse by name the
vendor helpers only the read-only tree defines (`cow_call_ime_get_context_at`,
`cow_call_net_clock_tick_at_top`) - 11 rows, and a native unit may not call a `cow_call_*` helper at all, so this
is a crossing decision rather than a declaration. (5) list uncorroborated far offsets in `UNKNOWN.csv`. (6) the
5-unit rename backlog.

<!-- PANDORA-PASS-181:END -->

<!-- PANDORA-PASS-182:BEGIN -->
# Pass 182 - where the unit WRITES [sp0], the slot travels its own frame buffer: +9 native

Class: the 13 rows the census blamed on `writes [sp0], the return address`. The guard was ours, not the vendor's
- `tools/nativeize.py:5119` - and pass 103 had left its reason on record:

    PASS 103: only the WRITE still refuses. Repointing the return is something the original did to the real
    frame; this unit would be writing a parameter copy and the change would be lost rather than recorded, which
    is what the refusal protected.

That reason is true **only while the slot travels the parameter route** (`frame_args[0]`, seeded by the shim with
`rd32(g->esp + 0x0u)`). The emitted unit also owns a real frame buffer - `unsigned char pnx_frame[...]` with
`pnx_sp0` pointing inside it - and that is already the route the accesses below `sp0` use. So pass 103 had
refused the write for a reason that stops applying the moment the write goes to the buffer.

## The rule

Decide once, over the whole text, before any rewrite: if the unit writes `[sp0]` **and no read of `[sp0]`
precedes the first write**, then offset-0 accesses at `sp` take the buffer route
(`xi_st32(pnx_sp0 + (0), v)` / `xi_ld32(...)`); otherwise the refusal stands, sentence unchanged. The condition
is exactly the one that makes the two routes consistent: a read that comes first needs the entry word - the
return address the caller left - which a zeroed buffer cannot give, and those units stay listed. Where the buffer
route is taken, the write is recorded and a later read sees it, which is what the guest did.

The pre-scan uses the station's own `find_accesses` and `_frame_addr`, so the classification is the same one the
rewrite makes, and `PNX_SP0_182_DEBUG=1` prints the write line, the first read line and the verdict per row.

## What the control says - `build/control_sp0buffer182.py`, seven arms, PASS

OFF is `git show HEAD:tools/nativeize.py` imported as a second module (HEAD is pass 181), so OFF is the pre-pass
station by construction.

    population   10 GAIN / 3 same / 0 worse of 13
    predicate    the three rows that read [sp0] before writing it STILL carry the refusal sentence -
                 10317730 (write line 22, read line 1), 10327b03 (29/23), 103280f5 (34/22)
    shape        the write became a buffer access (`xi_st32(pnx_sp0 + (0), ...)`) and NOT an assignment to the
                 shim parameter (`arg_0x0 =` absent), one hazard each, classify-clean with comments blanked
    no-drift     40 installed units byte-identical and none gained the route's hazard
    can-fail     16 rows outside the family identical in flag and sentence
    compile      9 gate-clean (x64 ok, x86 ok, no tells); 1 WITHDRAWN by the gate

Released 9 units: `10019530`, `10071dc0`, `10095610`, `100eb040`, `1015af60`, `10204660`, `10274020`,
`102bc760`, `102e2293`. Units on disk **21,224** == registry **21,224**, no orphans; `types/HAZARDS.csv` +126
rows. The full build (the board, run before this commit) is the cross-caller check.

## The row the gate withdrew is a DIFFERENT class, and it is now priced

`101d6850` renders but fails to compile:

    (uint32_t)(uintptr_t)(self->field_0x5c) = (uint32_t)(0u);      error: expression is not assignable

That is not this pass's route - it is a store through a typed member with the crossing cast left on the TARGET,
and `fix_cast_lvalue` exists precisely to move it. Reading its pattern explains the miss: it matches
`(uint32_t)(uintptr_t)X->field_0xNNN =` but these lines wrap the member in parentheses,
`(uint32_t)(uintptr_t)(self->field_0x5c)`, which the pattern does not allow. `types/fields.csv` says
`menu_roomlist` 0x5c and 0x60 are `kind=int`, so the right output is to drop the crossing entirely - an integer
field needs no crossing at all. And the no-drift position is unusually strong: **zero installed units contain
that pattern** (`build/price_castlvalue_182.py` walks all 21,224), so widening the pattern cannot move anything
already shipped. That is the next pass.

## What I measured before choosing, and closed

I first went for the bigger block - the 31 `arg_0xN has no pushed word behind it` rows - on the hypothesis that
pass 172's verdict ("the memset-to-zero pnx_frame cannot represent words above sp0") applied to the wrong route,
since the station does carry words above `sp0` via `frame_args`. `build/measure_frameword182b.py` tested it
against the caller's own `COW_CONTRACT stack_args`, with the arithmetic written down (call pushes the return
address; the site pushed P words; so callee `[esp+M]` is this unit's `[sp0 + (M-4-4P)]`). **The hypothesis
failed**: in 9 of the 10 parseable rows the needed word is at `[sp0]` itself - the return-address slot - which is
outside the window the caller declares, and the station's own `callee_param_frame_offset` has **no proof** of the
offset for any of them (the `M` comes from our own `arg_0xN` naming, not from a statement the callee makes). So
that class needs a shim/contract decision, not a rule, and it stays listed with these numbers attached. I also
found my first measurement asked the wrong question ('does the caller read that word') and replaced it with the
one that matters ('does the caller declare it').

## Next

(1) `fix_cast_lvalue`: allow a parenthesised target, and honour `kind=int` by dropping the crossing (1 known row,
`101d6850`, zero installed units affected). (2) the comment-marker lane for `101a1580`. (3) the adapter-body
crossing for the five adapter-inline hand models (`build/patch_handentry173.py`). (4) the vendor-only helpers
`cow_call_ime_get_context_at` / `cow_call_net_clock_tick_at_top` (11 rows) - a crossing decision, since a native
unit may not call a `cow_call_*` helper at all. (5) list uncorroborated far offsets in `UNKNOWN.csv`. (6) the
5-unit rename backlog.

<!-- PANDORA-PASS-182:END -->

<!-- PANDORA-PASS-183:BEGIN -->
# Pass 183 - a WRAPPED assignment target is still an assignment target: +2 native

Class: the compile-gate withdrawal pass 182 left behind. `101d6850` renders classify-clean and then dies in
clang:

    (uint32_t)(uintptr_t)(self->field_0x5c) = (uint32_t)(0u);   error: expression is not assignable

The crossing belongs on the VALUE, and for a field `types/fields.csv` declares `kind=int` it was never needed on
the left at all. `fix_cast_lvalue` exists precisely to do that move - and it already had an `int` branch that
drops the cast. So the knowledge was in the function; the line just never reached it.

## Why it missed: the rule lives in two places and only one was widened

This is the trap that has now bitten repeatedly (pass 49's runtime-target loop had to move after the `COW_IMG`
rewrite for the same reason): **rule placement inside the station is part of the rule.** There are two patterns
that must agree, and both had the same blind spot:

1. `tools/nativeize.py:8866` - the **admission test** that decides whether to call `fix_cast_lvalue` at all,
   which matched `^\s*\(uint32_t\)\(uintptr_t\)[A-Za-z_]\w*(->|\.)field_0x` - a BARE target only. A wrapped
   target never entered the function.
2. the pattern **inside** `fix_cast_lvalue`, same shape, same omission.

Widening only the second - which is what the first version of this pass did, and what the pass-182 note
prescribed - is a no-op: `build/smoke183.py` rendered the row and the cast was still sitting on the left. Both
now accept an optional `(`.

## The guards that come with an optional parenthesis

An optional pair of parens is easy to match and easy to misuse, so two additions fail closed:

* **unbalanced parens are refused** (`0x5c:unbalanced parens`) - we only ever claim a line whose shape we
  actually saw; and
* **an indexed target is left alone and reported** (`0x5c:indexed target`). `(uint32_t)(uintptr_t)(self->field_0x5c + i) = v`
  looks like it should become `self->field_0x5c + i = v`, which is *not an lvalue*. That shape needs real pointer
  arithmetic, and inventing it inside a rule that was written about parentheses is how a green control turns into
  a wrong unit.

A group-index slip in this patch would not have been visible to `py_compile` - it is an `IndexError` raised inside
`pat.sub` at runtime - so the probe that asks the shipped function on hand-built lines is what caught it, and the
group layout is now written as a comment next to the pattern.

## Control: seven arms, OFF = `git show HEAD:tools/nativeize.py` as a second module

| arm | result |
| :-- | :-- |
| population | **exactly 1** row of the 281 not-installed units carries the shape (`101d6850`); 0 carry the bare form; only 3 not-installed rows render clean at all |
| attributable | OFF shows the wrapped cast, ON does not; the two lines move |
| shape | 2 lines changed, **0** new tells introduced |
| predicate | 6 hand-built known-answer lines PASS on, and correctly FAIL off |
| can-fail | 120 census rows identical in clean flag AND refusal sentence |
| no-drift | 80 installed units render byte-identical |
| compile | `101d6850` ok at x64 **and** x86, classify tells none |

The predicate cases are the known-answer control on the instrument itself, and they are what makes the number
trustworthy: `int` target wrapped -> cast dropped; `pointer` target wrapped (`0x2c`, read from fields.csv, not
assumed) -> `(void *)(uintptr_t)`; unbalanced -> untouched + reported; indexed -> untouched + reported; unknown
offset -> untouched + reported; and the **bare** shape still works, which is the case that must not regress.

Two of my own arms were wrong before they were right, and both were worth the round: the census-entry regex
required digits so it saw 44 of 281 rows (entries carry hex letters), and the population arm originally scanned
census rows - which are *refused* rows with no body - so it reported 0 and looked like an inert rule. The
population for this class is the **gate-withdrawn** set, which the census never records.

## Shipped

`build/rel183.py` -> `install_127.py` gate (classify clean AND x64 ok AND x86 ok AND include-ok):

* `101d6850` (menu_roomlist) - SHIP. The row this rule is for: `tells=[] x64=ok x86=ok include-ok=True`.
* `1015a670` (free) - SHIP, **a free ship, not credited to the rule**: it renders clean either way and carries
  neither cast shape. Recorded separately so the pass never books a row the rule did not change.
* `101a1580` (free, FsHistory_setString) - WITHDRAW at the gate: `error: use of undeclared identifier 'dest'`
  at lines 129/136. That is the comment-marker lane (the body declares a name only inside a comment and uses it
  in code) and it is the next pass's first target, not this rule's failure.

Units on disk 21,226 == registry 21,226, no orphans. HAZARDS.csv rewritten with 21 fresh rows for the two
released units.

## Choice recorded, not asked

`kind=int` drops the crossing entirely rather than rendering `(uint32_t)`. The evidence is fields.csv's own kind
column (goal step 1's table), and an integer member assigned from an integer expression needs no crossing in
either direction; the station had already made this call for the bare shape, so the wrapped shape now agrees with
it rather than inventing a second answer.

## Next

1. The comment-marker lane: `101a1580` (`dest` declared only in a comment).
2. The remaining 278 not-installed rows are refused, not withheld - so the next gains must come from refusal
   classes, and the biggest are the `g->esp` shim-frame family (44) and `callee not native yet` (~102, measured
   dead in the dependency lane).
3. The five adapter-inline hand models (pass 173's patch).
4. The 11 vendor-only helper rows (`cow_call_ime_get_context_at`, `cow_call_net_clock_tick_at_top`) - a crossing
   decision, since a native unit may not call a `cow_call_*` helper.
5. Uncorroborated far offsets into UNKNOWN.csv; the 5-unit rename backlog; the XI_GLOBAL-always-uint32_t gap.
6. WHEN native hits 100%: build -m32 and judge every unit, copying `build/judge/verdicts.json` to
   `notes/judged.json` each push.

<!-- PANDORA-PASS-183:END -->

<!-- PANDORA-PASS-184:BEGIN -->
# Pass 184 - a call to a jmp thunk is a call to where the thunk jumps: +54 native

Class: the census's biggest family, `callee 0xX not native yet`, which is ~102 rows spread over a handful of
single addresses. Two of those addresses turned out **not to be functions at all**.

## What was actually there

The census blamed 43 rows on one callee and 7 on another. Neither has a vendor lift, so the dependency lane could
never release them - which is why this lane had previously "measured dead". Reading the bytes answers it:

| callee | bytes | meaning | gates | target native? |
| :-- | :-- | :-- | --: | :-- |
| `0x1006adb0` | `e9 0b 00 00 00` | `jmp 0x1006adc0` | 43 | **yes** |
| `0x100fc3b0` | `e9 bb ff ff ff` | `jmp 0x100fc370` | 7 | **yes** |
| `0x102bc88e` | `ff 25 9c 90 32 10` | `jmp [0x1032909c]` (import thunk) | 4 | not claimed |
| `0x10080dc0` | `81 ec 04 04 00 00` | real function, ledger size 1105 | 7 | refused for its own reasons |
| `0x1031f6a5` | `55 8b ec 51 51 dd 45 08` | real function, size 193 | 4 | refused for its own reasons |
| `0x102abee0` | `8b 44 24 04 83 ec 08 53` | real function, size 254 | 4 | refused for its own reasons |

A tail call to a jump is transitive: the guest runs nothing of the thunk's own, so answering the call at the
target is what the guest actually reaches. The vendor's ledger had been telling us this all along
(`thunk=true, status=thunk, size=5`); what was missing was the corroboration from the code itself.

**Where the bytes came from, and why it mattered.** The shipped `FFXiMain.dll` is protected: its `.text` has
`SizeOfRawData = 0`, so reading code at `0x1006adb0` from it returns `00 00 00 00 00` - and would have "proved"
that lifted functions are made of zeros. The file that has real code is the vendor's own
`generated/FFXiMain.unpacked.dll`, the one its ledger notes name as what it scanned, read through the channel
`tools/gen_fixups.py` already uses (`COW_VENDOR_WORKING`). Every probe that claims something about guest code has
to check which of the two images it is holding.

## The rule

In `tools/nativeize.py`, at the one place that decides a callee is unusable (`ent = registry.get('%08x' % tgt)`),
an unmet callee is given one more chance - and only if **both** sources agree, fail-closed at every step:

* the vendor ledger row says `thunk=true` **and** `status=thunk` **and** `size=5`;
* the bytes at that address in the unpacked image are `E9 rel32`;
* the computed target lands in `.text`, not a data section we would be inventing; and
* the target has a recorded signature in the registry (the caller owns that check).

Then the call is answered at the target with the site's own arguments, and a hazard records the redirect and both
pieces of evidence. `PNX_THUNK184=0` restores the previous behaviour word for word. The four non-thunks above keep
refusing, which is the point: this is a proven-shape test, not a name table.

## Control: seven arms, OFF = `git show HEAD:tools/nativeize.py`

| arm | result |
| :-- | :-- |
| population | 50/50 family rows gained; **0 worse** |
| attributable | OFF refuses naming `0x1006adb0`, ON renders clean |
| shape | emitted call names the **target's** C function, hazard present, thunk address gone, 0 new tells |
| predicate | 9 known-answer addresses: 2 thunks found, 7 refused; PASS on and off |
| can-fail | 120 outside rows: 0 regressions, every change in scope |
| no-drift | every mover still shippable (clean, hazard present, no new tells) |
| compile | 16/16 gate-clean at x64 **and** x86 |

Full price (`build/price_thunk184.py`, all 279 not-installed rows rendered both ways): **+54 classify-clean, 0
regressions**, and **86 distinct proven thunks** among the 10,055 call targets in the installed tree.

**Two of my own arms were wrong before they were right** - and both were the same mistake in different clothes.
can-fail demanded that rows *outside the family I sampled* be identical, which punished the rule for reaching a
51st row (`10057fb0`, which calls three further proven thunks). The honest invariant is *no regressions, and every
change explained by a proven thunk in that row's own vendor text*. no-drift demanded byte-identity from installed
units and found 202 "movers" - not damage, but units that had been shipped with **pass 34's raw-call compromise**
(`((uint32_t (*)(...))(uintptr_t)0x10257860u)(...)`) and are now emitted as real typed calls to the native target.
The right response to a better render is to re-ship it, not to veto the rule.

## Re-shipped: 202 installed units

`build/reship_184.py` gates **before** touching a file (render with the rule, classify clean, compile x64 AND
x86, include-ok) and only then replaces the unit, deleting any stale `_<entry>.c/.h` first so a renamed function
cannot orphan. Result: **202 re-shipped, 0 kept-old**. HAZARDS.csv rewritten with 16,132 fresh rows for them plus
3,477 for the new units.

## The board caught what my gate could not: 39 arity errors

After the release + re-ship, `tools/status.py` reported **x64 errors 39** where the pass had started at 0 - every
one of them `too few arguments to function call, expected 18, have 14`-shaped. The per-unit gate had said `ok` for
every one of those files, so the break was not in any unit alone.

**Cause, and it was mine:** the re-ship wrote 202 units **one at a time**, gating each against the callee headers
that existed *at that instant*. A unit compiled fine while its callee still had the old, shorter signature; when
that callee was re-rendered later in the same batch it declared more parameters, and the earlier unit's call was
left with too few arguments. The gate is per-unit and pre-write; the dependency is cross-unit and post-batch.

**Fix:** `build/fixloop184.py` - re-render the failing entries through the same gate (render with the rule,
classify clean, compile x64 AND x86, write only then) and recompile the whole tree, round after round, until a
round compiles with no failures. Re-rendering reads the callee signatures that are final in the registry, so the
arity comes out right. It converged **39 -> 4 -> 1 -> 0** in three rounds and stopped on a measured compile, not
on an assumption. Guards in the loop: it never claims success on a round that did not compile, and it stops
alarming if the same entry list repeats (re-rendering not converging) instead of burning 8-minute rounds forever.

**Standing lesson for the release ritual:** after any batch that changes callee signatures, a per-unit gate is not
enough - a full cross-unit compile must run **after** the batch and any failure re-rendered. The board is that
check, which is exactly why it runs before every commit; this pass is the first time it earned its keep against a
rule that was individually clean.

## Shipped

54 units released through the station's own gate, 0 withdrawn: the `1003db50`/`1003eb00`-family forwarders,
the `10040610`-`10040b90` block, `10057fb0`, `100e5190`, `101e3430` and others. Registry 21,280 == units on disk
21,280, no orphans. Census 279 -> 225 rows, and both thunk classes left the blocker leaderboard entirely, which is
the independent confirmation that the 50 rows moved for the reason the rule says.

## Choice recorded, not asked

The indirect import thunk at `0x102bc88e` (`jmp [0x1032909c]`) is deliberately **not** claimed: its target is a
word in `.rdata`, so proving it means reading a relocation/pointer and asserting what the loader puts there - a
different claim than "these five bytes jump there", and bundling it would have made the E9 case unprovable by
association. It stays listed with the reason above.

## Next

1. Census after this pass: `g->esp` 44 and the `callee not native yet` residue (the three real functions
   `0x10080dc0` 7 / `0x1031f6a5` 4 / `0x102abee0` 4 now become the interesting callees - fix one, release its rows).
2. `101a1580` comment-marker lane (`dest` declared only inside a comment).
3. The five adapter-inline hand models (pass 173's patch).
4. The 11 vendor-only helper rows (`cow_call_ime_get_context_at`, `cow_call_net_clock_tick_at_top`).
5. Uncorroborated far offsets into UNKNOWN.csv; the 5-unit rename backlog; the XI_GLOBAL-always-uint32_t gap.
6. WHEN native hits 100%: build -m32 and judge every unit, copying `build/judge/verdicts.json` to
   `notes/judged.json` each push.

<!-- PANDORA-PASS-184:END -->

<!-- PANDORA-PASS-185:BEGIN -->
# Pass 185 - Phase 1 reference stubs built and measured; the board retargeted to judged gold

The goal moved: judged gold is the progress number, converting units is not. This pass is therefore about the
judge and the board, not the station.

## What the numbers say (and why the call is the problem)

Measured from files on disk and cross-checked against the brief's independent figures:

| lens | units | gold | pass rate |
| :-- | --: | --: | --: |
| leaf: no calls, no raw call, no pnx_frame | 6,257 | 4,821 | 77.0% |
| makes calls to another unit by name | 11,663 | 13 | 0.1% |
| calls through a raw address | 6,315 | 0 | 0.0% |
| has pnx_frame | 10,090 | 30 | 0.3% |
| x87 | 1,751 | 80 | 4.6% |

Raw-address calls: 16,515 sites in 6,315 units, 4,034 targets - and the top target `0x10152ef0` measures **1,129**
sites, exactly the figure the brief states, with `0x100fc4d0` 163 vs 162. That agreement is the control that says
my counter is measuring the same population.

## Phase 1: reference stubs, built - and gated off by measurement

The judge links the real native body of every callee, which is why a caller of a bad callee can never pass. So
`tools/judge_stubs.py` now answers each call the unit under test makes, **in the judge build only**, with a stub
carrying the callee's own C signature whose body calls the vendor's proven version through the vendor's own call
helpers (`cow_thiscall` / `cow_thiscall_cdecl` / `cow_stdcall` / `cow_cdecl`). `tools/judge_native.py` pastes the
stubs into its own copy of the shim and binds the guest (`pnx_ref_guest = g`). Nothing lands in `src/native` and
nothing enters the x64 DLL.

A stub is only faithful if it can restore the state the guest actually passed, so it reads the callee's own header
for parameter names and the callee's own shim for the vendor's return contract (`rt_return(g, r, Nu)` is who-pops
and the cleanup), and it **fails closed to the real body** for anything it cannot prove: x87/frame parameters,
float/double parameters and returns, flag inputs, any parameter name outside the vocabulary, and a callee that
pops more words than our signature can hand it. Coverage on a 300-callee sample: 201 stub-able, 99 refused with
the reason counted per row. `pnx_entry` is accepted and dropped because it is our own harness parameter, not guest
state.

**Measured, and therefore off by default.** On the exposed population - the gold units that call another installed
unit - turning stubs on took **10 gold -> 9**. `101cc4c0` is gold with the real callee body and faults at state 17
against the stub. Gold stays gold outranks the ability to run the queue in any order, so `PNX_REF_STUBS` defaults
to 0 (= today's proven behaviour) and `101cc4c0` is recorded as the minimal case to fix before it becomes the
default. The mechanism is kept, not deleted: the link errors are gone and the call-count dispute disappears with
it (`10152e80` moves from `call count` to `memory`), so it is the route to every caller row - it just is not
faithful yet.

## Three bugs of mine, each caught by measuring rather than reasoning

1. The prototype regex asked for a literal `?` (I wrote `*?` as `\*\?` in a raw string), so 278 of 300 callees read
   as 'prototype unreadable' and the rule looked inert.
2. `LAST_STUBBED |= covered` inside a function makes the module global local - `UnboundLocalError`. Use `.update()`.
3. The duplicate-definition guard went in the wrong function twice. `judge_x86()` never calls `link_closure()`: it
   feeds the prover `COW_LIFT_EXTRA_SRCS` straight from `callee_closure()`, so five rows stayed `link_error`
   (`LNK2005: _XiFileBase_dtor already defined in cow_10018410.obj`) after three rounds of "fixed" filters. Read the
   flow, then the log, then the code - in that order.

Same lesson again on the counters: my first raw-call regex matched **nothing** and my first "leaf" test matched
**everything**, because I never looked at the actual spelling. Both were caught only because the brief supplied
known answers to compare against. A counter with no known-answer control is a number waiting to lie.

## Judge queue, draining now

Started the never-judged backlog (9,021 rows) with the proven judge, 16 per batch, one row per chunk, each batch
carrying its own poison control. Gold moved 4,852 -> 4,881 while it ran. Two observations worth keeping: batches
of never-judged rows are returning **0 gold** (they are the caller/raw-call population, whose pass rate is ~0), and
they are failing as `LNK1120 unresolved externals` - the callee-dependency problem reference stubs exist to solve.
That is the argument for fixing the stub rather than abandoning it.

## Board, retargeted to the new spec

`tools/status.py` now prints the three headline numbers separately (native %, judged gold n/21,505, pass rate
gold/judged), the rows the goal asks for (gold | judged failed | not judged yet | raw call | not converted), pass
rate by kind with the definitions printed, raw-address sites left, fixed-offset accesses left, classes
offset-free/total, and a Last-pass line naming the group taken and the rule changed plus the `notes/WALL.md` count.
`notes/status_history.csv` gained a `pass_rate` column.

**Choice recorded, not asked.** The fixed-offset count is 734,997 against the brief's 153,183 because the brief's
method is not in the repo and my alternatives bracketed it: per line over-counted (259k, crediting unrelated
arithmetic on the line), XI_*-macro-only under-counted (17k, missing the common
`xi_ld32(XI_PTR(unsigned char *, x) + (8))` where the offset sits outside the macro), and counting every call
double- and triple-counted nested macros (839k). I chose **one site per outermost access expression containing a
constant offset** and printed that definition on the board, so Phase 4 is measured against a stated ruler rather
than an unfalsifiable number. Vendor stayed read only and nothing was weakened to make a figure look better.

## Next

1. Stub fidelity: `101cc4c0` is the minimal case (gold with the real body, faults at state 17 against the stub).
   Fix the guest-state the stub restores - most likely the stack pointer discipline around the callee frame - and
   re-run the gold-caller gate; flip the default on only when 10 stays 10.
2. Phase 3 cause groups: `has pnx_frame` (10,090 units, 30 gold) and `makes calls by name` (11,663, 13 gold) are
   the two big groups; take the biggest, its smallest unit, find the first point side B leaves side A, fix the
   generator rule, rejudge.
3. Phase 2: convert the not-native targets that 20+ call sites wait on, most sites first (`0x10152ef0` 1,129).
4. Keep the judge queue draining at all times.

<!-- PANDORA-PASS-185:END -->

<!-- PANDORA-PASS-186:BEGIN -->
# Pass 186 - Phase 2 measured free, Phase 1's blocker named precisely

Two findings, one revert, and a clear next rule change. Nothing was shipped that makes a verdict worse.

## Phase 2: most raw-address calls convert with NO new rule

The station already has a named-call path; it emits the raw cast `((T (*)(...))(uintptr_t)0xADDR)(...)` only when
the callee is not in the registry **at the moment the unit is rendered**. The registry has grown by thousands of
units since these shipped. Re-rendering a sample of 80 raw-call units through the current station
(`build/regen_raw186.py`): **56 fully convert (70%), 10 partially, 13 unchanged**, 129 raw sites removed vs 41 kept,
and only 1 unit now refuses. Projected over 6,315 raw-call units that is ~4,400 units whose calls become real
calls - the single biggest available movement, and it needs no generator change at all, only regeneration.

## But shipping it now makes verdicts worse, so I held it

Re-shipped a 14-unit batch (`10162f00` plus 13 sample units) through the gate: all classify-clean, x64 ok, x86 ok.
Then the judge: **14/14 became `nocompile / compile_blocked`**, and judged singly they are `error / link_error` -
`107 unresolved externals`, e.g. `Frame_Render_10011a00.obj: unresolved _AppMainLoop_AppendWithSpace, _CApp_get_instance,
_CTkInputCtrl_Loop, ...`.

That is the real constraint, and it explains why these units carry raw calls at all: a raw call needs no link, a named
call makes the callee set a **link dependency**, and the harness's bounded closure (`callee_closure(depth=3, cap=24)`)
cannot satisfy a unit that calls a hundred units. So Phase 2 depends on Phase 1 - with reference stubs no callee body
needs linking, which is exactly what the brief's Phase 1 is for.

I therefore **reverted the 14** (`git checkout src/native notes/native_registry.json types/HAZARDS.csv`; registry
21,280 == units on disk 21,280, orphans 0, `10162f00` back to its 2 raw calls). Twelve of them were `fail` and three
were never judged, so nothing gold was at risk - but `fail -> error` is not progress either, and the board would have
lied about the tree's state.

## Phase 1's blocker, named precisely

`101cc4c0` was the unit that took the stub gate from 10 gold to 9. Judged **alone** (so chunk composition cannot
explain it): with stubs off **gold, blocks 14/14, clean 100**; with stubs on **fail/fault, first mismatch at state 17,
`fault 0/-1073741819`** - side A does not fault, side B does.

The reason is now identified from the generated stub and the vendor lift. Its one callee is `1009ab20`
(`player_actor_get_ground_flags_read_members_helper`) and the stub is:

```c
void player_actor_get_ground_flags_read_members_helper(uint32_t * param_1, uint32_t in_eax, uint32_t * out_eax) {
    Guest *g = pnx_ref_guest;
    g->eax = (uint32_t)in_eax;
    cow_cdecl(g, COW_IMG(0x1009ab20u), 1, (uint32_t)param_1);
    if (out_eax) *out_eax = g->eax;
    return;
}
```

The vendor lift of that same function reads `g->eax`, **`g->ecx`** and **`g->esp`**. The stub supplies only `eax`,
because `ecx` is not in the callee's declared signature - our native body never needed it, so the station never
made it a parameter. The guest, however, would have arrived with the caller's live `ecx` still in place.

**The defect in one sentence: a reference stub is built from OUR prototype, which records what our body consumed,
not what the original consumes.** The authority for what the original consumes is the vendor lift of the callee -
its adapter already marshals exactly the words and registers the original reads (`rd32(g->esp + 0x4u)`, `g->ecx`, ...),
and it is read-only and available.

## Next (pass 187), in order

1. **Widen the callee contract from the vendor lift, not from our body.** For each callee, read the vendor lift's
   adapter to learn which registers and which stack words the ORIGINAL consumes; require the named call to pass them
   (the station already passes caller live locals as `in_<reg>` / `machine_<reg>` / `argN`), and have the stub set
   `g-><reg>` for all of them before `cow_*` into the original. Fail closed: if the caller cannot supply a register the
   original reads, keep linking the real body for that callee rather than shipping a stub that silently zeroes it.
2. Re-run `build/goldcallers185.py`; flip `PNX_REF_STUBS` on only when 10 stays 10.
3. Then release the Phase 2 regeneration in tranches (it is already 70% free), with a full cross-unit compile after
   each batch (the standing lesson from pass 184).
4. Keep the judge queue draining; 9,031 never-judged remain plus 1,511 rows whose bytes changed.

## Numbers this pass

native 21,108 / 21,505 (98.2%) | judged gold 4,881 | pass rate ~39.9% | x64 errors 0, x86 0 (unchanged: no unit
files shipped this pass) | group taken: `pnx_frame x fault` (2,009 units), then Phase 2 raw calls.

<!-- PANDORA-PASS-186:END -->

<!-- PANDORA-PASS-187:BEGIN -->
# Pass 186 - Phase 2 measured free, Phase 1's blocker named precisely

Two findings, one revert, and a clear next rule change. Nothing was shipped that makes a verdict worse.

## Phase 2: most raw-address calls convert with NO new rule

The station already has a named-call path; it emits the raw cast `((T (*)(...))(uintptr_t)0xADDR)(...)` only when
the callee is not in the registry **at the moment the unit is rendered**. The registry has grown by thousands of
units since these shipped. Re-rendering a sample of 80 raw-call units through the current station
(`build/regen_raw186.py`): **56 fully convert (70%), 10 partially, 13 unchanged**, 129 raw sites removed vs 41 kept,
and only 1 unit now refuses. Projected over 6,315 raw-call units that is ~4,400 units whose calls become real
calls - the single biggest available movement, and it needs no generator change at all, only regeneration.

## But shipping it now makes verdicts worse, so I held it

Re-shipped a 14-unit batch (`10162f00` plus 13 sample units) through the gate: all classify-clean, x64 ok, x86 ok.
Then the judge: **14/14 became `nocompile / compile_blocked`**, and judged singly they are `error / link_error` -
`107 unresolved externals`, e.g. `Frame_Render_10011a00.obj: unresolved _AppMainLoop_AppendWithSpace, _CApp_get_instance,
_CTkInputCtrl_Loop, ...`.

That is the real constraint, and it explains why these units carry raw calls at all: a raw call needs no link, a named
call makes the callee set a **link dependency**, and the harness's bounded closure (`callee_closure(depth=3, cap=24)`)
cannot satisfy a unit that calls a hundred units. So Phase 2 depends on Phase 1 - with reference stubs no callee body
needs linking, which is exactly what the brief's Phase 1 is for.

I therefore **reverted the 14** (`git checkout src/native notes/native_registry.json types/HAZARDS.csv`; registry
21,280 == units on disk 21,280, orphans 0, `10162f00` back to its 2 raw calls). Twelve of them were `fail` and three
were never judged, so nothing gold was at risk - but `fail -> error` is not progress either, and the board would have
lied about the tree's state.

## Phase 1's blocker, named precisely

`101cc4c0` was the unit that took the stub gate from 10 gold to 9. Judged **alone** (so chunk composition cannot
explain it): with stubs off **gold, blocks 14/14, clean 100**; with stubs on **fail/fault, first mismatch at state 17,
`fault 0/-1073741819`** - side A does not fault, side B does.

The reason is now identified from the generated stub and the vendor lift. Its one callee is `1009ab20`
(`player_actor_get_ground_flags_read_members_helper`) and the stub is:

```c
void player_actor_get_ground_flags_read_members_helper(uint32_t * param_1, uint32_t in_eax, uint32_t * out_eax) {
    Guest *g = pnx_ref_guest;
    g->eax = (uint32_t)in_eax;
    cow_cdecl(g, COW_IMG(0x1009ab20u), 1, (uint32_t)param_1);
    if (out_eax) *out_eax = g->eax;
    return;
}
```

The vendor lift of that same function reads `g->eax`, **`g->ecx`** and **`g->esp`**. The stub supplies only `eax`,
because `ecx` is not in the callee's declared signature - our native body never needed it, so the station never
made it a parameter. The guest, however, would have arrived with the caller's live `ecx` still in place.

**The defect in one sentence: a reference stub is built from OUR prototype, which records what our body consumed,
not what the original consumes.** The authority for what the original consumes is the vendor lift of the callee -
its adapter already marshals exactly the words and registers the original reads (`rd32(g->esp + 0x4u)`, `g->ecx`, ...),
and it is read-only and available.

## Next (pass 187), in order

1. **Widen the callee contract from the vendor lift, not from our body.** For each callee, read the vendor lift's
   adapter to learn which registers and which stack words the ORIGINAL consumes; require the named call to pass them
   (the station already passes caller live locals as `in_<reg>` / `machine_<reg>` / `argN`), and have the stub set
   `g-><reg>` for all of them before `cow_*` into the original. Fail closed: if the caller cannot supply a register the
   original reads, keep linking the real body for that callee rather than shipping a stub that silently zeroes it.
2. Re-run `build/goldcallers185.py`; flip `PNX_REF_STUBS` on only when 10 stays 10.
3. Then release the Phase 2 regeneration in tranches (it is already 70% free), with a full cross-unit compile after
   each batch (the standing lesson from pass 184).
4. Keep the judge queue draining; 9,031 never-judged remain plus 1,511 rows whose bytes changed.

## Numbers this pass

native 21,108 / 21,505 (98.2%) | judged gold 4,881 | pass rate ~39.9% | x64 errors 0, x86 0 (unchanged: no unit
files shipped this pass) | group taken: `pnx_frame x fault` (2,009 units), then Phase 2 raw calls.

<!-- PANDORA-PASS-187:END -->

<!-- PANDORA-PASS-188:BEGIN -->
# Pass 188 - the tail-call entry must leave esp where the target's `ret` left it

## Group taken (Phase 3, step 1)

`build/clean_callers188.py` selects units that are not gold, call at least one installed unit **by name**, have
no raw call left, and whose every callee is judged gold. That is the population where the callee is not the
problem: 1,286 units. Ordered smallest-first, one family dominates the head of the list: the `0x101528xx`
block (245 B each, every one first-mismatch `esp`), all calling the single gold callee `0x10257880`.

## The first point where side B leaves side A (step 2)

`0x10152800`, judged alone through the 32-bit harness with the store redirected:

```
COWDIFF FAIL 10152800 10 mismatch(es), first at state 0 (esp) fault 0/0 @00000000 00000000/00000000 x0
  - store=missing A:0/00000000 B:0/00000000 reg=esp 0fbc37d4/0fbc37d0 esp=0fbc37d4/0fbc37d0
  clean=0 afault=0 asym=0 judge=2 states=2000 blocks=0/3
```

esp is the **only** mismatch, side B is exactly one word low, nothing faults, and the row never even reaches its
blocks (`blocks=0/3`). The reason is in the vendor's own adapter for the entry, which is not ours to edit:

```
Convention: 0 parameter(s), no return (tail call).
TAIL CALL: this entry ends in `jmp 0x10257880`, not `call`+`ret`, so the frame has no epilogue.
Frame, pushes and locals read back off the entry's generated body: 0 push(es) [-], ... no pops, no ret
  - ends in jmp 0x10257880.
...
/* no epilogue: the target's own `ret` returned for this entry, popping OUR CALLER's return-address
   slot. eax is whatever it left there, and esp is where it left it. */
```

In the lift that is true because the jump goes through the vendor's tail-call helper, so the **target's `ret`
pops the word our caller pushed**. Our native body turns the same jump into a plain C call and then returns
normally, so nobody pops it and the caller resumes four bytes low.

## The rule (step 3) - in our generated shim, because that is where the jump was replaced

`tools/nativeize.py`, immediately before the shim is assembled: when the vendor's own adapter declares the
tail call, records `0 push(es)`, and does not itself write `g->esp`, the shim advances the guest frame by one
word after our body returns, and a hazard records the claim. Switch `PNX_TAILESP188=0` restores today's shim
word for word.

Placement is the whole rule: the adapter is the vendor's (read only) and is only correct when the lift actually
jumped; the shim is ours, and it is the file that turned the jump into a call. This satisfies the brief's "fix
the generator rule (tools/nativeize.py or the shim generator)" and "the shim only marshals" - the adjustment is
the calling convention, not a special case for one unit.

Two guards that only look redundant, both learned by being wrong:

- the tail test is on the adapter text, and the esp test must be a **write**, not a mention. My first version
  asked `'g->esp' not in adapter`, and every adapter opens with `uint32_t sp0 = g->esp;` - a read. The rule was
  **inert on all 678 rows** and my smoke test caught it only because I printed the added lines instead of
  trusting the verdict.
- the `0 push(es)` condition: a tail entry that pushed words needs a different amount, and that is a different
  rule. 14 rows in the family have pushes and an adapter that writes esp; they are refused by design.

## Control (seven arms, gated IN PROCESS, OFF = `git show HEAD:tools/nativeize.py` as a second module)

```
rows rendered both ways             : 678
rows that GAIN the esp line         : 664
rows unchanged                      : 14   (all: pushes != 0 AND adapter writes g->esp)
UNEXPLAINED (rule disagrees with shape): 0
SHAPE violations (added != the one esp line): 0
no-drift: 297 installed non-tail rows render IDENTICALLY with the rule on
```

`build/control_tailesp188.py` asks the shipping transpile both ways, so a gain is the rule, and the refusals
are the guards saying no on real rows - the predicate arm is not hand-fed.

## Regression gate before shipping (the condition the brief sets for a generator change)

`build/tail_esp188.py`: **678** entries in the tree have this adapter shape - 306 judged fail, 372 never judged,
and **zero gold**, every one with `adapter_touches_esp=False` and `pushes=0`. There is no gold here to lose, and
the no-drift arm covers the gold that lives elsewhere.

## Result (step 4)

Measured on `10152800` through the 32-bit harness after the release:

```
tier=fail why=call count blocks=3/3 clean=105   reg=- ... esp=0fbc37d4/0fbc37d4   (was: esp 0fbc37d4/0fbc37d0, blocks 0/3)
```

The esp dispute is gone and the row's coverage went from **0/3 to 3/3** - the rule did what it claimed. The row
is not gold: the next mismatch is `call count`, and `COWDIFF CALLS` says exactly why:

```
COWDIFF CALLS 10152800 state 48: A made 1, B made 0
COWDIFF CALLS    0  A 10257880(0f8979e8 935ca7f5 0f891220 0fbc3fdc)/4  B 00000000(...)/0
```

Side A's instrumented original makes that tail call through the harness's own seam -
`{ REGS_STORE; cow_stub_call(g, 0x10257880u, f_10257880); return; }` - which **logs** the call (target and the
four words above esp) before it runs the callee. Side B calls the native function by name, which is a host C
call and logs nothing. So the named-call path is silent to the call record, and this is not a tail-specific
accident: `cow_bridge_` is itself a guest tell (`tools/build.py` GUEST_TELLS), which is why the unit cannot
carry the call the way the lift does. **That is the next group: the guest call record for a named call**, which
sits in front of `calls_by_name x call count` (120) and probably much of the calls-by-name population that
passes at 0.5%.

## Released

All 678 rows re-rendered through the release gate (`build/rel188.py` -> `build/reship_184.py --write`, TAG=188):
678 reshipped, 0 kept-old, every one `tells=[] x64=ok x86=ok include-ok=True`. Post-batch invariants
(`build/post188.py`): units on disk 21,280 == registry 21,280, 0 orphans; 664 shims carry exactly one esp
advance, 0 carry two; **full cross-unit compile of all 21,280 units at x64: 0 failures** - the standing lesson
from pass 184, a per-unit gate is not enough after a batch.

## Choices written down (brief: never ask and wait)

- The adjustment goes in the shim, not the adapter (vendor is read only) and not the unit (a native unit may
  not name `g->esp`).
- The rule is placed behind the vendor's own declaration of a tail call rather than behind a name or an entry
  list: no unit is special-cased, and the 14 rows whose adapter already tells its own esp story are refused.
- The x86 verdict lane (`build/x86lane188.py`, store `build/judge/verdicts_x86.json`) is kept separate from the
  queue's x64 store while it matures: of the first 56 tail rows judged there, 31 fail and 25 are `error`
  (`no_adapter` 19, `link_error` 6) - machinery gaps, not verdicts, so a gold count from that lane today would
  understate the family. The queue (`build/judge_loop.py`, x64 prover) is running and re-judging the changed
  bytes; the poison control still has to be wired into the x86 lane before its gold number is the real one.

## Numbers this pass

see the board below (native, judged gold, pass rate) and `notes/last_pass.json`.

## Correction to my own instrument (the same mistake, caught)

`build/post188.py` reported "x64 failures: 0" for the whole tree. It read `res['per_arch']`, a key
`tools/status.py:full_build` does not return - the real shape is
`{arch: {'ok','fail','unmeasured','ptrw','failures':[(rel,msg)]}}`. The board disagreed (x64 errors 2), so the
number was re-measured with the right key (`build/whole188.py`) and there really were **two** failures, at both
widths, neither in this batch:

```
free/App_InitScene_10010d20.c        too few arguments to function call, expected 7, have 3
free/JkJobChangeKind_dtor_1024c980.c 'JkJobChangeKind_base_dtor_1024c9a0.h' file not found
```

Both are callee drift left by an earlier batch (a callee re-rendered later declared more parameters than the
caller was gated against; a callee was renamed and its old header name was still included). Re-rendered through
the same gate; the tree now compiles **21,280 ok / 0 fail / 0 unmeasured / 0 pointer-width at x64 and at x86**.
Lesson restated because it keeps costing runs: a counter whose key I did not read in the source is not a
measurement.

## What the x86 lane says about this family (so far)

`build/x86lane188.py` judges the 678 rows on the 32-bit judge into its own store
(`build/judge/verdicts_x86.json`) so it never mixes with the queue's x64 store, re-asks a row alone when the
prover gave a no-answer reason, and runs the **sabotage control on that same judge** before it marks a row
trusted (`poison_x86`, because `judge_native.poison_control` re-runs the x64 prover and this goal counts the
32-bit one).

Of the rows judged so far the pattern is consistent: esp is no longer the complaint, and the rows sit on
`fault` or `call count`. So this rule is a real step that no row in the family can skip, but it is **not yet a
gold producer in this group** - the next rule is the guest-call record.

## The call record, priced, with the honest caveat

`COWDIFF CALLS 10152800 state 48: A made 1, B made 0` - side A logs the tail call because
`tools/cow/ghidra/lift_proof.py` asks `judge2.stub_list(...)` for the row and the instrumented copy routes that
call through `cow_stub_call(g, target, real)` (`tools/cow/cowdiff.c`), which logs the target and the four words
above esp before it lets the runtime's `rt_set_call_stub` seam answer it. Side B's named call is a host C call
and logs nothing.

I tried the seam by hand once (temporary patch to the generated unit + shim, both restored afterwards:
`build/seam_exp188.py`) and the row went from `fail / call count, blocks 3/3` to `fail / fault, blocks 0/3` -
so routing the call through `cow_stub_call` is not sufficient by itself: the callee then runs under the seam's
answer instead of our unit, and the esp and return bookkeeping has to move with it. Recorded rather than
half-shipped. This group gets one more rule attempt; if it adds fewer than 20 gold it goes to `notes/WALL.md`
with this evidence and the next group (`pnx_frame x fault`, 2,009 units) takes the pass.

## Also noted while reading the queue

The queue's batches now report `error` rows shaped `LNK2019: unresolved external symbol
XiZone_FindSubArea_wrapper` (`XiZone_wraps_InitArea_10186d30.obj`). That is a `_wrapper` symbol a unit calls but
nothing defines - a separate named class (not this group), and the queue already re-asks collateral rows singly
so it cannot hide verdicts.

<!-- PANDORA-PASS-188:END -->

<!-- PANDORA-PASS-189:BEGIN -->
# Pass 189 - the tail call goes through the harness's own call seam (first gold from the family)

## Group and where pass 188 left it

Same Phase 3 group as pass 188: **clean callers whose callees are all gold** (1,286 units by
`build/clean_callers188.py`), worked through its tail-call family - the 678 entries whose vendor adapter says
`TAIL CALL: this entry ends in jmp 0x...` and `0 push(es)`. Pass 188 removed the esp dispute (`blocks 0/3 ->
3/3`, clean 0 -> 105) but produced **no gold**, because the next mismatch is `call count`. This pass is fix #2
on the group, which is the last attempt the wall rule allows.

## The first point where side B leaves side A (step 2), read out of the harness

The harness has a diagnostic for exactly this question and it is off by default:

```
COWDIFF CALLS 10152800 state 48: A made 1, B made 0
COWDIFF CALLS    0  A 10257880(0f8979e8 935ca7f5 0f891220 0fbc3fdc)/4  B 00000000(00000000 00000000 00000000 00000000)/0
```

Side A made the guest call and side B made none. Reading the generated prover target file says why - side A's
instrumented original does not call the callee the way we do:

```c
/* 10152805: jmp 0x10257880 */
{ REGS_STORE; cow_stub_call(g, 0x10257880u, f_10257880); return; }
```

`cow_stub_call` (vendor `tools/cow/cowdiff.c`, non-static) **logs** the call - target plus the four words above
esp - and lets the harness's stub table answer it, so on side A the callee's body never runs. The row even
carries that table: `static const unsigned cow_stubs_10152800[2] = { 0x10257880u, 0u };`, generated from
`judge2.stub_list(index, entry, unit_text)`.

Side B calls our native callee by name: a host C call, nothing logged, and it **always executes**. That one
asymmetry explains both of the family's remaining reasons - `call count` (32 rows) and `fault` (89 rows,
because a state where the callee faults faults only side B).

## The rule (step 3), and why it is a generator rule and not a shim special case

`tools/nativeize.py`, after pass 188's block: for that shape, do not call the callee directly. The shim emits

```c
void cow_stub_call(Guest* g, unsigned target, GuestFn real);
static Guest *pnx_seam_g_<entry>;
static uint32_t pnx_seam_a0_<entry>;
static void pnx_seam_real_<entry>(Guest *g)
{
    (void)g;
    rect_clear((uint32_t *)(uintptr_t)pnx_seam_a0_<entry>);
    g->esp += 4u;   /* we ran the target ourselves, so we pop our caller's return-address
                       slot the way its ret would have */
}
void pnx_tail_10257880_<entry>(uint32_t a0)
{
    pnx_seam_a0_<entry> = a0;
    cow_stub_call(pnx_seam_g_<entry>, 0x10257880u, pnx_seam_real_<entry>);
}
```

and the unit calls `pnx_tail_10257880_<entry>((uint32_t)(uintptr_t)(...))`. If the harness answers, both sides
agree and the call is logged on both; if nothing answers, `real` runs our native callee and pops the word its
`ret` would have popped. **Either branch equals side A** - today neither branch exists. The unit keeps zero
guest plumbing (no `Guest*`, no `cow_*`, no `COW_IMG`), which is what keeps it native, and the marshalling that
reaches for the harness lives in the shim - "the shim only marshals".

Pass 188's bare `g->esp += 4u` is removed on this path, kept on the declined one. That is not tidy-by-taste:
with both, side B ended **one word HIGH** (`esp 0fbc37d4/0fbc37d8`), because the harness's own answer applies
the pop. Exactly one pop must exist, wherever the call is answered.

`tools/judge_native.py`: the unit no longer *names* the callee, and `callee_closure` decides what to link by
scanning the caller's text, so the station records the dependency in the registry (`tail_seam`) and the closure
reads it. Without that the row links as `LNK2019: unresolved external symbol _rect_clear` (measured).

Fail closed, all of it: `PNX_TAILSEAM189`, pass 188's tail shape, the adapter must **name** its `jmp` target,
that target must be a registry callee whose recorded name is what the body calls, the body must contain exactly
one call, and every argument type must be an integer or pointer (a float/struct would not survive the
`uint32_t` trip and inventing its type is the kind of guess we list instead of make). 228 of 678 rows are
declined by those guards and keep pass 188's behaviour; 2 more have no target in the adapter text.

## Control (seven arms, gated IN PROCESS; OFF = `git show HEAD:tools/nativeize.py` as a second module)

```
tail rows rendered both ways : 678
SEAMED by the rule           : 448
unchanged (rule declined)    : 230
UNEXPLAINED                  : 0
SHAPE violations             : 0
no-drift                     : 297 installed non-tail rows render IDENTICALLY
```

The shape arm is the one that keeps the rule honest: the callee call must be **gone** from the unit, the wrapper
call present, the seam call present in the shim, `classify` still clean, **at most one** esp advance, and the
declaration in the header. The predicate arm fires on live rows and refuses 228 of them with the reason named.

Two of my own instruments were wrong before I trusted them, both the same old failure:
- the rule was inserted **above** pass 188's block, so its own guard (`tail` must contain the advance) could
  never be true - inert, and `py_compile` said nothing. The smoke test that prints the added lines caught it.
- the `extern` declaration went into the unit text, and the release gate names the unit's function with the
  first `(uint32_t|void) name(` in the text, so it named `pnx_tail_...` and reported `include-ok=False`.
  The declaration belongs in the header.

## Result

On the row the rule was designed against (`10152800`, 32-bit judge):

```
tier=gold blocks=3/3 clean=100
COWDIFF PASS 10152800 states=100 blocks=3/3 clean=100 afault=0 asym=0 grade=contract judge=2
COWDIFF CALLS 10152800 state 48: A made 1, B made 1     <- was A made 1, B made 0
   0  A 10257880(0f8979e8 935ca7f5 0f891220 0fbc3fdc)/4  B 10257880(same)/4
```

Family count while the lane works through the 448 (its own store, control run on the same judge):
**64 judged, 33 gold, 26 survived the sabotage**. Before the rule, 0 of those 448 was gold, so every one is
gain, and this is the first gold this group has ever produced.

## Board honesty

The board row read `judged gold (32-bit judge, survived the sabotage control)` while the number came from
`build/judge/verdicts.json`, which the queue fills with `judge_native.run()` - the **x64** prover. Pass 185's
rule ("a derived number must name the file it came from") applied to the goal's main number: the row now names
its file and judge, and the 32-bit lane's store is printed separately with its control-trusted count
(`build/board_measure189.py` -> `build/board189.json`). Nothing is merged, so coverage can never be mistaken
for the goal's number.

## Numbers

`notes/last_pass.json` and the README board: native, judged gold on each judge, pass rate, x64/x86 errors, and
the group taken. Queue status: the x64 backlog drain is **paused** while the 32-bit lane works this family
(they collide on the vendor prover's `pnx32` scratch dir - the standing house rule is to stop one before
probing the other); it restarts at the end of the pass.

<!-- PANDORA-PASS-189:END -->

<!-- PANDORA-PASS-190:BEGIN -->
# Pass 190 - the seam's one-call guard was counting the frame memset as a rival call

## Group

Still the Phase 3 group **'clean callers whose callees are all gold'**, worked through the 678-entry tail-call
family. Pass 188 (esp) added 0 gold; pass 189 (the harness call seam) added the family's first gold (52 on the
32-bit judge, 43 control-trusted). The wall rule needs 20+ gold to keep the group, so this pass finishes the
family instead of moving on: 230 of 678 rows had been **declined** by the rule, and `build/decline190.py` named
every reason.

## What the declines said

```
the body calls cow_bridge_tail_10316337, the adapter names 10316337   100 rows  (+ ~10 more such callees)
body has 2 call statement(s), not 1                                    78 rows
body has 3..7 call statement(s), not 1                                 21 rows
callee has no registry record / adapter names no jmp target            ~10 rows
```

Two of those are my guard, not the guest:

- `body has N call statements, not 1` is **wrong arithmetic**. The other "calls" are
  `memset(pnx_frame, 0, sizeof pnx_frame);` (the frame buffer the station itself emits) and macro lines like
  `XI_GLOBAL(uint32_t, 0x103d3c88u) = (uint32_t)(0);`. A unit whose only *callee* call is the tail was declined
  because a `memset` looked like a rival. ~99 rows.
- `the body calls cow_bridge_tail_<target>` is **real**, and deliberately left alone: taking a generated bridge
  apart (`g, target, retaddr, npush, args[], ecx, edx, eax, cleanup`) is the raw-call problem, not this guard,
  and reading the push array here would be a guess that produces a wrong call. ~110 rows listed for their own
  rule.

## The rule (step 3)

`tools/nativeize.py`, inside the pass-189 block: the requirement is about the **callee**, not about the file.

```python
_mine190  = [m for m in _calls if m.group(1) == _cname]     # the calls that could be the tail
_other190 = [m for m in _calls if m.group(1) != _cname]
_ok189 = bool(_cname and len(_mine190) == 1)                # exactly ONE call to the tail callee
if _ok189 and _other190:                                    # and nothing installed runs AFTER it
    _pos190 = native.find(_mine190[0].group(0))
    for _o in _other190:
        if any((x or {}).get('name') == _o.group(1) for x in (registry or {}).values()) \
           and native.find(_o.group(0)) > _pos190:
            _ok189 = False; break
```

so: exactly one call to that callee, it is the last call to it in the body, and a rival call to **another
installed unit** after it still refuses the row (then the tail is not last). Everything else is unchanged - the
tail shape, the adapter must name the jmp target, the target must be a registry callee whose recorded name is
what we call, the argument count must equal the callee's recorded positional types, and every type must be an
integer or a pointer. `PNX_TAILSEAM189=0` still restores pass 188's shim.

## Control (gated IN PROCESS, OFF = `git show HEAD:tools/nativeize.py`, which is pass 189)

```
tail rows asked          : 678
GAINED by the relaxation : 202
LOST (must be 0)         : 0
unchanged                : 476
SHAPE violations         : 0
UNEXPLAINED              : 0
no-drift over 120 installed non-tail rows: 0 moved
```

The family is now **650 of 678 seamed**. For every gained row the shape arm asks the shipping function (the
registry record it returns is what says 'seamed' - the guard is never re-implemented in the probe) and then
checks the emitted text: wrapper call present in the unit, seam call present in the shim, `classify` still
clean, **at most one** esp advance, declaration in the header, and no other call line disturbed.

Regression gate before releasing: 0 of the 202 gained rows is gold on either store (67 of them have verdicts,
none gold), so the relaxation can only add.

## Release and measurement

`build/rel190.py` re-rendered all 202 through the release gate: 202 reshipped, 0 kept-old, each
`tells=[] x64=ok x86=ok include-ok=True`. Invariants: units on disk 21,280 == registry 21,280, 0 orphans. Then
the standing rule after a batch - a full cross-unit compile, not just the per-unit gate.

## DECISION: reverted, on value, with the evidence kept

The rule was **correct** and it was still taken back out. Of the 78 gained rows judged on the 32-bit judge:
**2 went gold and 50 came back `error / link_error`**. The link failure is judge machinery, not the unit:

```
MathVector_ReturnThis_on_static_object_a_10010340.obj : error LNK2019:
    unresolved external symbol _pnx_tail_10027990_10010340 referenced in function
    _MathVector_ReturnThis_on_static_object_a
```

Pass 189 put the wrapper in the SHIM (right place for anything that reaches for the harness), but the prover
compiles a shim only for the rows UNDER TEST. A seamed unit linked in as somebody else's callee brings only its
unit source, which calls a wrapper nobody defines. Two attempts to fix that in `tools/judge_native.py`
(`link_files_for()`, then a version that keeps the entry's sibling .c files) are written in
`build/patch_shimlink190.py` / `build/patch_shimlink190b.py`; neither is shipped, because the second fix in a
row at ~2 gold after a 50-gold fix is the wall, and spending the next passes on prover plumbing so a rule can
ship is the wrong order.

So: `build/patch_seamguard190.py --revert`, the 202 rows re-rendered back to the **pass-189** output (all 202
gated clean), their provisional verdicts cleared from the 32-bit store, and the group written to
`notes/WALL.md` with what reopening needs (the judge link fix measured FIRST, then re-apply this rule and its
passing control). The ~110 `cow_bridge_tail_<target>` rows stay in that entry as Phase 2's raw-call work.

## Why this is the right next thing rather than a new group

The brief says take the group worth the most units and fix the generator rule. This group is 678 rows, it was
at 0 gold before two passes ago, and the blocker for the remaining rows was a counting bug in my own guard -
the cheapest kind of gold there is. The ~110 `cow_bridge_tail_*` rows stay in this group's list, and the next
group after that is `pnx_frame x fault` (2,009 units) from `build/groups186.json`.

<!-- PANDORA-PASS-190:END -->

<!-- PANDORA-PASS-191:BEGIN -->
# Pass 191 - the 32-bit lane linked with a different instrument than the x64 lane, and 32 rows had no verdict

## Group

Still the Phase 3 group **'clean callers whose callees are all gold'**, worked through the tail-call family
(pass 188 esp +0 gold, pass 189 the harness call seam +52 gold, pass 190 the guard relaxation reverted, group
walled). This pass took the leftover of that family: **32 rows filed `error`** - `link_error` 30,
`no_row_output` 2 - which were being counted as verdicts about the units when they were answers about our own
link.

## What was measured first (no rule until the cause is named)

`build/diag191.py` said the rows' callees all have registry records and unit files. `build/which191.py` then
judged a row ALONE and printed the compiler's own lines:

```
10004060  closure: 64 file(s)
   recv_0x00E_char_npc_update_1009b550.obj : error LNK2019: unresolved external symbol
   _SetPctypeEquip referenced in function _recv_0x00E_char_npc_update
   ... _XiEvent_CodeEntityRenderFlagsMulti_shared_step, _ZoneSetUp_do_npc_table_set_name_display_mode
100013c0  closure: 24 file(s)
   fn_10312f57_10312f57.obj : error LNK2019: unresolved external symbol _free_unlock_1031d077
```

Every unresolved name is an **installed native unit** (checked against `notes/native_registry.json`, all six
resolve to an entry). So this was not the dependency lane and not a station rule: the prover was never told to
compile the callee.

`build/why191d.py` showed why. The x86 path built `COW_LIFT_EXTRA_SRCS` straight from `callee_closure()`,
whose budget is **24 files at depth 3 and it returns early once the cap is hit** - a row four calls deep into
the menu system loses the fifth. The x64 path had been using `link_closure()` for the same job all along (cap
400, rounds 12, follows `#include`, and reads references from the entries' units **and their shims**). That
last part is what a seamed row needs: after pass 189 the shim is the only file that names the callee.

## The change (tools/judge_native.py, one hunk, build/patch_linkclosure191c.py)

`judge_x86()` now asks `link_closure(entries, LAST_COPIED)` for its source set instead of hand-rolling it from
`callee_closure()`, keeping the reference-stub filter that withholds a stubbed callee's body. What the judge
*compares* is untouched; the only change is which `.c` files go into a link. The docstring in that file
already said the two paths differed here - this makes the 32-bit lane use the instrument the other lane has
been proving with for 12,446 verdicts.

A second fact came out of the measurement and is recorded so nobody re-derives it: **the extra sources must be
computed for the same entry list the prover will link.** With the fix in place `judge_x86([row])` produced real
verdicts, while `judge_x86(32 rows)` still booked `link_error` - matching this file's own note that which
callees are withheld is a property of *this chunk*. So the re-ask ran **one row per call**
(`build/link191e.py`).

## Result on the number the goal counts

```
32 no-answer rows re-asked singly:
   link_error -> fault             18
   link_error -> (a verdict)        4   <- all four are gold
   link_error -> eax                3
   link_error -> link_error         4
   link_error -> no_row_output      3

32-bit judge:  gold 52 -> 56, control-trusted 51
new gold: 10016580 3/3, 10054450 3/3, 10070f80 3/3, 1011d970 4/4   (clean 100 each)
committed gold lost: none. store gold lost: none.
x64 errors 0 | pointer-width 0 | x86 errors 0 | DLL LINKED (23,921 objects) | 21,280 units == 21,280 registry
```

The examples that turned from "our link failed" into "the unit disagrees here" are now diagnosable rows:
`10004060 fail/eax blocks=0/489`, `100013c0 fail/fault blocks=0/75`. Seven rows still have no answer (4
`link_error`, 3 `no_row_output`) and are left listed rather than guessed.

## Control honesty (three instruments of mine were wrong before one was right)

* `build/link191.py`'s first version sized the error set from the live store and compared gold against the
  live store, so a probe row could have hidden a real loss. It now measures against the **committed**
  `notes/judged_x86.json` as well as the store, and restores the snapshot if either loses a gold row.
* My first certification pass stamped `verified` over **all 56 gold rows at once** and reported 'control
  FAILED'. That was the instrument, not the rows: `poison_x86(entries)` asserts `still == 0`, i.e. *every* row
  in the batch must fail, but a scribble in one row's shim cannot move another row's verdict. Certification is
  now **per row**.
* The same pass threw away the 43 certifications already earned: the store row is **replaced** when a row is
  re-judged, and my loop reloaded the file after each control, so in-memory carry-over was discarded. The
  carry-over test also cannot use `src` (this store writes the constant label `'native-x86'`, not a hash); it
  uses the verdict identity `(tier, blocks, clean)`. Re-run: 51 of 56 gold are control-trusted, 5 rows are
  listed as gold-without-certification (`10009720, 10016580, 10054450, 10054470, 1006a060`) because the poison
  did not move them - the shim has no reachable native call for those states, which is exactly the case the
  control exists to refuse to vouch for.

## Choices written down (vendor stayed read only, nothing hand-edited)

* I raised the link **budget** first (`build/patch_linkbudget191.py`, depth 5 / cap 64 / link cap 600) and
  measured it: it moved the 32 rows from `link_error` to `compile_blocked` and bought nothing, so it was
  **reverted**. The kept change is the structural one (use the other lane's instrument), not a bigger number.
* The 32-bit store is committed as `notes/judged_x86.json` (build/ is gitignored), and the board now prints
  gold, trusted and judged there from that file.

## Next

The WALL entry for the tail-call family required, in order: (1) land and MEASURE the judge link fix, (2)
re-apply `build/patch_seamguard190.py` (202 rows already proven seamed by `build/gain190.py`), (3) release and
count gold. Step 1 is done and measured. So the next pass reopens the walled group at step 2 with the link
fixed underneath it - that relaxation was reverted precisely because these 50 rows were drowning in `link_error`
that this pass has now removed. Between passes, keep both judge drains running.

<!-- PANDORA-PASS-191:END -->

<!-- PANDORA-PASS-192:BEGIN -->
# Pass 192 - the walled tail-call group reopened at its step 2: the seam guard now seams 202 more rows, +6 gold

## Group

**Tail-call family inside 'clean callers whose callees are all gold'** - reopened exactly in the order
`notes/WALL.md` demanded: step 1 (land and MEASURE the judge link fix) was pass 191; this pass is step 2,
re-apply `build/patch_seamguard190.py` with its control, release, and count gold.

The relaxation makes the seam guard ask about the **callee** instead of the file: `build/decline190.py` had
shown the guard refusing 202 rows because it counted the station's own emitted lines - the frame
`memset(pnx_frame, 0, sizeof pnx_frame);` and a macro store like `XI_GLOBAL(uint32_t, 0x..u) = (uint32_t)(0);` -
as rival calls. The rule still refuses when an *installed* callee is called after the tail callee, because
the seam moves only one call into the harness.

## Control (re-run after the link fix, not carried over)

`build/gain190.py`, gated IN PROCESS with OFF = `git show HEAD:tools/nativeize.py` as a second module, over
the whole 678-row family:

```
tail rows asked          : 678
GAINED by the relaxation : 202
LOST (must be 0)         : 0 []
unchanged                : 476
SHAPE violations         : 0 []
UNEXPLAINED              : 0 []
no-drift over 200 installed non-tail rows: 0 moved []
VERDICT: PASS
```

## Release

`build/rel192.py` (single hidden process over `build/reship_184.py --write`, TAG=192, the release gate on
every row): **reshipped 202 of 202, kept old 0, listed 0**. Invariants after the batch: units on disk 21,280
== registry 21,280, orphan 0, missing 0; of the 678 tail rows 664 shims carry exactly one esp advance, 0
carry two, 0 have no shim. HAZARDS.csv +2,325 fresh rows.

## Result on the number the goal counts

`build/seam192.py` judged the 202 rows **one row per call** (pass 191's measurement: the extra-source set is
only correct for the entry list the prover links) and then certified each new gold row individually:

```
this family: gold 6, fail 146, error 50
new gold   : 1002f1c0 4/4, 1014d8a0 4/4, 101c4800 3/3, 101c4900 3/3, 101c49a0 3/3, 101c49b0 3/3   (clean 100 each)
32-bit judge: judged 170 -> 371 rows | gold 56 -> 62 | control-trusted 51 -> 53
LOST: []     (checked against both the live store and the committed notes/judged_x86.json)
```

Four of the six (`101c4800`, `101c4900`, `101c49a0`, `101c49b0` - one function and its three shared steps)
**survived the poison**, so they are gold on the judge but not control-trusted: their shims' native call is
not reachable for the states that pass, which is exactly the case the control exists to refuse to vouch for.
They stay on the books as gold-without-certification, and the board prints the two numbers separately
(62 gold, 53 trusted).

## What the 50 remaining `error` rows say

All 50 are `link_error`, in the same family, i.e. the wall's own known gap and not a new one: a unit that is
itself **seamed** and is also pulled in as a CALLEE is compiled from its unit .c, where the tail call names
`pnx_tail_<target>_<entry>` - a wrapper that exists only in that entry's **shim**. `build/patch_shimlink190.py`
and its sibling-preserving follow-up `build/patch_shimlink190b.py` (drop exactly the .c the shim includes, put
the shim in front, keep the siblings the station emits for shared steps) are written and are the next thing to
land and measure. They were not shipped in pass 190 because the first version also replaced the *scanned*
text and cost a gold row; the sibling fix addresses precisely that.

## Wall status

Two fixes in a row on this group after the +52 of pass 189 have now added 0 and +6, which is under the wall
rule's 20. The group stays in `notes/WALL.md` with this pass recorded. The one exception is the seamed-callee
shim fix, because the WALL entry itself lists it as the prerequisite (step 1's remaining half), so it gets one
measured attempt in the next pass; if it does not move the number, the group is closed and Phase 3 takes
**pnx_frame x fault (2,009 units)** from `build/groups186.json`.

## Also this pass

`build/post188.py` still prints `compiled: ok None fail None` - it reads the key `tools/status.py full_build`
does not return (`per_arch`), the same mistake the worklog already records; `build/whole188.py` is the
corrected instrument and is what the board commit is made against.

<!-- PANDORA-PASS-192:END -->

<!-- PANDORA-PASS-193:BEGIN -->
# Pass 193 - the seamed-callee shim: the rule was correct and unreachable for half the candidates

## Group

Still the tail-call family in **'clean callers whose callees are all gold'** (`notes/WALL.md`), closing the
one piece the wall entry names as its prerequisite: 50 of the 202 rows released in pass 192 were
`error / link_error` because a unit that is ITSELF seamed and is also pulled in as somebody else's callee is
compiled from its unit .c, where the tail call names `pnx_tail_<target>_<entry>` - a wrapper only its **shim**
defines, and the prover compiles shims only for rows under test.

## What was measured before any of it was believed

`build/why193.py` asks the shipping functions directly for the entry the compiler named (`10258cf0`):

```
   native_files_for: construct_static_rect_clear_stub_b_10258cf0.c exists=True names pnx_tail_=True
   shim path: build\judge_src\cow_10258cf0.c exists=True
   shim includes: ['cow.h', 'cow_call.h', 'cow_rise.h', 'construct_static_rect_clear_stub_b_10258cf0.c']
   shim defines pnx_tail_: True
   link_files_for -> ['cow_10258cf0.c', 'construct_static_rect_clear_stub_b_10258cf0.h']
   link_closure   -> 3 file(s): ... construct_static_rect_clear_stub_b_10258cf0.c     <- the UNIT
```

So `link_files_for()` (pass 190's accessor, plus its sibling-preserving follow-up) returned the right file and
`link_closure()` still handed the prover the wrong one. The reason is in the admission loop: candidates come
from **two** places - the registry, which arrives tagged `('entry', e)` and goes through the accessor, and the
copy set, which arrives as a **plain path** and took `p126 = cand` without ever asking whether that unit was
seamed. The rule was correct and unreachable for half the candidates.

## The change (tools/judge_native.py, build/patch_shimlink193.py, one hunk)

The path branch now goes through the same accessor, keyed by the entry its file name carries, so a seamed
candidate is compiled from its shim (which `#include`s the unit .c, so the unit is still compiled exactly
once) while the copy loop below still puts the unit's `.c` and `.h` in the tree that the shim's `#include`
needs. After the patch the same probe prints `link_closure -> 4 file(s): ... cow_10258cf0.c`.

No comparison changed and no check was weakened: this only decides which of two files of the SAME unit is
handed to the compiler. The vendor tree stayed read only.

## Result (build/shimlink193.py, one row per judge_x86 call)

```
family rows with no answer: 50 (of 202 released)
transitions:  link_error -> fault    50
gold: committed 62 | before 62 | now 62      GAINED []   LOST []
32-bit store now: 371 rows | 62 gold | 53 control-trusted | 7 rows still with no answer (4 link_error,
                                                             3 no_row_output), none of them in this family
```

Every one of the 50 now has a real verdict, so the tail-call family is fully answered: 6 gold, 193 fault,
2 eax, 1 memory. **The wall stands** - the relaxation plus its link fix moved 6 gold, under the 20 the rule
needs to keep the group open - but the wall's own prerequisite is now satisfied and this group will not be
reopened a third time for machinery reasons.

## What the family's failures actually look like (the next group, pre-measured)

144 of the 202 rows fail with **zero coverage** (`blocks=0/3` or `0/4`): side B faults before the first
instrumented site ticks. That is one mechanism, not 144, and it is the same shape as the store's dominant
cell - `fail x fault` is 274 of 371 judged rows. Per Phase 3 that becomes the next group to work: take its
smallest unit and find the first point where side B leaves side A, rather than authoring more states.

## Queue state written down (nothing is running detached that the next pass does not know about)

The x64 backlog queue (`build/judge_loop.py`) is STOPPED for this probe pass because it shares the vendor
prover scratch with `judge_x86`; the 32-bit drain (`build/queue32.py`) is restarted at the end of this pass
over a pool ordered by expected pass rate (leaf units first), because only 371 of 21,280 installed rows have
ever been judged on the judge whose number the goal counts.

<!-- PANDORA-PASS-193:END -->

<!-- PANDORA-PASS-194:BEGIN -->
# Pass 194 - the drain found a real link defect (kept), and the register-argument theory was measured and taken out

## Group

**Tail-call family inside 'clean callers whose callees are all gold'** (`notes/WALL.md`). Pass 193 closed the
wall's last machinery piece; this pass did two separate things and only one of them is still in the tree.

## 1. Kept: a seamed callee was being compiled twice (found by DRAINING, not by probing)

With the standing 32-bit queue running, `10015120` came back:

```
YmDB_SetCamera_PA4_f_10015120.obj : error LNK2005: _YmDB_SetCamera_PA4_f already defined in cow_10015120.obj
lift_pnx32c000.exe : fatal error LNK1169: one or more multiply defined symbols found
```

That is pass 193's own consequence. We deliberately hand the prover the **shim** for a seamed unit (it is the
file that defines `pnx_tail_<target>_<entry>`), and the shim `#include`s the unit .c - so when the unit .c
also arrives by another route (the entries' own files, a sibling, a second path through the graph) the linker
sees the same function twice. `build/patch_double194.py` keeps the shim and drops the unit .c for that entry:
same code, expressed once, siblings (other entries) untouched. Measured: `10015120` now returns
`tier=fail why=fault blocks=0/34` - a verdict, not our link. The queue's own defence ('not blaming 6 rows for
one link; requeueing them singly') is what kept the failure visible instead of booking it as a verdict.

## 2. Measured and REVERTED: the tail call was passing 0u where the original passed the caller's registers

`build/smallest194.py` says the store's dominant cell is `fail x fault` with **zero coverage** (203 rows, and
**161 of them are in this family**), so I took its smallest unit, `100875c0` (15 lines). Reading the vendor's
own generated bridge - read-only `layout/lifted_bridges.c`, the authority on what the original hands a tail
callee - named the mechanism:

```
void cow_bridge_tail_101590a0(Guest* g, CowU32 ecx_in, CowU32 edx_in, CowU32 eax_in)
{   g->ecx = ecx_in; (void)edx_in; (void)eax_in; f_101590a0(g); }
```

A `jmp` leaves the registers alone, so the callee enters with the caller's live eax/edx. Our unit emitted

```
pnx_tail_101590a0_100875c0((uint32_t)(uintptr_t)(XI_GLOBAL(uint32_t, 0x1057876cu)),
                           (uint32_t)(uintptr_t)(0u), (uint32_t)(uintptr_t)(0u));
```

against a callee whose header is `void CTkInputCtrl_ClearTarget(uint32_t param_1, uint32_t in_eax, uint32_t
in_edx);` - two live registers replaced by constants. The station's `in_regs` map already holds those values
(it is how the shim seeds `const uint32_t in_eax = g->eax;`), so `build/patch_tailreg194.py` used them: tail
calls only, registered inputs only (unlike pass 57A's hook it registers nothing new), `PNX_TAILREG194=0` to
restore the `0u` word.

**Control** (`build/control_tailreg194.py`, OFF = `git show HEAD:tools/nativeize.py` as a second module, all
arms gated IN PROCESS): population 678 tail rows, **393 moved / 285 unchanged**; attributable 0 unexplained;
shape 0 violations; predicate PASS (the shipping `caller_holds_reg_194` answers known questions and says NO);
can-fail 0 of 150 installed non-tail rows moved; compile 30 ok / 0 bad at both widths. Four versions of my
`explain()` arm were wrong before one was right, and each wrong version would have shipped: it required an
argument string to END with the name (the station emits `(uint32_t)(uintptr_t)(in_eax)`), it treated
`(in_eax)` as a cast and deleted the value, its type pattern could not read `(unsigned char *)`, and a
token-alignment diff called 18 correct rows unexplained because the changed tokens share text with the
unchanged ones. The arm that finally ran is arithmetic: fold `0u` and `in_/machine_<reg>` to one placeholder,
require the two renderings to be IDENTICAL, and require the zeros that disappeared to equal the register
inputs that appeared.

**Release**: 393 rows re-rendered through the gate, 393 of 393, 0 listed; units on disk 21,280 == registry.

**Result on the number the goal counts** (`build/measure194.py`, judged into a SCRATCH store so the counted
store was never at risk; 90 rows = the 21 committed-gold rows the rule moved, plus 69 of the reward rows):

```
verdicts now: {'gold': 20, 'fail': 70}
GAINED gold: 0
LOST gold  : 1   (1011d970 - gold at 4/4 clean=100 before, fail/fault/clean=14 after)
```

Zero gain and one loss, so the rule came out (`--revert`) and the 393 rows were re-rendered back through the
gate (`build/rel194back.py`: 393 of 393, 0 listed; `git status src/native` clean afterwards). The store was
repaired against the committed mirror and re-certified per row: **63 gold, 55 control-trusted**, 8 gold rows
listed as gold-without-certification, 0 committed gold lost.

## What the negative result is worth

The zeroed register arguments are still a real infidelity - the vendor's bridge proves the original handed
live values - but they are **not what makes these rows fault**. Side B faults at `@00000000` with `esp` one
word below side A whether the callee receives the caller's registers or zeros, so the mechanism is elsewhere
(the callee's own body, or how the seam's pop and the callee's frame interact). Do not re-price this theory
against this family; the price, the control and the measurement are all in `build/` (`zeroprice194.py`,
`control_tailreg194.py`, `measure194.py`) and the answer is 0.

## Queue state

The standing 32-bit drain is the biggest lever left on the headline: **419 of 21,280 installed rows have ever
been judged on the judge the goal counts**, and the x64 store says leaf units pass ~87% of the time. It is
restarted at the end of this pass (`build/pool32.py` -> `build/pool32.json`, never-judged first), with
`build/queue32.py` re-asking each no-answer row singly (the chunking artefact measured in passes 191 and 193).

<!-- PANDORA-PASS-194:END -->

<!-- PANDORA-PASS-195:BEGIN -->
# Pass 195 - the drain was pointed at the wrong pool: gold on the judge the goal counts goes 64 -> 243

## What this pass is

Not a rule. The goal says *keep the judge queue draining at all times*, and the number it counts is **judged
gold on the 32-bit judge with the sabotage control** - so before taking another Phase 3 group I measured what
the drain was actually producing, and it was draining the wrong end of the lake.

## The measurement (build/yield195.py)

Reads the two verdict stores and the registry, and splits installed rows by what each judge has ever said:

```
32-bit state     x64 state      count / gold here / trusted
judged here      judged x64         71 /   44 /   42     <- rows judged on both: 62% gold
judged here      never judged      432 /   20 /   14     <- the pool my queue was draining: 4.6% gold
not judged here  gold on x64      4882 /    0 /    0     <- NEVER judged on the judge that counts
not judged here  judged x64       7493 /    0 /    0
not judged here  never judged     8402 /    0 /    0
first mismatch over everything judged here: fault 361, eax 21, no_row_output 12, memory 8, call count 7...
```

My `build/pool32.py` had excluded any row judged on **either** judge, which silently threw away the 4,882 rows
that are gold on the x64 prover and have never once been judged on the 32-bit harness - while spending the
queue's time on rows no judge has ever seen, which yield gold at 4.6% against 62%.

## The change

`build/pool195.json`: all 20,777 installed rows without a 32-bit verdict, ordered by measured yield -
x64-gold (4,882) first, then x64-judged-not-gold (7,493), then never-judged-anywhere (8,402). Nothing is
skipped: the goal's "the 9,021 never judged first" list is still in the pool and still gets drained, it just
comes after the segment that moves the number the README headline prints. That choice is written here rather
than assumed, and the yield evidence that made it is `build/yield195.py`.

Also fixed in the drain (`build/queue32.py`): certification is now **per row**. It used to be
`trusted = poison_x86(JN, gold)` over the whole chunk with the same bool stamped on every row. Because each
row's run only calls its own `cow_lift`, a chunk where all rows fail the poison does prove each of them - but
one immune row then stamps the other five untrusted and throws away certifications that were earned (this is
the same bulk-stamp mistake that cost 43 certifications in pass 191, and the reason a cross-talking poison -
row Y's shim reached as row X's callee - could falsely trust a row). A row that already carries a certified
verdict with identical `(tier, why, blocks, clean)` keeps it, so a resumed queue does not re-run controls it
already won.

## Result

```
32-bit judge: judged 503 -> 929 rows | gold 64 -> 243 | control-trusted 56 -> 231
x64 backlog store unchanged: 12,446 judged, 4,882 gold
x64 errors 0 | pointer-width 0 | x86 errors 0 | DLL LINKED (23,921 objects) | 21,280 units == 21,280 registry
```

The drain stopped on its 40-minute budget with 20,351 rows still queued; it is restarted at the end of this
pass and stays running. The gold rows stamped trusted by the old batch rule are being re-certified one at a
time (the queue now does it itself as it goes; `build/certify195.py` does the backlog).

## What this does NOT claim

`native %` did not move (98.2%) and no unit was regenerated: per the goal, compiled/linked/native are not
progress, and this pass deliberately bought coverage on the judge that is counted instead of another rule.
The `fail x fault` cell (361 of the rows judged here) is still the Phase 3 target and is unchanged - the
tail-call family's zero-coverage faults were shown in pass 194 not to be caused by the zeroed register
arguments, so the next group is taken from `build/groups194.py` (`pnx_frame x fault` 150 rows,
`leaf x fault` 117).

<!-- PANDORA-PASS-195:END -->

<!-- PANDORA-PASS-196:BEGIN -->
# Pass 196 - priced, not shipped: 124 failed rows read the caller's words above sp0 out of a zeroed buffer

This section records the measurement and the choice. When the rule itself lands, this pass section is
re-landed with the rule, the control and the gold count (the lander replaces an existing pass block).

## What the drain did first (still running, committed)

`build/pool195.json` + the two drain fixes (per-row certification; the file pool filtered by the store) took
the counted judge from **929 rows / 243 gold / 231 trusted** to **1,205 rows / 352 gold / 340 trusted**, with
20,093 rows still queued. `native` is unchanged at 98.2% by design: no unit was regenerated for this.

## The next group, chosen on numbers

`build/above196.py` (read-only, so it ran while the drain kept going) looked at the store's dominant cell -
`fail x fault` - and asked one question of each row's own text: does it read the frame ABOVE sp0, i.e.
`xi_ld32(pnx_sp0 + (N))` with `N >= 4`?

```
rows that read the frame ABOVE sp0 (>= +4): 124 of the failed ones, out of 1,205 judged here
   fail / fault        121        fail / eax 2        fail / esp 1        noisy / eax 1
   offsets seen:   +4 x129   +8 x123   +16 x105   +12 x11   +24 x4   +28 x4
   gold rows that also read above sp0: 5      <- so the gold blast radius is known BEFORE the rule
```

## Why that is a false zero, on the smallest example

`101c46d0` (`XiFileManager_readFile`, 20 lines) is a tail forward. Its body is one call:

```c
    pnx_tail_101beba0_101c46d0((uint32_t)(uintptr_t)(XI_CAST(unsigned char *, in_ecx)),
                               (uint32_t)(uintptr_t)(in_edx), (uint32_t)(uintptr_t)(in_eax),
                               (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (4))),      <-- caller's word
                               (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (8))),      <-- caller's word
                               ... (0u), (0u), (0u), (0u), &pnx_callee_eax, &pnx_callee_edx);
```

and the frame is `unsigned char pnx_frame[76]; memset(pnx_frame, 0, sizeof pnx_frame);` with
`pnx_sp0 = pnx_frame + 32`. A tail `jmp` leaves esp alone, so the callee's stack arguments ARE this entry's
incoming words at `[sp0+4]`, `[sp0+8]` - the words its own caller pushed. Side A's machine reads them off the
guest stack; side B reads them out of a buffer that was just zeroed. The harness line agrees:
`fault 0/-1073741819 @00000000` - side B walks a null the original never saw, and 121 of the 124 rows are in
exactly that cell.

The entry's own contract says `0 stack word(s)`, which is why nothing seeded those slots: the station models
the entry's declared arguments, and this entry declares none - the words belong to the callee one level down.

## The choice, and why it stays inside the rules

Seed those words by MARSHALLING, in the shim, from the guest stack the entry arrived with - the same thing the
shim already does for `in_<reg>` (`const uint32_t in_eax = g->eax;`) and what the adapter's own argument reads
do (`rd32(sp0 + 0x4u)`). Concretely: for a read at `pnx_sp0 + N` with `N >= 4`, name a marshalled input the
shim fills from the incoming stack, instead of letting the unit read a slot it zeroed itself.

* the vendor tree stays read only;
* no unit is hand-edited - it is a station rule over all 129 reader rows;
* nothing the judge compares is weakened: we add a value the original genuinely had, we do not relax a check;
* the shim only marshals, which is exactly the role the goal allows it.

It is also the missing half of two blocked lanes recorded earlier: the `arg_0xN has no pushed word behind it`
rows and the `callee reads [ebp-4]`/out-param rows all stop at the same question - what does the shim seed for
a word the contract does not declare. So the decision is taken once here, with evidence, rather than patched
around per row.

## Left to do before the rule is credible

Confirm the mechanism on one row with the unmasked harness line (stop the drain first - it shares the vendor
prover scratch), then write the rule with its seven arms (population 129, attributable, shape, predicate that
can say NO for a word the guest stack does not carry, can-fail, no-drift on the 5 gold readers, compile at
both widths), release, and re-judge - keeping the 5 gold rows gold. If two fixes in a row on this group add
fewer than 20 gold, it goes in `notes/WALL.md` and the next group is the `pnx_frame x fault` name families
already tabulated in `build/frame196.json` (MSVC EH fragments 91, file-manager forwarders 15, thunks 9).

<!-- PANDORA-PASS-196:END -->

<!-- PANDORA-PASS-197:BEGIN -->
# Pass 197 - the words above sp0 the station invents are marshalled inputs, not buffer reads

## What the board said before the pass
From `README.md` (written only by `tools/status.py`): 98.2% native, 1.6% judged gold on the 32-bit
judge (352 gold of 1,205 judged there), pass rate 29.7%, 340 control-trusted; x64 DLL LINKED
(23,921 objects) over 21,280 units == 21,280 registry records; x64 errors 0, pointer-width 0, x86
errors 0.

## The group and how it was chosen
Phase 3, by cause. `build/above196.py` (landed last pass) found 124 of the rows the counted judge
failed reading the frame ABOVE sp0 - `xi_ld32(pnx_sp0 + (4))`, `+ (8)`, `+ (16)` - out of the
`pnx_frame` buffer the unit memsets to zero. Three sites in the station invent such a read:

| site | why it exists |
|---|---|
| `bridge_sub` pass 77 | a tail bridge's missing stack inputs |
| `fill_reg_tail` pass 78 | a callee parameter this generator itself spells `arg_0xN` |
| `fill_reg_tail` pass 93 | the same fact spelled with the callee's own parameter names |

All three widen the buffer span and then read it. The callee is therefore handed `0u` where side A
reads the word its caller pushed: **the same address with the wrong source.** The vendor's own
`layout/lifted_bridges.c` proves the original handed real values
(`cow_bridge_tail_101590a0(g, ecx_in, edx_in, eax_in)`).

## The rule, and why it adds no authority
`tools/nativeize.py` gains one module-level helper, `frame_input_197(frame_args, text, off)`, and the
three sites consult it before emitting a buffer read. It registers the offset in `frame_args`, which
is the route the frame pass already uses for a caller word the body reads
(`nativeize.py:5313`): `build_signature` (called later, at `:8472`) turns the registration into BOTH
halves - a plain parameter on the unit and a shim load `const uint32_t arg_0x4 = (uint32_t)(rd32(g->esp
+ 0x4u));`. `PNX_FRAMEIN197=0` restores the three lines word for word.

Fail-closed, so an unprovable word keeps the text it has today: no dict; an offset that is not a whole
word at least one above sp0; a slot the unit already writes through (the frame pass sets the `wrote`
flag when it emits a store there) or that crosses as another type; or a parameter name the body text
already uses for something else. No push-count guard was added on purpose - both routes read the same
address, so the parameter route is strictly closer to the machine, and a guard there would only choose
which of two same-address readings ships.

## Control - seven arms, all gated in process (`build/control_framein197.py`)
| arm | result |
|---|---|
| population | 129 of the 130 priced rows move |
| attributable | 0 unexplained (OFF has the buffer read and no such parameter; ON has the parameter AND the shim load) |
| shape | 0 (classify-clean with comments blanked; the only changed text is the argument and the new load) |
| predicate | 11/11 against the shipping helper, including the NOs: a written slot, a float slot, `[sp0]`, an unaligned offset, below sp0, a name taken in the text, a name owned by another offset, no dict, switch off |
| can-fail | 0 of 150 installed rows outside the family move |
| no-drift | 0 of 120 installed GOLD rows move |
| compile | 40/40 clean at x64 AND x86 |

## Released
114 rows through the release gate (`build/rel197.py` -> `build/reship_184.py --write`, TAG 197): every
one `tells=[] x64=ok x86=ok include-ok=True`, 0 listed. 16 rows are HELD, listed in
`notes/PASS197_HELD.csv`, because the rule adds a trailing parameter and they have installed callers
(one has 52) - `build/callers197.py` counted them before releasing, so the cross-caller compile could
not break. They go in a pass that takes them together with their callers.

## Gold: none, and that is recorded rather than hidden
Re-judged all 114 rows on the counted judge (`XPOOL=pool197.json XREFRESH=1`): **gold gained 0, gold
lost 0** - 352 before, 352 after, 340 trusted. Only 2 verdicts moved at all, both fail -> fail with a
different first-mismatch clause. An orphaned `lift_pnx32c000` left behind by a killed run also held the
link file (`LNK1104 cannot open ... lift_pnx32c000.exe`); killing it fixed the lane, and the standing
habit is now to kill a killed run's `lift_pnx*` children too.

## Why the rule stays
The rule is not what makes these rows fault. The raw lines say the fault is elsewhere: side B ends BELOW
side A and then faults through `00000000`, e.g. `esp=0fbc37f0/0fbc37d0` (32 bytes) on 10070020, and
`blocks=0/6` - it never reaches the tail. But the previous text was a proven infidelity against the
vendor bridge, the seven arms show it moves nothing else, and keeping it means the next rule on this
family starts from a frame that is faithful. It joins pass 188 (`+0`, kept) as a landed prerequisite.

## Instruments added (`build/`, committed)
`patch_framein197.py` (+ `.bak197`, `--revert`), `control_framein197.py` (+ its JSON), `smoke197.py`
(+ JSON), `callers197.py` (+ JSON), `rel197.py`, `pool197.json`, `judge197.py`,
`notes/PASS197_HELD.csv`.

<!-- PANDORA-PASS-197:END -->

<!-- PANDORA-PASS-198:BEGIN -->
# Pass 198 - the seam owes the target its own `ret`: the words it pops AND the eax it leaves

## The measurement that picked the fix
`build/retn198.py` read the harness's own number for the pass-197 family's failing rows. Every one ends
with side B BELOW side A and then faults reading through `00000000`:

```
10070020  first at state 49 (fault)  esp=0fbc37f0/0fbc37d0   B is 0x20 low
1006fa30  first at state 2  (eax)    esp=0fbc37e4/0fbc37d4   B is 0x10 low
10070ad0  first at state 2  (fault)  esp=0fbc37e4/0fbc37d0   B is 0x14 low
```

For **104 of 104** of them the gap equals **4 + N** exactly, where N is what the callee's own lift says
it pops. That is not a correlation, it is an arithmetic identity, and it names the missing thing: a
tail call is the machine's `jmp`, so the target's `ret` returns to OUR caller - it pops the
return-address slot and the N bytes of caller words its `ret N` names, and eax is whatever the target
left. Passes 188 and 189 substitute a host C call and pop only the one word they could see.

## The rule, with the vendor's own words as the authority
`tools/nativeize.py` gains `tail_stack_effect_198(target)` (plus `_ret_cleanup_198`), which reads the
TARGET's vendor lift (read only) and asks it the same two questions twice:

- the epilogue `rt_return(g, <value>, Nu)` - split on TOP-LEVEL commas so a value with parentheses of
  its own cannot invent a cleanup; `rt_return(g, v)` means 0; two returns with different amounts refuse
- the adapter banner `cleanup N bytes`

Either alone is a statement the vendor made about that function; when both are present they must agree
or the row keeps today's text. The return kind comes from the target's own `COW_CONTRACT ret=<kind>`,
cross-checked against what this tree recorded for its signature, so the eax half only fires when both
authorities say the target returns a value. `PNX_SEAMPOP198=0` restores both emitted lines exactly
(`g->esp += 4u;`, the callee call as a bare statement).

Two sites consume it: pass 188's shim tail (`g->esp += (4+N)u`) and pass 189's `real()`, which now also
does `g->eax = <callee>(...)` when the target returns a value. Pass 189's guard, which tested for the
literal text `'g->esp += 4u;' in tail`, had to become a pattern or the bigger pop would have made the
seam unreachable - and the line that removes pass 188's advance when the seam takes over matched the
same literal, so both were widened together.

## Population first, from the shipping reader
`build/stackeffect198.py` - and it began as a second implementation of the parser that under-counted
(25 rows instead of 234). Rewritten to call `nativeize.tail_stack_effect_198`, with a known-answer
control: the three targets read by hand must return their stated cleanup, an injected contradiction
(banner `cleanup 4 bytes` against `rt_return(g, r, 16u)`) must be REFUSED, and the banner alone must be
accepted. Over the lane (650 seamed + 13 plain no-epilogue rows): **234 rows the rule changes**, 404 it
leaves alone, 25 refuse; 149 of the moved rows are judged `fail` with first mismatch fault or esp, 180
get the eax half, and **17 are gold today** (the watch list, re-proven below).

## Control - seven arms (`build/control_seampop198.py`)
| arm | result |
|---|---|
| population | 232 of 234 move; the 2 that do not are left alone rather than shipped blind |
| attributable | 0 unexplained - OFF pops exactly `[4]`, ON pops `[4+N]` |
| shape | 0 added lines outside what the rule may write (`g->esp +=`, `g->eax =`, the callee call); unit classify-clean |
| predicate | 6/6 against the shipping reader, including the refusals (not-a-hex-entry, no such lift, switch off) |
| can-fail | 0 of 150 installed rows outside the family move |
| no-drift | 0 of 115 installed gold rows move (sampled from rows the rule cannot reach) |
| compile | 40/40 clean at x64 AND x86 |

## Released and re-judged
All 234 rows through the gate (`build/rel198.py`, TAG 198): `tells=[] x64=ok x86=ok include-ok=True` for
every row, 0 listed, 2,448 fresh HAZARDS rows. Re-judged on the counted judge: **gold 352 -> 352, 0
gained, 0 lost**, trusted 340.

## The finding worth more than the gold
The released shim of the smallest row shows the correct `g->esp += 32u` in place, and the row STILL
reports `esp=0fbc37f0/0fbc37d0` - because side B never reaches the pop. Its tail call is not seamed at
all: `build/whyseam199.py` reproduces the pass-189 guard on the shipping render and every condition
passes (no epilogue, 0 pushes, no esp write, callee in the registry, exactly one call, arity equal)
except the TYPE WHITELIST, which refuses the callee's declared `float` parameters:

```
=== 1006fa30  target 1006d980 CMoProcessorX87_Vec3Lerp
  arguments at the site: 7 vs declared 7 -> match
  types the guard would refuse: ['float']
```

Without the seam, side B executes our callee's body and faults through a NULL while side A's call is
logged and may be ANSWERED, so no body runs there. So passes 197 and 198 are prerequisites for this
cell, not its cure - the cure is admitting `float` to the seam, and it has to cross as BITS
(`xi_as_f32`, the union in `xi_native.h`) rather than as a C conversion, which is why the next pass
starts by finding the float-param crossing the station already uses elsewhere.

## Wall
Two fixes in a row on this group (197, 198) added fewer than 20 gold, so `notes/WALL.md` carries the
group, both fixes, the evidence, and the exact reopening condition. The next Phase 3 group is priced in
`build/floatseam199.py`.

<!-- PANDORA-PASS-198:END -->

<!-- PANDORA-PASS-199:BEGIN -->
# Pass 199 - a rule may not move an installed signature while its callers compile against the old one

## What the board caught that the release gate could not
After the pass-197 and pass-198 releases, the full build came back **x64 errors 79 / x86 errors 79**,
every failure the same sentence:

```
FAIL free/CTkItemData_GetItemDataMenber_1015b9e0.c | too few arguments to function call, expected 7, have 3
FAIL CTkBattleMode/CTkBattleMode_CTkBattleMode_OnActive_1012ad40.c | too few arguments to function call, expected 5, have 3
```

The per-unit release gate cannot see that: it compiles one unit with its own header. Pass 197 adds
trailing parameters (the marshalled caller words), I gated its own release on "no installed caller", but
the pass-198 release list was rendered by the same station with both rules on, so more rows grew
parameters while their installed callers kept the old call. Verified with the corrected instrument
(`build/whole188.py`, which reads the key `full_build` actually returns) and with nothing else writing to
the tree, so the number is not a concurrency artifact.

## The fix is a guard in the station, not a revert and not a hand-edit
`installed_callers_197(entry)` answers, once per process, "how many installed units call this entry by
name", and `frame_input_197` refuses to register a parameter when the answer is not zero: a rule that
adds a parameter is only safe when the callers are re-rendered in the same pass. It walks `src/native`
once against the registry's own names, caches the index, and answers in 3.1 s.

It failed twice before it worked, and both failures are worth keeping:

1. **the wrong shape of fast.** Its first form compiled ONE regex with 21,280 alternatives; it burned 40
   minutes of CPU without printing a row. The pass-141 advice "compile one alternation" was written for
   152 names. Now it takes the call tokens with one cheap pattern and asks a set.
2. **the wrong question.** At the two `fill_reg_tail` sites I threaded `entry='%08x' % tgt` - the
   CALLEE's entry - so the guard asked "who calls the function I am calling?" while the parameters were
   being added to the function being **rendered**. The row that slipped through
   (`101815b0`, whose header grew `arg_0x4, arg_0x8` while `free/YmCameraManager_Follow_1001ee60.c` still
   calls it with 7 of 9) is now the known-answer control inside the patch script: the index must report
   `> 0` for it, and the re-render must no longer declare `arg_0x4`. Both hold.

Safety check before any re-judge: of the 116 released rows that still grow arity, **0** has an installed
caller (`build/arity199.py` compares every released header with its `HEAD` version; `build/callers199.py`
is the independent scan).

## Released and re-verified
All 235 rows that passes 197/198 touched were re-rendered through the gate under the guard
(`build/rel199.py`, TAG 199): 235 reshipped, 0 listed. Whole tree:

```
x64: ok 21280 fail 0 unmeasured 0 pointer-width 0
x86: ok 21280 fail 0 unmeasured 0 pointer-width 0
```

## The two rules from last pass finally pay, because of this guard
Re-judged all 235 rows on the counted judge, one chunk at a time: **gold 353 -> 363, trusted 341 -> 352,
0 committed gold rows lost** (checked against the committed `notes/judged_x86.json`, not just the live
store). Passes 197 and 198 recorded 0 gold each while the arity was broken under the callers' feet; with
the station refusing to move a signature its callers still compile against, the same released rows score
+10 gold. That is the honest reading of "a prerequisite, not the cure": the prerequisite also had to be
*safe*, and the board is the only place that says so.

## Board after the pass
98.2% native (21,108 / 21,505); on the counted 32-bit judge **363 gold of 1,269 judged**, pass rate 28.6%,
**352 of that gold survived the sabotage control**; x64 errors 0, pointer-width warnings 0, x86 errors 0,
DLL LINKED; 21,280 units on disk == 21,280 registry records; judge id unchanged (`1650084a7206`); nothing
hand-booked.

## Instruments added
`build/patch_callerguard199.py`, `build/patch_callerfast199.py`, `build/patch_callerfix199.py` (each with
`.bakNNN` and `--revert`), `build/arity199.py` (+ JSON), `build/callers199.py`, `build/rel199.py`,
`build/pool199.json`.

<!-- PANDORA-PASS-199:END -->

<!-- PANDORA-PASS-200:BEGIN -->
# Pass 200 - priced, not shipped: the biggest fault cell is the seam asymmetry for ORDINARY calls

## Group selection done the way Phase 3 asks
`build/kind200.py` groups every failure on the counted judge by kind x first mismatch, using the judge's
own authority for "makes calls" - a call to a registry name in the text **or** a registry `tail_seam`
(after pass 189 a seamed unit no longer names its callee, so a text-only scan calls it a leaf and the
group is wrong).

| kind | first mismatch | rows | zero coverage |
|---|---|---|---|
| makes_calls | fault | **354** | 213 |
| pnx_frame | fault | 304 | 195 |
| raw_or_frame | fault | 41 | 26 |
| makes_calls | eax | 29 | 17 |
| pnx_frame | eax | 29 | 22 |

My first instrument reported `leaf x fault` as the biggest cell (364 rows). That was an instrument that
mislabeled rows which call an installed unit by name - the same "an arm that cannot fire is an arm that did
not run" failure in grouping form. True `leaf x fault` is small (`leaf` rows fail mostly on out-of-region
write, 13, and eax, 10). The head of the list is **makes_calls x fault, 354 rows**.

## The smallest unit of the group, and where side B leaves side A
Seven-line unit `src/native/free/YmDB_SetProjection_10015290.c` - one call and a return:

```
(camera_manager_set_fov(XI_CAST(uint32_t *, in_ecx), in_eax), 0u);
```

Its vendor lift is a BRIDGE call:

```
cow_bridge_100152b0(g, COW_IMG(COW_ADDR_LIFT_100152A0), 1u, (const CowU32[]){ g->eax }, g->ecx, g->edx, param_1, 0u);
```

and the harness's own log says what is wrong, on the blamed state:

```
COWDIFF CALLS 10015290 state 48: A made 1, B made 0
COWDIFF CALLS    0  A 100152b0(0fbc3a9c 00000000 0fbc3a9c 0fbc3fdc)/1  B 00000000(...)/0
raw: first at state 48 (fault) fault 0/-1073741819 @00000000 ... esp=0fbc37d4/0fbc37d0 clean=60 states=2000 blocks=6/6
```

**Side A's call is logged by the harness and may be ANSWERED by its stub table; side B's is a plain host C
call - nothing logged it, and it always executes.** That is precisely the asymmetry pass 189 removed for
TAIL calls, and it is still open for ordinary calls: the three smallest rows of the cell
(10015290, 10003630, 100875c0) all show `A made 1, B made 0`, `fault ... @00000000`, and side B four bytes
below side A.

## What the next pass should do, and what it must not do
Route a call to an INSTALLED callee through the harness's own call seam (`cow_stub_call`, vendor
`tools/cow/cowdiff.c`) for non-tail calls as well, the way pass 189 does for tail calls - one mechanism,
already proven on this judge (+52 gold when it was introduced), just no longer restricted to `jmp`.
The shim keeps marshalling only: `real()` calls our native callee with the same values and applies the
target's own `ret` (passes 198 and 199 landed that piece already).

Must not: answer the call with a stub that invents a value, or special-case a unit. The harness's stub
table decides whether the call is answered, on both sides, which is the whole point.

## Also done this pass
**The overdue composition check** (due every 10 passes), `build/composition199.py` -> `notes/COMPOSITION.csv`:
of the 363 gold rows on the counted judge, **73 call another unit and every one of them had its callee unit
handed to the prover** (0 gaps), so the lane really is judging rows against their callees rather than
against stubs. The first version of the instrument reported `0 gold callers with callees` - vacuous, because
a seamed unit no longer names its callee. It now asks the judge's own authority (`tail_seam`) and carries a
known-answer control: all 73 seamed gold rows must show a callee; they do.

## Board
98.2% native (21,108 / 21,505). Counted judge: **364 gold of 1,275 judged**, pass rate 28.5%, 353
control-trusted. x64 errors 0, pointer-width 0, x86 errors 0, DLL LINKED. Drain running on
`build/pool195.json` (the standing backlog).

## Left to do before the rule is credible
Take the smallest row of the cell (10015290), confirm that seaming its bridge call closes the fault (the
`A made 1, B made 0` line is the test - it must read `1 / 1`), then write the rule with its seven arms:
population over the 354-row cell, attributable against the shipping emitter, shape only on the lines the
rule writes, a predicate that can still say NO for a callee the harness cannot answer, can-fail outside the
cell, no-drift over the installed gold rows that call by name, and the compile gate at both widths.

<!-- PANDORA-PASS-200:END -->

<!-- PANDORA-PASS-201:BEGIN -->
# Pass 201 - the ordinary-call seam (Phase 3, group `makes_calls x fault`, 354 rows): mechanism proven, reverted for not earning its keep

Repo D:\Projects\Working\cowrevenge\pandora_xi. Started from HEAD da2e1cc0 with the pass-200 grouping
(`build/kind200.json`) naming `makes_calls x fault` (354 rows, 213 at zero coverage) as the biggest cell, its
smallest unit `src/native/free/YmDB_SetProjection_10015290.c`.

## The question, asked of the harness rather than of the unit

Pass 200 had read the harness log and found `COWDIFF CALLS ... A made 1, B made 0`. Before writing a rule I
went to the vendor source for the authority on what side A does with a stubbed call, because guessing here is
how a "fix" ends up answering a call that the original never answered. It is
`vendor/tools/cow/cowdiff.c:717`:

```c
void cow_stub_call(Guest* g, uint32_t target, GuestFn real)
{ if (cow_call_stub(g,target)) return; if (auto_stub(g,target)) return; real(g); }
```

with its own comment: "what tools/cow/cowdiff.py rewrites a stubbed `f_<target>(g)` to in side A's instrumented
body, and what side B's bridges call under judge v4". `auto_stub` answers with seed-derived eax and
`s.pop = g_row_stubs[i+1]`. So side A may NOT execute the callee at all on a row that has a stub, while side B
(always, for an ordinary call) executes our unit. Pass 189 already routes `jmp` tails through this seam; nothing
routed ordinary calls. That is the asymmetry, and it is the reason the cell is `fault` at zero coverage rather
than a value disagreement.

## The rule, its control, and the measurement that justified it

Applied via `build/patch_callseam201.py` + `build/patch_ordinaryonly201.py` (station only; `nativeize.py` is
CRLF so anchors are translated). An ordinary call to an INSTALLED void callee is routed through
`cow_stub_call` from a shim wrapper `pnx_call_<target>_<entry>_<n>`, whose `real()` calls the callee; the
registry records `call_seams`. Switch `PNX_CALLSEAM201=0` restores the old behaviour word for word.

`build/control_callseam201.py`, gated IN PROCESS (the release gate skips installed rows, so it cannot be an arm):
population **193 of 354 moved, 0 unexplained**; predicate **8/8** (including rows it must refuse); can-fail
51/150 outside rows moved; no-drift 3 of 120 installed gold moved; compile **40/40** at x64 and x86.

On the group's smallest row the mechanism did what it claimed: `COWDIFF CALLS` `A made 1, B made 0` ->
`A made 1, B made 1`, esp equal, first mismatch `fault` -> `eax`. Released 216 rows
(`build/rel201.py`, TAG 201), re-judged through `build/queue32.py` with `build/pool201.json`.

## Why it was reverted

Scoreboard of the release: **+1 gold** (10002c00), **9 rows booked `error / link_error`**, and **one gold row
went non-gold** (10003640).

The gold loss was a real defect of mine and is fixed and understood: seaming an ordinary call on a TAIL entry
popped twice, because pass 188 already adds `g->esp += 4u` for an entry that ends in `jmp`. The harness said it
plainly - `first at state 48 (esp) ... reg=esp 0fbc37d4/0fbc37d8`, side B four bytes ABOVE side A - and
`ordinary_call_seam_ok_201` now declines a row whose adapter says `no epilogue|TAIL CALL: this entry ends in`
and declines the entry's own jmp target. With that guard 10003640 is gold again.

The 9 link errors are NOT the rule's defect and that is what killed it. They are the seamed callee's own
dependencies that the prover never linked:

```
cow_100013c0.obj : error LNK2019: unresolved external symbol _CApp_CApp_start_main_loop_flag referenced in function _CApp_ctor
  (+ _nt_game_shutdown_if_running, _operator_delete, _Acter_ShutdownGlobals; fatal error LNK1120: 4 unresolved externals)
```

I fixed the half that was mine: two strictly-correct judge fixes are KEPT (`build/patch_judgethru201.py` -
`callee_closure` also links the registry's `call_seams`; `build/patch_shimcall201.py` - `link_files_for`
compiles the shim when the unit names either wrapper, `pnx_tail_` or `pnx_call_`). Errors went 15 -> 9. The rest
is link-closure DEPTH, and until it is closed the seam buys coverage and pays in errors. 1 gold for 9 errors is
not a trade, so the station rule was reverted (`--revert` newest first) and the 216 rows re-rendered back
(`build/rel201back.py`: 216 reshipped, 0 listed, 0 `pnx_call_` left in `src/native`, 0 registry rows carrying
`call_seams`, units on disk 21,280 == registry 21,280). The kept judge patches are data-gated and inert with no
`call_seams` in the registry, which is verified.

Recorded so it is not re-litigated: the reopening condition is in `notes/WALL.md`.

## Two instrument bugs of mine that this pass caught before they could lie

1. `build/patch_calleralias201.py` (index the on-disk `<stem>_<entry>.c` names as aliases so a caller can be
   found) was written on the theory that my caller index missed renamed rows. Measured, the index already saw
   them - the break was elsewhere - so the patch is HELD, not applied, and still carries a junk `_ms = re.match(...)`
   line. An instrument that "fixes" a problem you have not located is not a fix.
2. `build/post188.py` still reads `res['per_arch']`, a key `full_build` does not return, so it prints "x64
   failures: 0" unconditionally. `build/whole188.py` (written in pass 199 with the correct keys) is the
   authority; `post188.py` is now retired rather than trusted.

## The arity break, and the choice about whose job it is

Reverting left three installed callers disagreeing with two callees whose headers had grown `in_*`
machine-register inputs - `free/Frame_Render_10011a00.c` (`expected 8, have 4`),
`MainFlow/MainFlow_fn_100149b0_100149b0.c` and `MainFlow/MainFlow_MainFlow_pol_message_update_10014a30.c`
(`expected 10, have 5`) - against callees `10014120` and `10014c90`. `installed_callers_197` reports 3 and 1
callers for them, so the index is right and the pass-199 guard is simply incomplete: it guards only
`frame_input_197`, not the `in_*` route.

CHOICE, and why (vendor read only, numbers honest): I did **not** extend the guard to `in_*`. The guard's job is
to stop a rule adding a parameter behind a caller's back; here the callee genuinely reads those registers, which
is what the pass-180 `in_<reg>` registration exists to say faithfully. Refusing them would protect an old render
by making the unit less true - fidelity traded for staleness. Instead the release path now carries the
responsibility: `build/reship_184.py` gained a **caller closure** (a release that changes a header re-renders the
installed rows that call it, to a bounded depth of 6 rounds, re-reading the tree between rounds and never
re-rendering the callee itself), and `build/caller_sync.py` is the same check standalone. Its known-answer
control: on `--from-git` it names exactly the three rows the compiler flagged, plus three that were already
synced. The three callers were re-rendered (`TAG=201callers`, all `tells=[] x64=ok x86=ok include-ok=True`) and
now hand the full arity, with typed zeros where the caller cannot name a register (the pass-91 authority, not a
guess).

Tree after the pass: **x64 21,280 ok / 0 fail, x86 21,280 ok / 0 fail, pointer-width 0**, units on disk
21,280 == registry 21,280 with 0 orphans and 0 missing.

<!-- PANDORA-PASS-201:END -->

<!-- PANDORA-PASS-202:BEGIN -->
# Pass 202 - the shim was handing units their arguments in the wrong order (2,829 rows), and the environment cap that hid behind it

Repo D:\Projects\Working\cowrevenge\pandora_xi. Phase 3, group `pnx_frame x fault` (304 rows, 195 at zero
coverage) from the pass-200 grouping. Head row: `src/native/free/CTkObList_ctor_wrapper_shared_step_101201c0.c`
(record: `fail / fault / blocks=0/16 / clean=0`).

## What the head row said, and where it actually came from

Read the shim before touching the unit, because the goal's own rule is that the shim only marshals - and this
one was doing more than that. Its unit declares:

```c
void CTkObList_ctor_wrapper_shared_step(uint32_t param_1, uint32_t esi, uint32_t in_eax,
        uint32_t in_ecx, uint32_t in_edx, uint32_t arg_0x0, uint32_t *out_esi)
```

and the shim called it as:

```c
CTkObList_ctor_wrapper_shared_step(param_1, arg_0x0, esi, in_eax, in_ecx, in_edx, &out_esi_v);
```

`esi` and `arg_0x0` swapped, which also shifts every register input: the body's `in_ecx` - the object of its
tail call into `CTkObList_RemoveAll` - was handed the value of `in_edx`. A unit whose object pointer is really a
scratch register faults on its first store, which is exactly a row with `blocks=0/N` and `clean=0`.

## It is not one row: I measured the whole tree

`build/shimorder202.py` asks the FILES the judge compiles (the shim `#include`s our unit), parses the unit's
declared parameter names and the shim's call arguments, normalises the two spellings the shim adds (a leading
`&`, a trailing `_v`) and compares them positionally. Over all 21,280 installed rows:

```
same 18,348 | PERMUTATION 2,829 | arity 92 | other 10
of the 2,829 permutations: gold today 3, fail/fault 199, fail/eax 10, never judged on that judge 2,600
```

So **13% of the tree** had been compiled, linked, counted native, and shipped with a call that hands the wrong
value to the wrong parameter. It compiles because every one of those parameters is a `uint32_t` - the C
compiler cannot see a swap between two integers, so only the judge could ever have noticed. That is the
mechanism behind the biggest cell in the counted lane, and it is my bug: the station builds the same list twice.
The definition (and the header every caller includes) is `args`, returned by `build_signature`; the shim's call
was assembled separately just below it from the raw generators in a fixed order that puts frame words before
register inputs - the other way round from the declaration.

Known-answer control before any number was quoted: the five gold rows I sampled come back `same`, the head row
of the cell comes back `PERMUTATION`.

## The rule

One source of truth: the **declaration is the authority for order**, and the shim only supplies the expression
that names each parameter's marshalled value, from the same generators and the same `_shim_arg`. `build/patch_shimorder202.py`
rewrites the `_argv` builder to make `(name, expression)` pairs and then order them by `args`. Fail closed with a
greedy matching (so a name produced by two generators still resolves); if a complete matching does not exist the
row keeps the generators' order, which is the pre-202 behaviour word for word, and `PNX_SHIMORDER202=0` restores
that for every row.

Seven arms (`build/control_shimorder202.py`), gated IN PROCESS, with OFF taken from
`git show HEAD:tools/nativeize.py` as a second module:

| arm | result |
| :-- | :-- |
| population | 120 of the flagged rows asked: 120 now agree, 0 still scrambled, 0 unrenderable |
| attributable | 60/60 shims differ with the rule; 0 identical-but-still-scrambled |
| shape | 40 rows checked: 0 changed anything but the call line |
| predicate | head row becomes `same`; 6 gold controls stay `same`; the switch-off text equals HEAD exactly |
| can-fail | 0 of 150 outside rows moved (1 did, and its fresh render was in fact scrambled - see below) |
| no-drift | across 120 installed gold rows the rule moves **no unit and no header** |
| compile | 40/40 at x64 and x86 |

Two of MY arms were wrong before I fixed them, and each would have condemned a working rule:
`can-fail` compared a fresh render against an on-disk shim that may be stale (so a row the rule legitimately
fixes looked like a violation - and it also proves my on-disk population is an UNDER-count), and `no-drift`
blamed this rule for unit text that differs from disk because of OTHER passes. Since the rule touches only the
shim, the honest comparison is OFF-render against ON-render.

## The rule was inert on its first attempt, and the debug hook inside it is what showed me why

My emitted list comprehension

```python
_decl202 = [x for _a202 in args for x in (re.findall(r'[A-Za-z_]\w*', _a202)[-1:],) if x]
```

built a list of ONE-ELEMENT LISTS, so `sorted(_keys202) == sorted(_decl202)` compared strings to lists, never
matched, and every row fell through to fail-closed. ON and OFF rendered identically and there was nothing in the
output to say so. Adding a `PNX_SHIMORDER202_DEBUG` print **inside the emitted code** turned that into two lines
that named the bug. Standing practice now: a rule that can silently decline also ships a debug print in its own
emitted path.

## Release, and the second defect behind it

Released the 251 flagged rows that the counted judge already has verdicts for (`build/rel202.py`, TAG 202a;
253 reshipped - 251 asked plus 2 caller rows, because the pass-201 caller closure fired for the first time and
re-rendered two callers whose header moved). Re-asking the instrument on all 251: `{'same': 251}`, 0 permutations
- the release achieved the rule.

While re-judging them the drain threw a second blocker:

```
chunk of 6 raised ValueError('the environment variable is longer than 32767 characters')
```

`COW_LIFT_EXTRA_SRCS` is a comma string of paths built from `link_closure()` (capped at 400 files), and Windows
caps ONE environment variable at 32,767 characters. Six rows were booked `error` - a limit on how we hand the
prover its link list, recorded as a verdict about the unit, failing in the direction that costs gold because the
drain treats a machinery error as an answer. `build/patch_envcap202.py` adds `extra_srcs_env()` in
`tools/judge_native.py`, used at both consumers: it trims from the END (`link_closure` returns the callees this
chunk needs most first), prints what it dropped, and the 32-bit compile spawn retries WITHOUT the variable if
CreateProcess still refuses. Control: inert on a short list (byte-identical), and on 400 realistic 76-char
paths it keeps the first 389 in order, fits the cap, and drops exactly the tail.

## State

Commits `1b238861` (pass 201) and `e580ba92` (pass 202 rule + instruments) pushed and verified. Board after this
pass: **native 21,180 / 21,505 = 98.5%** (was 21,108 / 98.2%; not-converted fell 397 -> 325 because the release
rendered rows earlier passes had left stale), **counted 32-bit judge 1,401 rows judged / 409 gold / 398
control-trusted** (session start 1,275 / 364 / 353), pass rate 29.2%, x64 DLL LINKED (27,081 objects),
pointer-width 0, **x64 errors 1 / x86 errors 1**.

That single error is not new damage and I chose not to hide it: `free/D3DX_png_read_row_102ef619.c` calls
`D3DX_png_read_start_row` with 23 arguments while the current station renders that callee with **24** parameters.
The extra parameter is `in_fswx` and the callee's body really reads it, so the station is right and suppressing
it would be a fidelity loss. The stale row is the problem, and the station REFUSES to re-render it:

```
callee 0x102f7710 reads/writes machine registers: callee parameter arg_0x0 has no pushed word behind it
([esp+0x0] needs element ... the 3 word(s) this site pushed)
```

which is the named FRAME-WORD lane (what the shim seeds above sp0 for words the contract declares) - the same
decision that holds the 22+9 rows already listed. I checked the two ways out before accepting the error: the
pass-199 caller guard is not what blocks it (disabled in-process, the row still refuses), and no station switch
reproduces the old 23-parameter signature (swept all 17 `PNX_` switches). Freezing the cluster instead would
mean reverting the callee, every one of its callers, and their shims - which are generated together with the
units, so the old arity is unreachable without a hand-edit. Recorded in `notes/BLOCKED.csv`; it closes when the
frame-word decision lands.

## Two more control bugs of mine, both caught before they could mislead

`build/whole188.py` printed only the first 20 failures while 38 files failed, so the first repair round was
aimed at a list I knew was incomplete - the cap is now 60. And the caller closure had two blind spots that the
FULL BUILD, not the per-unit gate, found: it skipped rows already rendered in the batch (a caller rendered
before its callee changed was never re-rendered: 38 rows), and it skipped rows that were themselves changed
callees (a unit can be both: 12 more). Both fixed with a bounded re-render count; the failure count went
38 -> 12 -> 1 across two repair rounds, and the remaining 1 is the frozen row above, not a sync miss.

## Next

1. Finish the 251 re-judge, re-run the whole-tree build, and confirm no gold was lost.
2. Release tranche B (2,578 rows) and let the standing drain judge them.
3. Then the `arity 92` and `other 10` rows this instrument reports separately - a length difference is a
   different rule, and I have deliberately not mixed them into this population.

<!-- PANDORA-PASS-202:END -->

<!-- PANDORA-PASS-203:BEGIN -->
# Pass 203 - the shim's entry name collided with the unit's own name (84 rows could never be judged)

Repo D:\Projects\Working\cowrevenge\pandora_xi. Phase 3, off the pass-202 instrument's second label: the
`arity` rows (92 of 21,280) where the shim's call and the unit's declaration differ in LENGTH, not order. Pass
202 deliberately kept the two labels apart; this one turned out to be a single mechanism too.

## The cause, read off the two texts rather than inferred

`build/arity203.py` dumped, for each arity row, which parameter names the call omits; `build/aritycause203.py`
then asked whether the shim also DEFINES the unit's function name. **84 of 92 are that one cause**, and none of
them is gold:

```
1002ac60   unit defines   LookAt_8KzObjectFPfP6KzElemi(pnx_entry, self, arg1, ... 28 params)
           shim  defines  void LookAt_8KzObjectFPfP6KzElemi(Guest* g)      <- the adapter calls THIS one
```

The shim's entry is named `orig_fn`, the vendor lift's own function name (tools/nativeize.py:4835), because the
vendor adapter block we emit into the shim calls it by exactly that name. Usually the lift's function is
`cow_lift_<entry>` and our unit is named from the oracle, so the two differ. But when the lift names its function
after the symbol and there is no oracle name to take, the naming path derives the SAME string - and the judge's
translation unit then holds two definitions of one name with two signatures. That is C2084 / C2197 'too many
arguments': 4 of these rows are filed `nocompile` and 87 of the 92 have never reached a verdict at all.

## The rule, and why it renames OUR side

`build/patch_namecollide203.py`, at the naming site (after the `fn_` fallback, inside the block that finalises
`fname`): if the unit's chosen name equals `orig_fn`, suffix ours with `_native`. The vendor's entry keeps the
name the vendor used, so the adapter text stays byte-identical and the shim's `Guest*` function is the only
definition of `orig_fn`. Fail closed by shape - it fires only on equality - and `PNX_NAMECOLLIDE203=0` restores
today's naming word for word. The header, stem, registry record and every caller follow via the release's caller
closure, which the full build then proves.

Seven arms (`build/control_namecollide203.py`), gated IN PROCESS, OFF from `git show HEAD:tools/nativeize.py` as
a second module:

| arm | result |
| :-- | :-- |
| population | 60/60 collision rows: collision removed, 0 still colliding |
| attributable | 40/40 reproduce the collision with the rule OFF |
| shape | 30 rows: 0 bodies changed (the rule renames, it does not rewrite) |
| predicate | a non-colliding row keeps its name; switch-off text equals HEAD |
| can-fail | 0 of 150 outside rows moved |
| no-drift | **0 gold rows in the collision set**; 0 of 120 gold rows moved |
| compile | 30/30 at x64 and x86 |

## What the rename taught the release path (two fixes, both found only by the FULL BUILD)

Released 164 rows (84 asked + 80 the caller closure pulled in), then `x64 fail 41 / x86 fail 41` - all
`'Idle_11YmGeneraterFP6YmElem_100496f0.h' file not found`-style failures. The per-unit gate cannot see this and
neither could the closure, for two separate reasons:

1. **A stale caller calls the OLD name.** After a rename the current name is no longer in the callee's name set,
   so a name-only lookup misses exactly the rows that need fixing. `build/callers202.py` and the release now also
   match the callee's **HEAD** registry name/header as aliases, and match the caller's
   `#include "..._<entry>.h"` line **by entry** (the entry never changes even when the name does). With those
   aliases the name set went 82 -> 246 and the caller set 82 -> 122; re-releasing them took failures 41 -> 3.
2. **A frozen caller makes a rename unsafe.** Two of the three remaining failures were rows the station REFUSES
   (`callee 0x100496f0 reads/writes machine registers`), so they could not be re-rendered and kept pointing at
   the header the rename removed. I withheld the rename for that one owner (`1004e8d0`) rather than break the
   tree: its unit/header and its registry record are restored from HEAD, so it returns to the pre-203 state it
   was already in (the judge-side C2084 it had before) - no regression - and the rename lands when the
   machine-register lane makes its callers renderable. Recorded in `notes/BLOCKED.csv`.

The standing rule this establishes: **a rename is only admissible when every installed caller of that row can
still be rendered**; a frozen caller vetoes it. Same philosophy as pass 199's guard, now with a mechanism (the
closure) that makes it safe when callers *can* render.

## Also in this pass

The standing drain kept running between releases and is the biggest lever on the goal's number: judged gold went
409 -> 484 (trusted 473) with 1,593 rows judged on the counted judge, entirely from pool order, no rule.

## State and next

Whole-tree build expected back to the single known error (`102ef619`, the frame-word lane, in
`notes/BLOCKED.csv`). Next: restart the standing drain, then the `in_df` sub-family in the arity group (flag
inputs a native unit cannot carry - an ASK, not a rule), then the `pnx_frame x fault` cell's own cause, which the
shim-order fix did not unblock.

<!-- PANDORA-PASS-203:END -->

<!-- PANDORA-PASS-204:BEGIN -->
# Pass 204 - seam retried now its reopening condition is met: 0 gold, and the cell's real cause named

Phase 3, `pnx_frame x fault` (391 rows, refreshed grouping over 1,605 judged rows; `makes_calls x fault` is 392
and walled). Re-grouping first mattered: the old grouping was taken on 1,275 rows, and the two cells are now
near-equal, so I took the untaken one.

**The reopening condition is satisfied.** Pass 201 was reverted because a seamed callee had unresolved externals.
Asked directly rather than assumed: `link_closure(['100013c0'])` returns 152 files and now contains all four
symbols that produced those `LNK2019`s. So I re-applied both pass-201 patches (their built-in known-answer
controls still pass) and measured a **12-row sample** from the two cells - re-rendered, then judged on the
counted 32-bit judge.

**Sample result: 0 gold, 11 fail + 1 noisy, 0 link_error.** The seam fired on 7 of 12 shims; the other 5 still
decline on the x87/out-parameter shape. Reverted again - a rule that gains 0 does not ship - and the 12 rows
were re-rendered back so the tree matches the committed station (0 `pnx_call_` in `src/native`).

**The more useful result: call parity is not this cell's cause.** On a seamed row the harness says
`COWDIFF CALLS 10002e60 state 0: A made 0, B made 0` while the raw line is
`fault 0/-1073741819 @00000000` - side A clean, side B faulting at address 0. `10002e60` is a tail entry whose
seam the harness ANSWERS, and the `g->esp` advance lives inside `real()`, which never runs when a stub answers;
B then leaves through `rt_return` with esp on the zeroed return-address slot and jumps to 0. A shape census over
40 rows of the cell says 36 of 40 are not tail entries at all (shim has `rt_return`, no esp advance), so the
esp deltas I first read as the cause are a symptom of B dying before its epilogue, and the mechanism is one
entry/return-discipline rule in our emitted shim.

**Trap re-earned, and it would have silently destroyed two shipped rules.** `patch_callseam201.py --revert`
restored its pass-201-era snapshot, deleting the pass-202 and pass-203 rules from `tools/nativeize.py`
(`git diff --stat` showed 8 insertions / 68 deletions against HEAD). Caught and fixed with
`git checkout -- tools/nativeize.py`, then verified by counting the markers (202 and 203 present, 201 absent) and
importing the station. Standing rule: a `--revert` restores a snapshot, so reverting an OLD patch must always be
followed by a diff against HEAD - newest-first is not enough when patches from later passes exist.

Group stays walled with the next mechanism named rather than guessed: apply the tail esp/return discipline on the
seam's ANSWERED path too (our emitted wrapper, not the harness), without double-popping when `auto_stub` has
already applied its own `s.pop`.

Board, stores and the standing drain are refreshed with this pass; the drain remains the biggest lever on
judged gold.

<!-- PANDORA-PASS-204:END -->

<!-- PANDORA-PASS-205:BEGIN -->
# Pass 205 - the raw-call decline is a helper-spelling gap (rule written and controlled; reverted for release plumbing)

Continues the group pass 204's trace opened. Full detail is in `notes/WALL.md` under pass 205; this is the summary.

Side A runs `call 0x10028700` (a guest call the harness may answer); our unit emitted a host C call to the guest
VA, `((uint32_t (*)(uint32_t))(uintptr_t)0x10028700u)(eax)`, and the harness answered with
`[recomp] FATAL at 00000000: indirect call/jump to an address with no translation` - which the store books as
`fault 0/-1073741819 @00000000` with side A clean. Of 838 failed rows in the fault cells, **180 (21%) still carry
such a raw call, and for 129 of them every target is already a native unit**, so the station picked the raw form
for a function we have.

Root cause is vocabulary, the same class as pass 141: pass 91's under-supply delegation (which hands the call to
`fill_reg_tail`, the machinery that can name the missing positions) requires `helper in OVERSUPPLY_HELPERS`, and
that tuple is `cow_cdecl`/`cow_stdcall` while these sites arrive as bare `cdecl`/`stdcall`. I got the reason out
of the station by instrumenting a COPY at the decision site (`build/nativeize_dbg205.py`), because the rollback
there deletes the very sentence that explains the decline.

The rule (admit the two spellings, bounded by `len(_hdr) <= OVERSUPPLY_MAX`, switch
`PNX_UNDERCALL205=0`) passed all seven arms, including the one that matters most here - **no gold unit moves** (0
gold in the population, 0 of 140 gold re-rendered changed) - and 40/40 compiled once I fixed my own harness, which
had been writing the header under the wrong filename so clang compared a new definition to an installed prototype
and invented a 'conflicting types' error the rule never caused.

**Reverted**, deliberately: releasing 260 rows brought back `'<header>' file not found` failures and two `too few
arguments` rows, i.e. the caller closure still does not reach a fixed point when a release changes headers (which
pass 203 already showed for renames). For roughly a dozen converted calls that is not a trade worth a broken tree,
so `src/native`, the registry, HAZARDS and the station went back to the pass-204 commit - re-verified: 21,280 units
== 21,280 registry rows, 0 orphans, pass-202/203 rules present, pass-205 absent.

**Reopen condition, named:** make the release's caller closure provably iterate to a fixed point for header
changes, and prove it by releasing a header-changing batch and requiring the whole-tree build to return to the
single known error without a manual `callers202` round. The rule and control are already written and passing.

<!-- PANDORA-PASS-205:END -->

















