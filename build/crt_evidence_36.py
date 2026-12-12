"""Pass 36: compile the candidate colliding units and let the COMPILER say which names collide.

build/crt_collide_36.py found 11 installed units whose function name is a C library name not in CRT_NAMES, but
`time` and `clock` involve GOLD units, and renaming a gold costs a verdict. A name only earns a spot on the list
when the compiler actually rejects the TU for it - which depends on which headers xi_native.h pulls in, not on my
memory of the C standard. So: compile each candidate at x64 and print the diagnostics, and widen CRT_NAMES only
with the names the error line names.
"""
import json
import os
import re
import sys

ROOT = os.path.dirname(os.path.dirname(os.path.abspath(__file__)))
os.chdir(ROOT)
sys.path.insert(0, os.path.join(ROOT, 'tools'))
import build as BD                                              # noqa: E402

NATIVE = os.path.join(ROOT, 'src', 'native')
CAND = json.load(open(os.path.join(ROOT, 'build', 'crt_collide_36.json'), encoding='utf-8'))
STEM = re.compile(r'^(?P<name>.+)_(?P<entry>[0-9a-f]{8})\.c$')


def main():
    collide = {}
    for name in CAND:
        for dp, _d, fs in os.walk(NATIVE):
            for f in fs:
                m = STEM.match(f)
                if not m or m.group('name').split('_')[-1].lower() != name:
                    continue
                p = os.path.join(dp, f)
                state, errs, warns = BD.compile_unit(p, 'x64')
                joined = ' || '.join(errs + warns)
                hit = re.search(r"conflicting types for '([^']+)'", joined)
                other = [l for l in (errs or []) if 'error:' in l]
                print('%-10s %-42s state=%s %s' % (name, f, state,
                                                   ('CONFLICT: %s' % hit.group(1)) if hit else
                                                   ((other[0][:110]) if other else 'compiles clean')))
                if hit:
                    collide.setdefault(hit.group(1), []).append(m.group('entry'))
    print('\nnames the COMPILER says collide (these are the only ones worth adding to CRT_NAMES):')
    for k, v in sorted(collide.items()):
        print('  %-12s %d unit(s)' % (k, len(v)))
    json.dump({k: sorted(set(v)) for k, v in collide.items()},
              open(os.path.join(ROOT, 'build', 'crt_confirmed_36.json'), 'w'), indent=1)
    print('wrote build/crt_confirmed_36.json')
    return 0


if __name__ == '__main__':
    sys.exit(main())
