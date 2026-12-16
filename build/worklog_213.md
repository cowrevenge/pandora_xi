## Pass 213 - Phase 4 opened: the class ranking, the VCalibrate2 evidence study, and one inert rule taken back out

**Why the loop moved.** Phase 3 ended by its own rule: `build/pick211.py` over `notes/GROUPS.csv` says the best
unclaimed group left is `leaf | out-of-region write` at 16 units, under the 50-unit bar. Three groups are walled
(`fault` 911, `eax` 113, `memory` 61) and the tail-call family is closed. So Phase 4 begins: one class per pass,
real pointers, proven on the 32-bit judge.

**The ranking the board did not have.** The board counts fixed-offset sites tree-wide (`tools/status.py:397
FIXED_ACCESS185` -> 'Fixed-offset accesses left: 43,088 in 8,377 units') but not per class, and Phase 4 needs
"the class with the most fixed-offset accesses". `build/phase4census213.py` supplies it and writes
`build/phase4classes213.json`. It imports `tools/status.py`'s pattern and `build.py:units()` so the board and the
census cannot disagree - and it needed two fixes before it could be trusted, both of them the familiar kind:
`notes/native_registry.json` has **no `path` key** and its `typed_class` is a **bool** on many records (reading it
as a string raised `AttributeError: 'bool' object has no attribute 'strip'`), and `build.py:units()` returns names
relative to `src/native`, so a typed unit is `<Class>/<name>_<entry>.c` = **two** parts; requiring more than two
silently made every unit `free` and the census reported 0 classes. Its own text now refuses to print a top-18 of
nothing: an instrument that reports zero for a case you can see is a bug, not a finding.

Top classes by fixed-offset sites: `VCalibrate2` 572 (21 units, 62 offsets, 4 typed), `XiAtelMess` 354 (11 units),
`XiSkeletonActor` 302 (51 units, 80 offsets, 14 typed), `CYyOsmTask` 223 (4), `CTkMenuMng` 202 (67 units).
**Phase 4 takes VCalibrate2.**

