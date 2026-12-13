"""Land passes 114 and 115 in docs/WORKLOG.md and rewrite notes/last_pass.json for them."""
import datetime
import json
import os
import sys

ROOT = os.path.dirname(os.path.dirname(os.path.abspath(__file__)))
sys.path.insert(0, os.path.join(ROOT, 'build'))
WORKLOG = os.path.join(ROOT, 'docs', 'WORKLOG.md')
import record_pass_82 as RP                                     # noqa: E402

SEC114 = """
<!-- PANDORA-PASS-114:BEGIN -->

## Pass 114 - the bridge arity guard was counting parameters the filler supplies (+70 native)

**Why this class.** 80 live rows refused with

    bridge target 0x10015490 declares 8 parameter type(s) for 1 argument(s): 5 accounted for by its 2 register
    out-parameter(s) and the object, so 2 typed parameter(s) have no type in any table

The guard (nativeize.py:5823) subtracts FOUR counts from the callee's declared parameter types - `n_outs`,
`n_in`, `self`, `block_entries` - and refuses if anything is left, calling the remainder parameters with *no type
in any table*. But the filler that that very call reaches next (`conv_args` -> `fill_reg_tail`, :4642) supplies a
**FIFTH** group, by name, at :1971: `pnx_st`, `pnx_top`, `pnx_fcw` - the unit's x87 scratch slot, its stack top,
and 0u for a control word its own body never reads outside the declaration. Those three names sit in the callee's
declared type list and are nothing the call site pushes, so the guard was refusing 76 of the 80 rows for
parameters it had already decided it would fill and document.

This is not a new kind of mistake - it is the guard's own comment, one group later: *"The first version of this
rule counted two of the four, so 41 units whose only missing thing was a parameter the shim supplies were refused
for it."*

**Priced before written** (build/price_bridgeslack2_114.py). My **first** pricing script was wrong and taught
something worth keeping: I subtracted `machine_*` separately, but `n_in = len(in_regs)` (line 7004) already
counts them, because `machine_<reg>` is an in_regs key. So v1 double-credited a group and reported a shape the
class did not have. v2 subtracted only what the four counts genuinely miss, and the population fell out clean:

    trio=3 bare=0 sp0=0   x76   (admitted)
    trio=0                          x4   (still short by 1-2 PLAIN parameters the site never carried)

The other two name-groups `fill_reg_tail` handles (bare `eax..ebp` at :1822, `sp0` at :1819) measured **0** in
this class, so they were NOT added - the rule stays the smallest one the population needs.

**Control: 7 arms PASS.** population 70 of 80; attributable 70/70 (silence `bridge_plumbing_params` and they
refuse again - that helper IS the guard's new arithmetic); shape 0 problems (the hazard's count must equal what
the callee's own declaration says, recomputed with the shipping helper); predicate 7 helper cases exact -
including `['in_st','pnx_stx','out_top','st','top'] -> 0`, so the guard does not start crediting anything
*x87-shaped*; can-fail 45 rows byte-identical with the rule OFF; no-drift 25 gold; compile 140 attempts, 0
failing.

**Released 70** (40 + 30; the producer caps a chunk at 40, which is why the class needed two runs and why
`released 0 this run` after a full list means CAP, not failure).

**The dependency lane, re-measured and closed again.** 152 live rows name a callee that is simply not native.
build/plan_callees_99.py queues the 41 askable ones (have a vendor lift, not installed), the harvest shipped
**0 of 41**, and build/price_callee_blockers_115.py says why: those callees are blocked by *their own* classes,
and the blocklist is a tail of singletons (4 rows one mechanism, 3 another, 2 another...). There is no rule
there to write - the 152 rows stay blocked behind 41 different mechanisms, not behind one.

<!-- PANDORA-PASS-114:END -->
"""

