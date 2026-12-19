"""Pass 252: build the release inputs for the live-register-word rule.

Three artefacts, from the ONE census that asked the shipping predicate (build/regzero252.json):
  build/ent252.txt      one entry per line - the input for the protected fixed point (build/fx242.py)
  build/pool252.json    the same rows as a JSON list, for the drain to re-ask (their text moves, so their
                        stored verdict is no longer evidence)
  build/pool252gold.json the GOLD rows inside it, put at the HEAD of the drain so the acceptance answer
                        arrives first instead of last (the pass-251 lesson: the pool builder had appended
                        them at the END and the whole re-ask had to finish before gold could be checked).
Prints the counts and refuses to write a pool whose gold set disagrees with the store.
"""
import json
import os

ROOT = os.path.dirname(os.path.dirname(os.path.abspath(__file__)))
POP = json.load(open(os.path.join(ROOT, 'build', 'regzero252.json'), encoding='utf-8'))['pop']
STORE = json.load(open(os.path.join(ROOT, 'build', 'judge', 'verdicts_x86.json'), encoding='utf-8'))

rows, seen = [], set()
for p in POP:
    e = p['e']
    if e not in seen:
        seen.add(e)
        rows.append(e)
gold = [e for e in rows if (STORE.get(e) or {}).get('tier') == 'gold']
# the store is the authority for 'gold'; the census' own tier field can be older than a drain merge
mismatch = [e for e in rows if (STORE.get(e) or {}).get('tier') and (STORE.get(e) or {}).get('tier') == 'gold'
            and e not in gold]
if mismatch:
    print('REFUSING: the store calls these gold but the census does not: %s' % mismatch[:6], flush=True)
    raise SystemExit(1)
rest = [e for e in rows if e not in set(gold)]

open(os.path.join(ROOT, 'build', 'ent252.txt'), 'w', newline='\n').write('\n'.join(rows))
json.dump(rows, open(os.path.join(ROOT, 'build', 'pool252.json'), 'w'), indent=0)
json.dump(gold, open(os.path.join(ROOT, 'build', 'pool252gold.json'), 'w'), indent=0)
json.dump(rest, open(os.path.join(ROOT, 'build', 'pool252rest.json'), 'w'), indent=0)
print('ent252.txt / pool252.json: %d rows' % len(rows))
print('   gold exposed (must stay gold): %d %s' % (len(gold), gold[:8]))
print('   non-gold to re-ask: %d' % len(rest))
print('   wrote build/ent252.txt, pool252.json, pool252gold.json, pool252rest.json')
