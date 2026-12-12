"""Pass 26: name the unit the board says fails, and say whether this pass caused it.

The board reports a count (x64 7,769 ok / 1 fail). A count is not actionable: which file, and on which
arch, and is it one of the units this pass just released? Answering the last question decides whether the
goal can be closed or whether the class owes a fix first.

It re-compiles only the failing units for the diagnostics, so the run is a full parallel compile plus one
sequential pair - not a full build twice.
"""
import glob
import io
import json
import os
import sys
from concurrent import futures as cf

ROOT = os.path.dirname(os.path.dirname(os.path.abspath(__file__)))
os.chdir(ROOT)
sys.path.insert(0, os.path.join(ROOT, 'tools'))
import build as BD                                              # noqa: E402
import status as ST                                             # noqa: E402

REL = set(json.load(open(os.path.join(ROOT, 'build', 'fwd26_released.json'), encoding='utf-8')) or [])


def main():
    paths = sorted(glob.glob(os.path.join(BD.NATIVE, '**', '*.c'), recursive=True))
    print('units: %d' % len(paths))
    bad = {}
    with cf.ThreadPoolExecutor(max_workers=ST.WORKERS) as ex:
        fut = {ex.submit(BD.compile_unit, p, a): (p, a) for a in ('x64', 'x86') for p in paths}
        for f in cf.as_completed(fut):
            p, a = fut[f]
            try:
                state, errs, warns = f.result()
            except Exception as exc:                              # noqa: BLE001
                state, errs, warns = 'exception', [repr(exc)], []
            if state != 'ok':
                bad.setdefault(p, {})[a] = (state, errs, warns)
    if not bad:
        print('no failing unit on either arch')
        return 0
    import re
    for p, per_arch in sorted(bad.items()):
        e = re.search(r'_([0-9a-f]{8})\.c$', os.path.basename(p)).group(1)
        print('FAIL %s  entry %s  %s  %s'
              % (os.path.relpath(p, ROOT), e,
                 'FROM THIS PASS (the forwarded-call rule)' if e in REL else 'pre-existing',
                 {a: v[0] for a, v in per_arch.items()}))
        for a, (_state, errs, warns) in per_arch.items():
            for l in (errs or [])[:6]:
                print('     %s: %s' % (a, l[:200]))
            for l in (warns or [])[:4]:
                print('     %s (warn): %s' % (a, l[:200]))
    return 1


if __name__ == '__main__':
    sys.exit(main())
