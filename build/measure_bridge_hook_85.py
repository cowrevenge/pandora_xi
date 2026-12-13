"""Pass 85 ship measurement: does wiring the hook into the bridge path make bridge rows native?

Three numbers, deliberately separated, because pass 84 taught me that a single "ships" count lies:
  ships          not-installed rows that now produce a classify-clean body
  by_rule        of those, the ones whose text CHANGES when the hook is taken back out - the rows this
                 rule actually paid for
  no_hook_yet    rows still refusing with the hook-absent sentence (would prove hunk A did not apply)
Installed rows are excluded up front: they transpile clean in memory forever, and counting them credited
pass 84 with 122 units it never produced.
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
import patch_bridge_hook_85 as PT                                    # noqa: E402

VENDOR = os.path.join(ROOT, 'vendor', 'cow_ffxi_disassembly', 'src', 'lifted')
REGISTRY = json.load(open(os.path.join(ROOT, 'notes', 'native_registry.json'), encoding='utf-8'))
ROWS = json.load(open(os.path.join(ROOT, 'build', 'reask_85.json'), encoding='utf-8'))
NO_HOOK = 'this call path passes no machine-input hook'
HOOK_WHY = 'the hook was called and recorded no reason'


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
    for probe in ('this call path passes no machine-input hook',
                  'reg_fallback=_machine_reg_input)\n                        if _conv is None'):
        if probe in src:
            raise SystemExit('the rule survives reversal (%r)' % probe[:60])
    mod = types.ModuleType('nativeize_reversed_85')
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


def main():
    ctx = P52.ctx()
    REV = reversed_module()
    disk = installed_entries()
    limit = int(os.environ.get('LIMIT', '162'))
    ships = by_rule = still_no_hook = hook_silent = 0
    others = []
    for e in ROWS[:limit]:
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
            if live != rev or rclean is False:
                by_rule += 1
        else:
            others.append((e, (lw or 'no sentence')[:100]))
        if NO_HOOK in (lw or ''):
            still_no_hook += 1
        if HOOK_WHY in (lw or ''):
            hook_silent += 1
    print('asked %d of %d rows (installed excluded)' % (min(limit, len(ROWS)), len(ROWS)))
    print('ships clean                : %d' % ships)
    print('  of which ONLY with the rule: %d   <- this pass pays out' % by_rule)
    print('still printing the hook-absent sentence : %d' % still_no_hook)
    print('hook called but recorded nothing (defect): %d' % hook_silent)
    seen = {}
    for _e, w in others:
        seen[w[:60]] = seen.get(w[:60], 0) + 1
    for k, v in sorted(seen.items(), key=lambda kv: -kv[1])[:6]:
        print('   %3d x %s' % (v, k))
    json.dump([e for e in ROWS[:limit] if e.lower() not in disk],
              open(os.path.join(ROOT, 'build', 'asked_list_85.json'), 'w', encoding='utf-8'), indent=0)
    return 0


if __name__ == '__main__':
    raise SystemExit(main())
