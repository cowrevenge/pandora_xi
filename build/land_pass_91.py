"""Pass 91: worklog + notes/last_pass.json (numbers from disk)."""
import datetime
import json
import os
import sys

ROOT = os.path.dirname(os.path.dirname(os.path.abspath(__file__)))
sys.path.insert(0, os.path.join(ROOT, 'build'))
WORKLOG = os.path.join(ROOT, 'docs', 'WORKLOG.md')
ANCHOR = '<!-- PANDORA-PASS-90:END -->'
MARK = '<!-- PANDORA-PASS-91:BEGIN -->'
END = '<!-- PANDORA-PASS-91:END -->'
TAGS = ('91a', '91b', '91c', '91d', '91e', '91f')


def rel(t):
    p = os.path.join(ROOT, 'build', 'released_%s.json' % t)
    return len(json.load(open(p, encoding='utf-8'))) if os.path.exists(p) else 0


TEXT = """
{mark}

## Pass 91 - an under-supplied call is named from the callee's own declaration (+{units} native)

**The class, and how it was found.** The goal says take the class blocking the most of the build, so the
first job was to know what that is. The census (build/native_refusals.csv) is written by a full sweep -
cycle 69 finished - but every install since then makes rows shipable that the census still blames on their
callee, and the census records only rows that were *asked*. It was lying by about a thousand units. So this
pass opened with an instrument rather than a rule: **build/panel_91.py** re-asks every vendor unit that has
no generated file, through the shipping transpiler, resumably, and writes the live reason per row. Its first
output settled two things at once: the 61-row `no parameter list` class I was about to write a rule for was
**49 rows that transpile clean today** and 12 real refusals (a stale artifact of the callee installs in
passes 83/89/90/91a - a rule written for it would have served a class that no longer existed), and the real
biggest single sentence was `callee 0xX declares N input(s), the call site supplies M` - **321 rows**.

**Why the refusal was wrong, with the evidence.** The arity gate (nativeize.py:4191) compares the callee's
*registry input counter* with the number of values the call site carries, and in the under-supply direction
refuses there - before `conv_args` (:3900) and `fill_reg_tail`, the two functions that exist precisely to
name a callee's declared positions from the callee's own header, are consulted. Pass 52 gave the over-supply
direction that treatment; the under-supply direction was closed on the theory that *the site owes values*.
The hot callee (68 rows) is `ChatLog_AddMessage7Code37B` at 0x10129e30, whose own header is

    uint32_t ChatLog_AddMessage7Code37B(unsigned char *self, uint32_t in_edx, uint32_t in_esi,
        uint32_t machine_edx, uint32_t arg_0x4, uint32_t arg_0x5, uint32_t arg_0x6,
        uint32_t *out_eax, uint32_t *out_edx);

and whose call site is `cow_thiscall(g, COW_IMG(0x10129e30u), <self>, 1, 0xb3u)` - the guest pushed **one**
word. Reading that callee's installed unit (build/read_sites_91.py) settles it per position: `arg_0x4` is
read before it is written (a real argument, and the site does carry 0xb3u for it), while `arg_0x5 = 3u` and
`arg_0x6 = 0u` are assigned on their own lines before any read - **dead on arrival**. A parameter the callee
overwrites before it reads it is not a value the call site owes: whatever we pass cannot reach a branch, a
store or a return. That is the same evidence shape this file already accepts for `pnx_fcw`
(`callee_param_proved_unused`), widened from *never mentioned* to *written before its first read*.

**The rule is a pair, and neither half ships without the other** (measured: the `fill_reg_tail` half alone
leaves the row refused at the gate; the gate half alone leaves it refused for want of a word).
  - A. `callee_param_written_first(callee, entry, name)` reads the callee's installed unit, blanks comments,
    and scans only the body after the definition's opening brace, so the *declaration* is not a use. First
    mention an assignment -> proved. Any other mention first (including `&name`) -> not proved. **Fail
    closed**: no header, no unit file, no parseable definition -> refuse as today.
  - B. `fill_reg_tail`: when an `arg_0xN` position has no pushed word behind it, ask A. Proved -> a typed
    zero in the callee's own declared type (`(T *)0` for a pointer, `0u` otherwise) plus a note saying which
    fact made it safe. Unproved -> the existing refusal, unchanged wording.
  - C. the gate: in the under-supply direction, when the callee's header is readable and declares at least
    as many positions as the counter demands, stop pre-empting - hand the row to the filler, which refuses
    on its own with a precise reason. Restricted to the positional helper family, and the over-supply hazard
    sentence is suppressed on this path because it would describe a trim that did not happen.

**Controls (seven arms, all pass).** 321-row live population; **129 units ship and all 129 only because of
the rule**, 0 regressions; shape inspected 43 rule-changed rows for balanced text and for every emitted call
passing exactly the callee's declared arity with each `0u` justified by the shipping proof; predicate asks
the *shipping* proof on known answers (arg_0x5/arg_0x6 proved, arg_0x4 not, a nonsense name not, an absent
unit file not - fail-closed) and confirms `oversupply_split` still refuses under-supply, i.e. the gate is
what changed, not the split; can-fail 59 rows that shipped clean with the rule off kept identical text, 0
moved; **40 installed gold units byte-identical**; 14 compile attempts at x64 and x86 on rule-only units, 0
failed.

**Three instrument bugs caught before they could speak.** The shape arm's first version reported 16 defects
of the form *calls script_define_get_float with 12 args, the header declares 4*: `plain_txt.index('(', s)`
searched **from the start of the file**, so the paren walk began in an unrelated statement - and
`build/show_named_call_91.py` proved the row contains **no verbatim call to that name at all**. A `%d` fed a
string raised in the same arm. And the patch script checked its MARKERS after *each* hunk, so a marker
belonging to a later hunk aborted a good patch. All three were my instruments, not the rule - which is why
the arms are run against the shipping code and a claimed defect gets read verbatim before it gets acted on.

**Releases and honest numbers.** {units} units released across six gated commits (3 dependency-lane
cascade, 49 + 65 from the refreshed panel, 198 from the class itself, 26 more after the rule reshuffled
populations); the gate withdrew 22 for compile failures at one width or a `sp0 slot` classify disagreement,
and those are listed, not shipped. Vendor stayed read only; native and judged stay separate numbers.

**Next, in order.** Re-run the dependency lane (198 new callees unblock dependents - the lane has paid 3x
its direct yield before); then the live classes this panel now reports: `esp used beyond a push or a slot`
58, `an indirect bridge with a LITERAL target` 55 (my notes say all of those are over `OVERSUPPLY_MAX=8`, so
verify before writing), `touches [sp0], the return address` 50, `ambiguous this pointer` 42, the
`cow_tailcall supplies N` family (34 + 19 + 17 - the same under-supply shape on the tail path), the register
`saved_*`/`arg_0xN` families (28 + 23 + 21), and `in_fcw/out_fcw` 34 on callee 0x102e2005.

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
        'class': 'pass 91 the under-supply arity class (321 live rows): the callee own declaration names the '
                 'deficit positions, and a parameter the callee writes before reading takes a typed zero',
        'native_delta': units,
        'gold_delta': 0,
        'x64_before': 0,
        'x64_after': 0,
        'rows_asked': 321 + 37 + 3,
        'units_released': units,
        'withdrawn': 22,
        'measured': {'ships_clean': 129, 'only_because_of_rule': 129, 'regressions': 0,
                     'gold_byte_identical': '40/40', 'compile_attempts': '14 at x64 and x86, 0 failed',
                     'can_fail': '59 identical, 0 moved'},
        'board': b,
        'findings': (
            'The census was lying: it is a sweep snapshot that records only rows ASKED, so after four passes '
            'of installs its class sizes were fiction - the 61-row no-parameter-list class I was about to '
            'write a rule for was 49 stale rows that transpile clean today and 12 real refusals. Built '
            'build/panel_91.py (live re-ask of every not-installed row through the shipping transpiler, '
            'resumable) and took the biggest live sentence instead: 321 rows of callee declares N inputs, '
            'the call site supplies M. The arity gate refused that in the under-supply direction BEFORE '
            'conv_args/fill_reg_tail could name the positions from the callee header; reading the hot callee '
            'ChatLog_AddMessage7Code37B showed the deficit parameters arg_0x5 and arg_0x6 are assigned '
            'constants before any read (dead on arrival), so the site owes nothing for them - the same '
            'evidence shape as callee_param_proved_unused for pnx_fcw, widened to written-before-read. '
            'Shipped as a pair (typed zero in fill_reg_tail + gate delegation for the positional family), '
            'fail closed, 129 of 129 ships attributable, 0 regressions, 40 gold byte-identical. Three of my '
            'own instruments were wrong before the rule was believed: index() searching from 0 (16 phantom '
            'arity defects, and the row had no call to that name at all), a %d fed a string, and per-hunk '
            'marker checks that aborted a good patch.'),
        'choices': (
            'Panel first, rule second: no class size is quoted from the census again without a live re-ask. '
            'A typed zero is admitted only where the callee text itself proves the incoming value is '
            'unreachable, and the callee header is the only source of the parameter names (never invented). '
            'The gate delegates only for OVERSUPPLY_HELPERS and only when the header covers the demanded '
            'positions, so the filler keeps the right of refusal with its own reason. Committed the rule and '
            'the releases separately, every 50 units, pushed and verified remote==local each time. Vendor '
            'read only; native and judged reported separately.'),
        'next': ('Re-run the dependency lane (198 new callees unblock dependents); then esp used beyond a '
                 'push or a slot (58), an indirect bridge with a LITERAL target (55, verify the over-supply '
                 'bound first), touches [sp0] the return address (50), ambiguous this pointer (42), the '
                 'cow_tailcall supplies N family (34+19+17), the register saved_*/arg_0xN families '
                 '(28+23+21), and in_fcw/out_fcw (34) on callee 0x102e2005.'),
        'recorded_at': datetime.datetime.now().strftime('%Y-%m-%d %H:%M JST'),
        'recorded_at_commit': R.git('rev-parse', '--short', 'HEAD'),
    }
    tmp = os.path.join(ROOT, 'notes', 'last_pass.json') + '.tmp'
    json.dump(d, open(tmp, 'w', encoding='utf-8'), indent=2)
    os.replace(tmp, os.path.join(ROOT, 'notes', 'last_pass.json'))
    print('landed pass 91: released %d, native %s, x64 errors %s'
          % (units, b.get('native'), b.get('x64_errors')))
    return 0


if __name__ == '__main__':
    raise SystemExit(main())
