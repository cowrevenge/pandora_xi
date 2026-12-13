"""Pass 87 measurement: does the residue sweep make plumbing rows native, and only because of it?

Same three-number discipline that stopped pass 84 from claiming 122 rows it never produced:
  ships         not-installed rows that now produce a classify-clean body
  by_rule       of those, rows that do NOT ship with the rule exec'd back out in memory
  regressions   rows that shipped clean with the rule OFF but refuse with it ON (must be 0)
Installed rows are excluded up front.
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
import patch_residue_sweep_87 as PT                                  # noqa: E402

VENDOR = os.path.join(ROOT, 'vendor', 'cow_ffxi_disassembly', 'src', 'lifted')
REGISTRY = json.load(open(os.path.join(ROOT, 'notes', 'native_registry.json'), encoding='utf-8'))
LIST = os.path.join(ROOT, 'build', 'reask_87.json')


def installed_entries():
    out = set()
    for root, _d, files in os.walk(os.path.join(ROOT, 'src', 'native')):
        for f in files:
            m = re.search(r'_([0-9a-fA-F]{8})\.c$', f)
            if m:
                out.add(m.group(1).lower())
    return out


def reversed_module():
    src = open(PT.TARGET, encoding='utf-8', newline='').read()
    for i, (before, after, expected) in enumerate(PT.HUNKS):
        if src.count(after) != expected:
            raise SystemExit('cannot reverse hunk %d: AFTER found %d, expected %d'
                             % (i + 1, src.count(after), expected))
        src = src.replace(after, before, expected)
    for probe in ('_LATE87 = [False]', 'if not _LATE87[0]:', '_LATE87[0] = True'):
        if probe in src:
            raise SystemExit('the rule survives reversal (%r)' % probe)
    mod = types.ModuleType('nativeize_reversed_87')
    mod.__file__ = PT.TARGET
    exec(compile(src, PT.TARGET, 'exec'), mod.__dict__)            # noqa: S102
    return mod


def render(mod, e, txt, ctx):
    layout, names, oracle = ctx
    try:
        res = mod.transpile(e, txt, layout, names, oracle.get(e, ''), REGISTRY)
    except Exception as exc:                                        # noqa: BLE001
        return None, 'RAISED %s' % str(exc)[:70]
    return ((res[0] if res else '') or None), ((res[3] if (res and len(res) > 3) else '') or '')


def rows():
    if os.path.exists(LIST):
        return json.load(open(LIST, encoding='utf-8'))
    import csv
    inst = installed_entries()
    out = [r['entry'].lower().rjust(8, '0') for r in
           csv.DictReader(open(os.path.join(ROOT, 'build', 'native_refusals.csv'),
                               encoding='utf-8', errors='replace'))
           if 'guest plumbing left after rewrite' in (r.get('why') or '')
           and 'cow_thiscall' in (r.get('why') or '')
           and r['entry'].lower().rjust(8, '0') not in inst]
    out = sorted(set(out))
    json.dump(out, open(LIST, 'w', encoding='utf-8'), indent=0)
    return out


def main():
    ctx = P52.ctx()
    REV = reversed_module()
    disk = installed_entries()
    R = rows()
    limit = int(os.environ.get('LIMIT', '200'))
    ships = by_rule = regress = 0
    others = []
    for e in R[:limit]:
        if e.lower() in disk:
            continue
        p = os.path.join(VENDOR, 'cow_%s.c' % e)
        if not os.path.exists(p):
            continue
        txt = open(p, encoding='utf-8', errors='replace').read()
        live, lw = render(NZ, e, txt, ctx)
        rev, rw = render(REV, e, txt, ctx)
        lclean = bool(live) and not BD.classify(live)
        rclean = bool(rev) and not BD.classify(rev)
        if lclean:
            ships += 1
            if not rclean:
                by_rule += 1
        else:
            others.append((e, (lw or 'no sentence')[:96]))
        if rclean and not lclean:
            regress += 1
            print('   REGRESSION %s shipped clean with the rule off' % e)
    print('asked %d of %d rows (installed excluded)' % (min(limit, len(R)), len(R)))
    print('ships clean                  : %d' % ships)
    print('  only because of the rule    : %d   <- this pass pays out' % by_rule)
    print('regressions                   : %d   <- must be 0' % regress)
    seen = {}
    for _e, w in others:
        seen[w[:56]] = seen.get(w[:56], 0) + 1
    for k, v in sorted(seen.items(), key=lambda kv: -kv[1])[:6]:
        print('   %3d x %s' % (v, k))
    return 0


if __name__ == '__main__':
    raise SystemExit(main())
