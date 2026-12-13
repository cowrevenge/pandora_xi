"""Pass 87: which guard in call_site_indirect_plan is refusing these sites?

The spy showed sites where BOTH plans decline: pass 82's plan refuses and pass 49 passes, so nobody renders
them and the guest helper stays in the body. To fix the right thing I need the guard that said no, not a
guess - so this re-evaluates the shipping plan's own conditions one at a time on the live site text and
reports the first that rejects. (Reading the vendor file is useless: other passes rewrite the text before
these plans see it.)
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
LITERAL = re.compile(r'(?:COW_IMG\(\s*)?(?:0[xX][0-9a-fA-F]+|[0-9]+)[uU]?(?:\s*\))?')


def guard(helper, args, body):
    if len(args) < 3:
        return 'too few args'
    tgt = args[1].strip()
    if not tgt:
        return 'empty target'
    if LITERAL.fullmatch(tgt):
        return 'literal target'
    if NZ._PLUMB.search(tgt):
        m = re.search(NZ._PLUMB.pattern, tgt)
        return 'target plumbing: %r' % (m.group(0) if m else '?')
    rest = args[2:]
    if not rest:
        return 'no values'
    for a in rest:
        if NZ._PLUMB.search(a):
            m = re.search(NZ._PLUMB.pattern, a)
            return 'arg plumbing: %r in %r' % (m.group(0) if m else '?', a[:44])
    try:
        if NZ.indirect_helper_plan(helper, tgt, rest, body) is not None:
            return 'stood down for pass 49'
    except Exception as exc:                                        # noqa: BLE001
        return 'pass49 raised %s' % type(exc).__name__
    return 'SHOULD ACCEPT (plan refused for another reason)'


def main():
    inst = {str(k).lower().rjust(8, '0') for k in REG}
    rows = [r for r in csv.DictReader(open(CENSUS, encoding='utf-8', errors='replace'))
            if 'guest plumbing left after rewrite' in (r.get('why') or '')
            and 'cow_thiscall' in (r.get('why') or '')
            and r['entry'].lower().rjust(8, '0') not in inst]
    ctx = P52.ctx()
    layout, names, oracle = ctx
    import collections
    why = collections.Counter()
    samples = collections.defaultdict(list)
    for r in rows[:int(os.environ.get('N', '20'))]:
        e = r['entry'].lower().rjust(8, '0')
        p = os.path.join(VENDOR, 'cow_%s.c' % e)
        if not os.path.exists(p):
            continue
        txt = open(p, encoding='utf-8', errors='replace').read()
        seen = []

        def spy(helper, args, body=None):
            res = NZ.call_site_indirect_plan.__wrapped__(helper, args, body) \
                if hasattr(NZ.call_site_indirect_plan, '__wrapped__') else None
            g = guard(helper, list(args), body)
            seen.append(g)
            why[g.split(':')[0]] += 1
            if len(samples[g.split(':')[0]]) < 2:
                samples[g.split(':')[0]].append((e, helper, args[1][:80], g))
            return res

        # call the REAL plan once (so its own side effects are unchanged) and then attribute
        real = NZ.call_site_indirect_plan

        def wrapped(helper, args, body=None):
            out = real(helper, args, body)
            if out is None:
                spy(helper, args, body)
            else:
                why['accepted'] += 1
            return out

        NZ.call_site_indirect_plan = wrapped
        try:
            NZ.transpile(e, txt, layout, names, oracle.get(e, ''), REG)
        except Exception:                                           # noqa: BLE001
            pass
        finally:
            NZ.call_site_indirect_plan = real
    print('refusal attribution over %d rows:' % min(len(rows), int(os.environ.get('N', '20'))))
    for k, v in why.most_common(10):
        print('  %5d  %s' % (v, k))
        for s in samples.get(k, [])[:1]:
            print('         e.g. %s %s target=%s | %s' % s)
    return 0


if __name__ == '__main__':
    raise SystemExit(main())
