# Pass 179 - the `argN` spelling gap is real and proved; the eleven rows it names wait on a different thing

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
