"""PASS 212 pricing: how many installed units store a FLOAT through an integer?

Found by reading the smallest remaining `memory` row (0x1001d000, 1,562 B, blocks 25/25, clean=79 - full
coverage, so a pure value disagreement):

  vendor   wrf32(arg2, (float)d4);
  ours     xi_stf32(XI_PTR(unsigned char *, arg2) + (0), (uint32_t)((float)d4));

but src/native/include/xi_native.h:191 is

  static inline void xi_stf32(unsigned char *p, float v) { memcpy(p, &v, sizeof v); }

so the second argument is a FLOAT. Handing it `(uint32_t)((float)d4)` makes C convert the float to an integer
and back - 0.7f is stored as 0x00000000 where the guest stored 0x3f333333. It compiles at both widths because
the parameter is a float and a uint32_t converts to one silently: the type system cannot see the bug, which is
exactly why the judge, not the compiler, is the check here.

Pass 211 fixed the same class on the IMAGE-GLOBAL path (the XI_GLOBAL type argument). This is the pointer /
loaded-base path, which goes through the loaders map (`wrf32 -> xi_stf32` at tools/nativeize.py:5063).

Counts, all read-only: how many installed units spell an xi_stf32/xi_stf64 store with an integer-typed value,
and what their verdicts are. No judge run, so the standing 32-bit drain keeps the CPU.
"""
import collections
import io
import json
import os
import re
import sys

HERE = os.path.dirname(os.path.abspath(__file__))
ROOT = os.path.dirname(HERE)
sys.path.insert(0, os.path.join(ROOT, 'tools'))
import build as B                                              # noqa: E402

X86 = json.load(io.open(os.path.join(ROOT, 'build', 'judge', 'verdicts_x86.json'), encoding='utf-8'))
X64 = json.load(io.open(os.path.join(ROOT, 'build', 'judge', 'verdicts.json'), encoding='utf-8'))

ST_F32 = re.compile(r'\bxi_stf32\s*\(([^;]*)\)')
INT_VALUE = re.compile(r',\s*\(uint32_t\)\s*\(')


def call_args(text, name):
    """(whole_match, second_argument) for name(a, b) with balanced parens."""
    out = []
    for m in re.finditer(r'\b%s\s*\(' % name, text):
        i = m.end()
        depth = 1
        start = i
        while i < len(text) and depth:
            if text[i] == '(':
                depth += 1
            elif text[i] == ')':
                depth -= 1
            i += 1
        body = text[start:i - 1]
        # split on the top-level comma only
        depth = 0
        cut = -1
        for j, ch in enumerate(body):
            if ch == '(':
                depth += 1
            elif ch == ')':
                depth -= 1
            elif ch == ',' and depth == 0:
                cut = j
                break
        if cut >= 0:
            out.append(body[cut + 1:].strip())
    return out


rows = {}
for _p, rel, t in B.units():
    m = re.search(r'_([0-9a-f]{8})\.c$', rel)
    if not m:
        continue
    e = m.group(1)
    vals = call_args(t, 'xi_stf32') + call_args(t, 'xi_stf64')
    if not vals:
        continue
    bad = [v for v in vals if v.startswith('(uint32_t)') or v.startswith('(unsigned int)')]
    if bad:
        rows[e] = {'stores': len(vals), 'integer_valued': len(bad), 'sample': bad[0][:90]}

print('installed units that call xi_stf32/xi_stf64 and pass an INTEGER value: %d' % len(rows))
tiers = collections.Counter((X86.get(e) or {}).get('tier', 'never') for e in rows)
print('  32-bit verdict mix:', dict(tiers))
print('  judged gold there (must stay gold): %d' % len([e for e in rows if (X86.get(e) or {}).get('tier') == 'gold']))
print('  gold in the x64 backlog store: %d' % len([e for e in rows if (X64.get(e) or {}).get('tier') == 'gold']))
print('  never judged on 32-bit: %d' % len([e for e in rows if e not in X86]))

# and the vendor side: how many lifts do a float store at all (the ceiling for the rule)
VENDOR = os.path.join(ROOT, 'vendor', 'cow_ffxi_disassembly', 'src', 'lifted')
vf = 0
for fn in os.listdir(VENDOR):
    m = re.fullmatch(r'cow_([0-9a-f]{8})\.c', fn)
    if not m:
        continue
    txt = io.open(os.path.join(VENDOR, fn), encoding='utf-8', errors='replace').read()
    if re.search(r'\bwrf(?:32|64)\s*\(', re.sub(r'/\*.*?\*/', ' ', txt, flags=re.S)):
        vf += 1
print('\nvendor lifts containing a wrf32/wrf64 store: %d' % vf)

for e, d in list(rows.items())[:10]:
    v = X86.get(e) or {}
    print('  %s stores=%d bad=%d tier=%s clean=%s blocks=%s' %
          (e, d['stores'], d['integer_valued'], v.get('tier', 'never'), v.get('clean'), v.get('blocks')))
    print('      value: %s' % d['sample'])
json.dump(sorted(rows), io.open(os.path.join(HERE, 'floatstore212.json'), 'w', encoding='utf-8'), indent=1)
print('\nwrote build/floatstore212.json')
