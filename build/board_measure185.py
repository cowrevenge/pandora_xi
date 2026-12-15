"""Pass 185: measure what the NEW board needs, validated against the brief's stated numbers.

The board is how progress is reported, and the new spec needs numbers that do not exist yet: raw-address calls (a
unit that still calls through a raw address is NOT native), pass rate by kind, and fixed-offset accesses by class
for Phase 4.

Every counter is checked against a figure the brief states as already measured, because a regex that silently
matches nothing makes the board lie - the first version of this file did exactly that and reported 0 raw sites and
0 leaf units:
    raw-address calls      17,088 sites in 6,474 units, 4,139 targets
    fixed-offset accesses 153,183 sites in 12,160 units
    leaf (no calls, no pnx_frame) 4,755 gold of 5,429 = 87.6%
    calls another unit by name          15 of 3,200 = 0.5%
    calls through a raw address          0 of 2,665
    has pnx_frame                       33 of 3,071 = 1.1%
The kind lenses overlap (a unit can have a frame AND make calls), so each is reported as its own lens, which is
what the brief lists, rather than pretending they partition the tree.
"""
import json
import os
import re
import sys
from collections import Counter

try:
    sys.stdout.reconfigure(encoding='utf-8', errors='replace')
except Exception:                                          # noqa: BLE001
    import io
    sys.stdout = io.TextIOWrapper(sys.stdout.buffer, encoding='utf-8', errors='replace')

ROOT = r'D:\Projects\Working\cowrevenge\pandora_xi'
NATIVE = os.path.join(ROOT, 'src', 'native')
sys.path.insert(0, os.path.join(ROOT, 'tools'))
import judge_stubs as STUBS                                 # noqa: E402

# ((T (*)(T, T, ...))(uintptr_t)0xADDR)(...) - a call to a constant address through a cast function pointer.
# TWO things this pattern has to say that a first attempt missed and reported zero sites: the function-pointer
# type's own parameter list between (*) and the closing paren, and that CLOSING PAREN of the cast type before
# (uintptr_t). Verified against all three spellings that occur in src/native (void / 1-arg / 3-arg) and against a
# line with no call at all.
RAWCALL = re.compile(r'\(\(\s*[A-Za-z_][\w\s\*]*\(\s*\*\s*\w*\s*\)\s*(?:\([^)]*\))?\)\s*'
                     r'\(\s*uintptr_t\s*\)\s*(0x[0-9a-fA-F]+)u?\s*\)\s*\(')
MACRO = re.compile(r'\bXI_(PTR|CAST|PTRP|GLOBAL)\s*\(')
OFF = re.compile(r'[+-]\s*(0x[0-9a-fA-F]+|\d+)')
X87 = re.compile(r'\bxi_(fr|frnd_cw|fist\w*|fpush|st|fpop|fsw|faddp|x87_quiet|fscale|frnd)\s*\('
                 r'|\bpnx_st\b|\bpnx_top\b|\bpnx_fcw\b')
per_class = Counter()          # filled by access_sites(); module level so the counter can record into it


ACCESS = re.compile(r'\b(?:xi_(?:ld|st)\w*|XI_(?:PTR|CAST|PTRP|GLOBAL))\s*\(')


def access_sites(text):
    """One site per OUTERMOST memory access whose arguments contain a CONSTANT offset.

    Per line over-counted (259k: unrelated arithmetic on the line was credited), macro-only under-counted (17k: the
    offset usually sits outside the macro, as `xi_ld32(XI_PTR(unsigned char *, x) + (8))`), and counting every call
    double- and triple-counted the same expression because an access nests (xi_ld32 -> XI_PTR -> XI_GLOBAL all see
    the same `+ 8`). So: take each call's span, and credit only the outermost one. The number is only meaningful
    with that definition attached, and the board prints it.
    """
    spans = []
    for m in ACCESS.finditer(text):
        i = m.end()
        depth = 1
        start = i
        while i < len(text) and depth:
            if text[i] == '(':
                depth += 1
            elif text[i] == ')':
                depth -= 1
            i += 1
        if not depth:
            spans.append((m.start(), i, text[start:i - 1]))
    spans.sort()
    n = 0
    last_end = -1
    for (s, e, inner) in spans:
        if s < last_end:
            continue                      # nested inside a call already credited
        if re.search(r'[+-]\s*\(?\s*(0x[0-9a-fA-F]+|\d+)\s*\)?', inner):
            n += 1
            last_end = e
            for mm in re.finditer(r'[+-]\s*\(?\s*(0x[0-9a-fA-F]+|\d+)\s*\)?', inner):
                per_class[mm.group(1).lower()] += 1
    return n


