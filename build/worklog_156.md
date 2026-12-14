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
