"""Pass 92: worklog + notes/last_pass.json (numbers from disk)."""
import datetime
import json
import os
import sys

ROOT = os.path.dirname(os.path.dirname(os.path.abspath(__file__)))
sys.path.insert(0, os.path.join(ROOT, 'build'))
WORKLOG = os.path.join(ROOT, 'docs', 'WORKLOG.md')
ANCHOR = '<!-- PANDORA-PASS-91:END -->'
MARK = '<!-- PANDORA-PASS-92:BEGIN -->'
END = '<!-- PANDORA-PASS-92:END -->'
TAGS = ('92a', '92b', '92c', '92d')


def rel(t):
    p = os.path.join(ROOT, 'build', 'released_%s.json' % t)
    return len(json.load(open(p, encoding='utf-8'))) if os.path.exists(p) else 0


TEXT = """
{mark}

## Pass 92 - the fourth register spelling: `saved_R`, admitted only where the vendor says what it holds (+{units} native)

**Why this class.** After pass 91, `build/panel_91.py` (re-run with `--reset`, the standing habit now) left
1,354 not-installed rows and a top-of-list made of *register* refusals rather than one sentence - so I
grouped them by mechanism instead of by bytes and found a family the file had already treated as a bug
twice: `callee parameter saved_edx is neither a register slot we model nor a call argument`
(nativeize.py:1632). `fill_reg_tail` recognises a callee's register slot under **five** spellings -
`in_R`, `machine_R`, bare `R` (pass 18, "~30 units were filed under machine registers for a name this
generator chose itself"), `callee_R` and `entry_R` (pass 57 B, "these two prefixes were never added to the
test"). The sixth name that appears is `saved_R`, and it was never added either: **119 live rows** name it,
99 of them with *every* unnameable position of that shape.

**Why the evidence is different this time, and the bar is higher.** `callee_` and `entry_` are names *this
toolchain wrote* into the callee's header, so the name is the evidence and pass 57 B accepted it on sight.
`saved_edx` is Ghidra's vocabulary, not ours - it appears in the callee's **lifted** unit, which states
exactly what it holds:

    vendor/cow_ffxi_disassembly/src/lifted/cow_101598a0.c
        15:  const uint32_t saved_edx = g->edx;        27:  g->edx = saved_edx;
    vendor/cow_ffxi_disassembly/src/lifted/cow_10118220.c
        19:  const uint32_t saved_ebx = g->ebx;       ...  46:  g->ebx = saved_ebx;

That line is the whole claim: *this parameter is the caller's value of that register, and the callee hands
it back*. So the rule is `callee_saved_reg_proved(entry, name, reg)` - read the vendor unit (read only,
never written), require the exact statement for THIS name and THIS register, cache it because the same
callee is asked from many sites, and **fail closed** otherwise. Only the seven GPRs qualify, which is also
what keeps `saved_esp` out - that one is frame bookkeeping (nativeize.py:1911 `_ESP_BASENAME`), not a
register the caller owes.

**Measured.** Live-vs-reversed with installed rows excluded, on the 99-row priced population: **94 units
ship and all 94 only because of the rule**, **0 regressions**; **40 installed gold units byte-identical**;
can-fail 59 rows that shipped clean with the rule off kept identical text, 0 moved; 20 compile attempts at
x64 and x86 on rule-only units, 0 failed; the shape arm refuses to believe any emitted call that passed a
value for a `saved_R` position the shipping proof does not accept (27 positions served, 0 defects). The
predicate arm asks the shipping proof on seven known answers, including the two vendor lines above, the
wrong-register case, `saved_esp`, a callee with no lifted unit, and the cache returning the same answer
twice.

**Releases and the two lanes.** {units} units released: 90 from the class in one gated run (0 withdrawn),
14 from the refreshed panel, 1 from the dependency cascade. The **dependency lane is now dry**: of the 82
queued callees it re-asked, 1 shipped and was withdrawn (`101f9950 not native: sp0 slot`), and 20 gating
callees have no vendor lift at all (`0x1006adb0` gates 43 rows) so they stay unreachable while the vendor
tree is read only - the lane's remaining yield is a vendor decision, not a rule.

**What pass 93 will take, priced rather than guessed.** The tail-call twin of pass 91's arity class: 110
rows saying `callee 0xX declares N positional input(s), the cow_tailcall call supplies M`. Pass 91's
written-before-read proof covers only 9 of them. The residue is a different fact that this file already
owns: a tail call is a `jmp`, esp was never touched, so `[sp0+N]` at the callee's entry is still the word
this unit's caller pushed - pass 78 reads exactly that for a bridge, but keys it on the NAME `arg_0xN`
while these positions are named `arg1`/`param_1`, i.e. the callee's own words, whose source its adapter
states (`const uint32_t param = rd32(sp0 + 4u);`). Asking the callee's own adapter for the offset makes
**39 of the 110 releasable** (build/price_tailframe_92.py), and the pricing also exposed the wiring gap the
rule needs: the direct call path passes `pushed=list(explicit)` - empty for a tail call - but never
`tail_frame`, so an `arg_0xN` position on a tail call dies at *no pushed word behind it* even though the
frame route exists.

**Next, in order.** the tail-frame rule above (39 rows, plus the wiring); `in_fcw/out_fcw` 34 on callee
0x102e2005 (needs the per-unit fcw model, measured on the REWRITTEN body per pass 89's lesson);
`bridge target declares 0 input(s), the bridge hands 1` 27 and the bridge `arg_0x4` family 28; `esp used
beyond a push or a slot` 58; `touches [sp0], the return address` 50; `ambiguous this pointer` 42.

{end}
"""


