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
