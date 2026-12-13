"""Pass 93: worklog + notes/last_pass.json (numbers from disk)."""
import datetime
import json
import os
import sys

ROOT = os.path.dirname(os.path.dirname(os.path.abspath(__file__)))
sys.path.insert(0, os.path.join(ROOT, 'build'))
WORKLOG = os.path.join(ROOT, 'docs', 'WORKLOG.md')
ANCHOR = '<!-- PANDORA-PASS-92:END -->'
MARK = '<!-- PANDORA-PASS-93:BEGIN -->'
END = '<!-- PANDORA-PASS-93:END -->'
TAGS = ('93a',)


def rel(t):
    p = os.path.join(ROOT, 'build', 'released_%s.json' % t)
    return len(json.load(open(p, encoding='utf-8'))) if os.path.exists(p) else 0


TEXT = """
{mark}

## Pass 93 - a tail call may read the callee's stack arguments out of this unit's own frame (+{units} native)

**Why this class.** The pass-92 panel left 1,340 not-installed rows; the largest mechanism still alive was
the tail-call twin of pass 91's arity class - **110 rows** saying `callee 0xX declares N positional input(s),
the cow_tailcall call supplies M`. Pass 91's written-before-read proof covered only 9 of them, so I priced
the residue on a different evidence source and found the class was not missing values at all: it was missing
a route. A `cow_tailcall` site carries only (g, target, eax, ecx, edx) - a `jmp` pushes nothing - yet the
callee's own lifted adapter states exactly where each declared parameter comes from:

    vendor/cow_ffxi_disassembly/src/lifted/cow_10074e60.c
        24:  const uint32_t arg1 = rd32(sp0 + 0x4u);
        25:  const uint32_t arg2 = rd32(sp0 + 0x8u);
    vendor/cow_ffxi_disassembly/src/lifted/cow_10265a50.c
        param_1 = rd32((uint32_t)(sp0 + 4u + 0x0u));  param_2 = rd32((uint32_t)(sp0 + 4u + 0x4u)); ...

Because the call is a `jmp`, esp was never touched, so `[esp+0xN]` at the callee's entry is still
`[sp0+0xN]` of THIS unit's frame. Pass 78 already reads exactly that - for a bridge, and keyed on the name
`arg_0xN`. These positions carry the callee's own words (`arg1`, `param_2`), so the name route missed them
even though the callee had already said where they live.

**The rule, as five hunks - and the two that are pure wiring.**
  - A. `callee_param_frame_offset(entry, name)` parses the callee's adapter statement and admits ONE shape:
    a 32-bit read of `sp0 + A (+ B)`, both constants, aligned, 4 <= N < 0x10000. No register in the
    expression, no computed base, cached, and **fail closed** - anything looser returns None and the row
    keeps the refusal it has. (The `+ B` sum was added *after* `build/residual_93.py` read the units and
    showed the lifts spell the word as `sp0 + 4u + 0x4u`; my first version admitted only `+ 0x0`, so
    exactly one parameter per callee named and the class looked 4x smaller than it is.)
  - B. `fill_reg_tail`: on a tail call, a declared parameter whose offset the statement gives is read with
    `xi_ld32(pnx_sp0 + N)` - and the frame buffer's span/used bookkeeping moves with the access, or the call
    compiles and reads past the end of `pnx_frame` at runtime.
  - C. the register-passing pool gate stops pre-empting the filler for `cow_tailcall` / `cow_call_regs` /
    `cow_fastcall` when the callee's header covers the demanded positions; the filler keeps the right to
    refuse, with its own reason.
  - D. **the wiring bug**: the direct call path passed `pushed=list(explicit)` - empty for a tail call -
    and never `tail_frame`, so pass 78's frame route was unreachable from the path that most needed it.
  - E. and pass 91's gate had to accept `cow_tailcall` too: it is not in the positional helper family
    precisely *because* a jmp has no left-to-right list - which is exactly why the delegation belongs there.

**Controls (seven arms, all pass).** Population 39 priced rows; **14 units ship and all 14 only because of
the rule**, 0 regressions; shape inspected 14 rule-changed rows and 25 frame reads, each justified by the
callee's own text through one of the two routes; predicate on known answers including the sum spelling
(`param_2 -> 8`), `self` (not a pushed word), a name the adapter never assigns, an absent lifted unit, and
six parser cases driven through the module's own cache; can-fail 59 rows that shipped clean with the rule
off kept identical text, 0 moved; **40 installed gold units byte-identical**; 12 compile attempts at x64 and
x86 on rule-only units, 0 failed.

**My instruments lied three times before the rule was believed, and each was fixed in the instrument.**
(1) `m.group(2)` did not exist - the second constant sat in a non-capturing group - and my own
`except Exception` swallowed the IndexError so the helper returned None for everything: the **predicate**
arm caught it, which is what it is for. (2) A hunk put `need = declared - len(supplied)` inside the
`if ent.get('self'):` block, so `cow_call_regs` rows raised `UnboundLocalError`: the **can-fail** arm caught
it by reporting rows that shipped clean with the rule off and then moved. (3) The **shape** arm blamed the
unit's own push/pop bookkeeping (`xi_st32(pnx_sp0 + (0), ...)`) on the rule and reported 8 phantom defects;
it now looks only inside a callee's argument list, and the phantom class went to zero. A fourth, in the
patch script itself: an edit that joined the docstring to its `def` line, caught by the script's
`compile()` gate before the file was written.

**Releases and what is left.** {units} units released (0 withdrawn). The 25 rows still refused now name
honest causes rather than a missing route: 10 `a tail call to 0xX cannot give this unit what it must return`,
8 `a tail call leaves N register output(s) ... the callee does not declare all of them as out_ parameters`,
2 dependency, 2 register-spelling - which is pass 94's class.

**Next, in order.** the tail-call return shape (10 rows: callee returns u32 while this unit returns void is
a call plus a discarded value; the reverse needs pass 88's `callee_never_writes_reg` proof plus the
shim-seeded `out_eax`, so it is two rules, not one); `esp used beyond a push or a slot` 58; `an indirect
bridge with a LITERAL target` 55 (verify the over-supply bound before writing); `touches [sp0], the return
address` 50; `ambiguous this pointer` 42; `in_fcw/out_fcw` 34 on callee 0x102e2005.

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
        'class': 'pass 93 the tail-call positional family (110 live rows): the callee own adapter statement '
                 'names the word, and because the call is a jmp it is read from this unit own frame',
        'native_delta': units,
        'gold_delta': 0,
        'x64_before': 0,
        'x64_after': 0,
        'rows_asked': 39,
        'units_released': units,
        'withdrawn': 0,
        'measured': {'ships_clean': 14, 'only_because_of_rule': 14, 'regressions': 0,
                     'gold_byte_identical': '40/40', 'compile_attempts': '12 at x64 and x86, 0 failed',
                     'can_fail': '59 identical, 0 moved',
                     'shape': '14 changed rows, 25 frame reads, each justified by the callee text'},
        'board': b,
        'findings': (
            'The class was missing a route, not values. A cow_tailcall site carries no push list (a jmp), so '
            'the pool gate refused it, while the callee lifted adapter states where each declared parameter '
            'lives (arg1 = rd32(sp0 + 0x4u), and the lift spells it as a sum: rd32((uint32_t)(sp0 + 4u + '
            '0x4u))). A jmp does not touch esp, so those words are still in THIS unit frame - pass 78 reads '
            'exactly that, but only for a bridge and only for a name spelled arg_0xN. Added the offset '
            'reader (one admitted shape, fail closed, cached), the tail-call naming in fill_reg_tail with '
            'the frame span moved with the access, and two wiring fixes: the direct path never passed '
            'tail_frame, and pass 91 gate did not admit cow_tailcall although a jmp is exactly the case '
            'where the site cannot carry the words. 14 of 14 ships attributable, 0 regressions, 40 gold '
            'byte-identical. Four instrument bugs of mine were caught before the rule was believed: a '
            'non-capturing group whose IndexError my own except swallowed (predicate arm), an indentation '
            'slip that unbound need (can-fail arm), a shape arm blaming the units own push bookkeeping for '
            'the rule (fixed to inspect callee argument lists), and a joined docstring stopped by the patch '
            'scripts compile gate.'),
        'choices': (
            'Read the offset from the callee own adapter statement instead of inferring it from the '
            'parameter POSITION, and admit one narrow shape with everything else returning None, so an '
            'unusual expression keeps the honest refusal. Keep the frame buffer bookkeeping with the '
            'invented access rather than letting it compile into an overrun. Delegate at two gates rather '
            'than naming values in the gates, so fill_reg_tail keeps the right of refusal with its own '
            'reason. Vendor read only; every release gated at both widths; native and judged separate.'),
        'next': ('Tail-call return shape (10 rows: callee u32 vs unit void is a call with the value '
                 'discarded; the reverse needs pass 88 callee_never_writes_reg plus the shim-seeded out_eax '
                 '- two rules); tail register outputs the callee does not declare (8); esp used beyond a '
                 'push or a slot (58); an indirect bridge with a LITERAL target (55); touches [sp0] (50); '
                 'ambiguous this pointer (42); in_fcw/out_fcw (34).'),
        'recorded_at': datetime.datetime.now().strftime('%Y-%m-%d %H:%M JST'),
        'recorded_at_commit': R.git('rev-parse', '--short', 'HEAD'),
    }
    tmp = os.path.join(ROOT, 'notes', 'last_pass.json') + '.tmp'
    json.dump(d, open(tmp, 'w', encoding='utf-8'), indent=2)
    os.replace(tmp, os.path.join(ROOT, 'notes', 'last_pass.json'))
    print('landed pass 93: released %d, native %s, x64 errors %s'
          % (units, b.get('native'), b.get('x64_errors')))
    return 0


if __name__ == '__main__':
    raise SystemExit(main())
