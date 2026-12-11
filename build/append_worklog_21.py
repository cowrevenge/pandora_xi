"""Append the pass-21 worklog entry (append-only reasoning log)."""
import io
import os
import subprocess

ROOT = os.path.dirname(os.path.dirname(os.path.abspath(__file__)))
os.chdir(ROOT)
P = os.path.join(ROOT, 'docs', 'WORKLOG.md')
head = subprocess.run(['git', 'rev-parse', '--short', 'HEAD'],
                      capture_output=True, text=True, cwd=ROOT).stdout.strip()

ENTRY = """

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
"""

with io.open(P, 'a', encoding='utf-8', newline='\n') as fh:
    fh.write(ENTRY)
print('worklog appended (HEAD %s), file now %d lines'
      % (head, len(io.open(P, encoding='utf-8').read().splitlines())))
