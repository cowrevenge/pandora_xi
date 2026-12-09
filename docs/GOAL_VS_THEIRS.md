# Our goal is not their goal

User's correction (2026-12-09), and it is load-bearing, so it is written down where a future pass
cannot lose it:

> dont forget that our goal is different than their goal... we are making a real 64bit dll. not one
> that just "works"

**xi-on-anything already "works" on 64-bit** — it runs the game on Apple silicon and x86_64 Linux.
But *what it runs* is a recompiled **32-bit-shaped** program: `Guest*` state, registers in a struct,
`rd32/wr32` over a reserved window, `rt_guest_base` translation, thunks for imports, x87 helpers, a
D3D8 front end. It is a 64-bit *host* executing a faithful x86 model. That is a legitimate and
impressive achievement, and we reuse it (docs/XI_ON_ANYTHING.md) — but it is **not our deliverable**.

**Ours is a real 64-bit `FFXiMain.dll`**: compiled x64 code, real 8-byte pointers, the native ABI,
no `Guest*`, no `rd32/wr32`, no `sp0` slots, zero errors and zero pointer-width warnings.

## What that distinction forbids us from doing

1. **Do not accept "it runs" as progress.** A green board that still carries the guest model is
   their win, not ours. The board therefore reports `judged` **labelled as 32-bit guest-harness
   equivalence**, separately from `compiled x64`.
2. **Do not let the 32-bit proof layouts become the product layouts.** `types/classes.h` asserts
   the original 32-bit offsets (`check32.c` on `-m32`) — that is the *evidence*. In the x64 product a
   pointer field is 8 bytes, so those structs cannot be both. The 64-bit product structs are derived
   from the same field facts with pointer fields as real pointers; the gap between the two is exactly
   what `types/FIXUPS.csv` (step 3: offsets patched into pointers by the DAT loaders) and
   `types/HAZARDS.csv` (int↔pointer crossings) exist to enumerate.
3. **Do not treat `XI_BASE` as permanent.** `src/native/include/xi_native.h` adds the window base at
   the boundary, which is what makes a native unit deref correctly under their 64-bit harness. It is
   a **transition** device for code that still holds guest addresses in 32-bit values. A real x64
   module should not have a guest window at all: loaders materialise structs and hand out real
   pointers. Every remaining `XI_PTR/XI_GLOBAL/XI_CAST` is therefore debt with a name, and the count
   of them is a progress metric, not a success metric.
4. **Do not judge only under the guest harness.** Gold there proves the rewrite still matches the
   binary it came from — necessary, not sufficient. For the x64 product we additionally need the
   x64 build itself to be the thing under test (compile gate now; an x64-side differential when the
   DLL links and can be driven).

## The three numbers, kept apart on purpose

| number | what it proves | tool |
| :-- | :-- | :-- |
| `compiled x64` | this unit is real 64-bit C with no pointer-width lies | `tools/build.py` |
| `judged` | this unit still behaves like the original 32-bit code (32-bit guest harness, sabotage-controlled) | `tools/judge_native.py` |
| `dll_linked` | the x64 module actually links — the goal's own finish line | `tools/build.py --link` |

A unit can be in any subset. Publishing only `judged` would let us drift into "their" project and
call it done.

## Definition of done (unchanged, restated so it cannot be quietly downgraded)

pandora_xi builds a **64-bit Windows `FFXiMain.dll`** from native typed C with **zero errors and
zero pointer-width warnings**, and then stops. Until `dll_linked` is 1 and the x64 error count is 0
across the tree, no other number is the goal.
