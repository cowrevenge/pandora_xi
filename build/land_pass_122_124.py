"""Land passes 122 (measured, not shipped), 123 and 124 in docs/WORKLOG.md; rewrite notes/last_pass.json."""
import datetime
import json
import os
import sys

ROOT = os.path.dirname(os.path.dirname(os.path.abspath(__file__)))
sys.path.insert(0, os.path.join(ROOT, 'build'))
WORKLOG = os.path.join(ROOT, 'docs', 'WORKLOG.md')
import record_pass_82 as RP                                     # noqa: E402

SEC122 = """
<!-- PANDORA-PASS-122:BEGIN -->

## Pass 122 - measured, not shipped: the 58-row esp class is a redesign, and two probes lied before they told

The biggest single sentence in the census is `g->esp used beyond a push or a slot (the walk could not place it
either)`, 58 rows. The station (`tools/nativeize.py:3784-3820`) folds the frame offset line by line and falls
back to `esp_walk_lines`; when the walk cannot place a value it returns None and the row is refused with a
sentence that names nothing. So the census could not tell me whether this was one redesign or five small
admissions, and I was not going to guess at 58 rows.

Two instruments, and the first one is the lesson. `build/dbg_espwalk_122.py` slices `esp_walk_lines` out of
tools/nativeize.py and tags every `return None` with the unit line that caused it. The first version sliced
with `text.index('\\ndef ', a+10)`, which landed **inside** the function on a nested def, tagged **zero** bails,
and still printed a confident table: `58 rows: returned None with NO tag`. That looked like a finding about the
walk and was a finding about the probe. The slice is now a top-level `^def` regex and the probe **refuses to run
when it tagged nothing** - `if not tagged: raise SystemExit('the probe instrumented nothing')`. That guard is
the whole difference between an instrument and a rumour.

With the instrument honest, the walk bites on exactly two places (7 bails tagged, 58 rows):

  * **24 rows** at the `_ESP_WRITE` bail, on lines like `g->esp = sp2;` and `g->esp = esp;` - the unit rebased
    its frame (`sp2 = rd32(in_ebp - 0x18u)`) and now puts a **value** in esp;
  * **32 rows** at the `_ESP_ASSIGN` bail, on lines like `sp2 = sp0 - 0x40 - ((eax + 3u & 0xffffc) | ...)` -
    a rebased frame whose size is a register, the alloca/stack-probe shape.

Both are the same thing wearing two hats: **esp as a value**, which is the standing design decision I have kept
off the table all leg. The one cheap candidate was "go symbolic anyway" - let the walk bind an unplaceable base
and continue - and it is only safe if nothing **later** needs a number. I measured that too
(`build/price_espopaque_122.py`, which re-masks the walk, hands each bail the remaining lines, and asks whether
any of them would need `at[]` at all): **6 of 58 rows are safe, 52 are not** - the 52 read `sp0` or move
`g->esp` again after the bail, so a symbolic binding would hand the caller an offset table with wrong numbers
in it and produce a unit that compiles, classifies, and is quietly incorrect until the judge catches it.

**Decision: do not ship any of it.** Six units is not worth a walk that lies about 52 other rows' frame offsets,
and the honest version of this class is the esp-as-a-value redesign, which is a supervised change to the
generator, not a guard relaxation. The instruments stay committed so the pricing does not have to be redone.

Also measured and closed this pass, both dry:

  * the dependency lane, re-asked a third time (`plan_callees_99.py` queued 37 askable callees, harvest shipped
    **0**) - still ~41 distinct blockers, not one rule;
  * the 6 hand-model rows that die at `the adapter does not name exactly one of them`. The filter keeps a
    definition when the adapter assigns from it **and** the adapter contains an `rt_return(g, w` - but the
    second test is a property of the ADAPTER, not of the definition, so when the adapter assigns from two
    helpers both survive and the row refuses. It is a real bug, and it is worth one row (101b3f70) that would
    then hit the COW_IMG wall anyway - so it waits behind the crossing that would actually need it.

<!-- PANDORA-PASS-122:END -->
"""

