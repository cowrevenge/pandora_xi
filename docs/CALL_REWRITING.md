# Making guest calls real calls — measured before implementing

Goal step 2 says *"guest calls as real calls"*. It is the single biggest remaining lever, and the
first probe was wrong, so the shapes are measured here and re-measured correctly before any code.

## Population (measured over `src/lifted`, units that bind `self` and make at least one guest call)

**7,182 units.** By helper (a unit may use several):

| helper | units |
| :-- | --: |
| `cow_thiscall` | 4,637 |
| `cow_call_regs` | 3,188 |
| `cow_cdecl` | 2,784 |
| `cow_stdcall` | 1,607 |
| `cow_fastcall` | 1,333 |
| `cow_thiscall_cdecl` | 984 |
| `cow_bridge_indirect` | 42 |

By target form: **6,695 constant `COW_IMG(0x…)` targets**, **487 indirect/computed** (harder), and
3,488 carry an explicit `nargs`. 881 also need x87, so they wait on `docs/FLOAT_RULE.md`.

**First probe artifact, recorded so nobody repeats it:** the first count said 0 constant targets and
7,182 indirect. Cause: the regex omitted the trailing `u` on hex literals (`0x1010f490u`), so every
constant failed to match and the whole population was misfiled as "harder". A shape survey must be
run against a line you have read with your own eyes.

## Real call sites, verbatim from the vendor

```c
t3 = cow_fastcall(g, COW_IMG(0x101122c0u), self + 4u, t2, 4, t1, arg2, arg3, arg4);   /* cow_1010f3a0 */
cow_call_regs(g, COW_IMG(0x1010f490u), t3, self, g->edx, 0, 1, arg4);                 /* cow_1010f3a0 */
```

## The one thing to settle before writing the rewriter

`layout/cow_call.h` documents the helpers as `(g, target, unsigned nargs, ...)` — but the sites above
do **not** have a number in the `nargs` position: after `target` come register-shaped expressions
(`self + 4u`, `t2`) and then a number (`4`). So the emitted form carries the incoming registers
(`ecx`, `edx`, maybe `eax`) *before* `nargs`, which matches the internal
`cow_call_va(g, target, ecx, edx, caller_pops, nargs, ap)` at `cow_call.h:47`.

Read **`layout/cow_call.h` lines 45-140** and record, per helper, the exact parameter order and who
pops what. Until that table is written down and matched against real sites, any call rewriting is
guessing at the ABI — and a wrong ABI is invisible in the compile gate; it only shows in the judge.

## Plan once the ABI table exists

1. Emit per native unit a **canonical callee entry** with a fixed signature derived from its own
   contract: `uint32_t NAME_guest(uint32_t ecx, uint32_t edx, uint32_t a0, …)` — `uint32_t` in, so a
   call site never needs the callee's typed internals, and the body casts at its own boundary.
2. Registry `notes/native_registry.json`: `entry -> {name, header, arity, convention}` for every unit
   we have made native. A call is rewritten **only** if the callee is in the registry; otherwise the
   unit is refused with `callee 0x… not native yet`, which is a queue that shrinks as we go.
3. Start with `cow_cdecl`/`cow_stdcall` at constant targets and no register arguments (the smallest
   contract), then `cow_thiscall`, then `cow_fastcall`/`cow_call_regs` once the register order is
   proven.
4. The judge is the safety net: a wrong ABI fails on `eax`/`esp`/`call count` rather than silently
   shipping, so land it in helper-sized increments, judged each time, never all at once.

## Guard rails that must stay true while doing it

- `compiled` and `judged` remain separate numbers (`tools/build.py`).
- A native unit must still contain no `Guest*`, `rd32/wr32`, `sp0`, `g->`, `Cow*`, or `COW_IMG` —
  if the rewriter needs them, the unit is refused, not emitted.
- Fail = one more attempt, then the vendor lift stays as the reference (`notes/NOT_SHIPPED.csv`).
