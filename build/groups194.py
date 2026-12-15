"""Phase 3 group table for the judge the goal counts (the 32-bit store), read-only.

The goal groups failed units by KIND (leaf / makes calls / has pnx_frame / x87) x FIRST MISMATCH. The
pending group table (build/groups186.json) was measured against the x64 backlog store; this one is the
32-bit store, which is the number the headline prints. Kind comes from our own classifier so the labels are
the station's, not a guess, and 'zero coverage' is called out separately because a row that never reaches an
instrumented site is a different mechanism from a row that runs and disagrees.
"""
import collections
import importlib.util
import json
import os
import re
import sys

ROOT = os.getcwd()
os.chdir(ROOT)
sys.path.insert(0, os.path.join(ROOT, 'tools'))

STORE = os.path.join(ROOT, 'build', 'judge', 'verdicts_x86.json')
spec = importlib.util.spec_from_file_location('our_build194', os.path.join(ROOT, 'tools', 'build.py'))
B = importlib.util.module_from_spec(spec)
spec.loader.exec_module(B)

reg = json.load(open('notes/native_registry.json', encoding='utf-8'))
d = json.load(open(STORE, encoding='utf-8'))
NATIVE = 'src/native'


def unit_path(e):
    for dirpath, _dd, files in os.walk(NATIVE):
        for fn in files:
            if fn.endswith('_%s.c' % e):
                return os.path.join(dirpath, fn)
    return None


_cache = {}


def kind(e):
    if e in _cache:
        return _cache[e]
    p = unit_path(e)
    if not p:
        k = 'no unit'
    else:
        t = open(p, encoding='utf-8', errors='replace').read()
        try:
            labels = B.classify(t)
        except Exception:
            labels = ['classify raised']
        has_frame = 'pnx_frame' in t
        has_x87 = bool(re.search(r'\bxi_f(?:r|add|sub|mul|div|st|ld)|x87_|\bfr_cw\b|\bxi_fist', t))
        raw = bool(re.search(r'COW_IMG|cow_stub_call|rt_call_indirect|\(uint32_t\)\(?0x1[0-9a-f]{7}u', t))
        calls = bool(re.search(r'(?<![\w.])(?:[a-z]\w*)\s*\(', t)) and 'cow_' not in t
        if labels:
            k = 'not native'
        elif has_x87:
            k = 'x87'
        elif has_frame:
            k = 'pnx_frame'
        elif raw:
            k = 'raw_call'
        elif calls:
            k = 'calls'
        else:
            k = 'leaf'
        _cache[e] = k
    return k


rows = [(e, v) for e, v in d.items() if v.get('tier') == 'fail']
table = collections.Counter()
zero = collections.Counter()
for e, v in rows:
    k = kind(e)
    why = v.get('why') or '?'
    table[(k, why)] += 1
    b = str(v.get('blocks') or '')
    if re.match(r'^0/\d+$', b):
        zero[(k, why)] += 1

print('32-bit store: %d rows, %d gold, %d fail, %d other'
      % (len(d), sum(1 for v in d.values() if v.get('tier') == 'gold'), len(rows),
         sum(1 for v in d.values() if v.get('tier') not in ('gold', 'fail'))))
print()
print('%-12s %-24s %5s %8s' % ('kind', 'first mismatch', 'rows', 'zero-cov'))
for (k, why), n in table.most_common(18):
    print('%-12s %-24s %5d %8d' % (k, why, n, zero.get((k, why), 0)))