SEC123 = """
<!-- PANDORA-PASS-123:BEGIN -->

## Pass 123 - the 80-bit store gets its case; and a control caught pass 118 shipping a hazard that was never recorded (+3 native)

Pass 118 split the x87 80-bit guard by direction and left the job half done. It admitted the **load** because
this tree already owns it - the loaders map names `rdf80 -> xi_ld80`, and `xi_native.h` defines xi_ld80 as a
line-for-line transcription of the vendor's own `runtime/guest.h:354-383` conversion between the 10-byte x87
encoding and a double. It refused the **store** because `wr_sub` had no case: `cast = {1,2,4,8}[width]` raises
`KeyError: 10`. That was the right call while the store path had nowhere to go - but the header already ships
the other half of the same transcription:

    static inline void xi_st80(unsigned char *p, double v)

So the decision moved to where the destination is known. `F80_STORE_CROSSES` is one module-level switch read at
call time in all three places that matter (the guard, `wr_sub`, and `f80_store_cross`), so silencing it puts the
pre-pass refusal back **word for word**. `wr_sub` renders an 80-bit write only when the destination is the
sanctioned address form, as `xi_st80(<address>, (double)(<value>))`; an 80-bit write to anything else - a typed
struct member, which is the only other destination that path sees - still refuses and names the destination,
because assigning ten bytes to a field that cannot hold them is a compile-clean lie.

Measured on a copy first: the three rows pass 118 itself named as the reason the store refusal had to exist
(1031b062, 1031b08f, 1031b0b7) become native and emit
`xi_st80(XI_PTR(unsigned char *, in_ebp) + (-158), (double)(xin0))`.

**Then the shape arm failed, and it failed on the earlier pass.** Its job is to assert hazard/text agreement in
both directions, and it reported that a row whose text writes 80 bits had **no hazard saying so** - and neither
did the pass-118 load claim. The ordinary path flushes `hazards` into `UNIT_HAZARDS` at `nativeize.py:7087`;
pass 118 had deliberately moved its claim **later**, to the final assembly, "where the text that is about to
become a file proves it". That reasoning was right and the placement was wrong: the flush had already happened,
so the claim was a comment in search of a hazard. It had been recording nothing for four passes.

`build/patch_f80store_123b.py` adds `_note123`, which appends to **both** lists, and both 80-bit claims now use
it. This is the strongest argument this repo has for the seven-arm rule: an arm written to check a claim made in
a previous pass found that the claim had never been kept.

<!-- PANDORA-PASS-123:END -->
"""

SEC124 = """
<!-- PANDORA-PASS-124:BEGIN -->

## Pass 124 - pass 117 done right: ask the station, not the census (+25 native)

The class was the 50 live rows blamed `callee parameter P is neither a register slot we model nor a call
argument`. Pass 117 attacked exactly this and reverted, because the census quotes the **last** reason the filler
emitted (`_conv_reason.pop()`) while `fill_reg_tail` refuses on the **first** name it cannot map: 117 proved the
census' parameter unused, wrote the rule around that proof, and it fired on **nothing**
(`callee=True, proof=False` on all 67 declines).

So this time the question went to the station. `build/price_fillall_124.py` patches a COPY so that the refusal
point itself asks, about **its own `pn`**, the two authorities this file already owns:

  * `callee_param_written_first` - the callee's own unit assigns that parameter before any read of it,
  * `callee_param_proved_unused`  - the callee's own unit never reads it outside the declaration.

Either one means the value this call site carries is dead on arrival: it cannot reach a branch, a store, or a
return. That makes a typed zero a statement about the callee's text rather than a guess about the game - and
both authorities already fail closed (no callee dict, no unit file, no proof, and they say no). The file trusts
the same pair elsewhere: pass 91 uses `written first` for a stack argument with no pushed word behind it, and
the x87 control word is filled with `proved unused` at :2167. The gap was that neither was ever consulted at
this particular refusal.

**27 of the 50 rows became native** on the copy, so the shipping rule is that measurement, as one module-level
function (`unmapped_callee_param_proof`) the control can silence exactly. The value follows the **declared**
type - a pointer gets `(T *)0`, everything else `0u` - and anything unproved still refuses with the sentence
unchanged, so the census keeps grouping the rows this rule did not carry. 25 units shipped through the producer
gate (classify clean, compiles at x64 and x86).

The control's two shape failures were both its own bugs, which is worth writing down because they looked like
rule bugs: it reconstructed the C for a pointer fill from a note that says `(declared uint32_t *)` without
stripping the word `declared`, so it searched the unit for `(declared uint32_t)0` and reported a mismatch; and
it tried to attribute a filled parameter to a **specific** callee from emitted text that does not record the
pairing (several callees share a call site), so it asked the proof of the wrong unit 126 times. The fix for the
second is not to guess the pairing but to check the weaker statement that is still not vacuous - some callee the
unit calls proves it - and then hand exactly that pair to the predicate arm, which asks the authorities
themselves rather than the rule under test.

<!-- PANDORA-PASS-124:END -->
"""

MEASURED = {
    'pass122': ('58-row esp class sub-classified by an instrumented copy: 24 bail at the _ESP_WRITE point on '
                'g->esp = sp2 / = esp, 32 at the _ESP_ASSIGN point on a register-sized frame rebase; the '
                'symbolic-binding rule is safe for only 6 of 58 (52 read sp0 again afterwards) - NOT shipped; '
                'dependency lane re-measured dry (37 askable callees, 0 shipped); adapter-disambiguation bug '
                'identified (the filter tests a property of the adapter, not of each definition), worth 1 row '
                'that hits the COW_IMG wall anyway',),
    'pass123': ('3 rows native (1031b062/1031b08f/1031b0b7), the rows pass 118 named as the reason the store '
                'refusal existed; 7 arms PASS after the shape arm exposed that the late 80-bit hazard claims '
                '(both pass 118 load and pass 123 store) were appended AFTER the UNIT_HAZARDS flush at '
                'nativeize.py:7087 and so had never been recorded; fixed with _note123 appending to both lists',),
    'pass124': ('27 of 50 rows native on the copy, 25 shipped through the gate; 7 arms PASS; the arm bugs were '
                'the control reconstructing (declared uint32_t)0 and attributing a parameter to one callee',),
    'panel': 'panel_91 --reset after the installs: 622 live rows (was 654); the 4-row ready list is the known '
             'compile-failure singletons (10074380, 100ef4c0, 101a1580, 102d2840) - withdrawn and listed again',
    'judge': 'loop restarted for pass 124; store 11,945 rows judged, gold 4,874, trusted 4,855; LNK2019 '
             'unresolved externals still the named blocker'
}

