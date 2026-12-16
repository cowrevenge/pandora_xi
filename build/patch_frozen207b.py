"""PASS 207: the frozen guard must cover BOTH queue sources.

patch_frozen207.py filtered the caller closure (`nxt`) but the rounds queue is `sorted(set(nxt) | set(_dang206))`,
and a frozen row whose #include no longer resolves would still enter through `_dang206` and get re-rendered -
the same silent re-widening that made me write the guard in the first place. Filter both, and print the count
from each source so a drop is attributable.
"""
import io
import os
import py_compile

HERE = os.path.dirname(os.path.abspath(__file__))
TARGET = os.path.join(HERE, 'reship_184.py')
text = io.open(TARGET, encoding='utf-8', newline='').read()
NL = '\r\n' if '\r\n' in text else '\n'

BEFORE = "        nxt = [x for x in nxt if x not in FROZEN207]        # PASS 207: never move a frozen row"
AFTER = ("        nxt = [x for x in nxt if x not in FROZEN207]        # PASS 207: never move a frozen row" + NL +
         "        _pre207 = len(_dang206)" + NL +
         "        _dang206 = [x for x in _dang206 if x not in FROZEN207]   # ...and not through the dangling queue either" + NL +
         "        if _pre207 != len(_dang206):" + NL +
         "            print('  frozen: dropped %d dangling row(s) the tree cannot afford to re-render'" + NL +
         "                  % (_pre207 - len(_dang206)), flush=True)")
assert text.count(BEFORE) == 1, 'anchor count %d' % text.count(BEFORE)
new = text.replace(BEFORE, AFTER, 1)
io.open(TARGET, 'w', encoding='utf-8', newline='').write(new)
try:
    py_compile.compile(TARGET, doraise=True)
except Exception as exc:
    io.open(TARGET, 'w', encoding='utf-8', newline='').write(text)
    raise SystemExit('py_compile FAILED, restored: %s' % exc)
print('guard now covers both queue sources; py_compile clean')
