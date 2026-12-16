# Pass 209 - the narrow-word rule: designed, proven on a known answer, and reverted because it was inert

**Group taken (Phase 3):** the `eax` first-mismatch group, second fix (the wall counter needs two consecutive
fixes under 20 gold, so this was the last one before the group is walled).

**What is new since pass 208's follow-up note.** The helper that answers the question the rule needs is written
and **correct**: `callee_param_word_forms(entry)` reads a callee's vendor `COW_ADAPTER`, takes the adapter's own
call `cow_fn_<e>(g, A0, A1, ...)`, and reports per parameter what width the adapter reads it from. On the row
that started this it gives the right answer:

```
0x1000d0f0  adapter:  raw   = rd16(sp0 + 4u) & 0xFFFFu
                      param = (raw & 0x8000u) ? (raw | 0xFFFF0000u) : raw
      callee_param_word_forms('1000d0f0') == ['sext16']
```

**Why the rule is not shipped: it was INERT.** I put the wrap at the end of `fill_reg_tail` (the one
`return vals, notes` at `:2975`), which is the tail/bridge path. Arm 1 then reported **0 of 40 family rows
changed** while every other arm passed - the classic shape where a rule does nothing and the control still looks
green. The by-name call to an installed callee is built in `callN_sub` (`tools/nativeize.py:6792`), which is a
different function; `fill_reg_tail` is never reached for these sites. So the patch is **reverted**, not kept: an
unused helper in the station invites someone later to believe the width is already handled. `git diff` after the
revert confirms `PNX_NARROWWORD207`-era rules survived (`PNX_NARROWGLOBAL207`, `PNX_NAMESTABLE206`,
`PNX_SHIMORDER202`, `PNX_UNDERCALL205` all present) and the station has no trace of the inert rule.

**Where it goes next time, stated so nobody re-derives it:** inside `callN_sub` at `:6792`, at the point where
the values for the installed callee's declared parameters are assembled (the code around `:6909` that documents
which arguments travel in registers for each `cow_*` convention). Wrap the value handed to parameter *i* with
`narrow_word_wrap(v, forms[i])` when `forms = callee_param_word_forms(callee_entry)` is non-empty, its length
matches the number of values, the parameter is not a pointer (the crossing rule owns those), and the value does
not already carry a mask. Keep `PNX_NARROWWORD209=0` as the control and keep the same seven arms - arm 1 is the
one that caught this, so it must stay.

Two of my own tools were wrong before they were right, both worth keeping as practice:

1. The helper opened the vendor lift with `io.open` - but `nativeize.py` **never imports `io`**, and the helper
   is wrapped in `except Exception: return None` by design (fail closed), so a `NameError` would have looked
   exactly like "the adapter does not say cleanly" and the rule would have been silently inert. `build/dbg209.py`
   prints what each parse step holds, which is the fast way to see that.
2. The sign-extend regex required a closing paren that the vendor text does not have:
   `(raw & 0x8000u) ? (raw | 0xFFFF0000u) : raw` ends with a bare operand. The patch script's own **known-answer
   gate** (`callee_param_word_forms('1000d0f0') == ['sext16']`, printed at apply time) is what caught both - put
   a known answer inside the apply gate, not only in the control.

**Also landed this pass** (`build/withhold207b.py` / `build/freeclose208.py` family): the frozen-row guard is now
enforced by the release itself, in both queue sources, so a pinned row cannot be re-widened by the caller
closure - the failure that made pass 207 take three builds instead of one.

**Population still waiting for this rule** (unchanged, `build/narrowadapter208.py`): 489 installed units whose
vendor adapter reads a stack word at 8 or 16 bits; **747 installed units call one of them by name**, of which
728 have never been judged and none is gold - so when the wrap lands at the right site, no gold can be lost by
it. Top callees by waiting callers: `1015e350` (229), `101c9b50` (64), `10118db0` (61), `10123a70` (56),
`1011fc80` (36).