SEC115 = """
<!-- PANDORA-PASS-115:BEGIN -->

## Pass 115 - a void tail callee can still give this unit its return value (+26 native)

**Why this class.** 28 live rows refused with the sentence whose own comment named the price and walked past it
(nativeize.py:5187, PASS 95):

    a tail call to 0x10265a50 cannot give this unit what it must return (the callee returns void, this unit
    returns u32)

    'Admitting it needs a register-survival proof plus the shim-seeded out_eax, which is a different rule.'

It is, and it is the same two proofs pass 113 had to be taught to union. A tail is a `jmp`, so what this unit
returns is the guest's `eax` **after the callee's ret** - and either authority says what that word is:

  * **'declared'** - the callee declares `out_eax`: the tail-output path hands it *this unit's own parameter*
    (`out_regs` becomes `uint32_t *out_eax` at :5293; the shim seeds and copies it back at :6985), so the value
    lands in a word we hold;
  * **'never-written'** - `callee_never_writes_reg` proves the callee does not touch `eax` at all, so it keeps
    the value the register had at this site: the one the shim seeded from the Guest at entry, or the one this
    unit stored itself through `g->eax = X` (which the rewrite already renders as `*out_eax = X`).

18 rows have the declared proof, 10 the never-written one, and neither is enough alone - which is why the
decision lives in its own function, `reverse_tail_eax_proof`, so its control can silence *exactly* it and
reproduce the pre-pass refusal with nothing else perturbed.

**Two things this pass got wrong before it got right, both now rules.**

1. **A helper the control cannot switch off is a helper the control cannot test.** The first version inlined
   the two proofs in `callN_sub`; my OFF mode sabotaged `callee_never_writes_reg` for `eax` and so left the
   *declared* branch running - attributable came back **8/26**, not because the rule was weak but because the
   sabotage did not describe the pre-pass state. Extracting the decision fixed the arm and the design.
2. **Do not trust `in_return`; check the live text at splice time.** I branched on it and emitted two forms.
   x64 then failed 2 of the 26 rows with `returning 'void' from a function with incompatible result type`: a
   station had handed `in_return=False` for a span whose emitted line plainly began with `return `. The file
   already owns the correct mechanism - the guard at :5604 re-checks `_inside_return(out, s)` against the live
   text and drops a rule's own `return` when the lift already wrote one. So the rule now emits **one** form,
   `return (f(), *out_eax)`, and lets that guard decide: both placements end up as valid C. The parens are
   load-bearing for a different reason and are recorded as such - clang parses `return f(), x;` as
   `return (f()), x;`.

**Control: 7 arms PASS.** population 26 of 28; attributable 26/26; shape asserts the emitted text really returns
the word and that the hazard names the proof *and* that the callee's declaration agrees with it (a hazard
claiming the weaker proof while the header declares `out_eax` is a failure); predicate asks the shipping helper
7 cases - two say YES for the right reason, three say NO (a callee that assigns `eax` with no `out_` to catch
it, a non-void callee which is not this rule's direction, and a unit that returns nothing) and a missing header
fails closed; can-fail 44 byte-identical; no-drift 25 gold; compile 52 attempts, 0 failing.

**Released 26.** The 2 rows still refused are the `f64` callees (a void-vs-`u32` rule does not speak for a float
return), which belong to docs/FLOAT_RULE.md, not here.

**Board after passes 112-115: native 20,602 / 21,505 = 95.8%, x64 errors 0, pointer-width 0, DLL LINKED (21,661
objects); judged gold 4,846 on the board with the queue draining.** Native and judged remain two numbers.

<!-- PANDORA-PASS-115:END -->
"""

FINDINGS = ("Three of the four rules this leg (112, 113, 114, 115) are the SAME defect wearing different clothes: "
            "a station that PRE-JUDGES a decision an authority further down the pipeline already makes better. "
            "Pass 112 refused to drop a bridge surplus the callee's declaration proved; 113 refused a tail whose "
            "registers were covered by two complementary proofs; 114 counted as missing types the parameters the "
            "very next call fills; 115 refused a return value that two existing authorities determine. Each fix "
            "was to stop guessing above the authority and let it decide below. The pass also produced two "
            "instrument rules the hard way: a rule's helper must be switchable by its own control (an OFF mode "
            "that leaves half the rule running reports a weak rule where the arm is weak), and positional flags "
            "like in_return are not evidence when the file already has a splice-time check against the live text.")

