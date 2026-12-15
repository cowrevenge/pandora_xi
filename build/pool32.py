"""Build the 32-bit drain pool in the order that produces gold fastest.

Only 371 of 21,280 installed rows have ever been judged on the judge the goal counts. The x64 store says
what that means in pass rates: a leaf unit (no calls, no pnx_frame) passes ~87% of the time, a unit that
makes calls ~0.5%, a pnx_frame unit ~1%. So the pool is ordered by expected yield:

    leaf  ->  x87 (few, and they are cheap to state)  ->  calls_by_name  ->  pnx_frame  ->  raw_call

Rows already judged in EITHER store are excluded (a row judged on the other harness still needs its verdict
here), and anything in notes/WALL.md's tail-call family is left where the pass 192/193 verdicts put it.
"""
import json
import os
import re
import sys

ROOT = os.getcwd()
os.chdir(ROOT)

REG = 'notes/native_registry.json'
KIND = 'build/board185.json'
OUT = 'build/pool32.json'
guest = re.compile(r'\bGuest\s*\*|\brd(?:8|16|32|rdf32|rdf64)\s*\(|\bwr(?:8|16|32|64|f32|f64)\s*\('
                   r'|\bCow[A-Z]\w*\b|\bsp0\b|\bCOW_IMG\s*\(|\bg->')


def kinds():
    if os.path.exists(KIND):
        d = json.load(open(KIND, encoding='utf-8'))
        lens = d.get('kind') or d.get('kinds') or {}
        if lens:
            return lens
    return {}


reg = json.load(open(REG, encoding='utf-8'))
lens = kinds()
judged = set()
for p in ('build/judge/verdicts_x86.json', 'notes/judged_x86.json',
          'build/judge/verdicts.json', 'notes/judged.json'):
    if os.path.exists(p):
        try:
            judged |= set(json.load(open(p, encoding='utf-8')))
        except Exception:
            pass

by_kind = {'leaf': [], 'x87': [], 'calls_by_name': [], 'pnx_frame': [], 'raw_call': [], 'other': []}
for e, v in reg.items():
    if e in judged:
        continue
    placed = False
    for k, lst in lens.items():
        if e in (lst if isinstance(lst, list) else []):
            by_kind.setdefault(k, []).append(e)
            placed = True
            break
    if not placed:
        by_kind['other'].append(e)

order = ['leaf', 'x87', 'calls_by_name', 'pnx_frame', 'raw_call', 'other']
pool = []
for k in order:
    lst = sorted(set(by_kind.get(k, [])))
    print('%-14s %6d' % (k, len(lst)))
    pool.extend(lst)
pool = [e for e in dict.fromkeys(pool) if e in reg]
json.dump(pool, open(OUT, 'w', encoding='utf-8'), indent=0)
print('pool: %d rows -> %s (installed %d, already judged somewhere %d)'
      % (len(pool), OUT, len(reg), len(judged)))
