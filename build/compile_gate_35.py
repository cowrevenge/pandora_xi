"""Pass 35: compile gate + the holdout report for the regrown group.

Same contract as build/compile_gate_34.py (the real one: compile_unit takes a PATH and returns
('ok'|'fail'|'timeout', errors, warnings), and the pointer-width family is already -Werror inside it), but pointed
at this pass release list, plus a look at the units the regrow did not fix - an unmeasured or unfixed unit is a
number of its own, never folded into the pass count.
"""
import collections
import json
import os
import re
import sys

ROOT = os.path.dirname(os.path.dirname(os.path.abspath(__file__)))
os.chdir(ROOT)
sys.path.insert(0, os.path.join(ROOT, 'tools'))
import nativeize as NZ                                          # noqa: E402
import build as BD                                              # noqa: E402

REL = sys.argv[1] if len(sys.argv) > 1 else os.path.join(ROOT, 'build', 'released_35.json')
NATIVE = os.path.join(ROOT, 'src', 'native')
LIMIT = int(os.environ.get('CBUDGET', '400'))


def find_unit(e):
    for dp, _d, fs in os.walk(NATIVE):
        for f in fs:
            if f.endswith('_%s.c' % e):
                return os.path.join(dp, f)
    return None


def main():
    entries = json.load(open(REL, encoding='utf-8'))
    # resumable: a gate that dies at the shell timeout must not restart from zero, and a re-run must not
    # silently skip a unit it never actually measured (progress only records BOTH widths passing). The
    # filename carries the lists name: with one shared progress file, pass 35s 1,708 recorded passes made
    # the pass-36 run "skip" every unit it had never gated (a missing measurement read as a pass).
    stem = os.path.splitext(os.path.basename(REL))[0]
    PROG = os.path.join(ROOT, 'build', 'gate_%s_progress.json' % stem)
    done = set()
    if os.path.exists(PROG):
        try:
            done = set(json.load(open(PROG, encoding='utf-8')))
        except (OSError, ValueError):
            done = set()
    print('units to gate: %d (already passed %d, limit %d this run)' % (len(entries), len(done), LIMIT))
    ok = {'x64': 0, 'x86': 0}
    bad = {'x64': [], 'x86': []}
    ptrw = {'x64': 0, 'x86': 0}
    missing = []
    seen = 0
    for i, e in enumerate(entries):
        if e in done:
            continue
        if seen >= LIMIT:
            print('limit reached after %d units - rerun to continue' % seen)
            break
        seen += 1
        path = find_unit(e)
        if not path:
            missing.append(e)
            continue
        both = True
        for arch in ('x64', 'x86'):
            try:
                state, errs, _w = BD.compile_unit(path, arch)
            except Exception as exc:                            # noqa: BLE001
                state, errs = 'raised', ['raised: %s' % str(exc)[:150]]
            if state == 'ok':
                ok[arch] += 1
            else:
                both = False
                joined = ' | '.join(errs or [])
                if re.search(r'pointer|int-to-pointer|pointer-to-int|different sizes|conversion lost', joined):
                    ptrw[arch] += 1
                bad[arch].append((e, state, joined[:400]))
        if both:
            done.add(e)
            json.dump(sorted(done), open(PROG, 'w'))
    print('x64 ok %d / fail %d ; x86 ok %d / fail %d ; no file %d'
          % (ok['x64'], len(bad['x64']), ok['x86'], len(bad['x86']), len(missing)))
    for arch in ('x64', 'x86'):
        for e, state, out in bad[arch][:10]:
            print('  %s %s [%s]: %s' % (arch, e, state, (out or '')[:190]))
    print('pointer-width flavored failures: x64 %d, x86 %d' % (ptrw['x64'], ptrw['x86']))
    # name the record after the list it gated: two passes sharing one hardcoded filename overwrote each
    # other, and a control then read an empty file as "0 failures" (a missing measurement is not a pass)
    rec = os.path.splitext(os.path.basename(REL))[0] + '_fails.json'
    json.dump({'x64_fail': [e for e, _s, _o in bad['x64']], 'x86_fail': [e for e, _s, _o in bad['x86']],
               'missing': missing}, open(os.path.join(ROOT, 'build', rec), 'w'), indent=1)
    print('wrote build/%s' % rec)
    return 1 if (bad['x64'] or missing) else 0


if __name__ == '__main__':
    sys.exit(main())
