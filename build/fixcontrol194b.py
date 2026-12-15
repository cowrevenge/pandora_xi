"""Two fixes to build/control_tailreg194.py, both in the arm that was about to lie.

1. The zero test compared the RAW argument string to '0', but the station emits the zero as
   `(uint32_t)(uintptr_t)(0u)`, so every moved row reported 'position N was not a zero' - the same
   cast-blindness the arm exists to survive. Compare the STRIPPED value.
2. `priced` (build/zeroprice194.py) looked only at the FIRST tail bridge and demanded equal arity, so it is a
   narrower instrument than the rule it priced. The truth is the DIFF: every moved row must be explained by
   explain(). So a row the price missed is REPORTED, not failed - and a row that explain() cannot account for
   still fails the arm.
"""
import io

P = 'build/control_tailreg194.py'
t = io.open(P, encoding='utf-8').read()

old = """            if p.strip().rstrip('uU') != '0':
                return False, 'position %d was not a zero (%s)' % (i, p[:40])"""
new = """            if strip_casts(p).rstrip('uU') != '0':
                return False, 'position %d was not a zero (%s)' % (i, p[:40])"""
assert t.count(old) == 1, t.count(old)
t = t.replace(old, new)

old2 = """    if e not in priced:
        unexplained.append((e, 'the price did not predict this row (%s)' % '; '.join(why)[:60]))
        continue
    for n in why:
        notes_seen.add(n.split('(')[-1].rstrip(')'))"""
new2 = """    if e not in priced:
        # reported, not failed: the price is a narrower instrument than the rule (one bridge, equal arity),
        # and the diff above is the authority. A row the diff cannot explain DOES fail the arm.
        underpriced.append((e, '; '.join(why)[:70]))
    for n in why:
        notes_seen.add(n.split('(')[-1].rstrip(')'))"""
assert t.count(old2) == 1, t.count(old2)
t = t.replace(old2, new2)

t = t.replace("moved, same, unexplained, shape_bad, raises = [], [], [], [], []\nnotes_seen = set()",
              "moved, same, unexplained, shape_bad, raises = [], [], [], [], []\n"
              "notes_seen = set()\nunderpriced = []")
t = t.replace("print('               registers named by the rule: %s' % sorted(notes_seen))",
              "print('               registers named by the rule: %s' % sorted(notes_seen))\n"
              "print('               rows the price missed (reported, explained by the diff): %d %s'\n"
              "      % (len(underpriced), underpriced[:4]))")
io.open(P, 'w', encoding='utf-8', newline='\n').write(t)
print('control fixed')
