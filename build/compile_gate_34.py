"""Pass 34: compile gate for the units this pass installed.

The goal says a passes new errors get fixed before the next pass, so every unit released above is compiled at
BOTH widths with the pointer-width warning family as -Werror, and any unit that fails is reported (and withdrawn
from the install if it cannot be fixed) rather than left to break the DLL link.

Unmeasured is a failure, not a zero: a unit that never got compiled is counted separately so a silent skip can
never read as a pass (the pass-32 lesson).
"""
import json
import os
import re
import sys

ROOT = os.path.dirname(os.path.dirname(os.path.abspath(__file__)))
os.chdir(ROOT)
sys.path.insert(0, os.path.join(ROOT, 'tools'))
import nativeize as NZ                                          # noqa: E402
import build as BD                                              # noqa: E402

REL = os.path.join(ROOT, 'build', 'released_34.json')
NATIVE = os.path.join(ROOT, 'src', 'native')


def find_unit(e):
    for dp, _d, fs in os.walk(NATIVE):
        for f in fs:
            if f.endswith('_%s.c' % e):
                return os.path.join(dp, f)
    return None


def main():
    entries = json.load(open(REL, encoding='utf-8'))
    print('units to gate: %d' % len(entries))
    ok = {'x64': 0, 'x86': 0}
    bad = {'x64': [], 'x86': []}
    ptrw = {'x64': 0, 'x86': 0}
    missing = []
    for e in entries:
        path = find_unit(e)
        if not path:
            missing.append(e)
            continue
        for arch in ('x64', 'x86'):
            try:
                # the real signature: compile_unit(PATH, arch) -> ('ok'|'fail'|'timeout', errors, warnings).
                # it takes a file, not text, and the pointer-width family is already -Werror inside it
                state, errs, _warns = BD.compile_unit(path, arch)
            except Exception as exc:                            # noqa: BLE001
                state, errs = 'raised', ['raised: %s' % str(exc)[:200]]
            if state == 'ok':
                ok[arch] += 1
            else:
                joined = ' | '.join(errs or [])
                if re.search(r'pointer|int-to-pointer|pointer-to-int|different sizes|conversion lost', joined):
                    ptrw[arch] += 1
                bad[arch].append((e, state, joined[:400]))
    print('x64 ok %d / fail %d ; x86 ok %d / fail %d ; units with no file %d'
          % (ok['x64'], len(bad['x64']), ok['x86'], len(bad['x86']), len(missing)))
    if missing:
        print('MISSING (unmeasured): %s' % missing[:10])
    for arch in ('x64', 'x86'):
        for e, state, out in bad[arch][:12]:
            print('  %s %s [%s]: %s' % (arch, e, state, (out or '')[:200]))
    print('pointer-width flavored failures: x64 %d, x86 %d' % (ptrw['x64'], ptrw['x86']))
    json.dump({'x64_fail': [e for e, _s, _o in bad['x64']], 'x86_fail': [e for e, _s, _o in bad['x86']],
               'missing': missing},
              open(os.path.join(ROOT, 'build', 'gate34_fails.json'), 'w'), indent=1)
    return 1 if (bad['x64'] or missing) else 0


if __name__ == '__main__':
    sys.exit(main())
