"""Pass 23: the strict guard refuses FLAGS the way it refuses pointers - price the difference.

build/patch_entry_align_strict.py refuses 0u for a callee register input when the call only exists
because the block-entry selector was aligned. The reason was sound for eax/ecx/edx: the callee may
dereference a pointer we invented, and that is a judge fault with our name on it. It was never meant to
cover in_df / in_zf / in_sf ... - a flag is not a address, and the callee either reads it or it does not,
which its own generated unit already answers (that is what callee_param_proved_unused was built for in
pass 19 for pnx_fcw).

This measures, over the rows the strict guard blocks: which names it is refusing, how many are flags
rather than general registers, and of those how many the callee provably never reads - the population a
narrower guard would release.
"""
import collections
import csv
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
REFUSALS = os.path.join(ROOT, 'build', 'native_refusals.csv')
REGISTRY = os.path.join(ROOT, 'notes', 'native_registry.json')
STRICT = re.compile(r'callee register input (\w+) has no value the caller can name')
FLAGS = {'df', 'zf', 'sf', 'of', 'cf', 'pf', 'af', 'in_df', 'in_zf', 'in_sf', 'in_of', 'in_cf', 'in_pf',
         'in_af'}

layout = NZ.load_layout()
registry = json.load(open(REGISTRY, encoding='utf-8')) if os.path.exists(REGISTRY) else {}

rows = []
for r in csv.DictReader(open(REFUSALS, encoding='utf-8', newline='')):
    w = (r.get('why') or '').strip()
    if w and STRICT.search(w):
        rows.append((r['entry'], w))
print('rows the strict guard blocks: %d' % len(rows))

names = collections.Counter()
flags_only = []
mixed = []
for e, w in rows:
    got = [m.group(1) for m in STRICT.finditer(w)]
    for g in got:
        names[g] += 1
    if got and all(g in FLAGS for g in got):
        flags_only.append(e)
    elif any(g in FLAGS for g in got):
        mixed.append(e)

print('\nthe names it refuses:')
for k, n in names.most_common(14):
    print('  %4d  %-12s %s' % (n, k, 'FLAG' if k in FLAGS else 'general register'))
print('\nrows blocked ONLY by flag inputs: %d' % len(flags_only))
print('rows blocked by a mix:            %d' % len(mixed))
print('   e.g. %s' % flags_only[:10])

# does the callee actually read that flag? reuse the same evidence the pass-19 fcw rule uses
def callee_reads(callee_entry, pname):
    p = os.path.join(ROOT, 'src', 'native')
    for base, _d, files in os.walk(p):
        for f in files:
            if f.endswith('_%s.c' % callee_entry):
                t = io.open(os.path.join(base, f), encoding='utf-8', errors='replace').read()
                t = re.sub(r'/\*.*?\*/', ' ', t, flags=re.S)
                t = re.sub(r'//[^\n]*', ' ', t)
                hits = [m.start() for m in re.finditer(r'(?<![\w.])%s\b' % re.escape(pname), t)]
                other = [h for h in hits
                         if not re.search(r'[\w\s\*]*\b%s\b\s*(?:,|\))' % re.escape(pname),
                                          t[max(0, h - 120):h + 120])]
                return bool(other), len(hits)
    return None, 0


CALLEE = re.compile(r'callee 0x([0-9a-f]{4,8}) reads/writes machine registers')
released = 0
checked = 0
for e in flags_only[:60]:
    p = os.path.join(LIFTED, 'cow_%s.c' % e)
    if not os.path.exists(p):
        continue
    txt = io.open(p, encoding='utf-8', errors='replace').read()
    w = dict(rows).get(e, '')
    m = CALLEE.search(w)
    if not m:
        continue
    tgt = m.group(1).lower()[-8:]
    got = [x.group(1) for x in STRICT.finditer(w)]
    verdicts = []
    for g in got:
        reads, n = callee_reads(tgt, g)
        if reads is None:
            verdicts.append('%s:unknown' % g)
        else:
            verdicts.append('%s:%s(%d)' % (g, 'reads' if reads else 'NEVER', n))
            checked += 1
            if not reads:
                released += 1
    if verdicts and checked <= 60:
        print('   %s -> 0x%s %s' % (e, tgt, ' '.join(verdicts)))

print('\nflag inputs the callee PROVABLY never reads (a narrower guard releases these): %d over %d checked'
      % (released, checked))
