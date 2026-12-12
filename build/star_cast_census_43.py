"""Pass 43: census the star-name cast class across every installed unit.

The control needs a population that is the RULES class, not three units I happened to hit. With
`star_declared_names` in place, the question is cheap and answerable from the tree: which installed units have
`(uint32_t)` applied to a name the file itself declares with a star, without already crossing through
uintptr_t? Those are the units the rule exists for; each one should also be an x64 error today, and if a unit
matches the pattern and still compiles, my model of the class is wrong and I must know that before shipping.

Reports three numbers, never one: units matching the pattern, how many of them actually FAIL x64 (the claim that
this is an error class), and how many pass it (which would mean the pattern over-matches).
"""
import json
import os
import re
import sys

ROOT = os.path.dirname(os.path.dirname(os.path.abspath(__file__)))
os.chdir(ROOT)
sys.path.insert(0, os.path.join(ROOT, 'tools'))
import build as BD                                              # noqa: E402
import nativeize as NZ                                          # noqa: E402

NATIVE = os.path.join(ROOT, 'src', 'native')
ENTRY = re.compile(r'_([0-9a-f]{8})\.c$')
LIMIT = int(os.environ.get('CBUDGET', '120'))


def strip_comments(t):
    t = re.sub(r'/\*.*?\*/', '', t, flags=re.S)
    return re.sub(r'//[^\n]*', '', t)


def main():
    hits = []
    for dp, _d, fs in os.walk(NATIVE):
        for f in fs:
            if not f.endswith('.c'):
                continue
            m = ENTRY.search(f)
            if not m:
                continue
            p = os.path.join(dp, f)
            code = strip_comments(open(p, encoding='utf-8', errors='replace').read())
            names = NZ.star_declared_names(code)
            if not names:
                continue
            for nm in names:
                # (uint32_t) applied to the name, not already crossed
                for mm in re.finditer(r'\(\s*uint32_t\s*\)\s*\(?\s*%s\b' % re.escape(nm), code):
                    tail = code[mm.start():mm.start() + 60]
                    if '(uintptr_t)' in tail:
                        continue
                    hits.append((m.group(1), p, nm, tail.strip()[:70]))
                    break
    print('installed units with a bare (uint32_t)<star-declared name> cast: %d' % len(set(h[0] for h in hits)))
    fails = passes = unknown = 0
    detail = []
    seen = set()
    for e, p, nm, tail in hits:
        if e in seen:
            continue
        seen.add(e)
        if len(seen) > LIMIT:
            print('  (limit %d reached; rerun with a bigger CBUDGET)' % LIMIT)
            break
        try:
            state, errs, _w = BD.compile_unit(p, 'x64')
        except Exception as exc:                                # noqa: BLE001
            unknown += 1
            detail.append('%s raised %s' % (e, str(exc)[:60]))
            continue
        if state == 'ok':
            passes += 1
            detail.append('%s COMPILES CLEAN despite the pattern (name %s): %s' % (e, nm, tail))
        else:
            pointerish = any('smaller integer type' in l or 'pointer' in l for l in (errs or []))
            if pointerish:
                fails += 1
            else:
                passes += 1
                detail.append('%s fails x64 but NOT for a pointer reason: %s' % (e, (errs or [''])[0][:90]))
    print('of those, x64 fails with a pointer-width reason: %d' % fails)
    print('           x64 passes or fails for another reason: %d  (over-match check)' % passes)
    print('           unmeasured (compile raised): %d' % unknown)
    for d in detail[:10]:
        print('   - %s' % d[:170])
    json.dump(sorted(set(h[0] for h in hits)),
              open(os.path.join(ROOT, 'build', 'star_cast_43.json'), 'w'), indent=1)
    print('wrote build/star_cast_43.json')
    return 0


if __name__ == '__main__':
    sys.exit(main())
