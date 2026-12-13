"""Pass 84: did the rule itself do anything, or is this just a stale census paying out?

The probe shipped 63 rows but none carried the rule's note, so the honest question is a live-vs-reversed
one: transpile each row with the rule on disk and with the rule exec'd back out in memory, and count
  fired       rows whose text differs (the rule changed the emission)
  ship_by_rule rows that are classify-clean ONLY with the rule
  ship_anyway  rows that ship with the rule OFF too - those are wins of the earlier passes, and the
               worklog must not claim them for this rule
This is also the attributable arm of the control, factored out so the answer is cheap to re-check.
"""
import json
import os
import re
import sys
import types

ROOT = os.path.dirname(os.path.dirname(os.path.abspath(__file__)))
sys.path.insert(0, os.path.join(ROOT, 'tools'))
sys.path.insert(0, os.path.join(ROOT, 'build'))
import build as BD                                                  # noqa: E402
import nativeize as NZ                                              # noqa: E402
import price_callees_52 as P52                                      # noqa: E402
import patch_saved_param_84 as PT                                    # noqa: E402

VENDOR = os.path.join(ROOT, 'vendor', 'cow_ffxi_disassembly', 'src', 'lifted')
REGISTRY = json.load(open(os.path.join(ROOT, 'notes', 'native_registry.json'), encoding='utf-8'))
ROWS = json.load(open(os.path.join(ROOT, 'build', 'reask_84.json'), encoding='utf-8'))


def reversed_module():
    src = open(PT.TARGET, encoding='utf-8', newline='').read()
    for i, (before, after, expected) in enumerate(PT.HUNKS):
        if src.count(after) != expected:
            raise SystemExit('cannot reverse hunk %d: AFTER found %d, expected %d'
                             % (i + 1, src.count(after), expected))
        src = src.replace(after, before, expected)
    for probe in ('_SAVED_SHAPE = re.compile(', '_SAVED_SHAPE.match(pn)',
                  'a value the callee saves and restores itself'):
        if probe in src:
            raise SystemExit('the rule survives reversal (%r)' % probe)
    mod = types.ModuleType('nativeize_reversed_84')
    mod.__file__ = PT.TARGET
    exec(compile(src, PT.TARGET, 'exec'), mod.__dict__)            # noqa: S102
    if hasattr(mod, '_SAVED_SHAPE'):
        raise SystemExit('the shape constant survived reversal')
    return mod


def render(mod, e, txt, layout, names, oracle):
    try:
        res = mod.transpile(e, txt, layout, names, oracle.get(e, ''), REGISTRY)
    except Exception as exc:                                        # noqa: BLE001
        return None, 'RAISED %s' % str(exc)[:60]
    return ((res[0] if res else '') or None), ((res[3] if (res and len(res) > 3) else '') or '')


def main():
    layout, names, oracle = P52.ctx()
    REV = reversed_module()
    limit = int(os.environ.get('LIMIT', '120'))
    fired = ship_by_rule = ship_anyway = refuse_by_rule = same_refusal = 0
    examples = []
    for e in ROWS[:limit]:
        p = os.path.join(VENDOR, 'cow_%s.c' % e)
        if not os.path.exists(p):
            continue
        txt = open(p, encoding='utf-8', errors='replace').read()
        live, lw = render(NZ, e, txt, layout, names, oracle)
        rev, rw = render(REV, e, txt, layout, names, oracle)
        if live != rev:
            fired += 1
            if len(examples) < 3:
                examples.append((e, (live or '')[:0], (rw or '')[:90]))
        lclean = bool(live) and not BD.classify(live)
        rclean = bool(rev) and not BD.classify(rev)
        if lclean and not rclean:
            ship_by_rule += 1
        elif lclean and rclean:
            ship_anyway += 1
        elif not lclean and rclean:
            refuse_by_rule += 1
        else:
            same_refusal += 1
    print('asked %d rows' % min(limit, len(ROWS)))
    print('rows whose TEXT the rule changed            : %d' % fired)
    print('ship ONLY because of the rule                : %d   <- this pass pays out' % ship_by_rule)
    print('ship with the rule OFF too (earlier passes)  : %d   <- not claimed here' % ship_anyway)
    print('refuse only with the rule on (a regression)  : %d   <- must be 0' % refuse_by_rule)
    print('still refused either way                     : %d' % same_refusal)
    for e, _a, w in examples:
        print('   changed text: %s | reversed refusal: %s' % (e, w))
    return 0


if __name__ == '__main__':
    raise SystemExit(main())