CHOICES = ("Kept every rule fail-closed and the population honest: 114 counts only the three names the filler "
           "supplies by name and skips the two groups that measured 0 in the class; 115 takes a void callee only "
           "on a proof, and the two f64 rows stay refused for the float rule; the 152-row dependency lane was "
           "re-measured and closed at 41 distinct mechanisms rather than prettied into one class. Rule and each "
           "release committed and pushed separately with the remote verified, judge store copied with every "
           "push. Native and judged kept as two numbers; the board re-run after 52+70+26 units rather than "
           "quoted from memory.")

NEXT = ("Refresh the live panel after 114/115 and take the biggest remaining live class - the ~72 rows of "
        "'guest plumbing left after rewrite' (guest call helper / runtime helper with a bare `Guest *g`), which "
        "is the largest single group now that the bridge and tail families have moved. Then the 58-row dynamic-"
        "esp class (esp as a value: a runtime-computed stack probe the walk cannot place), the 33-row 'indirect "
        "bridge with a LITERAL target survived', the 8-row 'assignment to a cast' (the fourth sibling of the "
        "pass-104/105/111 lvalue family), and the 13 'writes [sp0], the return address' rows. Keep the judge "
        "queue draining and fix its LNK2019 unresolved-externals blocker, the only thing holding judged gold "
        "while native climbs.")


def main():
    text = open(WORKLOG, encoding='utf-8', newline='').read()
    for num, sec in (('114', SEC114), ('115', SEC115)):
        if 'PANDORA-PASS-%s:BEGIN' % num in text:
            print('pass %s already landed' % num)
            continue
        anchor = '<!-- PANDORA-PASS-%s:END -->' % (int(num) - 1)
        if anchor not in text:
            raise SystemExit('anchor missing: %s' % anchor)
        i = text.rfind(anchor) + len(anchor)
        text = text[:i] + '\n' + sec + text[i:]
        open(WORKLOG, 'w', encoding='utf-8', newline='').write(text)
        print('worklog landed: %s' % num)

    rec = {
        'class': 'pass 114 bridge arity stopped counting the callees x87 plumbing (+70), '
                 'pass 115 a void tail callee can still supply the return value (+26)',
        'native_delta': 96,
        'gold_delta': 0,
        'x64_before': 0,
        'x64_after': 0,
        'rows_asked': 80 + 28 + 41,
        'units_released': 96,
        'withdrawn': 0,
        'measured': {
            'pass114': '80 live rows; 76 explained by exactly one group (the three names fill_reg_tail supplies '
                       'at :1971); 70 released; 7 arms PASS - predicate includes look-alikes (in_st, pnx_stx, '
                       'out_top, st, top) counted 0; can-fail 45 byte-identical; no-drift 25 gold; compile 140 '
                       'attempts 0 failing; the two groups that measured 0 (bare regs, sp0) were left out',
            'pass115': '28 live rows; 18 by the declared-out_eax proof, 10 by never-writes-eax; 26 released; '
                       '7 arms PASS; 2 f64 rows left refused for the float rule; x64 caught a wrong in_return '
                       'on 2 rows and the fix was the files own splice-time guard at :5604',
            'dependency_lane': '152 live rows name a non-native callee; the 41 askable callees shipped 0, and '
                               'their blockers are 41 distinct mechanisms (largest 4) - closed again, with the '
                               'instrument kept',
            'board': 'native 20,602 / 21,505 = 95.8%; x64 errors 0; pointer-width 0; x86 errors 0; DLL LINKED '
                     '(21,661 objects); judged gold 4,846 on the board, queue draining',
        },
        'board': RP.board_from_readme(),
        'findings': FINDINGS,
        'choices': CHOICES,
        'next': NEXT,
    }
    rec['recorded_at'] = datetime.datetime.now().strftime('%Y-%m-%d %H:%M JST')
    rec['recorded_at_commit'] = os.popen('git rev-parse --short HEAD').read().strip()
    json.dump(rec, open(os.path.join(ROOT, 'notes', 'last_pass.json'), 'w', encoding='utf-8'),
              indent=2, ensure_ascii=False)
    print('notes/last_pass.json rewritten for passes 114-115')


if __name__ == '__main__':
    main()
