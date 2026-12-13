"""Pass 87 diagnosis: for the computed-target cow_thiscall plumbing rows, WHY is the site left?

The census says `waits: call target xi_ld32(XI_PTR(unsigned char *, t9) + (88))`, i.e. the generator saw the
site and declined it. Two shipping plans decide that: call_site_indirect_plan (pass 82) and
indirect_helper_plan (pass 49). Spying on them during a real transpile shows, per site, what the target and
arguments looked like AT THE MOMENT OF DECISION (the vendor text is raw; other passes rewrite it first, so
reading the vendor file tells me nothing - the lesson of pass 84) and which plan said no.

Read-only: monkeypatches the module-level names for the duration of the run.
"""
import csv
import json
import os
import re
import sys

ROOT = os.path.dirname(os.path.dirname(os.path.abspath(__file__)))
sys.path.insert(0, os.path.join(ROOT, 'tools'))
sys.path.insert(0, os.path.join(ROOT, 'build'))
import nativeize as NZ                                              # noqa: E402
import price_callees_52 as P52                                      # noqa: E402

CENSUS = os.path.join(ROOT, 'build', 'native_refusals.csv')
REG = json.load(open(os.path.join(ROOT, 'notes', 'native_registry.json'), encoding='utf-8'))
VENDOR = os.path.join(ROOT, 'vendor', 'cow_ffxi_disassembly', 'src', 'lifted')


def main():
    inst = {str(k).lower().rjust(8, '0') for k in REG}
    rows = [r for r in csv.DictReader(open(CENSUS, encoding='utf-8', errors='replace'))
            if 'guest plumbing left after rewrite' in (r.get('why') or '')
            and 'cow_thiscall' in (r.get('why') or '')
            and r['entry'].lower().rjust(8, '0') not in inst]
    print('rows to inspect: %d' % len(rows))
    ctx = P52.ctx()
    layout, names, oracle = ctx
    log = []
    orig_plan = NZ.call_site_indirect_plan
    orig_49 = NZ.indirect_helper_plan

    def plan_spy(helper, args, body=None):
        r = orig_plan(helper, args, body)
        log.append(('82', helper, (args[1] if len(args) > 1 else '')[:70],
                    [a[:26] for a in args[2:5]], 'ACCEPT' if r is not None else 'REFUSE'))
        return r

    def p49_spy(helper, target, vals, body=None):
        r = orig_49(helper, target, vals, body)
        log.append(('49', helper, (target or '')[:70], [str(v)[:26] for v in (vals or [])[:3]],
                    'CLAIM' if r is not None else 'pass'))
        return r

    NZ.call_site_indirect_plan = plan_spy
    NZ.indirect_helper_plan = p49_spy
    shown = 0
    for r in rows[:int(os.environ.get('N', '4'))]:
        e = r['entry'].lower().rjust(8, '0')
        p = os.path.join(VENDOR, 'cow_%s.c' % e)
        if not os.path.exists(p):
            continue
        log.clear()
        try:
            res = NZ.transpile(e, open(p, encoding='utf-8', errors='replace').read(),
                               layout, names, oracle.get(e, ''), REG)
        except Exception as exc:                                    # noqa: BLE001
            print('%s RAISED %s' % (e, str(exc)[:80]))
            continue
        why = (res[3] if (res and len(res) > 3) else '') or ''
        shown += 1
        print('== row %s  refusal: %s' % (e, why[:120]))
        for rec in log[-14:]:
            print('   plan%s %-20s target=%-70s args=%s -> %s' % rec)
    NZ.call_site_indirect_plan = orig_plan
    NZ.indirect_helper_plan = orig_49
    return 0


if __name__ == '__main__':
    raise SystemExit(main())
