"""Record pass 22: notes/last_pass.json + the docs/WORKLOG.md entry, in one place."""
import io
import json
import os
import subprocess

ROOT = os.path.dirname(os.path.dirname(os.path.abspath(__file__)))
os.chdir(ROOT)
V = os.path.join(ROOT, 'build', 'judge', 'verdicts.json')
head = subprocess.run(['git', 'rev-parse', '--short', 'HEAD'],
                      capture_output=True, text=True).stdout.strip()
verdicts = json.load(open(V, encoding='utf-8'))
rows = len(verdicts)
gold = sum(1 for r in verdicts.values() if r.get('tier') == 'gold')
trusted = sum(1 for r in verdicts.values() if r.get('tier') == 'gold' and r.get('verified'))

data = {
    'class': ('calls through a word whose address is a compile-time constant (the gate on the chain that '
              '914 rows hang off), inside the largest family guest plumbing left after rewrite (~1500 rows)'),
    'class_reason': (
        'Found by walking each refusing rows waits-on chain to its REAL bottoms rather than trusting the '
        'aggregated clause counts, then splitting the biggest family by why the call cannot be converted: '
        '788 target loaded from memory, 184 computed local, 97 cow_bridge_indirect, 94 XI_GLOBAL slot, '
        '226 tail call, 115 x87. Two obvious rules died on their own numbers and are recorded, not forced. '
        'A target that is a local holding a constant has NO population (0 sites: the lifts assign those '
        'locals from stack reads, not constants). Typing the vtable slot per (class, offset) has no SOUND '
        'population either - of 1981 classed rows, sites where the load base is the units own self AND the '
        'object passed is that same self number 0, because every one of these calls goes through ANOTHER '
        'objects field, so (class, offset) would attribute the claim to the wrong struct; grouping by '
        'offset alone is visibly wrong too (+0xc has 20 shapes with the dominant covering 31.8%, while '
        '+0x110 and +0x29c have a single shape across every site). The chain walk then showed the leverage: '
        '914 rows hang on 0x10311bf0 (27 lines) which waits only on 0x10312eed, whose callees include '
        '0x1031d077, 34 lines, whose only fault is cow_stdcall(g, target, 1u, arg) where target is a local '
        'read from the IAT word at 0x10329188. The callee is unknown, but the site states the address of '
        'the word, the convention and the stack-argument count, and in the 32-bit judge build a game address '
        'is the real pointer the harness already assumes - so the native form is a call through a '
        'function-pointer type built from those stated facts, with the register state the guest also set '
        'logged as not travelling for the judge to decide.'),
    'native_delta': 102,
    'gold_delta': 24,
    'judged_delta': rows - 6417,
    'x64_before': 0,
    'x64_after': 0,
    'choices': (
        'The claim is narrow by construction and each narrowing is enforced in code: only stdcall/cdecl, the '
        'word must be declared once and never reassigned, the stated count must equal the number of argument '
        'expressions, and no argument may still carry guest plumbing. The declaration is matched LOOSELY and '
        'then checked NARROWLY because by the time the rule runs, earlier passes have rewritten the vendor '
        'spelling and wrapped it - the line is (XI_GLOBAL(uint32_t, 0x10329188u)); - and a pattern insisting '
        'on an exact prefix matched 0 of 47 rows. Control 6 arms green: 24 attributable both ways, 12 emitted '
        'calls checked against their own arity with 10 mutations rejected so the arm can actually fail, 24 '
        'unit/arch compilations, 60 gold units byte-identical with and without the rule (the arm that matters '
        'most here, because rewriting a gold unit turns a proven verdict into an unjudged file), negative 6/6. '
        'Then the cascade: 2 chain units shipped and the frontier released 78 more, so native went 6,781 to '
        '6,885 on 7,681 units, judged gold 4,599 to 4,623, x64 errors 0 to 0, x86 0, pointer-width 0, DLL '
        'LINKED 7,733 objects with 0 linker errors, 27 of 27 controls green. Three of my own instruments were '
        'wrong in ways that would have hidden results and are fixed: name_new_errors used git diff, which only '
        'reports TRACKED files, so a cascade (all new files) looked like zero changes and the pass rule about '
        'new x64 errors was being checked against an empty list; the judge queue had the same blind spot, so '
        'queue_pass_units builds it from the working tree plus anything the store has no verdict for; and '
        'drop_orphan_verdicts removes verdicts whose unit no longer exists (34 orphans, 0 of them gold) so a '
        'pruned unit cannot keep counting as judged. Two controls needed the same treatment as pass 21: an '
        'evidence unit may be absent only when the CURRENT generator refuses it for a clause that is not the '
        'rules own, printed, and the released arm now finds its population in the shipped tree so a later rule '
        'cannot quietly empty it - the first version searched the unit text for block-entry unit, a phrase that '
        'lives in HAZARDS.csv, so the arm stayed red while the rule was demonstrably firing. Still open in this '
        'family and queued: 788 vtable sites (they need a per-object type claim, not a per-class one), 226 '
        'cow_tailcall, 115 x87, and the two standing decisions about imports and computed guest calls.'),
    'recorded_at': 'pass 22 close',
    'recorded_at_commit': head,
}
existing = {}
if os.path.exists('notes/last_pass.json'):
    try:
        existing = json.load(open('notes/last_pass.json', encoding='utf-8'))
    except Exception:                                              # noqa: BLE001
        existing = {}
