"""Pass 26: who actually states a constant-addressed call target?

The control needs a population that does NOT move when the rule releases a row, so it is scanned from the
VENDOR LIFT tree (read only, frozen by nature) rather than from build/native_refusals.csv, which the
generators own run rewrites. This script is that scan, kept separate so the control can be run against a
population that was measured and not guessed.

Three forms are counted, and they are the three the rule claims:
  one     cow_stdcall(g, rd32(COW_IMG(0xX)), ...)          a word whose ADDRESS is a constant
  two     cow_stdcall(g, rd32(rd32(COW_IMG(0xX))+0xY), ...) a dispatch table behind a constant
  none    cow_stdcall(g, COW_IMG(0xX), ...)                 the callee IS that address
"""
import io
import json
import os
import re
import sys

ROOT = os.path.dirname(os.path.dirname(os.path.abspath(__file__)))
os.chdir(ROOT)
sys.path.insert(0, os.path.join(ROOT, 'tools'))
import nativeize as NZ                                          # noqa: E402

LIFTED = os.path.join(NZ.VENDOR, 'src', 'lifted')
POP = os.path.join(ROOT, 'build', 'forward_direct_population.json')
NEG = os.path.join(ROOT, 'build', 'forward_direct_negative.json')
# The NEGATIVE population: a target that is a LOCAL assigned from a stack read. That is not a
# constant-addressed word - its value only exists at run time - so the rule must leave the call alone.
# It cannot be drawn from POP (those targets are constant by construction), which is why it is scanned
# and frozen separately.
NSTACK = re.compile(r'(?:const\s+)?(?:uint32_t|uintptr_t)\s+(\w+)\s*=\s*rd32\(\s*sp0\b')
ONE = re.compile(r'\bcow_(?:stdcall|cdecl|winapi)\s*\(\s*g\s*,\s*\(?\s*(?:rd32|xi_ld32)\s*\(\s*COW_IMG')
TWO = re.compile(r'\bcow_(?:stdcall|cdecl|winapi)\s*\(\s*g\s*,\s*\(?\s*(?:rd32|xi_ld32)\s*\(\s*'
                 r'(?:rd32|xi_ld32)\s*\(\s*COW_IMG')
NONE = re.compile(r'\bcow_(?:stdcall|cdecl|winapi)\s*\(\s*g\s*,\s*COW_IMG')
GLOB = re.compile(r'\bcow_(?:stdcall|cdecl|winapi)\s*\(\s*g\s*,\s*\(?\s*XII?_GLOBAL')


def main():
    rows = []
    neg = []
    counts = {'one': 0, 'two': 0, 'none': 0}
    for f in sorted(os.listdir(LIFTED)):
        if not f.endswith('.c'):
            continue
        t = io.open(os.path.join(LIFTED, f), encoding='utf-8', errors='replace').read()
        hit = None
        if TWO.search(t):
            hit = 'two'
        elif ONE.search(t):
            hit = 'one'
        elif NONE.search(t):
            hit = 'none'
        elif GLOB.search(t):
            hit = 'none'
        if hit:
            counts[hit] += 1
            rows.append(f[4:-2])
        m = NSTACK.search(t)
        if m and re.search(r'cow_(?:stdcall|cdecl|winapi)\s*\(\s*g\s*,\s*%s\s*,' % re.escape(m.group(1)), t):
            neg.append(f[4:-2])
    # Keep only rows that STILL refuse, and only as a filter: the census is rewritten by the generator, so
    # a row that this rule releases leaves it. Union with the previous snapshot keeps those rows in the
    # population instead of letting the control shrink its own evidence base to zero.
    plumb = set()
    import csv
    for r in csv.DictReader(io.open(os.path.join(ROOT, 'build', 'native_refusals.csv'), encoding='utf-8')):
        if 'guest plumbing left after rewrite' in (r.get('why') or ''):
            plumb.add(r['entry'])
    prev = []
    if os.path.exists(POP):
        try:
            prev = json.load(open(POP, encoding='utf-8'))
        except Exception:                                          # noqa: BLE001
            prev = []
    rows = sorted((set(rows) & plumb) | set(prev))
    json.dump(rows, open(POP, 'w', encoding='utf-8'), indent=0)
    print('vendor lifts scanned: %d' % len(os.listdir(LIFTED)))
    print('shape population: %d rows  (%s)' % (len(rows), counts))
    print('frozen to %s (the negative population is owned by build/scan_fwd_negative_26.py)'
          % os.path.relpath(POP, ROOT))
    print(' '.join(rows[:20]))


if __name__ == '__main__':
    main()
