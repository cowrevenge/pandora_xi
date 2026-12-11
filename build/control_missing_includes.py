"""Standing invariant: no shipped native unit may #include a header the compiler cannot find.

Discovered the hard way in pass 21. When a rule releases a callee and a later tightening unships it,
every unit that had been generated to call it keeps the `#include "Callee_<hex>.h"` line, so the judge
files them `nocompile compile:C1083` - a verdict that says nothing about the unit and can quietly cover
a whole population. Worse, x64 catches it only if someone asks which unit is the one error.

The check uses the SAME include roots the compiler is given (tools/build.py NATIVE_DIRS + TYPES), so it
is the compilers reachability, not a hand-kept whitelist of "headers that are fine". An arm that reads
a whitelist is an arm that forgets.

ARMS
  INVOKE     the shipped tree has no dangling include (this is the invariant).
  BITES      a synthetic unit including a header that does not exist must be reported - otherwise the
             arm passes simply because it never saw a case.
"""
import os
import re
import sys

ROOT = os.path.dirname(os.path.dirname(os.path.abspath(__file__)))
os.chdir(ROOT)
sys.path.insert(0, os.path.join(ROOT, 'tools'))
import build as BD                                              # noqa: E402

FAILS = []


def say(tag, ok, detail=''):
    print('%-10s %s %s' % (tag, 'ok' if ok else 'FAIL', detail))
    if not ok:
        FAILS.append(tag)


def include_roots():
    roots = [BD.TYPES]
    for d in getattr(BD, 'NATIVE_DIRS', []):
        roots.append(d)
    if os.path.isdir(BD.NATIVE):
        for base, _d, _f in os.walk(BD.NATIVE):
            roots.append(base)
    have = set()
    for r in roots:
        if os.path.isdir(r):
            for _b, _d, files in os.walk(r):
                for f in files:
                    if f.endswith('.h'):
                        have.add(f)
    return have


def dangling(path, have):
    out = []
    t = open(path, encoding='utf-8', errors='replace').read()
    for m in re.finditer(r'#include\s+"([^"]+\.h)"', t):
        inc = m.group(1)
        if inc not in have and not os.path.exists(os.path.join(os.path.dirname(path), inc)):
            out.append(inc)
    return out


def main():
    have = include_roots()
    print('headers reachable from the compiler include roots: %d' % len(have))
    bad = []
    n = 0
    for base, _d, files in os.walk(BD.NATIVE):
        for f in files:
            if not f.endswith('.c'):
                continue
            p = os.path.join(base, f)
            n += 1
            miss = dangling(p, have)
            if miss:
                bad.append((os.path.relpath(p, ROOT), miss))
    for rel, miss in bad[:15]:
        say('dangling', False, '%s -> %s' % (rel, miss[:3]))
    say('invoke', not bad, '%d unit(s) scanned, %d with a missing include' % (n, len(bad)))

    # BITES: the arm must be able to fail
    probe = os.path.join(BD.NATIVE, 'free', '_control_missing_include_probe.c')
    try:
        with open(probe, 'w', encoding='utf-8') as fh:
            fh.write('#include "This_Header_Should_Not_Exist_12345678.h"\nint x;\n')
        got = dangling(probe, have)
        say('bites', bool(got), 'synthetic dangling include %s' % (got[:1],))
    finally:
        if os.path.exists(probe):
            os.remove(probe)
    print('\nCONTROL missing_includes: %s' % ('PASS' if not FAILS else 'FAIL %s' % FAILS))
    return 0 if not FAILS else 1


if __name__ == '__main__':
    sys.exit(main())