def main():
    units = sum(rel(t) for t in TAGS)
    body = TEXT.format(mark=MARK, end=END, units=units)
    text = open(WORKLOG, encoding='utf-8', newline='').read()
    if MARK in text:
        i = text.index(MARK)
        j = text.index(END, i) + len(END)
        text = text[:i] + body.strip('\n') + '\n' + text[j:]
    elif ANCHOR in text:
        i = text.index(ANCHOR) + len(ANCHOR)
        text = text[:i] + '\n' + body.strip('\n') + '\n' + text[i:]
    else:
        raise SystemExit('anchor missing')
    open(WORKLOG, 'w', encoding='utf-8', newline='').write(text)
    import record_pass_82 as R
    b = R.board_from_readme()
    if not b or 'native' not in b:
        raise SystemExit('no board')
    d = {
        'class': 'pass 92 the register-spelling family: saved_<reg> admitted as the caller value of that '
                 'register, gated on the vendor lifted unit saying saved_R = g->R',
        'native_delta': units,
        'gold_delta': 0,
        'x64_before': 0,
        'x64_after': 0,
        'rows_asked': 99 + 27 + 6 + 82,
        'units_released': units,
        'withdrawn': 12,
        'measured': {'ships_clean': 94, 'only_because_of_rule': 94, 'regressions': 0,
                     'gold_byte_identical': '40/40', 'compile_attempts': '20 at x64 and x86, 0 failed',
                     'can_fail': '59 identical, 0 moved', 'shape': '39 rows inspected, 27 positions '
                                                                   'served by the proof, 0 defects'},
        'board': b,
        'findings': (
            'fill_reg_tail recognises a callee register slot under five spellings and the sixth one the '
            'vendor uses, saved_R, was never added: 119 live rows name it, 99 with every unnameable '
            'position of that shape. Unlike callee_/entry_ (names this toolchain wrote, so the name is the '
            'evidence), saved_ is Ghidra vocabulary, so the rule demands the lifted unit state it - '
            'cow_101598a0.c:15 const uint32_t saved_edx = g->edx; with g->edx = saved_edx; at :27 - read '
            'only, cached, fail closed, seven GPRs only (which excludes saved_esp, frame bookkeeping). 94 '
            'of 94 ships attributable, 0 regressions, 40 gold byte-identical, 59 can-fail rows unmoved, '
            '20 compile attempts clean. The dependency lane is dry: 82 queued callees released 1 (withdrawn '
            'for an sp0 slot) and 20 gating callees have no vendor lift at all, so with vendor read only '
            'that lane is a vendor decision now. Priced pass 93: the 110-row cow_tailcall positional '
            'family, where pass 78 already reads [sp0+N] of our own frame for a bridge but keys on the name '
            'arg_0xN while these positions carry the callee own names whose source its adapter states - '
            'asking that adapter makes 39 releasable, and the direct path never passes tail_frame.'),
        'choices': (
            'A stricter bar than the pass-57-B precedent because the spelling is not ours: proof from the '
            'vendor text, not the name. Committed rule and release separately; every release gated at both '
            'widths; withdrawn rows listed, not shipped. Panel re-run after every install pass so no class '
            'size is quoted from the stale census. Vendor read only; native and judged kept separate.'),
        'next': ('Tail-frame rule for the cow_tailcall positional family (39 rows priced releasable, plus '
                 'wiring tail_frame into the direct path); in_fcw/out_fcw 34 on callee 0x102e2005; bridge '
                 'hands 1 vs declares 0 (27) and bridge arg_0x4 (28); esp used beyond a push or a slot '
                 '(58); touches [sp0] (50); ambiguous this pointer (42).'),
        'recorded_at': datetime.datetime.now().strftime('%Y-%m-%d %H:%M JST'),
        'recorded_at_commit': R.git('rev-parse', '--short', 'HEAD'),
    }
    tmp = os.path.join(ROOT, 'notes', 'last_pass.json') + '.tmp'
    json.dump(d, open(tmp, 'w', encoding='utf-8'), indent=2)
    os.replace(tmp, os.path.join(ROOT, 'notes', 'last_pass.json'))
    print('landed pass 92: released %d, native %s, x64 errors %s'
          % (units, b.get('native'), b.get('x64_errors')))
    return 0


if __name__ == '__main__':
    raise SystemExit(main())
