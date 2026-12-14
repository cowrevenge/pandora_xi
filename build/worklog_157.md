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
