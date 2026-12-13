"""Pass 88 measurement: does the tail-survive rule make rows native, and only because of it?"""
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
import patch_tail_survive_88 as PT                                   # noqa: E402

VENDOR = os.path.join(ROOT, 'vendor', 'cow_ffxi_disassembly', 'src', 'lifted')
REGISTRY = json.load(open(os.path.join(ROOT, 'notes', 'native_registry.json'), encoding='utf-8'))
ROWS = json.load(open(os.path.join(ROOT, 'build', 'reask_88.json'), encoding='utf-8'))


def installed():
    out = set()
    for root, _d, files in os.walk(os.path.join(ROOT, 'src', 'native')):
        for f in files:
            m = re.search(r'_([0-9a-fA-F]{8})\.c$', f)
            if m:
                out.add(m.group(1).lower())
    return out


def reversed_module():
    src = open(PT.TARGET, encoding='utf-8', newline='').read()
    for i, (b, a, n) in enumerate(PT.HUNKS):
        if src.count(a) != n:
            raise SystemExit('cannot reverse hunk %d (%d != %d)' % (i + 1, src.count(a), n))
        src = src.replace(a, b, n)
    for probe in ('def callee_never_writes_reg(', '_tail_survive = set()',
                  'set(out_regs) - _tail_survive'):
        if probe in src:
            raise SystemExit('rule survives reversal (%r)' % probe)
    m = types.ModuleType('nativeize_reversed_88')
    m.__file__ = PT.TARGET
    exec(compile(src, PT.TARGET, 'exec'), m.__dict__)               # noqa: S102
    return m


def render(mod, e, txt, ctx):
    layout, names, oracle = ctx
    try:
        res = mod.transpile(e, txt, layout, names, oracle.get(e, ''), REGISTRY)
    except Exception as exc:                                        # noqa: BLE001
        return None, 'RAISED %s' % str(exc)[:70]
    return ((res[0] if res else '') or None), ((res[3] if (res and len(res) > 3) else '') or '')


def main():
    ctx = P52.ctx()
    REV = reversed_module()
    disk = installed()
    limit = int(os.environ.get('LIMIT', '260'))
    ships = by_rule = regress = 0
    others = []
    for e in ROWS[:limit]:
        if e.lower() in disk:
            continue
        p = os.path.join(VENDOR, 'cow_%s.c' % e)
        if not os.path.exists(p):
            continue
        txt = open(p, encoding='utf-8', errors='replace').read()
        live, lw = render(NZ, e, txt, ctx)
        rev, _rw = render(REV, e, txt, ctx)
        lc = bool(live) and not BD.classify(live)
        rc = bool(rev) and not BD.classify(rev)
        if lc:
            ships += 1
            if not rc:
                by_rule += 1
        else:
            others.append((e, (lw or 'no sentence')[:92]))
        if rc and not lc:
            regress += 1
            print('   REGRESSION %s' % e)
    print('asked %d of %d (installed excluded)' % (min(limit, len(ROWS)), len(ROWS)))
    print('ships clean               : %d' % ships)
    print('  ONLY because of the rule: %d   <- pays out' % by_rule)
    print('regressions               : %d   <- must be 0' % regress)
    seen = {}
    for _e, w in others:
        seen[w[:52]] = seen.get(w[:52], 0) + 1
    for k, v in sorted(seen.items(), key=lambda kv: -kv[1])[:5]:
        print('   %3d x %s' % (v, k))
    return 0


if __name__ == '__main__':
    raise SystemExit(main())
