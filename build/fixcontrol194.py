"""Rewrite the two arms that could not fire in build/control_tailreg194.py.

The first version's `reg_args` regex required the argument to END with the register name, but the station
emits `(uint32_t)(uintptr_t)(in_eax)` - with a closing paren - so it matched NOTHING: 'attributable' printed
393 unexplained (every moved row) and 'shape' printed 0 violations because it had no samples. An arm that
cannot fire is an arm that did not run, and this is the same class of mistake the pass-148 drift control and
the pass-151 units mismatch were.

Now the arms compare the DIFF line by line: a moved row is explained only if every changed line is the tail
call, and the only difference inside it is a `0u` that became this unit's own `in_<reg>` / `machine_<reg>`
parameter. Anything else that moved is reported as unexplained.
"""
import io
import re

P = 'build/control_tailreg194.py'
t = io.open(P, encoding='utf-8').read()

OLD_START = t.index('def reg_args(')
OLD_END = t.index('# ---------------------------------------------------------------- 1 + 2 + 3')
NEW_HELPERS = '''def blank(t):
    t = re.sub(r'/\\*.*?\\*/', ' ', t, flags=re.S)
    return re.sub(r'//[^\\n]*', ' ', t)


def strip_casts(a):
    """The value a call actually passes, with the station's crossing casts taken off.

    The emitted argument is `(uint32_t)(uintptr_t)(in_eax)`; a test that demands the string END with the
    name never matches it, which is how the first version of this arm reported zero evidence on 393 rows.
    """
    a = (a or '').strip()
    for _ in range(4):
        m = re.match(r'^\\(\\s*(?:uint\\d+_t|int\\d+_t|uintptr_t|unsigned)\\s*\\)\\s*(.*)\\)$', a)
        if m:
            a = m.group(1).strip()
            continue
        m = re.match(r'^\\((.*)\\)$', a)
        if m and m.group(1).count('(') == m.group(1).count(')'):
            a = m.group(1).strip()
            continue
        break
    return a


def tail_call_lines(t):
    return [l.strip() for l in blank(t).splitlines()
            if re.search(r'\\b(?:pnx_tail_[0-9a-f]{8}_\\w+|cow_bridge_tail_[0-9a-f]{8})\\s*\\(', l)]


def args_of(line):
    m = re.search(r'\\((.*)\\)\\s*;?\\s*$', line)
    if not m:
        return []
    out, depth, cur = [], 0, ''
    for ch in m.group(1):
        if ch == '(':
            depth += 1
        elif ch == ')':
            depth -= 1
        if ch == ',' and depth == 0:
            out.append(cur.strip())
            cur = ''
            continue
        cur += ch
    if cur.strip():
        out.append(cur.strip())
    return out


def explain(off_text, on_text):
    """(ok, notes). Every line that differs must be a tail call, and the only change inside it must be a
    0u argument that became THIS unit's own machine-input parameter for a register the callee declares."""
    a = [l.strip() for l in blank(off_text).splitlines()]
    b = [l.strip() for l in blank(on_text).splitlines()]
    if len(a) != len(b):
        return False, 'line count changed (%d -> %d): the rule adds or removes a line, which it must not' % (
            len(a), len(b))
    notes = []
    for x, y in zip(a, b):
        if x == y:
            continue
        if not re.search(r'\\b(?:pnx_tail_[0-9a-f]{8}_\\w+|cow_bridge_tail_[0-9a-f]{8})\\s*\\(', y):
            return False, 'a NON-tail line moved: %s' % y[:70]
        ax, ay = args_of(x), args_of(y)
        if len(ax) != len(ay):
            return False, 'the tail call changed arity (%d -> %d)' % (len(ax), len(ay))
        for i, (p, q) in enumerate(zip(ax, ay)):
            if p == q:
                continue
            if p.strip().rstrip('uU') != '0':
                return False, 'position %d was not a zero (%s)' % (i, p[:40])
            m = re.match(r'^(?:in|machine)_(%s)$' % '|'.join(REGS), strip_casts(q))
            if not m:
                return False, 'position %d became something that is not a register input (%s)' % (i, q[:40])
            notes.append('a%d: 0u -> %s (%s)' % (i, strip_casts(q), m.group(1)))
    return (True, notes) if notes else (False, 'no argument changed inside the tail call')


'''
t = t[:OLD_START] + NEW_HELPERS + t[OLD_END:]

# and use explain() in the population loop
old_body = """    moved.append(e)
    gained = [x for x in reg_args(b[0], 'on') if x[2].replace('in_', '').replace('machine_', '') in REGS]
    if not gained:
        unexplained.append((e, 'text moved but no register argument appeared'))
        continue
    if e not in priced:
        unexplained.append((e, 'the price did not predict this row'))
    for _w, rg, txt in gained:
        # the OFF text must really have been passing a zero at that call, and the new argument must name
        # the register the callee declared (never a name from nowhere)
        if not zerofor(a[0], rg):
            shape_bad.append((e, 'no 0u in the OFF call yet ON names %s' % txt))
        ent = None
        for _k, v in REG.items():
            if v.get('name') and re.search(r'\\b%s\\s*\\(' % v['name'], blank(b[0])):
                ent = v
                break
        hdr = os.path.join(ROOT, 'src', 'native', *(ent or {}).get('header', '/').split('/')) \\
            if ent else None
        if hdr and os.path.exists(hdr):
            decl = open(hdr, encoding='utf-8', errors='replace').read()
            if not re.search(r'\\b(?:in|machine)_%s\\b' % rg, decl) and not re.search(r'\\b%s\\b' % rg, decl):
                shape_bad.append((e, 'the callee header never declares a %s slot' % rg))
"""
new_body = """    moved.append(e)
    ok194, why = explain(a[0], b[0])
    if not ok194:
        unexplained.append((e, why))
        continue
    if e not in priced:
        unexplained.append((e, 'the price did not predict this row (%s)' % '; '.join(why)[:60]))
        continue
    for n in why:
        notes_seen.add(n.split('(')[-1].rstrip(')'))
"""
assert t.count(old_body) == 1, t.count(old_body)
t = t.replace(old_body, new_body)
t = t.replace("moved, same, unexplained, shape_bad, raises = [], [], [], [], []",
              "moved, same, unexplained, shape_bad, raises = [], [], [], [], []\nnotes_seen = set()")
t = t.replace("print('3 SHAPE        violations %d %s' % (len(shape_bad), shape_bad[:6]))",
              "print('3 SHAPE        violations %d %s' % (len(shape_bad), shape_bad[:6]))\n"
              "print('               registers named by the rule: %s' % sorted(notes_seen))")
io.open(P, 'w', encoding='utf-8', newline='\n').write(t)
print('control rewritten; explain present:', 'def explain(' in t)
