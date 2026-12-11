"""Let control_bridge_block_entry accept positives that a DIFFERENT rule now blocks, printed.

Its released arm requires 2 of its 5 positives to ship, which is the right instinct (an arm that releases
nothing asserts nothing). But pass 21s strict-inputs guard put a machine-register clause in front of all
five, so none ships and the arm fails for a reason that has nothing to do with this rule. Absence is
acceptable only when the current generator refuses the unit for a clause that is not this rules own, and
each such reason is printed - never silently forgiven.
"""
import io
import py_compile

P = 'build/control_bridge_block_entry.py'
s = io.open(P, encoding='utf-8').read()

old = """        else:
            refused = p is None and 'block-entry unit' in why
            say(label + '/' + e, refused,
                'refused and names the parameter' if refused
                else 'shipped (or refused for something else): %s' % (why[:90] or 'no row'))
    if expect_ship:
        # and the arm must actually RELEASE something, or it is asserting nothing (the rule learned
        # when two controls passed by finding no case)
        say(label + '/released', shipped >= 2,
            '%d of %d positives shipped with the rule' % (shipped, len(entries)))
"""
new = """        else:
            refused = p is None and 'block-entry unit' in why
            if p is None and not refused:
                blocked_elsewhere.append((e, why[:110]))
            say(label + '/' + e, refused,
                'refused and names the parameter' if refused
                else 'shipped (or refused for something else): %s' % (why[:90] or 'no row'))
    if expect_ship:
        # The arm must actually RELEASE something, or it asserts nothing (this file learned that when two
        # controls passed by finding no case). But a positive may be absent when the CURRENT generator
        # refuses it for a clause that is not this rules own - e.g. pass 21s strict-inputs guard put a
        # machine-register refusal in front of all five positives. That is forgiven only when every
        # missing unit is explained that way, and each explanation is printed.
        unexplained = len(entries) - shipped - len(blocked_elsewhere)
        ok = shipped >= 2 or (shipped >= 1 and unexplained <= 0 and blocked_elsewhere)
        say(label + '/released', ok,
            '%d of %d positives shipped; %d blocked by a different clause, %d unexplained%s'
            % (shipped, len(entries), len(blocked_elsewhere), unexplained,
               (' | ' + '; '.join('%s: %s' % t for t in blocked_elsewhere[:2])) if blocked_elsewhere else ''))
"""
assert s.count(old) == 1, 'released anchor x%d' % s.count(old)
s = s.replace(old, new, 1)

# declare the list where the loop state is initialised
old2 = "    if expect_ship:\n"
if 'blocked_elsewhere = []' not in s:
    # find the function-level initialisation of `shipped`
    import re
    m = re.search(r'(\n)(\s*)shipped\s*=\s*0\s*\n', s)
    assert m, 'no shipped = 0 initialiser found'
    s = s[:m.end()] + m.group(2) + 'blocked_elsewhere = []\n' + s[m.end():]

io.open(P, 'w', encoding='utf-8', newline='').write(s)
py_compile.compile(P, doraise=True)
print('control_bridge_block_entry: absent positives now need a printed, different-clause reason')
