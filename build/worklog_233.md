# Pass 233 — Phase 1 (continued): a reference stub may answer a callee whose return kind the helper can deliver

Wall state going in: 5 groups in `notes/WALL.md`. This is still the Phase 1 obligation (judge every unit on its own
body), not a sixth attempt at a walled cell — a callee that cannot be stubbed drags its real body into the link, so
the row stops being a test of the unit under test.

## The vendor's own table decides which kinds are admissible

`tools/judge_stubs.py` allowed only `('void','u32','u8','u16')`. Read the read-only vendor table
(`tools/cow/judge2.py`, printed by `build/retdetail233.py`) instead of guessing:

    "u32":    (0x00000000, 1),
    "u64":    (0x00000000, 0),
    "f32":    (0xFFFFFFFF, 1),   # the value is in st(0), which is always compared
    "f64":    (0xFFFFFFFF, 1),
    "strict": (0x00000000, 0),

so each admitted kind is justified by a DIFFERENT clause, and one kind is left refused for a reason the table itself
gives:

* **`strict`** — mask 0 means all 32 bits of `eax` are compared, and the vendor helper returns `g->eax` after the
  original runs. The stub hands over exactly the bits the judge looks at; admitted outright.
* **`f32` / `f64`** — mask `0xFFFFFFFF` means `eax` is not the compared value at all: the vendor's own comment says the
  value is in `st(0)`, always compared. The stub calls the ORIGINAL, and the original is what pushes onto the one
  shared FPU stack, so `st(0)` is right by construction. But the caller reads that stack through the view it hands the
  callee, which pass 232 only marshalls when the callee **declares** `pnx_st`/`pnx_top` — so a float callee is
  admitted only when `x87_view()` finds the pair, and the refusal stays (with a sentence naming the view) if a float
  callee ever stops declaring it. Measured: 3 of 3 `f32` and 6 of 6 `f64` callees in the lane declare it.
* **`u64` stays refused.** Its mask also compares `eax`, but a 64-bit return lives in `edx:eax` and the callee's
  *published header* returns `uint32_t` — the half the judge reads could not travel through the C return the callers
  were compiled against. Admitting it would be a guess, and pass 230 already learned that a published list and a
  record must agree or the judge's own translation unit contradicts itself.

Switch `PNX_STUB_RET233=0` restores today's behaviour word for word.

## Measured before shipping

* `build/price_retkind233.py` (asking the shipping `stub_for` per row): **74 judged rows** have an `f32/f64/strict`
  return kind as their **only** remaining stub refusal, and 0 of them are gold.
* `build/control_retkind233.py`, 7 arms PASS, gated IN PROCESS, OFF = `git show HEAD:tools/judge_stubs.py` as a second
  module loaded from `tools/`: population 11 of 20 lane callees newly stubbed; attributable 11/11 refused by OFF;
  shape 0 problems (a float stub must carry the `st(0)` claim, a strict stub the mask-0 claim); predicate 0 violations
  — every `u64` still refuses with its own `return kind` sentence and a float callee without a view cannot be
  admitted; can-fail 156 callees that built before are **byte-identical**, 0 stub texts moved; no-drift/exposure
  **0 of 913 gold rows** call a callee that newly gains a stub, so no gold verdict can move.
* Acceptance (`build/fp233.py` derives the list from the shipping `verdict_fingerprint_220`; only rows whose link
  actually changed): **9 rows re-asked, 0 gold.** The other 65 lane rows keep a current fingerprint because their
  callees were already stubbable.

## Choices written down instead of asked

* Pushed with **0 gold from the rule**. That is the goal's own clause: a rule that gains 0 may ship when it removes a
  proven infidelity, and the infidelity here is the vendor's comparison table plus the published headers. The gold on
  the board (886 → 939 during this pass) is the **drain**, and the record says so rather than crediting the rule.
* Three consecutive judge-side rules (226 state-in, 232 x87 view, 233 return kinds) have now each returned 0 gold on
  their acceptance samples while each removing a measured infidelity. If a fourth also returns 0, the honest reading
  is that Phase 1's stub lane is not where the gold is, and the next effort belongs to the drain and to the
  machine-register / callee-output lane that the walled `pnx_frame` rows are actually waiting on. That is written here
  as the stop condition, not left implicit.
* `u64` is left in the refusal with its reason, and the reason is the published header's return type — so the moment a
  future pass makes a `u64` callee's header return `uint64_t` for real, this rule can be revisited with that evidence.
