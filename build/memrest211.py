"""PASS 211: what is left in the `memory` group after the float image-global rule?

Read-only and cheap (store + tree + registry only, no judge run, no compile), so the standing 32-bit drain keeps
the CPU while this runs.

It splits the 51 rows the rule does not reach into the two populations notes/WALL.md says must never be mixed -
a FIDELITY gap (side B never completes: clean = 0) and a COVERAGE gap (side B completes often but does not go
everywhere) - and names what each row depends on, because a row whose callees are not gold is Phase 1's problem
(reference stubs), not a station rule.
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

VENDOR = os.path.join(ROOT, 'vendor', 'cow_ffxi_disassembly', 'src', 'lifted')
X86 = json.load(io.open(os.path.join(ROOT, 'build', 'judge', 'verdicts_x86.json'), encoding='utf-8'))
REG = json.load(io.open(os.path.join(ROOT, 'notes', 'native_registry.json'), encoding='utf-8'))
mem = json.load(io.open(os.path.join(HERE, 'memory211.json'), encoding='utf-8'))
pop = set(json.load(io.open(os.path.join(HERE, 'floatglobal211.json'), encoding='utf-8')))

rest = [x for x in mem if x['entry'] not in pop]
rest.sort(key=lambda x: x['size'] if x['size'] > 0 else 10 ** 9)
print('rows left in the memory group: %d' % len(rest))

fid = [x for x in rest if str(x['clean']) in ('0', 'None', '')]
cov = [x for x in rest if str(x['clean']) not in ('0', 'None', '')]
print('  FIDELITY (clean=0, side B never completes): %d' % len(fid))
print('  COVERAGE (side B completes, partial blocks): %d' % len(cov))

texts = {}
for _p, rel, t in B.units():
    m = re.search(r'_([0-9a-f]{8})\.c$', rel)
    if m:
        texts[m.group(1)] = t
INCLUDE = re.compile(r'#include\s+"[\w.]*_([0-9a-f]{8})\.h"')

print('\nwhat the COVERAGE rows depend on:')
dep = collections.Counter()
for x in cov:
    e = x['entry']
    t = texts.get(e, '')
    callees = sorted({m.group(1) for m in INCLUDE.finditer(t) if m.group(1) != e})
    if not callees:
        dep['no callee at all (a pure body problem)'] += 1
    elif all((X86.get(c) or {}).get('tier') == 'gold' for c in callees):
        dep['all callees gold - so the call or the body is wrong'] += 1
    elif any((X86.get(c) or {}).get('tier') == 'gold' for c in callees):
        dep['some callees gold'] += 1
    else:
        dep['no callee judged gold yet (Phase 1 territory)'] += 1
for k, v in dep.most_common():
    print('  %-46s %d' % (k, v))

# shared x87 / frame features, because a mechanism shared by many rows is worth a rule and a one-off is not
feat = collections.Counter()
for x in rest:
    t = texts.get(x['entry'], '')
    if not t:
        continue
    if 'xi_fr(' in t or 'xi_faddp' in t or 'xi_fpush' in t:
        feat['x87 helper use'] += 1
    if 'pnx_frame' in t:
        feat['own frame buffer'] += 1
    if 'xi_as_f32' in t or 'cow_f2bits' in t:
        feat['float-bits view'] += 1
    if re.search(r'XI_GLOBAL\(\s*uint32_t\s*,', t):
        feat['still names a uint32_t image global'] += 1
    if re.search(r'\bxi_st(?:8|16)\(', t):
        feat['a narrow (8/16-bit) store'] += 1
    if re.search(r'\bxi_ld(?:8|16)\(', t):
        feat['a narrow (8/16-bit) load'] += 1
print('\nfeatures among the %d remaining rows:' % len(rest))
for k, v in feat.most_common():
    print('  %-42s %d' % (k, v))

print('\nsmallest 12 with their verdict detail:')
print('  %-9s %7s %-22s %6s %-9s %6s %6s' % ('entry', 'bytes', 'kind', 'clean', 'blocks', 'callees', 'allG'))
for x in rest[:12]:
    e = x['entry']
    t = texts.get(e, '')
    callees = sorted({m.group(1) for m in INCLUDE.finditer(t) if m.group(1) != e})
    print('  %-9s %7d %-22s %6s %-9s %6d %6s' %
          (e, x['size'], x['kind'][:22], x['clean'], str(x['blocks'])[:9], len(callees),
           bool(callees) and all((X86.get(c) or {}).get('tier') == 'gold' for c in callees)))
json.dump(rest, io.open(os.path.join(HERE, 'memrest211.json'), 'w', encoding='utf-8'), indent=1)
print('\nwrote build/memrest211.json')
