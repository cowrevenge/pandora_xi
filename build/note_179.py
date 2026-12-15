"""Write the pass-179 worklog and notes/last_pass.json (a MEASUREMENT pass: nothing shipped)."""
import io
import json
import os
import sys

HERE = os.path.dirname(os.path.abspath(__file__))
ROOT = os.path.dirname(HERE)
sys.path.insert(0, os.path.join(ROOT, 'tools'))
sys.path.insert(0, HERE)
import record_pass_82 as RP                                      # noqa: E402

MD = """# Pass 179 - the `argN` spelling gap is real and proved; the eleven rows it names wait on a different thing

Class: the biggest actionable bucket in the live census - 41 rows whose refusal begins `callee 0xX reads/writes
machine registers`. Its labels are cosmetic: the blocker is the clause at the end. Split by trailing cause, the
41 are 22 `arg_0xN has no pushed word behind it ([esp+0xN] needs element ... an unaligned offset of the 0 word(s)
this site pushed)`, 9 the same with an index out of range, and **11 `callee parameter argN is neither a register
slot we model nor a call argument`**. Those last 11 are the only ones with a name the station has never heard.

## The gap, and the two spellings of one fact

A callee declares its stack parameters two ways, depending on which generator lifted it:

    conveyor adapter   param  = rd32((uint32_t)(sp0 + 4u + 0x0u));      <- pass 93 reads this
    rise unit          const uint32_t arg4 = rd32(g->esp + 0x10u);      <- nothing read this

The station knows the first, and knows its OWN spelling `arg_0xN` (pass 58). It did not know the rise spelling,
so a caller refused a call it could already describe. `build/patch_argn179.py` adds one module-level reader,
`_argn_frame_offset_179`, deliberately **stricter than pass 93** because here the name is a claim and not a
label: the parameter must be spelled `argK`, the read must be a single 32-bit `rd32(g->esp + 0xNu)` with no
register and no computed base, and N must equal **4K exactly** - so `arg4` may only ever be filled from
[esp+0x10]. A callee that names a parameter arg4 and reads it from anywhere else returns None and the caller
keeps refusing.

`build/probe_argn179.py` asked the vendor text (read only) with a control on text whose answer is known: on
`0x1011c080`, `arg1 -> 0x4`, `arg2 -> 0x8`, `arg4 -> 0x10`, and a name the callee does not define returns None.
**Seven of the eleven rows are proved by the callee's own text.**

## Why nothing shipped, measured rather than assumed

`build/control_argn179.py` (seven arms) put the rule to the live station with OFF built from the patch's own
hunks reversed in memory:

    population    gained 0, unchanged 11, worse 0     -> FAIL, the rule never fires today
    predicate     4 known answers ok; my arg7 case was wrong, not the rule (0x1011c080 really does define
                  arg7 at 0x1c = 4x7, so returning 0x1c is correct and my expectation was the bug)
    can-fail      7 rows outside the family identical in clean flag and sentence
    no-drift      40 installed units byte-identical
    compile       nothing to compile

`build/measure_holder179.py` then answered the only question left. Every one of these sites **pushed no words at
all** (`pushed` is empty), so there is nothing for the rule to index - the callee reads `[esp+0x4K]` while this
unit is standing at sp0, which makes that word one of THIS unit's own incoming words, not a value the call site
carries. For each row it asked whether the caller already holds it under the same reading:

    callee proved 10 of 11 (the other rows name a parameter whose callee does not define it that way at all:
    arg4 on 100016c0, target_byte on 10127990, arg6 on 10305b42, arg1 on 102ef234 and 1031b120)
    caller holds the word  1 of 11   (1011c080: arg2 at 0x8)

So the class is not a reading gap. It is the **missing word** - the same wall pass 172 hit from the other side
(`build/esp2_172.py`: eleven sites want a word ABOVE sp0 that the memset-to-zero pnx_frame cannot represent). The
`argN` spelling was a genuine defect in the station, and it is fixed and proved in `build/patch_argn179.py`, but
shipping a rule that fires zero times on today's data is exactly what the standing rule forbids, so
`tools/nativeize.py` is **reverted to HEAD** and the tree is byte-identical to the pass-178 commit. The patch is
one command away the moment the word problem is solved: `python build/patch_argn179.py --apply`.

## The decision I took instead of guessing, and why

`1011c080` could ship today if I emitted `xi_ld32(pnx_sp0 + 0x8u)` for that parameter - the frame is modelled, so
it compiles. I did not, and the reason is the deferred judge: above sp0 sits this unit's incoming argument area,
which the shim seeds only for words the contract declares. Reading an unseeded slot would produce a **false
zero** - a unit that compiles, looks native, and silently disagrees with the original on a value nobody checked.
With judging deferred to 100% native, that is the one error this board cannot see. So it is listed, not guessed,
and it belongs to the pass-172 frame-word decision, not to this rule.

## Numbers

Nothing moved, so the board was not re-run (no tracked file changed) and the standing numbers hold: **native
21,034 / 21,505 (97.8%)**, **x64 errors 0**, **pointer-width warnings 0**, **x86 errors 0**, **judged gold
4,852**, typed 462/514. Both gates were green on this exact tree at the pass-178 commit (`gate x86 (asserts) : ok
0 errors, 0 warnings`, `gate x64 (compiles) : ok 0 errors, 0 warnings`). The Step 6 assets zip was applied long
ago (`107417ed`) and was not re-applied.

## Next

(1) the scope-aware declaration hoist in `nativeize` - the queued item that releases the three `undeclared
register` rows (`10015bf0`, `10049520`, `101ccd20`) plus `0x101a1580`; textual before-the-use rules are banned
for that family (pass 175 proved it). (2) the pass-172 frame-word decision, which is what would let the `argN`
rule (and 22 more rows) fire. (3) the adapter-body crossing for the five adapter-inline hand models
(`build/patch_handentry173.py`). (4) list uncorroborated far offsets in `UNKNOWN.csv`. (5) the 5-unit rename
backlog.
"""
io.open(os.path.join(HERE, 'worklog_179.md'), 'w', encoding='utf-8').write(MD)