def main():
    units = {}
    for dp, _d, fs in os.walk(NATIVE):
        for f in fs:
            if not f.endswith('.c'):
                continue
            m = re.search(r'_([0-9a-f]{8})\.c$', f)
            if not m:
                continue
            txt = open(os.path.join(dp, f), encoding='utf-8', errors='replace').read()
            body = re.sub(r'/\*.*?\*/', '', txt, flags=re.S)
            body = re.sub(r'//.*', '', body)
            units[m.group(1)] = body

    judged = json.load(open(os.path.join(ROOT, 'notes', 'judged.json'), encoding='utf-8'))

    def is_gold(e):
        v = judged.get(e) or judged.get('0x' + e) or {}
        return isinstance(v, dict) and v.get('tier') == 'gold' and bool(v.get('verified'))

    raw_sites = 0
    raw_units, byname_units, frame_units, x87_units, leaf_units = set(), set(), set(), set(), set()
    targets = Counter()
    fixed_sites = 0
    fixed_units = 0
    gold = Counter()

    for e, body in units.items():
        rc = RAWCALL.findall(body)
        if rc:
            raw_sites += len(rc)
            raw_units.add(e)
            for t in rc:
                targets[t.lower()] += 1
        n_fixed = access_sites(body)
        if n_fixed:
            fixed_sites += n_fixed
            fixed_units += 1
        callees = STUBS.caller_callees(body, exclude=e)
        if callees:
            byname_units.add(e)
        if 'pnx_frame' in body:
            frame_units.add(e)
        if X87.search(body):
            x87_units.add(e)
        if not callees and not rc and 'pnx_frame' not in body:
            leaf_units.add(e)
        if is_gold(e):
            if e in leaf_units:
                gold['leaf'] += 1
            if e in byname_units:
                gold['calls_by_name'] += 1
            if e in raw_units:
                gold['raw_call'] += 1
            if e in frame_units:
                gold['pnx_frame'] += 1
            if e in x87_units:
                gold['x87'] += 1

    def line(label, n, g, brief):
        print('  %-16s %6d units  %6d gold  %5.1f%%    %s'
              % (label, n, g, 100.0 * g / max(n, 1), brief))

    print('units read: %d' % len(units))
    print('\nRAW-ADDRESS CALLS  sites %d  units %d  targets %d   [brief 17,088 / 6,474 / 4,139]'
          % (raw_sites, len(raw_units), len(targets)))
    print('  top targets: %s' % [(t, c) for (t, c) in targets.most_common(6)])
    print('\nFIXED-OFFSET       sites %d  units %d   [brief 153,183 / 12,160]'
          % (fixed_sites, fixed_units))
    print('\nPASS RATE BY KIND (each a lens, they overlap):')
    line('leaf', len(leaf_units), gold['leaf'], '[brief 5,429 -> 87.6%]')
    line('calls by name', len(byname_units), gold['calls_by_name'], '[brief 3,200 -> 0.5%]')
    line('raw call', len(raw_units), gold['raw_call'], '[brief 2,665 -> 0%]')
    line('has pnx_frame', len(frame_units), gold['pnx_frame'], '[brief 3,071 -> 1.1%]')
    line('x87', len(x87_units), gold['x87'], '[no brief figure]')
    json.dump({'raw_sites': raw_sites, 'raw_units': sorted(raw_units), 'targets': len(targets),
               'top_targets': targets.most_common(40),
               'fixed_sites': fixed_sites, 'fixed_units': fixed_units,
               'per_class': per_class.most_common(60),
               'lens': {'leaf': len(leaf_units), 'calls': len(byname_units),
                        'raw': len(raw_units), 'frame': len(frame_units), 'x87': len(x87_units)},
               'gold': dict(gold)},
              open(os.path.join(ROOT, 'build', 'board185.json'), 'w'), indent=1)
    print('\nwrote build/board185.json')
    return 0


if __name__ == '__main__':
    sys.exit(main())
