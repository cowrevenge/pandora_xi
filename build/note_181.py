"""Write the pass-181 worklog and notes/last_pass.json."""
import io
import json
import os
import sys

HERE = os.path.dirname(os.path.abspath(__file__))
ROOT = os.path.dirname(HERE)
sys.path.insert(0, os.path.join(ROOT, 'tools'))
sys.path.insert(0, HERE)
import record_pass_82 as RP                                      # noqa: E402

MD = """# Pass 181 - the register the guest already held becomes an `in_<reg>` input: +3 native

Class: the three `undeclared register` rows pass 180 left named - `0x10015bf0`, `0x10049520`, `0x101ccd20` - plus
the follow-up it identified: the missing thing was an INPUT, not a scope fix.

## The rule

At the gate that condemns a register read with no declaration before it (`nativeize.py:8006`), instead of only
refusing:

1. register `in_<reg>` on **this** unit - the same registration the caller side already performs at :5447 - which
   works here because `build_signature()` runs **after** the gate (at :8200), so the parameter lands in the
   signature and the shim's `const uint32_t in_<reg> = g-><reg>;` follows from it;
2. declare the local at the top of the body: `uint32_t <reg> = in_<reg>;`;
3. **demote** the unit's later declaration to a plain assignment (`<reg> = <rhs>;`, or delete it when it had no
   initializer). Without that the top declaration and the existing one collide in the same scope - the
   redeclaration is exactly why pass 180's hoist could not work, and the later binding keeps its position, so the
   value the guest put there still arrives there. Only the word the early use reads changes, and it becomes the
   entry word, which is what it was.

Fail-closed on everything else: the candidate name must be free of every collision the existing registration
guards against (`in_regs`, `param_names`, `out_regs`, `_already_declared`, `self_var`, and any use of the name
already in the body); the body must contain **exactly one** whole-statement declaration of that register and it
must declare only that name; the splice point must be an ordinary statement, never a `case`, a `default`, or a
label. Anything that fails keeps today's refusal sentence. `PNX_INREG181_DEBUG=1` prints which registers were
seeded and which declined, with the facts.

The gate runs after the register loop's own `continue`s, so **a unit that already rendered never reaches this
code** - the no-drift claim is structural, and the control checks it rather than trusting it.

## Three patch applications, two of them my own mistakes read out of the file

`build/patch_inreg181.py` (the rule), then `build/patch_inreg181_flow.py` and `build/patch_inreg181_splice.py`.
The last two are worth recording because both were found by **reading the emitted code**, not by reasoning about
it:

- adding an `elif` after a success branch that ended in `continue` moved that `continue` into the wrong branch:
  every row the rule **fixed** fell through into the refusal, while a **declined** register skipped the check and
  shipped with the name undeclared (`0x101ccd20` rendered, then died in clang). Backwards, and invisible to
  `py_compile`.
- at this point in `transpile()`, `out` holds the **statements** - the function header and its brace are
  assembled later - so "insert after the first line ending in `{`" put the seeds inside `if (idx <= 3u) {`, and
  clang said `use of undeclared identifier 'ecx'`. This station also writes a control statement's brace on its
  own line, so a body opening with `while (ecx != 0u)` + `{` is function scope and the old guard refused it; the
  guard is now `case`/`default`/anything ending in `:`.

## Control - `build/control_inreg181.py`, seven arms, PASS

OFF is `git show HEAD:tools/nativeize.py` imported as a second module (HEAD is the pass-180 commit, so OFF is the
pre-pass station by construction - not a re-scan of a stale census).

    population     3 GAIN / 1 same / 0 worse;  attributable  off blamed the register the rule registered
    shape          per registered register: declarations=1 (the seeded one), assignments>=1 (the demoted
                   binding), `in_<reg>` present in the signature, classify-clean with comments blanked
    no-drift       40 installed units byte-identical AND none of them gained this rule's hazard
    can-fail       installed rows outside the family identical in flag and sentence; 13 named rows identical
    compile        all three gained rows x64=ok x86=ok

One of my own arms was wrong before it was right: `attributable` asserted the OFF and ON register sets were
**equal**, but the gate returns on the **first** register it cannot see - so `0x10015bf0` blamed `eax` in OFF and
the rule legitimately seeded five. The honest claim is that OFF complained about this sentence and named a
register the rule says it fixed.

## Numbers

Released 3 units: `0x10015bf0`, `0x10049520` (class `YmGenerater`), `0x101ccd20` - each classify-clean
(`tells=[]`), `x64=ok`, `x86=ok`, `include-ok=True`. Units on disk **21,215** == registry records **21,215**, no
orphans. `types/HAZARDS.csv` gained 80 fresh rows for them. The whole-DLL build (the board, run before this
commit) is what checks these signatures across every caller, not the single-file gate.

The census's `undeclared register` bucket is now empty of these three, and the two rules that were waiting on a
prerequisite are still waiting on theirs: `build/patch_scope180.py` (the hoist, unnecessary for these rows now)
and `build/patch_argn179.py` (the `argN` reading), which needs the pass-172 **frame-word** decision before it can
fire.

## Next

(1) the frame-word decision - it unlocks the `argN` rule and the 22+9 `no pushed word` rows, the largest
actionable block left. (2) the comment-marker lane for `0x101a1580` (it renders through the register gate now; its
sole blocker is `the rewritten body declares ecx only inside a comment and uses it in code`). (3) the adapter-body
crossing for the five adapter-inline hand models (`build/patch_handentry173.py`). (4) model or refuse by name the
vendor helpers only the read-only tree defines (`cow_call_ime_get_context_at`,
`cow_call_net_clock_tick_at_top`) - 11 rows, and a native unit may not call a `cow_call_*` helper at all, so this
is a crossing decision rather than a declaration. (5) list uncorroborated far offsets in `UNKNOWN.csv`. (6) the
5-unit rename backlog.
"""
io.open(os.path.join(HERE, 'worklog_181.md'), 'w', encoding='utf-8').write(MD)