board = RP.board_from_readme()
json.dump({
 'class': ('pass 179 (MEASUREMENT, nothing shipped): the 41-row machine-registers bucket was split by its '
           'TRAILING cause - 22 + 9 are "arg_0xN has no pushed word behind it (0 word(s) this site pushed)" and '
           '11 are "callee parameter argN is neither a register slot we model nor a call argument". The 11 are a '
           'real station gap: a conveyor adapter spells a stack parameter rd32((uint32_t)(sp0 + 4u + 0x0u)) '
           '(pass 93 reads it) and a rise unit spells it const uint32_t arg4 = rd32(g->esp + 0x10u) (nothing '
           'read it), so the caller refused a call it could already describe. build/patch_argn179.py adds '
           '_argn_frame_offset_179, deliberately STRICTER than pass 93 because the name is a claim here: the '
           'parameter must be argK, the read must be a single 32-bit rd32(g->esp + 0xNu) with no register and no '
           'computed base, and N must equal 4K exactly. build/probe_argn179.py proved 7 of 11 from the callee own '
           'text with a known-answer control (arg1->0x4, arg2->0x8, arg4->0x10 on 0x1011c080; an undefined name '
           '-> None). Then build/control_argn179.py put it to the live station (OFF = the patch hunks reversed in '
           'memory): predicate 4 known answers ok, can-fail 7 outside rows identical, no-drift 40 installed '
           'units byte-identical - but POPULATION gained 0. build/measure_holder179.py explains why: every one of '
           'these sites pushed NO words, so there is nothing to index; the callee reads [esp+0x4K] while this '
           'unit stands at sp0, which makes it one of THIS unit incoming words. The caller already holds it in 1 '
           'of 11 rows (1011c080, arg2 at 0x8). So the class is the missing word, the same wall pass 172 hit '
           'from the other side (esp2_172.py: words above sp0 that the memset-to-zero pnx_frame cannot '
           'represent), not a reading gap. Reverted nativeize.py to HEAD rather than ship a rule that fires zero '
           'times; the patch is one command away (python build/patch_argn179.py --apply).'),
 'native_delta': 0, 'gold_delta': 0, 'x64_before': 0, 'x64_after': 0,
 'rows_asked': 11, 'units_released': 0, 'withdrawn': 0,
 'measured': {
  'pass179_bucket_split': (
   'the 41 machine-registers rows are three classes wearing one label: 22 no-pushed-word with an unaligned '
   'offset, 9 no-pushed-word out of range, 11 the never-heard-before argN spelling. Splitting on the LAST clause '
   '(not the prefix) is what made the 11 visible; the prefix is a description, the tail is the blocker.'),
  'pass179_two_spellings': (
   'conveyor adapter rd32((uint32_t)(sp0 + 4u + 0x0u)) versus rise const uint32_t arg4 = rd32(g->esp + 0x10u). '
   'Same fact, two generators. The station read the first and its own arg_0xN form, never the rise spelling, so '
   '11 callers refused calls they could already describe.'),
  'pass179_why_zero': (
   'population gained 0 because the sites pushed nothing: pushed is empty, so there is no word to index. The '
   'word is the units OWN incoming area. build/measure_holder179.py: callee proves 10/11 (the rest name a '
   'parameter their callee never defines that way: arg4 on 100016c0, target_byte on 10127990, arg6 on 10305b42, '
   'arg1 on 102ef234 and 1031b120), caller holds it 1/11 (1011c080 arg2 at 0x8). Same wall as pass 172 '
   'esp2_172.py.'),
  'pass179_decision_not_to_guess': (
   '1011c080 could ship by emitting xi_ld32(pnx_sp0 + 0x8u). Rejected while judging is deferred: above sp0 is '
   'the incoming argument area, seeded only for words the contract declares, so an unseeded read is a FALSE '
   'ZERO - compiles, looks native, silently disagrees with the original on a value nobody compared. Listed, not '
   'guessed; it belongs to the frame-word decision.'),
  'pass179_control_lesson': (
   'my predicate case for arg7 was wrong, not the rule: 0x1011c080 does define arg7 at 0x1c = 4x7, so returning '
   '0x1c is correct. A control must state the real answer from the text, not from my assumption about which '
   'names the unit uses.'),
 },
 'board': board,
 'next': ('(1) scope-aware declaration hoist in nativeize (three undeclared-register rows plus 101a1580; textual '
          'before-the-use rules are banned, pass 175 proved it). (2) the pass-172 frame-word decision, which is '
          'what lets the argN rule and 22 more rows fire. (3) adapter-body crossing for the five adapter-inline '
          'hand models (build/patch_handentry173.py). (4) list uncorroborated far offsets in UNKNOWN.csv. (5) the '
          '5-unit rename backlog. (6) WHEN native hits 100%: build -m32 and judge every unit, copying '
          'build/judge/verdicts.json to notes/judged.json each push.'),
}, open(os.path.join(ROOT, 'notes', 'last_pass.json'), 'w', encoding='utf-8'), indent=1)
print('pass 179 noted; native', board.get('native'), 'gold', board.get('judged_gold'),
      'x64 errors', board.get('x64_errors'))
