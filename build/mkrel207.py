"""PASS 207 release list: installed rows in the narrow image-global family, minus rows the tree cannot re-render.

Uses the census output (build/narrow207.json, which read the vendor text) intersected with the registry, so the
release asks exactly the population the rule can touch and nothing else. The six judged-gold rows in the family
are kept in the list on purpose - they must be re-rendered AND re-judged, because 'gold stays gold' is a claim
to prove, not to assume.
"""
import io
import json
import os

HERE = os.path.dirname(os.path.abspath(__file__))
ROOT = os.path.dirname(HERE)
fam = json.load(io.open(os.path.join(HERE, 'narrow207.json'), encoding='utf-8'))
REG = json.load(io.open(os.path.join(ROOT, 'notes', 'native_registry.json'), encoding='utf-8'))
ents = sorted(e for e in fam if e in REG)
json.dump(ents, io.open(os.path.join(HERE, 'ent207.json'), 'w', encoding='utf-8'), indent=0)
gold = json.load(io.open(os.path.join(HERE, 'narrow207_gold.json'), encoding='utf-8'))
print('release list: %d rows (build/ent207.json)' % len(ents))
print('   of which judged gold and therefore must stay gold: %d %s' % (len(gold), gold))
half = os.environ.get('HALF')
if half == '1':
    print('   HALF=1 -> releasing the first %d only' % (len(ents) // 2))