FINDINGS = ("Forty-one units in three shipping passes plus one pass that shipped nothing and was still worth "
            "doing. The through-line is that a census sentence is a REPORT, not the state of the pipeline, and "
            "the two disagree in a way that only an instrumented copy can show: pass 122 found that 58 rows "
            "blamed on one sentence are two bails in one function, and that the cheap fix is safe for only 6 of "
            "them - so it is recorded and left alone rather than shipped to inflate a number. Pass 124 is "
            "pass 117 fixed by moving the question from the census to the station: 25 units, same class, same "
            "authorities, right name asked. And pass 123 is the one I would have missed without a control: the "
            "shape arm asserted hazard/text agreement and caught a claim that pass 118 had been appending after "
            "the flush - a hazard that had never actually been recorded, in four passes of units that were "
            "installed and counted as clean. A claim nobody can read is not a claim.")

CHOICES = ("Left the 58-row esp class unshipped rather than take 6 units with a walk that would hand the caller "
           "an offset table with wrong numbers in it for the other 52; wrote the reasoning and the instruments "
           "so the pricing is not repeated. Shipped the 80-bit store only for the sanctioned address form and "
           "refused the struct-member case by name instead of letting it compile. Fixed the late-hazard bug for "
           "BOTH passes rather than only the one under test. In pass 124 kept the census sentence unchanged for "
           "rows still refused, and typed the filled zero by the declared type so a pointer parameter does not "
           "receive a bare 0u. Rule and release committed and pushed separately with the remote verified equal "
           "to local; the judge store copied with every push; native and judged kept as two separate numbers.")

NEXT = ("Forty-one units booked since the pass-119 board (3 + 11 + 3 + 25). Fresh live panel after the installs: "
        "622 rows (was 654). In size order: 58 `g->esp used beyond a push or a slot` (the esp-as-a-value "
        "redesign - now sub-classified, do not re-price it), 43+31+19+14+14+11 `callee/bridge 0xX not native "
        "yet` (re-measured dry a third time), 33 `indirect bridge with a LITERAL target` (29 fail closed on a "
        "genuinely mixed plain/arg_0xN declaration), 25+7 `guest plumbing left after rewrite` (16 "
        "rt_call_indirect + 9 rt_cpuid, both needing a shim-side helper because rt_call_indirect takes a "
        "Guest*), 22+6 `a tail call leaves N register output(s)`, 16 `bridge target declares N inputs, the "
        "bridge hands M`, 16 `no cow_fn body` (typed classes + missing guest-call helpers), 13 `writes [sp0] "
        "the return address`, 12+8 `callee reads/writes machine registers`, 7 `negative offset on self`. Keep "
        "the judge queue draining and fix its LNK2019 unresolved-externals blocker so judged gold can move.")


def main():
    text = open(WORKLOG, encoding='utf-8', newline='').read()
    for num, sec in (('122', SEC122), ('123', SEC123), ('124', SEC124)):
        if 'PANDORA-PASS-%s:BEGIN' % num in text:
            print('already landed: %s' % num)
            continue
        anchor = '<!-- PANDORA-PASS-%s:END -->' % (int(num) - 1)
        if anchor not in text:
            raise SystemExit('anchor missing: %s' % anchor)
        i = text.rfind(anchor) + len(anchor)
        text = text[:i] + '\n' + sec.strip() + '\n' + text[i:]
        open(WORKLOG, 'w', encoding='utf-8', newline='').write(text)
        print('worklog landed: %s' % num)

    rec = {
        'class': ('pass 122 measured the 58-row esp class and left it alone; pass 123 crossed the 80-bit x87 '
                  'store to xi_st80 and fixed a hazard-recording bug from pass 118 (+3); pass 124 filled a '
                  'proven-dead callee parameter with a typed zero (+25)'),
        'native_delta': 41,
        'gold_delta': 0,
        'x64_before': 0,
        'x64_after': 0,
        'rows_asked': 141,
        'units_released': 41,
        'withdrawn': 4,
        'measured': MEASURED,
        'board': RP.board_from_readme(),
        'findings': FINDINGS,
        'choices': CHOICES,
        'next': NEXT,
    }
    rec['recorded_at'] = datetime.datetime.now().strftime('%Y-%m-%d %H:%M JST')
    rec['recorded_at_commit'] = os.popen('git rev-parse --short HEAD').read().strip()
    json.dump(rec, open(os.path.join(ROOT, 'notes', 'last_pass.json'), 'w', encoding='utf-8'),
              indent=2, ensure_ascii=False)
    print('notes/last_pass.json rewritten for passes 122-124')
    return 0


if __name__ == '__main__':
    sys.exit(main())