existing.update(data)
json.dump(existing, open('notes/last_pass.json', 'w', encoding='utf-8'), indent=1)

ENTRY = """

## Pass 22 - the 34-line gate, and the two rules that died on their own numbers

**Method.** The census aggregates clause text, so its biggest lines are the names that hundreds of rows
happen to share. The pass therefore started by walking each refusing row's *waits-on chain* to its real
bottoms (`build/walk_bottoms_22.py`) and grouping bottoms by the clause that ends the chain. That is what
identified `guest plumbing left after rewrite` as the class (~1,500 rows) and, inside it, why each call
cannot be converted (`build/price_plumbing_split_22.py`): 788 target loaded from memory, 184 computed
local, 97 `cow_bridge_indirect`, 94 `XI_GLOBAL` slot, 226 `cow_tailcall`, 115 x87.

**Rule 1 that died: "call the callee when the target is a local that holds a constant."** Sound, cheap, and
no new claims - if the local is assigned `0x1031d1bdu` the callee is known and the existing machinery does
the rest. Population: **0**. The lifts assign those locals from stack reads, not constants. The measurement
is kept (`build/price_indirect_split_22.py`).

**Rule 2 that died: "type the vtable slot per (class, offset) and call through it."** This is literally
step 1 of the goal, and it looked like the biggest win (788 sites). It has **no sound population**. fields.csv
is keyed on (class, offset), so the claim is only about the right struct when the load base *is* the unit's
own `self` and the object passed is that same self. Across 1,981 classed rows that case numbers **0** -
every one of these calls goes through *another* object's field. Grouping by offset alone is visibly wrong
too: `+0xc` has 20 distinct call shapes with the dominant one covering 31.8%, because the same offset is a
different method in each class, while `+0x110` and `+0x29c` have a single shape across every site. So the
class waits for a per-object type claim the tree cannot make yet; recorded rather than forced, with the
`ALREADY POINTER / needs typing / needs a new field` split (`build/price_vtable_typing_22.py`) so the next
pass can see what is actually missing.

**What was taken instead, and why it was the right target.** The chain walk found the leverage: 914 rows
hang on `0x10311bf0`, which is **27 lines**, which waits only on `0x10312eed`, whose callees include
`0x1031d077` - **34 lines** whose only fault is

    const uint32_t target = rd32(COW_IMG(0x10329188u));   // an IAT slot: the ADDRESS is a constant
    cow_stdcall(g, target, 1u, arg);

The callee is unknown, but the *site* states the address of the word, the convention, and the stack-argument
count - and in the 32-bit judge build a game address **is** the real pointer the harness already assumes.
So the native form is a call through a function-pointer type built from those stated facts
(`build/patch_iat_forward.py`), with what the guest also put in `eax` logged as not travelling, for the judge
to decide. Narrow by construction: only `stdcall`/`cdecl`; the word must be declared once and never
reassigned; the stated count must equal the number of argument expressions; no argument may still carry
guest plumbing.

**The bug that would have hidden it.** Matched loosely, then checked narrowly - by the time the rule runs,
earlier passes have rewritten the vendor spelling *and wrapped it*: the line is
`(XI_GLOBAL(uint32_t, 0x10329188u));`. A pattern insisting the value begin with `rd32(`/`XI_GLOBAL(` matched
**0 of 47** rows and the rule appeared dead while being correct.

**Cascade, and the instruments that were hiding it.** 2 chain units shipped, then the frontier released 78
more: native 6,781 → **6,885** on 7,681 units, judged gold 4,599 → **4,623**, x64 errors 0 → 0, x86 0,
pointer-width 0, DLL **LINKED** 7,733 objects, 0 linker errors, 27/27 controls green. Three of my own tools
were silently reporting nothing: `name_new_errors.py` used `git diff`, which only reports *tracked* files, so
a cascade of brand-new files looked like "0 changed" and the pass rule "new x64 errors from this class get
fixed before the next pass" was being checked against an empty list; the judge queue had the same blind spot,
so `build/queue_pass_units.py` now builds it from the working tree plus anything the store has no verdict for;
and `build/drop_orphan_verdicts.py` removes verdicts whose unit no longer exists (**34 orphans, 0 of them
gold**) so a pruned unit can't keep counting as judged.

**Controls.** `build/control_iat_forward.py` is new with 6 arms, including the one that makes the others
trustworthy: 12 emitted calls checked against their own arity, and 10 *mutations* rejected by the predicate so
the arm can demonstrably fail; plus 60 gold units regenerated with and without the rule, byte-identical (the
arm that matters most, because rewriting a gold unit turns a proven verdict into an unjudged file). Two older
controls needed the pass-21 lesson applied again - an evidence unit may be absent only when the *current*
generator refuses it for a clause that is not the rule's own, printed - and `control_bridge_block_entry`'s
released arm now takes its population from the shipped tree, after its first version searched unit text for
`block-entry unit`, a phrase that lives in `HAZARDS.csv`, and stayed red while the rule was firing.

**Still open in this family:** 788 vtable sites (need a per-object type claim), 226 `cow_tailcall`, 115 x87,
and the two standing decisions about which side answers imports and how a native unit makes a computed guest
call. The frontier is empty again, so the next gain is a rule, not a re-run.
"""
with io.open('docs/WORKLOG.md', 'a', encoding='utf-8', newline='\n') as fh:
    fh.write(ENTRY)
print('pass 22 recorded. store rows %d gold %d trusted %d (HEAD %s)' % (rows, gold, trusted, head))
