"""PASS 207: build the caller re-render list WITHOUT the frozen rows, and refuse to forget that.

A withheld entry is often also a CALLER (1015fa00 calls the other withheld rows), and feeding it to the release
re-renders it and silently re-applies the widening we just withdrew. So the caller list subtracts the frozen
set, and prints what it dropped so the omission is visible rather than assumed.
"""
import io
import json
import os

HERE = os.path.dirname(os.path.abspath(__file__))
src = json.load(io.open(os.path.join(HERE, 'ent206callers.json'), encoding='utf-8'))
frozen = set(json.load(io.open(os.path.join(HERE, 'ent207withheld.json'), encoding='utf-8')))
keep = sorted(e for e in src if e not in frozen)
dropped = sorted(e for e in src if e in frozen)
json.dump(keep, io.open(os.path.join(HERE, 'ent207callers.json'), 'w', encoding='utf-8'), indent=0)
io.open(os.path.join(HERE, 'ent207callers.txt'), 'w', encoding='utf-8').write(' '.join(keep))
print('asked %d ; keep %d ; dropped %d frozen: %s' % (len(src), len(keep), len(dropped), dropped))
print('keep:', ' '.join(keep))
