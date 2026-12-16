"""PASS 208: how many rows are affected by by-name calls skipping the callee's adapter word transform?

The case that started it. 0x1000d2e0 tail-calls 0x1000d0f0. Side A calls the original, whose vendor adapter does

    const uint32_t raw = rd16(sp0 + 4u) & 0xFFFFu;
    const uint32_t param = (raw & 0x8000u) ? (raw | 0xFFFF0000u) : raw;

so the callee's input is the stack word SIGN-EXTENDED FROM 16 BITS. Our unit calls `swap_bytes_u16(param)` with
the full 32-bit word, because a call by name enters our C function and never runs that adapter. For
param = 0x12345678 side A computes 0x567856 and side B computes something else entirely - which is exactly the
`why=eax, blocks=4/4, clean=7` the store shows for a row whose callee is itself GOLD and sabotage-verified.

So this is not one row's bug: every callee whose vendor adapter narrows an incoming word (rd8 / rd16, with or
without a sign extend) is mis-called by every unit that calls it by name. Measure the population before writing
the rule, from the vendor lifts (read only) and the installed units:

  A. how many installed units have a vendor adapter that reads a stack word at a NARROW width?
  B. how many installed units CALL one of those by name?  <- the rows the rule can convert
"""
import io
import json
import os
import re
import sys
from collections import Counter, defaultdict

HERE = os.path.dirname(os.path.abspath(__file__))
ROOT = os.path.dirname(HERE)
sys.path.insert(0, os.path.join(ROOT, 'tools'))
import nativeize as NZ                                          # noqa: E402

st = json.load(io.open(os.path.join(ROOT, 'build', 'judge', 'verdicts_x86.json'), encoding='utf-8'))
REG = json.load(io.open(os.path.join(ROOT, 'notes', 'native_registry.json'), encoding='utf-8'))

NARROW = re.compile(r'\brd(8|16)\s*\(\s*(?:sp0|g->esp)\s*\+\s*(0x[0-9a-fA-F]+|\d+)u?\s*\)')
SEXT = re.compile(r'&\s*0x8000u\s*\)\s*\?\s*\(\s*\w+\s*\|\s*0xFFFF0000u\s*\)')
ZEXT_HINT = re.compile(r'&\s*0xFFu|&\s*0xFFFFu')

units = {}
for dp, _d, fs in os.walk(os.path.join(ROOT, 'src', 'native')):
    for f in fs:
        m = re.search(r'_([0-9a-f]{8})\.c$', f)
        if m:
            units[m.group(1)] = os.path.join(dp, f)

narrow_callees = {}
for e in units:
    p = os.path.join(NZ.LIFTED, 'cow_%s.c' % e)
    if not os.path.exists(p):
        continue
    t = io.open(p, encoding='utf-8', errors='replace').read()
    body = re.sub(r'/\*.*?\*/', '', t, flags=re.S)
    ms = NARROW.findall(body)
    if not ms:
        continue
    kind = 'sext' if SEXT.search(body) else ('zext-mask' if ZEXT_HINT.search(body) else 'narrow-only')
    narrow_callees[e] = ([(o, w) for (w, o) in ms], kind)

print('A. installed units whose vendor ADAPTER reads a stack word at a narrow width: %d' % len(narrow_callees))
print('   kinds: %s' % dict(Counter(k for _o, k in narrow_callees.values())))

names = {}
for e, r in REG.items():
    if r and r.get('name') and e in units:
        names.setdefault(r['name'], []).append(e)

CALLTOK = re.compile(r'(?<![\w])([A-Za-z_]\w*)\s*\(')
callers = defaultdict(set)
for e, p in units.items():
    t = io.open(p, encoding='utf-8', errors='replace').read()
    toks = set(CALLTOK.findall(t))
    for nm in toks:
        for ce in names.get(nm, ()):
            if ce != e and ce in narrow_callees:
                callers[ce].add(e)

affected = sorted({c for s in callers.values() for c in s})
print('\nB. installed units that CALL one of those by name: %d (distinct callees involved %d)'
      % (len(affected), len(callers)))
tier = Counter((st.get(e) or {}).get('tier') or '(unjudged)' for e in affected)
print('   their verdicts now: %s' % dict(tier))
whys = Counter((st.get(e) or {}).get('why') for e in affected
               if (st.get(e) or {}).get('tier') == 'fail')
print('   first mismatch among the failing ones: %s' % dict(whys))

# the biggest single lever: the callee with most callers
top = sorted(callers.items(), key=lambda kv: -len(kv[1]))[:12]
print('\nthe callees most callers depend on (a fix here is one rule, many rows):')
for ce, s in top:
    print('   %-10s %-38s %4d callers  adapter=%s'
          % (ce, (REG.get(ce) or {}).get('name') or '?', len(s), narrow_callees[ce][1]))

json.dump(sorted(narrow_callees), io.open(os.path.join(HERE, 'narrowadapters208.json'), 'w', encoding='utf-8'), indent=0)
json.dump(affected, io.open(os.path.join(HERE, 'narrowcallers208.json'), 'w', encoding='utf-8'), indent=0)
print('\nwrote build/narrowadapters208.json (%d) and build/narrowcallers208.json (%d)'
      % (len(narrow_callees), len(affected)))
