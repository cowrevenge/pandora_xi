"""PASS 144: does the call site name an ecx for these 9 rows?

The direct-call path fills a callee's `self` ONLY from the caller's own declared self/this; the bridge path
already treats the site's ecx as the object ('ecx was the object; edx and eax may still be parameters'). The 9
rows refuse with 'the callee takes an object (self) and the caller names none' because the CALLER is not a
method. If the call site itself names an ecx value, that is the same evidence the bridge path accepts, and the
two paths can be aligned. If it does not, the rule has nothing to stand on and the row must keep refusing.

Report per row: the helper used at the site, whether an ecx value is named there, and whether the caller has an
own self (in which case the existing rule already covers it).
"""
import csv
import json
import os
import re
import sys

ROOT = os.path.dirname(os.path.dirname(os.path.abspath(__file__)))
sys.path.insert(0, os.path.join(ROOT, 'tools'))
sys.path.insert(0, os.path.join(ROOT, 'build'))
import nativeize as NZ                                            # noqa: E402

REG = json.load(open(os.path.join(ROOT, 'notes', 'native_registry.json'), encoding='utf-8'))
rows = list(csv.DictReader(open(os.path.join(ROOT, 'build', 'live_refusals_91.csv'), encoding='utf-8')))
sel = [r for r in rows if 'takes an object (self) and the caller names none' in (r.get('live_why') or '')]
print('rows with the self-not-named refusal: %d' % len(sel))

HELPER = re.compile(r'\b(cow_thiscall|cow_thiscall_cdecl|cow_cdecl|cow_call_regs|cow_fastcall|'
                    r'cow_stdcall|cow_tailcall|cow_bridge\w*|cow_call_va|cow_call_n)\s*\(')
ECX = re.compile(r'\becx\b|g->ecx\b|\bin_ecx\b')

stat = {'ecx-named': [], 'no-ecx': [], 'own-self-already': [], 'no-helper-line': []}
for r in sel:
    e = r['entry']
    p = os.path.join(NZ.LIFTED, 'cow_%s.c' % e)
    if not os.path.exists(p):
        stat['no-helper-line'].append((e, 'no vendor lift'))
        continue
    body = open(p, encoding='utf-8', errors='replace').read()
    plain = re.sub(r'/\*.*?\*/', ' ', body, flags=re.S)
    plain = re.sub(r'//[^\n]*', ' ', plain)
    own = any(c in NZ.body_declared_names(plain) for c in ('self', 'this'))
    lines = [l.strip() for l in plain.splitlines() if HELPER.search(l)]
    if not lines:
        stat['no-helper-line'].append((e, 'no call helper line'))
        continue
    with_ecx = [l for l in lines if ECX.search(l)]
    # the refusal is about ONE callee; show a helper line that names ecx
    print('\n  %-9s caller has own self/this: %-5s   helper lines: %d, of which name ecx: %d'
          % (e, own, len(lines), len(with_ecx)))
    for l in (with_ecx or lines)[:2]:
        print('      ' + l[:150])
    if own:
        stat['own-self-already'].append(e)
    elif with_ecx:
        stat['ecx-named'].append(e)
    else:
        stat['no-ecx'].append(e)

print('\nsummary')
for k, v in stat.items():
    print('  %-18s %d %s' % (k, len(v), v[:6]))
print('\n=> the rule can only be written for %d rows whose site names an ecx and whose caller has no own object'
      % len(stat['ecx-named']))
json.dump({'ecx_named': stat['ecx-named'], 'no_ecx': stat['no-ecx'],
           'own_self': stat['own-self-already']},
          open(os.path.join(ROOT, 'build', 'selfecx_144.json'), 'w'), indent=1)
print('wrote build/selfecx_144.json')
