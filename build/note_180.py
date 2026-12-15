"""Write the pass-180 worklog and notes/last_pass.json (a MEASUREMENT pass: nothing shipped)."""
import io
import json
import os
import sys

HERE = os.path.dirname(os.path.abspath(__file__))
ROOT = os.path.dirname(HERE)
sys.path.insert(0, os.path.join(ROOT, 'tools'))
sys.path.insert(0, HERE)
import record_pass_82 as RP                                      # noqa: E402

MD = """# Pass 180 - the undeclared-register rows are not a scope problem; the unit never says what the guest had in that register

Class: the three `undeclared register` rows (`0x10015bf0`, `0x10049520`, `0x101ccd20`) plus `0x101a1580`, the
queued item that pass 175 left with a warning attached: "a textual before-the-use test cannot see scope".

## I printed the bodies before writing the scope model, and the premise was wrong

`build/probe_scope180.py` does not re-implement the station - it dumps the condemned body from an IN-MEMORY copy
of it (`build/nativeize_dump180.py`, the station plus one injected line before the refusal return), so what is
printed is exactly the text the gate was about to condemn. Two controls sit in the probe: an in-scope
declaration must report `before_use True` at depth 1, and a nested one must report decl depth 2 / use depth 1.
Both did.

The three bodies then said something different from what pass 175 assumed: **every declaration sits at brace
DEPTH 0** - not in a nested block - just far below the use (eax read at line 29, declared at line 104; edx read
at line 6, declared at line 26; edx read at line 14, declared at line 60). So this is not a scope problem in the
`{ }` sense. It is a binding emitted where the guest held the value in a register, instead of where the C text
needs it.

## The hoist, and why it did not release anything

`build/patch_scope180.py` moves a register's own declaration above the use that condemns it, only when nothing
between could notice: the declaration must be at depth 0 (unconditional - a conditional assignment lifted above
a branch starts running on paths that never ran it); no line in between may write the register (the hoisted write
would land on top of it); and the guard is TIERED by what the initializer does, because that is the difference
between safe and silent - an initializer that LOADS (`xi_ld*`, `rd32`) may not be lifted across a guest store or
a call this station cannot prove pure, while a pure initializer only has to avoid crossing a write to any name it
reads. Neither endpoint may be a label or a closer. Everything else keeps the refusal exactly as today.

The rule fires - under `PNX_SCOPE180_DEBUG=1` it walks six registers on `0x10015bf0` and moves the ones it may -
but **no row goes clean**, because each row is condemned on the register whose binding is genuinely missing.

## The measurement that decided it

`build/measure_binding180.py` asked, per condemned register: its first use, every line that writes it BEFORE
that use, and whether the unit declares the entry value for it.

    10015bf0  eax  use line 28   writes before use: none   declares in_eax: False
    10049520  edx  use line  5   writes before use: none   declares in_edx: False   (declares out_edx)
    101ccd20  edx  use line 13   writes before use: none   declares in_edx: False   (declares out_edx)

So in all three the register is read with no prior write and no entry declaration anywhere: the unit never says
what the guest had in that register at that moment. The single declaration that exists binds it to a value that
belongs to line 104, not to line 29. Hoisting the STATEMENT therefore does not fix a scope bug, it asserts a
value - and with judging deferred to 100% native, an asserted value that is wrong is precisely the error this
board cannot see. `tools/nativeize.py` is reverted and byte-identical to HEAD; the patch is one command away
(`python build/patch_scope180.py --apply`) for the day the prerequisite is met.

## The rule this class actually needs, and the hand-off

Hoist a **bare** declaration seeded from the entry - `uint32_t edx = in_edx;` - and leave the later binding where
it is. That is faithful because `in_<reg>` is the parameter the shim seeds from the Guest at entry, which the
station already understands (pass 57A's `_machine_reg_input` registers it on the caller and refuses when the
caller declares or assigns the name itself). The prerequisite is the measured gap: none of these units declares
`in_<reg>` for the register it reads before any binding, so the next pass for this class is in that registration,
not in declaration order. `build/patch_scope180.py` becomes useful the moment it exists.

`0x101a1580` moved on its own after pass 178: it now refuses with a different sentence - `the rewritten body
declares ecx only inside a comment and uses it in code (a pass consumed a comment marker...)` - which is the
comment-marker lane, not this one, and it is the first time that sentence has been the only blocker on that row.

## Trap re-learned, and it is on the record because it cost two rounds

A literal `%=` inside a regex that is then `%`-formatted dies with **`TypeError: not enough arguments for format
string`** - and `py_compile` does not see it, because it is a runtime error in the emitted text. It bit the
station's own guard and then my probe. Build those patterns by **concatenation** (`r'(?<![\\w.])' + rg +
r'\\s*(?:...)'`), never by formatting a pattern that contains a percent sign.

## Numbers

Nothing moved, so the board was not re-run (no tracked file changed except the worklog, the note and the
instruments). Standing: **native 21,034 / 21,505 (97.8%)**, **x64 errors 0**, **pointer-width warnings 0**, **x86
errors 0**, **judged gold 4,852**, typed 462/514. Both gates were green on this exact tree at the pass-178 commit.
The Step 6 assets zip was applied long ago (`107417ed`) and was not re-applied.

## Next

(1) the `in_<reg>` registration for a register read before any binding - the real key to this class, and it also
unlocks the hoist already written. (2) the pass-172 frame-word decision, which lets the `argN` rule and 22 more
rows fire. (3) the comment-marker lane for `0x101a1580`. (4) the adapter-body crossing for the five adapter-inline
hand models (`build/patch_handentry173.py`). (5) list uncorroborated far offsets in `UNKNOWN.csv`. (6) the 5-unit
rename backlog.
"""
io.open(os.path.join(HERE, 'worklog_180.md'), 'w', encoding='utf-8').write(MD)

