"""Teach the control's arms every spelling of a TAIL call, not just pnx_tail_.

The first version only recognised `pnx_tail_<target>_<entry>(...)` and `cow_bridge_tail_<target>(...)`, so 7
rows reported 'a NON-tail line moved' when the station emitted the call through another tail route
(`cow_tailcall(`, `cow_stub_call(`) - the arm was reading its own vocabulary, not the station's. A row that
the diff cannot explain still fails; the arm just has to know what a tail call looks like before it judges.
"""
import io
import re

P = 'build/control_tailreg194.py'
t = io.open(P, encoding='utf-8').read()

old_a = """def tail_call_lines(t):
    return [l.strip() for l in blank(t).splitlines()
            if re.search(r'\\b(?:pnx_tail_[0-9a-f]{8}_\\w+|cow_bridge_tail_[0-9a-f]{8})\\s*\\(', l)]"""
new_a = """TAIL_CALL = re.compile(r'\\b(?:pnx_tail_[0-9a-f]{8}_\\w+|cow_bridge_tail_[0-9a-f]{8}'
                       r'|cow_tailcall|cow_stub_call)\\s*\\(')


def tail_call_lines(t):
    return [l.strip() for l in blank(t).splitlines() if TAIL_CALL.search(l)]"""
assert t.count(old_a) == 1, t.count(old_a)
t = t.replace(old_a, new_a)

old_b = """        if not re.search(r'\\b(?:pnx_tail_[0-9a-f]{8}_\\w+|cow_bridge_tail_[0-9a-f]{8})\\s*\\(', y):
            return False, 'a NON-tail line moved: %s' % y[:70]"""
new_b = """        if not TAIL_CALL.search(y):
            return False, 'a NON-tail line moved: %s' % y[:70]"""
assert t.count(old_b) == 1, t.count(old_b)
t = t.replace(old_b, new_b)
io.open(P, 'w', encoding='utf-8', newline='\n').write(t)
print('control now knows every tail spelling')
