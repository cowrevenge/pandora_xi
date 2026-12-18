# Pass 240 - seam stub: my "machinery-broken" reading was wrong, and the number that proves it

Group taken: the named reopen condition on the reference-stub seam (`PNX_STUB_SEAM222`), the switch
pass 222 shut off after it cost three gold rows (10043e40, 1005e300, 1011d970). Those three rows are
the only thing between the seam half of the Phase 1 stub lane and being exercisable.

## What I measured, and the measurement I had to retract
- `build/seam3_240.py` runs the three rows in BOTH arms with private scratch. OFF (today's shipped
  configuration): **all three gold**, 3/3, 3/3, 4/4 blocks, clean=100, each `verified` - so the stored
  verdicts reproduce against the current tree, which is the control that makes the ON arm meaningful.
- First ON-arm run: `no_adapter` on two rows and `link_error` on the third. I began writing this pass as
  "the seam arm is machinery-broken since pass 237". **That was wrong**: those are NO_ANSWER classes, and
  the run had shared the prover scratch with the 12 live drain workers. Re-asked with a truly private
  tag/tree/judge_src (`build/seamwhy240.py`, drain competing but scratch private) the row reaches a
  **real verdict**:

      arm 1 row 10043e40 -> tier=fail why=callee-saved register blocks=3/3 clean=0

  i.e. exactly pass 222's symptom, unchanged by everything that has happened since. `no_adapter` was
  noise; the defect is real but it is a FIDELITY defect, not a link defect.
- `build/seamstub240.py` shows what the generator produces for the seam callee `10043f00`: a stub that
  writes the guest registers, calls the vendor original through `cow_thiscall_cdecl(g, COW_IMG(0x10043f00u),
  self, 0)`, and copies back `out_eax/out_edx/out_esi`. `build/whocalls240.py` then refuted my next guess:
  `cow_thiscall_cdecl` is **`static inline` in layout/cow_call.h**, so the helper is always available; the
  "symbol not in the compiled set" reading came from scanning only the two files `link_files_for` returns
  instead of the whole chunk.

## Decision (never ask and wait; written here rather than shipped as a rule)
`PNX_STUB_SEAM222` stays OFF. Shipping it now would take three proven-gold rows to `fail`, and the goal's
own rule is that a change which makes any gold non-gold is not pushed until the rule is fixed. The
correction still matters: the reopen condition is no longer "make the arm link", it is a named generator
defect - **the seam stub does not reproduce the callee-saved register discipline of the callee it
replaces** - and it is in `tools/judge_stubs.py`, not in the harness.

Reopen condition, precise enough to start from:
1. side A restores the callee's saved registers to the caller's values across the seam call, side B does
   not (pass 222's harness line for 10043e40 was `reg=esi A:1032afd4 B:00000000`). Get the same line for
   1005e300 and 1011d970 with `build/seamwhy240.py <row> 1` (private scratch only - a shared scratch turns
   real verdicts into `no_adapter`).
2. Decide, from the vendor lift of the callee, whether the SEAM wrapper or the pasted stub is the code that
   runs on side B for a seam call. If the harness answers the seam before our stub body executes, the stub
   can never restore anything and the fix belongs to the wrapper the station emits (that is the pass-189
   `tail_seam` path), not to `judge_stubs.py`.
3. Fix the generator, regenerate, re-judge the three rows AND the 72 rows that carry a `tail_seam`
   (pass 222's drift set). Flip the default only if gold lost is zero.

## Numbers
Counted 32-bit judge moves under its own power while this ran: gold **2,121 -> 2,168**, judged 8,590 ->
8,662, control-trusted 2,071 -> 2,117 (drain gains, not credited to a rule - pass 239 shipped no rule
either, it shipped the guard that lets the drain keep its gold). Machine tier 47 gold of 270, 42
control-trusted. Native 99.8%, x64 0 errors, x86 0 errors, DLL LINKED, `notes/WALL.md` 5 groups, judge
id 1650084a7206 untouched.

## Instruments added (all in build/, committed)
`seam3_240.py` (two-arm re-judge with a seeded private scratch), `seamwhat240.py` (what the seam switch
does to the shim: measured NO CHANGE to the shim text - so the difference is in what the link set admits,
not in the shim), `seamstub240.py` (the generated stub, and which compiled file provides each symbol),
`whocalls240.py` (where the vendor call helpers actually live), `seamwhy240.py` (the prover's own log for
one row in one arm), `machnc240.py` (is the machine tier's `nocompile` bucket stale, and what does it
judge to now: 42 of 45 have MOVED fingerprints, so the stale pool will re-ask them; 0 have the same
fingerprint, so none is frozen by a wrong verdict).

## Standing lessons
- A verdict of `no_adapter`/`link_error` obtained while the drain is live is a NO_ANSWER, not a finding.
  Private scratch, always - and re-run before you write a conclusion.
- Ask whether the FILE SET you are scanning is the chunk the linker sees. Two of my three wrong readings
  here were "not in the compiled set" checks against `link_files_for` instead of the whole tree.
- The rows a switch costs are exactly the rows that make it safe; measure them before you need them, and
  leave the switch off with the reason written down.