board = RP.board_from_readme()
json.dump({
 'class': ('pass 180 (MEASUREMENT, nothing shipped): the undeclared-register rows are NOT the nested-scope '
           'problem pass 175 assumed. build/probe_scope180.py dumps the condemned body from an IN-MEMORY copy of '
           'the station (build/nativeize_dump180.py, the station plus one injected line before the refusal '
           'return) with two known-answer controls on the depth function. All three declarations sit at brace '
           'DEPTH 0, far below the use (read 29 / declared 104; read 6 / declared 26; read 14 / declared 60): a '
           'binding emitted where the guest held the value in a register, not a scope bug. '
           'build/patch_scope180.py moves a register own declaration above the use only when nothing between can '
           'notice: depth 0 (unconditional), no write to the register in between, and a TIERED guard because '
           'that is the difference between safe and silent - a LOAD initializer may not cross a guest store or a '
           'non-pure call, a PURE initializer only has to avoid a write to a name it reads; no label or closer '
           'splices. Under PNX_SCOPE180_DEBUG=1 it fires (six registers examined on 10015bf0, the eligible ones '
           'moved) but no row goes clean: each is condemned on the register whose binding is genuinely missing. '
           'build/measure_binding180.py then decided it: for 10015bf0/eax, 10049520/edx, 101ccd20/edx there are '
           'NO writes before the use and the unit declares NO in_<reg> (two declare out_edx). So the single '
           'declaration binds a value belonging to line 104, not to line 29 - hoisting the statement asserts a '
           'value, and with judging deferred that is the error this board cannot see. Reverted to HEAD; the patch '
           'is one command from landing once the prerequisite exists.'),
 'native_delta': 0, 'gold_delta': 0, 'x64_before': 0, 'x64_after': 0,
 'rows_asked': 4, 'units_released': 0, 'withdrawn': 0,
 'measured': {
  'pass180_premise_wrong': (
   'pass 175 said the declarations live in a nested block so a textual test cannot see scope. Printed answer for '
   'these three: depth 0 in every case, just below the use. The scope framing would have bought a scope model '
   'that fixed nothing - the print cost one run and the model would have cost a pass.'),
  'pass180_what_the_hoist_got_right': (
   'the guard shape is worth keeping: depth 0 (an unconditional statement), no write to the register in between, '
   'and the initializer TIERED - loads may not cross a store or a non-pure call, pure expressions only have to '
   'avoid a write to a name they read. That tiering is the difference between hoisting something safe and '
   'hoisting a value that never existed at that point.'),
  'pass180_the_real_gap': (
   'in_<reg> is missing. 10015bf0 reads eax at 28 with no prior write and no in_eax; 10049520 and 101ccd20 read '
   'edx at 5 and 13 with no in_edx (both declare out_edx). The faithful rule is a BARE declaration seeded '
   '= in_<reg>, leaving the later binding in place, gated on the unit declaring that parameter - so the next '
   'pass for this class is the caller-input registration (pass 57A _machine_reg_input is the hook), not '
   'declaration order.'),
  'pass180_101a1580_moved': (
   'after pass 178 it no longer trips the register gate; its only blocker now is the sentence the body declares '
   'ecx only inside a comment and uses it in code (a pass consumed a comment marker) - the comment-marker lane, '
   'first time seen as a sole blocker.'),
  'pass180_trap': (
   'a literal %= inside a regex that is then %-formatted raises TypeError: not enough arguments for format '
   'string, and py_compile cannot see it because it is a runtime error in the EMITTED text. It hit the station '
   'guard and then my probe. Build such patterns by concatenation, never by formatting a pattern containing a '
   'percent sign.'),
 },
 'board': board,
 'next': ('(1) register in_<reg> for a register read before any binding - the key to this class, and it also '
          'unlocks build/patch_scope180.py. (2) the pass-172 frame-word decision, which lets the argN rule and 22 '
          'more rows fire. (3) the comment-marker lane for 101a1580. (4) adapter-body crossing for the five '
          'adapter-inline hand models (build/patch_handentry173.py). (5) list uncorroborated far offsets in '
          'UNKNOWN.csv. (6) the 5-unit rename backlog. (7) WHEN native hits 100%: build -m32 and judge every '
          'unit, copying build/judge/verdicts.json to notes/judged.json each push.'),
}, open(os.path.join(ROOT, 'notes', 'last_pass.json'), 'w', encoding='utf-8'), indent=1)
print('pass 180 noted; native', board.get('native'), 'gold', board.get('judged_gold'),
      'x64 errors', board.get('x64_errors'))
