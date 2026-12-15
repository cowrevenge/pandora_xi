"""Pass 186, Phase 3 step 1: group every FAILED unit by kind x first mismatch.

The rule is to take the group worth the most units, then its smallest unit, then find the first point where side B
leaves side A. So the grouping has to be honest about both axes:
  kind: leaf / makes calls by name / calls through a raw address / has pnx_frame / x87
  first mismatch: fault, eax, edx, ecx, ebx, esp, memory, call count, st0, out-of-region write, ...
Verdicts come from notes/judged.json (the committed store) and the kind lenses from the same counter the board uses,
so the grouping and the board cannot disagree.
"""
import json
import os
import re
import sys
from collections import Counter, defaultdict

try:
    sys.stdout.reconfigure(encoding='utf-8', errors='replace')
except Exception:                                          # noqa: BLE001
    import io
    sys.stdout = io.TextIOWrapper(sys.stdout.buffer, encoding='utf-8', errors='replace')

ROOT = r'D:\Projects\Working\cowrevenge\pandora_xi'
NATIVE = os.path.join(ROOT, 'src', 'native')
sys.path.insert(0, os.path.join(ROOT, 'tools'))
import judge_stubs as STUBS                                 # noqa: E402

X87 = re.compile(r'\bxi_(fr|frnd_cw|fist\w*|fpush|st|fpop|fsw|faddp|x87_quiet|fscale|frnd)\s*\('
                 r'|\bpnx_st\b|\bpnx_top\b|\bpnx_fcw\b')
RAWCALL = re.compile(r'\(\(\s*[A-Za-z_][\w\s\*]*\(\s*\*\s*\w*\s*\)\s*(?:\([^)]*\))?\)\s*'
                     r'\(\s*uintptr_t\s*\)\s*(0x[0-9a-fA-F]+)u?\s*\)\s*\(')
MISMATCH = re.compile(r'first at state \d+ \(([^)]+)\)')
REG_FIELD = re.compile(r'\breg=(\w+)')


def main():
    judged = json.load(open(os.path.join(ROOT, 'notes', 'judged.json'), encoding='utf-8'))
    idx = STUBS.native_index()
    groups = Counter()
    sizes = defaultdict(list)          # (kind, mismatch) -> [unit text length] for the smallest-unit pick
    owner = defaultdict(list)
    tiers = Counter()
    for e, files in idx.items():
        v = judged.get(e) or judged.get('0x' + e) or {}
        if not isinstance(v, dict):
            continue
        tier = v.get('tier')
        tiers[tier] += 1
        if tier in (None, 'gold'):
            continue
        p = files.get('c')
        if not p:
            continue
        body = re.sub(r'/\*.*?\*/', '', open(p, encoding='utf-8', errors='replace').read(), flags=re.S)
        body = re.sub(r'//.*', '', body)
        rc = RAWCALL.findall(body)
        callees = STUBS.caller_callees(body, exclude=e)
        kind = ('x87' if X87.search(body) else 'pnx_frame' if 'pnx_frame' in body
                else 'raw_call' if rc else 'calls_by_name' if callees else 'leaf')
        blob = json.dumps(v)[:2000]
        m = MISMATCH.search(blob)
        mm = m.group(1) if m else (v.get('why') or 'other')
        if mm == 'register':
            r = REG_FIELD.search(blob)
            mm = 'register:' + (r.group(1) if r else '?')
        key = (kind, mm)
        groups[key] += 1
        sizes[key].append(len(body))
        if len(owner[key]) < 4:
            owner[key].append((len(body), e))

    print('tiers in the store: %s' % dict(tiers))
    print('\ntop failed groups (kind x first mismatch):')
    for (key, cnt) in groups.most_common(18):
        s = sorted(sizes[key])
        smallest = sorted(owner[key])[0]
        print('  %6d  %-13s %-22s smallest unit %6d B (entry %s)'
              % (cnt, key[0], key[1], s[0], smallest[1]))
    json.dump({'groups': {'%s|%s' % k: c for (k, c) in groups.items()},
               'smallest': {'%s|%s' % k: sorted(owner[k])[0][1] for k in owner}},
              open(os.path.join(ROOT, 'build', 'groups186.json'), 'w'), indent=1)
    print('\nwrote build/groups186.json')
    return 0


if __name__ == '__main__':
    sys.exit(main())
