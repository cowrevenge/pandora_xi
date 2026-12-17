r"""Pass 230: of the 2,399 shape-A units whose vendor adapter takes the value, how many are STRAIGHT-LINE?

The rule may only promote a unit to return a value when that value is unconditionally computed, or `return t1;`
could return an uninitialised local on the path that skips the assignment. Straight-line is cheap and provable:
the vendor's own cow_fn body contains no `if`, no `goto`, no `switch`, no loop, and no `?:`. Also require the name
we would return to be ASSIGNED in our emitted body (not just mentioned), and to be a plain 32-bit local, never a
double/float (those would need the x87/float crossing, which is a different claim).
"""
import collections
import json
import os
import re
import sys

HERE = os.path.dirname(os.path.abspath(__file__))
ROOT = os.path.dirname(HERE)
sys.path.insert(0, os.path.join(ROOT, 'tools'))
import judge_stubs as JS                                          # noqa: E402

st32 = json.load(open(os.path.join(ROOT, 'build', 'judge', 'verdicts_x86.json'), encoding='utf-8'))
st64 = json.load(open(os.path.join(ROOT, 'build', 'judge', 'verdicts.json'), encoding='utf-8'))
idx = JS.native_index()
VENDOR = os.path.join(ROOT, 'vendor', 'cow_ffxi_disassembly', 'src', 'lifted')
RET = re.compile(r'\breturn\s+([A-Za-z_]\w*)\s*;\s*\}', re.S)
WANTS = re.compile(r'=\s*cow_fn_[0-9a-f]+\s*\(')
FLOW = re.compile(r'\b(if|goto|switch|for|while|do|\?)\b')


def body_of(vt):
    i = vt.find('cow_fn_')
    j = vt.find('{', i)
    k = vt.find('/* COW_ADAPTER BEGIN')
    if i < 0 or j < 0:
        return ''
    return vt[j + 1:k if k > j else len(vt)]


ok = []
skip_flow = skip_name = skip_type = 0
tiers = collections.Counter()
for e, path in idx.items():
    up = path.get('c')
    if not up or not os.path.isfile(up):
        continue
    ut = open(up, encoding='utf-8', errors='replace').read()
    m = re.search(r'(?:^|\n)\s*(?:static\s+)?(void|uint32_t)\s+\w+\s*\(', ut)
    if not m or m.group(1) != 'void':
        continue
    vp = os.path.join(VENDOR, 'cow_%s.c' % e)
    if not os.path.isfile(vp):
        continue
    vt = open(vp, encoding='utf-8', errors='replace').read()
    if not WANTS.search(vt):
        continue
    mm = RET.search(vt)
    if not mm:
        continue
    name = mm.group(1)
    b = body_of(vt)
    if FLOW.search(re.sub(r'/\*.*?\*/', '', b, flags=re.S)):
        skip_flow += 1
        continue
    if not re.search(r'\b%s\s*=[^=]' % re.escape(name), ut):
        skip_name += 1
        continue
    d = re.search(r'(double|float|uint64_t|__int64|struct\s+\w+\s*\*)\s+%s\b' % re.escape(name), ut)
    if d:
        skip_type += 1
        continue
    ok.append((e, name))
    tiers[(st32.get(e) or {}).get('tier') or 'unjudged'] += 1
print('ADMISSIBLE (straight-line, our body assigns it, plain integer type): %d' % len(ok))
print('  skipped: flow %d | name not assigned in our body %d | not a plain 32-bit type %d'
      % (skip_flow, skip_name, skip_type))
print('  x86 tiers of the admissible set:', tiers.most_common(8))
print('  gold among them (either judge):',
      sum(1 for (e, _n) in ok if (st32.get(e) or {}).get('tier') == 'gold'
          or (st64.get(e) or {}).get('tier') == 'gold'))
print('  names returned:', collections.Counter(n for (_e, n) in ok).most_common(10))
json.dump([e for (e, _n) in ok], open(os.path.join(HERE, 'voidret_ok230.json'), 'w', encoding='utf-8'), indent=0)
print('wrote build/voidret_ok230.json')
