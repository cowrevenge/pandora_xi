"""Pass 194: repair the 32-bit store after the register rule was taken out.

What happened, so the repair is not a guess: the measurement judged 25 rows under the rule and my driver then
restored the store snapshot (a committed gold row had moved), but the certification loop ran AFTER that
restore and stamped `verified=False` on four gold rows - under text that is no longer on disk. So:

  * for any row whose verdict is IDENTICAL to the committed mirror, take the committed record (it carries the
    certification earned against that same text);
  * keep the store's own rows that the mirror does not know (the standing drain's verdicts);
  * report the gold rows that still have no certification, to be certified one row at a time.
"""
import json
import os

ROOT = os.path.dirname(os.path.dirname(os.path.abspath(__file__)))
STORE = os.path.join(ROOT, 'build', 'judge', 'verdicts_x86.json')
COM = os.path.join(ROOT, 'notes', 'judged_x86.json')

st = json.load(open(STORE, encoding='utf-8'))
com = json.load(open(COM, encoding='utf-8'))


def identity(v):
    return (v.get('tier'), v.get('why'), v.get('blocks'), v.get('clean'))


restored = kept = 0
for e, v in list(st.items()):
    c = com.get(e)
    if c and identity(c) == identity(v):
        if c.get('verified') != v.get('verified') or c.get('tier') != v.get('tier'):
            st[e] = c
            restored += 1
    else:
        kept += 1
json.dump(st, open(STORE, 'w', encoding='utf-8'), indent=1)

gold = [e for e in st if st[e].get('tier') == 'gold']
untrusted = sorted(e for e in gold if not st[e].get('verified'))
print('rows %d | gold %d | control-trusted %d | committed records restored %d | store-only kept %d'
      % (len(st), len(gold), len(gold) - len(untrusted), restored, kept))
print('gold without certification:', untrusted)
lost = sorted(set(e for e, v in com.items() if v.get('tier') == 'gold') - set(gold))
print('committed gold no longer gold in the store:', lost)
