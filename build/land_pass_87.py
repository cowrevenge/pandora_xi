"""Pass 87: worklog + last_pass record (compact; the detail lives in the patch script docstring)."""
import datetime
import json
import os
import sys

ROOT = os.path.dirname(os.path.dirname(os.path.abspath(__file__)))
sys.path.insert(0, os.path.join(ROOT, 'build'))
WORKLOG = os.path.join(ROOT, 'docs', 'WORKLOG.md')
ANCHOR = '<!-- PANDORA-PASS-86:END -->'
MARK = '<!-- PANDORA-PASS-87:BEGIN -->'
END = '<!-- PANDORA-PASS-87:END -->'


def rel(t):
    p = os.path.join(ROOT, 'build', 'released_%s.json' % t)
    return len(json.load(open(p, encoding='utf-8'))) if os.path.exists(p) else 0


TEXT = """
{mark}

## Pass 87 - the residue sweep: computed-target calls pass 49 claimed but never emitted (+{units} native)

**Measured first.** The plumbing gate still held 158 rows, and the biggest shape was `cow_thiscall` /
`cow_thiscall_cdecl` with a target already rewritten into native accessor form
(`xi_ld32(XI_PTR(unsigned char *, t9) + (88))`). Rather than guess why the rewriter left it, I re-evaluated
the shipping plan's own guards on the LIVE text (build/attribute_plan_87.py - the vendor file is useless
here because other passes rewrite it before these plans see it). Over 20 rows / 230 sites:
**168 stood down for pass 49**, 57 were blocked by an x87 helper in the arguments (`cow_f2bits`, a different
class), 2 by `COW_IMG` in the target, 3 accepted.

**The defect, named.** Pass 82 made the computed-target plan the *residue* of pass 49 so it would not
preempt pass 49's better register-forwarding form. But the two run at different times: `find_call_sites`
runs early, pass 49 runs later. The residue check asks pass 49's predicate at the EARLY moment; when pass 49
claims there and then declines to emit at its own later moment, nobody renders the site and the guest helper
stays in the body. The deferral created orphans.

**The rule** (build/patch_residue_sweep_87.py, three hunks): a sweep that runs AFTER every call path has had
its turn and immediately before the gate derives `_scan` from `out`, taking only sites still holding a
positional helper with a non-literal target. In that position the stand-down is wrong by construction, so the
plan is asked with `late=True`, which switches off exactly that one guard and nothing else - tail helpers,
literals and plumbing still refuse. The patch script asserts the placement (`pass49 < sweep < _scan`),
because placement *is* this rule; a sweep in the wrong position is a different, worse rule.

**Evidence it is safe and honest.** Re-measured with the rule exec'd back out in memory and installed rows
excluded: 32 rows ship, **4 only because of the rule** (28 are stale census lines the earlier passes had
already unblocked - claimed as native units, not as this rule's win), **0 regressions**, and **40 installed
gold units byte-identical**. Released 32, 0 withdrawn. The attribution split is stated in the commit message
so the number cannot be re-told as 32-for-the-rule.

**Honest verdict on the rule itself.** 4 rows for a change inside the call pipeline is at the low end of
what this repo ships (pass 84's candidate was 2 and was withdrawn). It stays because it fixes a *structural*
orphan rather than admitting a name shape, it caused zero drift, and the same sweep will pay more as other
classes are fixed: 57 of the remaining sites are blocked only by an x87 helper sitting in the arguments, so
the float rule (docs/FLOAT_RULE.md) now has a 57-row customer with the call path already ready for it.

**Next, in order.** (1) The x87 helper class - 28 sole-cause plumbing rows plus the 57 sites above, which is
now the cheapest remaining plumbing win. (2) `runtime helper (the guest model leaking in)` 24. (3) Per-shape
work on `cow_thiscall` under-supply (206). (4) `esp used beyond a push or a slot` 58, `ambiguous this
pointer` 51, `touches [sp0]` 50. Keep re-running the dependency lane after each rule pass.

{end}
"""


def main():
    units = rel('87')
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
        raise SystemExit('no board yet')
    d = {
        'class': 'pass 87 the residue sweep: render computed-target call helpers that pass 49 claimed but '
                 'never emitted',
        'native_delta': units,
        'gold_delta': 0,
        'x64_before': 0,
        'x64_after': 0,
        'rows_asked': 75,
        'units_released': units,
        'by_rule': 4,
        'stale_census': units - 4,
        'regressions': 0,
        'no_drift': '40 installed gold units byte-identical',
        'board': b,
        'findings': (
            '168 of 230 sampled sites stood down for pass 49 and were then never emitted by it - the pass-82 '
            'residue check asks pass 49 predicate at the early find_call_sites moment while pass 49 renders '
            'later, so a claim that does not materialise orphans the site with the helper still in the body. '
            'A sweep placed after every call path and before the gate derives _scan recovers those, with '
            'only the stand-down guard relaxed (late=True). 32 rows released, 4 of them only because of the '
            'rule, 0 regressions, 40 gold units unmoved. 57 further sites are blocked only by an x87 helper '
            'in the arguments, so docs/FLOAT_RULE.md now has a 57-row customer with the call path ready.'),
        'choices': (
            'Shipped a 4-row rule because it fixes a structural orphan (not a name shape) with zero drift, '
            'and said so alongside the honest attribution split; pass 84 set the counter-example (a 2-row '
            'name-shape rule withdrawn). Asserted placement in the patch script because placement is the '
            'rule. Vendor untouched; native and judged kept separate.'),
        'next': ('x87 helper class (28 sole-cause + 57 argument-blocked sites, docs/FLOAT_RULE.md), then '
                 'runtime helper (the guest model leaking in) 24, then per-shape cow_thiscall under-supply '
                 '(206), then esp 58 / ambiguous this 51 / touches [sp0] 50. Re-run the dependency lane '
                 'after each rule pass; keep the judge queue drained.'),
        'recorded_at': datetime.datetime.now().strftime('%Y-%m-%d %H:%M JST'),
        'recorded_at_commit': R.git('rev-parse', '--short', 'HEAD'),
    }
    tmp = os.path.join(ROOT, 'notes', 'last_pass.json') + '.tmp'
    json.dump(d, open(tmp, 'w', encoding='utf-8'), indent=2)
    os.replace(tmp, os.path.join(ROOT, 'notes', 'last_pass.json'))
    print('landed pass 87: units %d (by rule 4), native %s, x64 errors %s'
          % (units, b.get('native'), b.get('x64_errors')))
    return 0


if __name__ == '__main__':
    raise SystemExit(main())
