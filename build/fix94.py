"""Pass 94: close the after-block of build/patch_bridgeover_94.py with the right quote, and drop a dead
line from the control's shape arm. Both were my transcription slips, and both are checked, not assumed."""
import os
import sys

ROOT = os.path.dirname(os.path.dirname(os.path.abspath(__file__)))
P = os.path.join(ROOT, 'build', 'patch_bridgeover_94.py')
C = os.path.join(ROOT, 'build', 'control_bridgeover_94.py')

t = open(P, encoding='utf-8', newline='').read()
bad = "', '.join(v[:24] for v in _drop94)[:150]))\"\"\","
good = "', '.join(v[:24] for v in _drop94)[:150]))''',"
if t.count(bad) != 1:
    raise SystemExit('the mis-closed block was found %d times' % t.count(bad))
t = t.replace(bad, good, 1)
open(P, 'w', encoding='utf-8', newline='').write(t)
compile(t, P, 'exec')
print('patch script closes its block and compiles')

c = open(C, encoding='utf-8', newline='').read()
dead = "        hit = CLAUSE.search((rev or '') and '' or '')\n"
if c.count(dead) != 1:
    raise SystemExit('the dead line was found %d times' % c.count(dead))
c = c.replace(dead, '', 1)
# the shape arm must not walk the whole registry per row (pass 93 lesson: index the names once)
old = "        for cn, ent in REGISTRY.items():\n            nm = ent.get('name') or ''\n"
new = ("        for nm, _keys in _names_in(plain).items():\n"
       "            ent = REGISTRY.get(_keys[0]) or {}\n")
if c.count(old) != 1:
    raise SystemExit('the shape arm registry walk was found %d times' % c.count(old))
c = c.replace(old, new, 1)
if 'def _names_in(' not in c:
    idx = '''
_NAME_INDEX = None


def _names_in(plain):
    """callee names that appear as a call in this text -> their registry keys (indexed once)."""
    global _NAME_INDEX
    if _NAME_INDEX is None:
        _NAME_INDEX = {}
        for k, v in REGISTRY.items():
            nm = v.get('name') or ''
            if nm:
                _NAME_INDEX.setdefault(nm, []).append(k)
    return {nm: keys for nm, keys in _NAME_INDEX.items()
            if ('%s(' % nm) in plain
            and re.search(r'(?<![\\w.])%s\\s*\\(' % re.escape(nm), plain)}


'''
    c = c.replace('def arm_shape():', idx.lstrip('\n') + 'def arm_shape():', 1)
open(C, 'w', encoding='utf-8', newline='').write(c)
compile(c, C, 'exec')
print('control compiles; the shape arm now indexes names instead of walking the registry')
sys.exit(0)
