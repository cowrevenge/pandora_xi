"""tiny repair: make arm 6 restore the pristine (stale) shim before each judge run."""
import py_compile

p = r'build/control_shimalign247b.py'
s = open(p, encoding='utf-8').read()

a1 = "    before = tier_why(e)\n    tier, why = judge_one(e, True)"
b1 = "    before = tier_why(e)\n    restore_pristine([e])\n    tier, why = judge_one(e, True)"
a2 = "        break\n    tier, why = judge_one(e, True)\n    if tier != 'gold':"
b2 = "        break\n    restore_pristine([e])\n    tier, why = judge_one(e, True)\n    if tier != 'gold':"

assert s.count(a1) == 1, ('a1', s.count(a1))
assert s.count(a2) == 1, ('a2', s.count(a2))
s = s.replace(a1, b1).replace(a2, b2)
open(p, 'w', encoding='utf-8', newline='').write(s)
py_compile.compile(p, doraise=True)
print('restore_pristine call sites now: %d' % s.count('restore_pristine('))
