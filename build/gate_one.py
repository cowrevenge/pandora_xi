"""Gate one installed unit: compile at both widths with the shipping flags and classify it native.

Uses the shipping functions themselves (tools.build.compile_unit / classify), never a re-coded
predicate. Prints the 3-tuple and any warnings so a pointer-width family promoted to -Werror is visible.
"""
import os
import sys

ROOT = os.path.dirname(os.path.dirname(os.path.abspath(__file__)))
sys.path.insert(0, os.path.join(ROOT, 'tools'))
import build as B  # noqa: E402
import nativeize as NZ  # noqa: E402


def main():
    paths = sys.argv[1:]
    for p in paths:
        full = p if os.path.isabs(p) else os.path.join(ROOT, p)
        if not os.path.exists(full):
            print('%s MISSING' % p)
            continue
        txt = open(full, encoding='utf-8', errors='replace').read()
        try:
            hits = B.classify(txt)
        except Exception as exc:  # noqa: BLE001
            hits = ['classify raised %s' % exc]
        print('%s\n  classify: %s' % (p, 'NATIVE' if not hits else 'NOT NATIVE %s' % hits))
        for arch in ('x64', 'x86'):
            try:
                st, errs, warns = B.compile_unit(full, arch)
            except Exception as exc:  # noqa: BLE001
                print('  %-3s RAISED %s' % (arch, exc))
                continue
            print('  %-3s %s errors=%d warnings=%d' % (arch, st, len(errs), len(warns)))
            for w in (errs + warns)[:8]:
                print('      %s' % str(w)[:200])
    return 0


if __name__ == '__main__':
    sys.exit(main())