**Why it is not offset-free - and it is not the policy's fault.** `build/phase4why213.py` answers, per offset,
whether it is TYPED, listed in `types/UNKNOWN.csv` (the miner's own 'refused, and here is why'), or INVISIBLE
(never considered). The biggest offsets are INVISIBLE:

    0x0    19 units  300 sites   INVISIBLE      0xc    10 units  212 sites   INVISIBLE
    0xfc    4 units   71 sites   INVISIBLE       0x9c    2 units   64 sites   INVISIBLE

So this is not a corroboration argument (`FAR_MIN_UNITS`, `FAR_FLOOR`) - those offsets were never proposed. The
cause is structural: `tools/mine_fields.py:61 SELF_ACC` mines accesses on the literal name `self`, and the vendor
lifts keep the object in a **register local** - `cow_1017ac40.c` says

    const uint32_t self = g->ecx;   ...   edi = t1;
    if (rd32(edi + 0xd8u) != 0u)    edx = rd32(edi + 0xd8u);   wr8(edi + 0xf0u, (uint8_t)arg2);

and the station types every non-self parameter and local `uint32_t` (`tools/nativeize.py:6131-6138`), so the
accesses are emitted as `xi_ld32(XI_PTR(unsigned char *, edi) + (0xd8))` - an integer pretending to be a pointer.

**Proof that step 1 (typing fields) is not the blocker by itself.** `src/native/XiZone/XiZone_fn_1009f410_1009f410.c`
still emits `xi_st32(XI_PTR(unsigned char *, puVar2) + (0), ...)` **even though 0x0 IS a declared field of XiZone** -
because `puVar2` is an integer and no layout lookup happens. So the goal's step 2 ('type every local, parameter and
field that carries a pointer to that class as a real pointer type, not uint32_t') is the lever, and typing fields
without it changes almost nothing.

**The evidence, collected without guessing** (`build/objvars213.py`, `build/objvars213.json`). For VCalibrate2's 36
vendor units, 25 offsets are reachable through a variable that the text itself identifies as an object, by two
independent sources: (A) it is bound from `self`, or (B) it is handed to a callee whose own class is VCalibrate2 as
that callee's object. 15 of those offsets are already typed; **1 new offset is corroborated by >= 2 units - `0x0`,
7 units, evidence A and B together**. One row's habit is not a field, so the bar stays.

**Blast radius measured before touching anything** (`build/expo213.py`): 23 installed VCalibrate2 units carry the
object in a non-self variable (749 fixed-offset sites), and **0 of them are gold on the counted 32-bit judge or in
the x64 backlog store** (1 fail, 22 never judged). So the Phase-4 step-2 rule for this class cannot turn a gold
unit non-gold - which is the condition the goal imposes before a push.

**One rule written, measured inert, and taken back out.** `build/patch_paramobj213.py` taught the miner to mine
offsets reached through a declared integer PARAMETER, anchored on an offset the class already has, corroborated
across >= 2 units, with the kind/width decision left to the file's existing `kind_of()` policy and pass 71's carry
rule intact. Its apply gate carried the known answer (VCalibrate2's copy routine `cow_10026eb0.c`, which has **no**
`self` binding at all - the object arrives as `dest`/`src` - so mining it yields 0x0/0x4/0x8 with the anchor {0x8},
and nothing with an empty anchor, and nothing with `PNX_PARAM_OBJ=0`). The seven-arm control
(`build/control_paramobj213.py`, both runs to scratch `--out` so the committed `types/fields.csv` is untouched)
came back **VERDICT FAIL - inert: added 0 rows**, with the good arms still meaningful: 0 removed, 0 kind/width
changes across 5,969 rows, an unanchored parameter yields None, `mine_fields --selftest` passes. The reason is the
standing 'measure the text the pass sees' trap in a new costume: the **census** read installed renders while the
**miner** reads vendor lifts, and in the lifts the object is a register local, not a parameter. The patch script is
kept (with that story in its docstring) because the parameter case is real for other classes - the population
census `build/ptrparams213b.py` found 157 candidate offsets, 87 new across 50 classes, top `XiZone` 23 (20 new),
`CMoProcessor` 16 (15 new, 26 units), `VCalibrate2` 12 (9 new) - but it is inert for the class this pass took, so
shipping it would have been a rule that gains nothing. Nothing is dirty: the revert restored
`tools/mine_fields.py` and `git status` shows only the drain's store file.

**Two instrument bugs caught by their own known answers, recorded so nobody re-derives them.** (1) The first
parameter probe demanded that EVERY offset through a parameter already be typed before it would believe the
parameter was a pointer - circular, because the untyped offsets are what we are trying to type; it reported 0 units
on a class where I could see 19. It now requires an ANCHOR (at least one offset already typed) and lets the rest
follow. (2) A lazy `[^;]*?(\w+)[^;]*?` captured the TYPE inside `XI_PTR(unsigned char *, src)` - 'unsigned' - instead
of the base variable, so the pattern matched nothing useful; it now names the two spellings the station really
emits (`xi_ld32(XI_PTR(unsigned char *, src) + (0))`, used by 12,172 units, and
`*(uint32_t *)((char *)(dest) + 0u)`).

**Choice recorded rather than asked.** The step-2 rule (type the object-carrying local as `struct VCalibrate2 *`)
reaches the declaration, the assignment form (`edi = t1;` needs the guest-to-host pointer conversion the self-rebind
rule at `nativeize.py:6142` already does) and the call-argument positions at once. Writing all three without the
time to run their arms is how a tree ends up with a rule that loses gold, so this pass banks the ranking, the
evidence, the blast radius and the two probes, and leaves the rule to be written against those numbers. The vendor
stayed read-only throughout and no unit was hand-edited.

**Standing numbers.** The 32-bit drain keeps running (it is the goal's headline lever): judged gold 589, control-
trusted 576, 2,091 rows judged on that judge, pass rate 28.2%; native 21,184 / 21,505 = 98.5%; x64 0 errors and x86
0 errors at 21,280 units; `notes/WALL.md` holds 4 groups.