board = RP.board_from_readme()
json.dump({
 'class': ('pass 181: the three undeclared-register rows ship. Pass 180 measured that they read the register with '
           'NO write before the use and declare NO in_<reg>, so the missing thing was an input, not a scope fix. '
           'At the gate that condemns the read (nativeize.py:8006) the station now (1) registers in_<reg> on THIS '
           'unit - the same registration the caller side does at :5447 - which works because build_signature() '
           'runs AFTER the gate at :8200, so the parameter and the shim load `const uint32_t in_<reg> = '
           'g-><reg>;` both follow; (2) declares the local at the top of the body as `uint32_t <reg> = '
           'in_<reg>;`; and (3) DEMOTES the unit later declaration to a plain assignment (or deletes it when it '
           'had no initializer) - without that the two collide in the same scope, which is why the pass-180 hoist '
           'could not work, and the later binding keeps its position so the value the guest put there still '
           'arrives there. Fail-closed: candidate name free of every collision the existing registration guards '
           '(in_regs, param_names, out_regs, _already_declared, self_var, and any existing use of the name); '
           'EXACTLY one whole-statement declaration of that register declaring only that name; the splice point '
           'must be an ordinary statement, never case/default/a label. PNX_INREG181_DEBUG=1 prints seeds and '
           'declines with facts. Structural no-drift: the gate runs after the register loop own continues, so a '
           'unit that already rendered never reaches this code - and the control checks it.'),
 'native_delta': 3, 'gold_delta': 0, 'x64_before': 0, 'x64_after': 0,
 'rows_asked': 4, 'units_released': 3, 'withdrawn': 0,
 'measured': {
  'pass181_two_self_inflicted_bugs_read_not_guessed': (
   'both were invisible to py_compile and found only by reading the emitted code. (a) adding an elif after a '
   'success branch that ended in continue moved the continue into the wrong branch: rows the rule FIXED fell '
   'through into the refusal, while a DECLINED register skipped the check and shipped undeclared (101ccd20 '
   'rendered then died in clang). (b) at this point out holds the STATEMENTS - the function header and its brace '
   'are assembled later - so insert after the first line ending in { put the seeds inside if (idx <= 3u) { and '
   'clang said use of undeclared identifier ecx; and this station writes a control brace on its own line, so a '
   'body opening with while (ecx != 0u) + { is function scope and the old guard refused it.'),
  'pass181_control_off_is_head': (
   'OFF = git show HEAD:tools/nativeize.py imported as a second module (HEAD is the pass-180 commit), so OFF is '
   'the pre-pass station by construction rather than a stale census re-scan. Seven arms PASS: population 3 GAIN '
   '1 same 0 worse; attributable ok; shape per register declarations=1 seeded=1 assignments>=1 in_<reg> present '
   'classify-clean; no-drift 40 installed units identical AND none gained the hazard; can-fail identical; compile '
   'x64=ok x86=ok for all three.'),
  'pass181_my_arm_was_wrong_not_the_rule': (
   'attributable asserted OFF and ON register sets were equal, but the gate returns on the FIRST register it '
   'cannot see: 10015bf0 blamed eax in OFF while the rule legitimately seeded five (eax ecx edx esi ebp). The '
   'honest claim is that OFF complained about this sentence and named a register the rule says it fixed.'),
  'pass181_released': (
   '10015bf0, 10049520 (class YmGenerater), 101ccd20 - each tells=[] x64=ok x86=ok include-ok=True. Units on disk '
   '21215 == registry 21215, no orphans. HAZARDS.csv +80 rows. The full DLL build (board, run before the commit) '
   'is what checks these signatures across every caller.'),
  'pass181_still_waiting': (
   'the census undeclared-register bucket is empty of these three. build/patch_scope180.py (the hoist) is no '
   'longer needed for them; build/patch_argn179.py still waits on the pass-172 frame-word decision, which is also '
   'the key to the 22+9 no-pushed-word rows - the largest actionable block left. 101a1580 now clears the register '
   'gate and its sole blocker is the comment-marker sentence.'),
 },
 'board': board,
 'next': ('(1) the frame-word decision (unlocks the argN rule plus the 31 no-pushed-word rows). (2) the '
          'comment-marker lane for 101a1580. (3) adapter-body crossing for the five adapter-inline hand models '
          '(build/patch_handentry173.py). (4) model or refuse by name the vendor-only helpers '
          'cow_call_ime_get_context_at / cow_call_net_clock_tick_at_top (11 rows; a native unit may not call a '
          'cow_call_* helper, so it is a crossing decision). (5) list uncorroborated far offsets in UNKNOWN.csv. '
          '(6) the 5-unit rename backlog. (7) WHEN native hits 100%: build -m32 and judge every unit, copying '
          'build/judge/verdicts.json to notes/judged.json each push.'),
}, open(os.path.join(ROOT, 'notes', 'last_pass.json'), 'w', encoding='utf-8'), indent=1)
print('pass 181 noted; native', board.get('native'), 'gold', board.get('judged_gold'),
      'x64 errors', board.get('x64_errors'))
