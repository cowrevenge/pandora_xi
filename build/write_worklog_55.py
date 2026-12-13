import io

ROOT = r'D:\Projects\Working\cowrevenge\pandora_xi'
BLOCK = u'''
<!-- PANDORA-PASSES-54-55:BEGIN -->
## Passes 54-55: the four cow_-spelled x87 helpers, and calling a callee we already have

Board after these two passes (tools/status.py, measured from disk): **74.3% native (15,974 / 21,505)**,
**22.5% judged gold (4,846 / 21,505)**. x64 DLL LINKED (16,504 objects), x64 errors 0, pointer-width
warnings 0, x86 errors 0. Judge store 11,025 rows with 4,874 gold and 4,855 trusted by the sabotage
control. Native and judged remain two separate numbers; 2,418 of the units this section describes are
native and compiled and NOT yet judged gold.

### Pass 54 - model cow_fsw, cow_fsw_g, cow_take_float, cow_ret_float (432 units released)

The census bucket was one opaque sentence, `x87 helper (docs/FLOAT_RULE.md)`, 518 rows. build/price_x87_54.py
broke it into the helpers the rows actually name: 305 `cow_fsw`, 234 `cow_take_float`, 5 `cow_fsw_g`,
2 `cow_fxam`. None of them is an unmodelled x87 OPCODE - all four are plain helper functions the vendor
defines (layout/cow_rise.h:80 and :93, layout/cow_call.h:138 and :143). They sat in that bucket because
`X87_USE` matched fpush/fpop/fr/ST and never matched a cow_-spelled name, so the units never entered the
x87 path at all and were refused later for naming `cow_fsw` and a bare `g`.

The vendor stays read only, so `xi_fsw` and `xi_fsw_g` went into OUR header (src/native/include/xi_native.h),
transcribed line for line from the vendor's composition - `a != a` for the NaN test, the C3/C2/C0 ladder,
`((top - depth) & 7u) << 11`, and the `(fswx & 0x3Fu)` term that judge 28 added to the runtime's fstsw.
The four rewrites then emit the GUEST's spelling of the state (`g->top`, `g->fswx`, `g->c0..c3`), and the
rules that ALREADY turn a machine scalar into a shim-filled input do the rest: `g->top` becomes the unit's
own `(*pnx_top)`, and the scalars become `in_fswx` / `in_c3` parameters the shim fills from the Guest. No
new plumbing was threaded - which is the cheaper design and the reason no installed unit's signature moved.

**X87_COW_NAMES is deliberately a separate pattern from X87_USE.** X87_USE also drives a hard refusal at
transpile:3074 that scans text whose comments are still in it, and the vendor's comments quote the guest
disassembly - folding the cow_ names into X87_USE would let a lift that only MENTIONS `cow_fsw` in a
comment lose its unit. So the state trigger asks `X87_USE or X87_COW_NAMES` on comment-blanked text
(the same scanner the balance guard uses), and the refusal keeps asking X87_USE alone. 81 of the 518 rows
rely on the widened trigger ALONE (no opcode-spelled x87 name in the lift), so that was not decoration;
build/only_x87_54.py isolates them and the control samples them first.

The honest compromise, logged as a hazard on every unit that takes it: FNSTSW reports C0-C3 and the six
exception bits, and a native unit has no x87, so they arrive as the machine's values AT ENTRY. A unit
whose answer depends on a compare it performed itself would be wrong here - that is why the 305-row
`cow_fsw` (which computes C0-C2 from its own two arguments) is safe and the 5-row `cow_fsw_g` (which needs
the guest's codes) is not, and why the judge, not this rule, decides those rows. `cow_fxam` stayed refused:
it WRITES c0..c3, which the machine read/write split cannot answer at a random point in a body.

Control build/control_x87_helpers_54.py, 7/7 PASS: 518 census rows named (population), 55 of 60 ship live
and not sabotaged with 55 attributable to the x87 sentence, 12 served units shape-clean (helper arity, no
surviving cow_ name, the unit's own top and the machine fswx present, balanced), 5 positive and 8 negative
predicate forms on NZ.x87_rewrite, 30 non-firing units identical, 40 gold byte-identical, 12 clean at both
widths. Two control bugs had to be fixed before it meant anything: the compile arm forgot to write the
unit's generated header (so every sample died on 'file not found'), and the can-fail arm sampled census
rows, which are REFUSALS - it reported '0 identical, 16 refused by both' and failed, which is not a test.

Harvest: 432 units in two waves, gate clean at x64 and x86, one unit withdrawn (0x10311c93 keeps an `sp0`
parameter, so the classifier is right to call it not native) and listed with the vendor lift as reference.

### Pass 55 - a call site that states an address we already made native makes a real call

build/price_rawcalls_55.py asked a question nobody had asked: how many installed units still call
`((uint32_t (*)(...))(uintptr_t)0xX)(...)` when `0xX` is already a native unit? **5,977 units contain a
raw call; 8,558 of those calls point at an address the registry already has as native** (7,216 point at a
non-native address, which is not this rule). The instrument initially found ZERO - its regex required the
target to be parenthesised and the emitted form does not always parenthesise it. A control arm was added
(802 of the first 1,500 units name a `(uintptr_t)` cast at all) and it is what exposed the bug; a scan
that returns nothing must never be believed.

Two causes, separated by measurement rather than assumed. First, staleness: `callN_sub` (:3510) and
`bridge_sub` (:4137) both consult the registry and emit a raw call only when the target is ABSENT, so
those callers were written before their callee existed - the pass-33 lesson in a far bigger population.
Second, a genuine rule gap underneath it: `iat_forward`'s constant-target branch handles
`cow_stdcall(g, COW_IMG(0x100026c0u), 0)` - where the site states the callee ITSELF - and emitted the raw
call without ever asking the registry. Its own hazard asserted 'a fragment this generator has not made
native' about a function we have. A guest VA is not a host code pointer, so those rows fault under the
judge: 0x100024f0 is `fail / fault, blocks 0/138, clean 0` and its only defect is that one line. This is
why the pass was worth doing at all - it does not move the native number, it moves the JUDGED one, which
had been pinned at 4,874 while native climbed past 74%.

The change asks the registry, and only for the NO-LOAD form (with one or two loads the word at that
address is DATA - an IAT slot, a dispatch table - and the address of the word is not the callee). It hands
the site to `callN_sub`, the installed-callee path the other two call sites use, so the callee's declared
parameters, register effects and header include all come from proven machinery instead of being re-inferred
worse here. Two placements mattered: it sits BEFORE the branch's two guards, because those `continue` on an
argument that still carries guest plumbing and that is exactly the case the installed path handles better
(the first version sat after them and never fired on a real lift); and the failed attempt's `problems` and
`hazards` entries are rolled back, because a refusal that is not the last word must not stay in the
sentence the census records.

Control build/control_prefer_installed_55.py, 7/7 PASS: 3,813 installed units in the population, 19 of 40
stride-sampled units attributable (the sabotaged generator emits the raw call, the live one calls the
callee's own name), shape clean on the 19 served, the three target forms classified correctly by the
shipping function on REAL lifts, 25 non-firing units identical, 40 gold units identical across both
generators, 11 clean at both widths. The arms were wrong three times before they were right, and each
wrongness was the interesting kind: the shape arm called a remaining raw call a defect when the installed
path is ALLOWED to decline (register effects it cannot name) and fall back; the predicate arm asked
`reg_for()` about the whole lift file, so `re.search` returned some unrelated address and it reported the
rule never fired while the attributable arm counted 19 that did; and the arity check used a comma split
that mis-counted `XI_CAST(uint32_t *, x)` and invented 'too many arguments' defects that the compiler had
never seen. The fix for the last one was to stop re-coding the arithmetic and call `callee_params`, the
function the rule itself consults.

Producer build/reinstall_callers_55.py drained the queue: **2,418 installed units regenerated** so their
raw calls became real calls. Because this rewrites INSTALLED units, unlike a harvest: judged-gold rows are
never queued ('gold stays gold' outranks a cleaner call site, and the control measured 0 gold rows with an
eligible raw call, so the filter costs nothing today), a wave is kept only if it compiles at x64 AND x86,
classifies clean, and has STRICTLY FEWER raw calls to native targets, and otherwise the previous .c/.h and
registry row are restored; and when regeneration renames a unit the old pair is deleted, so no entry ever
owns two .c files. 1,182 + 347 stale verdicts were dropped from the store and requeued first, with an
assertion that no gold row was touched.

### What the numbers say, and what is next

The two passes moved native from 72.3% to 74.3% and left judged gold at 4,846 (board) / 4,874 (store),
because the x87 and raw-call rows are precisely where the compromise is behaviour-visible: the judge is
settling those, and the hazards now name each one. The next class to price is `callee 0xX reads/writes
machine registers` - it is what the pass-55 refusals named, and it is the same bottom as the 750-row
bridge-target bucket. The standing asks are unchanged: the judge queue still has ~5,200 rows todo, and the
`guest plumbing` bucket that pass 54 halved (889 to 408) is the next bucket by size.
<!-- PANDORA-PASSES-54-55:END -->
'''

p = ROOT + r'\docs\WORKLOG.md'
t = io.open(p, encoding='utf-8').read()
if 'PANDORA-PASSES-54-55:BEGIN' in t:
    print('already present, not appending twice')
else:
    io.open(p, 'a', encoding='utf-8', newline='\n').write(BLOCK)
    print('worklog appended (%d chars)' % len(BLOCK))
