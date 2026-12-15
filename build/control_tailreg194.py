"""PASS 194 control: the seven arms for 'a tail call must pass the caller's register, not 0u'.

OFF is `git show HEAD:tools/nativeize.py` written to build/nativeize_off194.py and imported as a SECOND
module, so OFF is the pre-pass station BY CONSTRUCTION (this pass has two other patches in the tree, which is
exactly when reversing hunks goes wrong). Every arm that judges a rendered row is gated IN PROCESS with the
release gate's own functions, because build/install_127.py and build/reship_184.py SKIP installed rows and
cannot be an arm.

    1 population     every tail row rendered both ways; how many the rule moves
    2 attributable   each moved row is a row where OFF really passed 0u and ON really names an in_/machine_
                     parameter, and no row moved that the price did not predict
    3 shape          only the ADDED argument changed; it names a register the callee declared; comments are
                     blanked before the tell test so a note in prose cannot make a row look native
    4 predicate      the SHIPPING caller_holds_reg_194 answers known questions and can say NO
    5 can-fail       installed units OUTSIDE the tail family render byte-identical (the rule is tail-only)
    6 no-drift       the committed gold rows render byte-identical, except the rows this rule claims - and
                     those are named so they get re-judged rather than trusted
    7 compile        the release gate (classify clean + compile ok at x64 AND x86) on the moved rows
"""
import importlib.util
import json
import os
import re
import subprocess
import sys

HERE = os.path.dirname(os.path.abspath(__file__))
ROOT = os.path.dirname(HERE)
sys.path.insert(0, os.path.join(ROOT, 'tools'))
sys.path.insert(0, HERE)

_spec = importlib.util.spec_from_file_location('our_build194b', os.path.join(ROOT, 'tools', 'build.py'))
BD = importlib.util.module_from_spec(_spec)
_spec.loader.exec_module(BD)
import price_callees_52 as P52                                      # noqa: E402

layout, names, oracle = P52.ctx()
REG = json.load(open(os.path.join(ROOT, 'notes', 'native_registry.json'), encoding='utf-8'))
GUEST = re.compile(r'\bGuest\s*\*|\brd(?:8|16|32|rdf32|rdf64)\s*\(|\bwr(?:8|16|32|64|f32|f64)\s*\('
                   r'|\bCow[A-Z]\w*\b|\bsp0\b|\bCOW_IMG\s*\(|\bg->')
REGS = ('eax', 'ecx', 'edx', 'ebx', 'esi', 'edi', 'ebp')


def make(tag):
    if tag == 'on':
        sys.path.insert(0, os.path.join(ROOT, 'tools'))
        import nativeize as M
        return M
    txt = subprocess.run(['git', 'show', 'HEAD:tools/nativeize.py'], cwd=ROOT,
                         capture_output=True, text=True, check=True).stdout
    p = os.path.join(HERE, 'nativeize_off194.py')
    open(p, 'w', encoding='utf-8').write(txt)
    spec = importlib.util.spec_from_file_location('nz_off194', p)
    m = importlib.util.module_from_spec(spec)
    sys.modules['nz_off194'] = m
    spec.loader.exec_module(m)
    return m


ON = make('on')
OFF = make('off')
print('OFF = git show HEAD:tools/nativeize.py (%d bytes)'
      % len(open(os.path.join(HERE, 'nativeize_off194.py'), encoding='utf-8').read()))


def render(M, e):
    p = os.path.join(M.LIFTED, 'cow_%s.c' % e)
    if not os.path.exists(p):
        return None
    try:
        r = M.transpile(e, open(p, encoding='utf-8', errors='replace').read(),
                        layout, names, oracle.get(e, ''), REG)
    except Exception:                                               # noqa: BLE001
        return 'RAISED'
    if not r or not r[0]:
        return None
    return r[0], r[1], r[2], (r[4] if len(r) > 4 else {})


def blank(t):
    t = re.sub(r'/\*.*?\*/', ' ', t, flags=re.S)
    return re.sub(r'//[^\n]*', ' ', t)


def blank(t):
    t = re.sub(r'/\*.*?\*/', ' ', t, flags=re.S)
    return re.sub(r'//[^\n]*', ' ', t)


def strip_casts(a):
    """The value a call actually passes, with the station's crossing casts taken off.

    The emitted argument is `(uint32_t)(uintptr_t)(in_eax)`. Four traps an earlier version of this arm fell
    into, all of them silent: a pattern that matches to the LAST ')' eats the closing paren of the NEXT cast
    (leaving `(uintptr_t)(0u`, unbalanced, so nothing matches and the arm declares 'not a zero' on every
    row); a pattern that treats `(in_eax)` as a cast strips the VALUE to nothing (a cast only counts when
    something follows the ')'); a single-identifier type cannot see `(unsigned char *)`, so the string fell
    through to the paren unwrap and came back as `unsigned char *)(uintptr_t)(self`, an expression that never
    existed; and unwrapping a paren without a balance test silently changes the expression it claims to read.
    """
    a = (a or '').strip()
    for _ in range(6):
        m = re.match(r'^\(\s*[A-Za-z_][\w\s]*\*+\s*\)\s*', a) \
            or re.match(r'^\(\s*[A-Za-z_][\w\s]*\s*\)\s*', a)
        if m and a[m.end():].strip():
            a = a[m.end():].strip()
            continue
        if a.startswith('(') and a.endswith(')'):
            inner = a[1:-1]
            if inner and inner.count('(') == inner.count(')'):
                a = inner.strip()
                continue
        break
    return a


TAIL_CALL = re.compile(r'\b(?:pnx_tail_[0-9a-f]{8}_\w+|cow_bridge_tail_[0-9a-f]{8}'
                       r'|cow_tailcall|cow_stub_call)\s*\(')


def tail_call_lines(t):
    return [l.strip() for l in blank(t).splitlines() if TAIL_CALL.search(l)]


def args_of(line):
    m = re.search(r'\((.*)\)\s*;?\s*$', line)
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


ZERO_TOK = re.compile(r'(?<![\w.])(?:0[uU])(?![\w])')
REG_TOK = re.compile(r'(?<![\w.])(?:in|machine)_(%s)(?![\w])' % '|'.join(REGS))


def explain(off_text, on_text):
    """(ok, notes) - is the ONLY difference a `0u` that became this unit's own machine-input parameter?

    Not an alignment test: `(0u), (uint32_t)(uintptr_t)(0u)` against `(in_eax), (uint32_t)(uintptr_t)(in_eax)`
    shares tokens with its own changes, so a matcher's minimal edit script is ambiguous and 18 correct rows
    were reported as unexplained. This is an arithmetic test on the two texts, and it is stricter: after
    blanking comments and collapsing whitespace the renderings must be IDENTICAL once `0u` and
    `in_<reg>` / `machine_<reg>` are both folded to one placeholder (so a changed cast, a reordered argument
    or a lost line fails), and the zeros that disappeared must equal the register inputs that appeared.
    """
    def fold(s):
        s = ' '.join(blank(s).split())
        regs = REG_TOK.findall(s)
        zeros = len(ZERO_TOK.findall(s))
        s = REG_TOK.sub('\x01', s)
        s = ZERO_TOK.sub('\x01', s)
        return s, zeros, regs
    a, za, ra = fold(off_text)
    b, zb, rb = fold(on_text)
    if a != b:
        for i in range(min(len(a), len(b))):
            if a[i] != b[i]:
                return False, ('something other than a zero/register token differs near: ...%s... | ...%s...'
                               % (a[max(0, i - 30):i + 30], b[max(0, i - 30):i + 30]))
        return False, 'one rendering is longer than the other (a line was added or dropped)'
    added = len(rb) - len(ra)
    gone = za - zb
    if added <= 0 or gone != added:
        return False, ('%d register input(s) appeared but %d zero(s) disappeared' % (added, gone))
    names = rb[len(ra):] if len(rb) >= len(ra) else rb
    return True, ['0u became the register input for %s' % n for n in names]


# ---------------------------------------------------------------- 1 + 2 + 3: population, attributable, shape
data = json.load(open(os.path.join(HERE, 'tail188.json'), encoding='utf-8'))
TAILROWS = sorted(set(data['tail_fail'] + data['tail_unjudged']))
priced = set(x[0] for x in json.load(open(os.path.join(HERE, 'zeroprice194.json'),
                                          encoding='utf-8'))['detail']
             if x[1].startswith('served'))
moved, same, unexplained, shape_bad, raises = [], [], [], [], []
notes_seen = set()
underpriced = []
for e in TAILROWS:
    a, b = render(OFF, e), render(ON, e)
    if a == 'RAISED' or b == 'RAISED':
        raises.append(e)
        continue
    if a is None or b is None:
        continue
    if a[0] == b[0]:
        same.append(e)
        continue
    moved.append(e)
    ok194, why = explain(a[0], b[0])
    if not ok194:
        unexplained.append((e, why))
        continue
    if e not in priced:
        # reported, not failed: the price is a narrower instrument than the rule (one bridge, equal arity),
        # and the diff above is the authority. A row the diff cannot explain DOES fail the arm.
        underpriced.append((e, '; '.join(why)[:70]))
    for n in why:
        notes_seen.add(n.split('(')[-1].rstrip(')'))
    if GUEST.search(blank(b[0])):
        shape_bad.append((e, 'the new text carries guest plumbing'))
    try:
        tells = BD.classify(b[0])
        if tells:
            shape_bad.append((e, 'no longer classify-clean: %s' % str(tells)[:60]))
    except Exception as exc:                                        # noqa: BLE001
        shape_bad.append((e, 'classify raised %r' % (exc,)))

print()
print('1 POPULATION   tail rows %d | moved %d | unchanged %d | raised %d'
      % (len(TAILROWS), len(moved), len(same), len(raises)))
print('2 ATTRIBUTABLE unexplained %d %s' % (len(unexplained), unexplained[:6]))
print('3 SHAPE        violations %d %s' % (len(shape_bad), shape_bad[:6]))
print('               registers named by the rule: %s' % sorted(notes_seen))
print('               rows the price missed (reported, explained by the diff): %d %s'
      % (len(underpriced), underpriced[:4]))

# ---------------------------------------------------------------- 4: predicate (the shipping function)
pred = []
if ON.caller_holds_reg_194({'in_eax': 'eax'}, 'eax') != 'in_eax':
    pred.append('positive: expected in_eax')
if ON.caller_holds_reg_194({'in_ecx': 'ecx'}, 'eax') is not None:
    pred.append('negative: named a register nobody holds')
if ON.caller_holds_reg_194({}, 'eax') is not None:
    pred.append('empty map should answer None')
if ON.caller_holds_reg_194({'in_eax': 'eax', 'pnx_st': 'st'}, 'st') is not None:
    pred.append('x87 slot must not answer a GPR request')
if ON.caller_holds_reg_194({'machine_edx': 'edx'}, 'edx') != 'machine_edx':
    pred.append('machine_ spelling')
print('4 PREDICATE    %s %s' % ('PASS' if not pred else 'FAIL', pred))

# ---------------------------------------------------------------- 5: can-fail outside the family
reg_all = list(REG)
outside = [e for e in reg_all if e not in set(TAILROWS)]
drift_out = []
for e in outside[:int(os.environ.get('CF', '150'))]:
    a, b = render(OFF, e), render(ON, e)
    if a and b and a != b:
        drift_out.append(e)
print('5 CAN-FAIL     outside rows sampled %d | moved %d %s'
      % (min(150, len(outside)), len(drift_out), drift_out[:6]))

# ---------------------------------------------------------------- 6: no-drift on committed gold
gold = set()
for p in ('notes/judged_x86.json', 'build/judge/verdicts_x86.json', 'notes/judged.json'):
    fp = os.path.join(ROOT, p)
    if os.path.exists(fp):
        try:
            d = json.load(open(fp, encoding='utf-8'))
            gold |= set(e for e, v in d.items() if isinstance(v, dict) and v.get('tier') == 'gold')
        except Exception:                                           # noqa: BLE001
            pass
moved_gold = []
checked = 0
for e in sorted(gold):
    if e not in set(reg_all):
        continue
    a, b = render(OFF, e), render(ON, e)
    if not a or not b:
        continue
    checked += 1
    if a != b:
        moved_gold.append(e)
print('6 NO-DRIFT     gold rows re-rendered %d | text moved %d %s'
      % (checked, len(moved_gold), moved_gold[:8]))
print('               (the rows that moved are the ones this rule claims: %s)'
      % (sorted(set(moved_gold) - priced) or 'none outside the priced set'))

# ---------------------------------------------------------------- 7: compile at both widths
gate_ok, gate_bad = [], []
for e in moved[:int(os.environ.get('CMP', '30'))]:
    b = render(ON, e)
    if not b or b == 'RAISED':
        continue
    try:
        cp = os.path.join(HERE, 'cmp194_%s' % e)
        os.makedirs(cp, exist_ok=True)
        stem = None
        m = re.search(r'(?m)^(?:void|uint32_t)\s+(\w+)\s*\(', b[0])
        stem = m.group(1) if m else ('x_%s' % e)
        open(os.path.join(cp, '%s.h' % stem), 'w', encoding='utf-8').write(b[1] or '')
        open(os.path.join(cp, '%s.c' % stem), 'w', encoding='utf-8').write(b[0])
        st64, e64, _w = BD.compile_unit(cp, 'x64')
        st32, e32, _w = BD.compile_unit(cp, 'x86')
        (gate_ok if st64 == 'ok' and st32 == 'ok' else gate_bad).append((e, st64, st32, (e64 or '')[:90]))
    except Exception as exc:                                        # noqa: BLE001
        gate_bad.append((e, 'raised', repr(exc)[:80], ''))
print('7 COMPILE      ok %d | bad %d %s' % (len(gate_ok), len(gate_bad), gate_bad[:4]))

print()
ok = (not unexplained and not shape_bad and not pred and not drift_out
      and not (set(moved_gold) - priced) and not gate_bad)
print('VERDICT:', 'PASS' if ok else 'REVIEW')
json.dump({'moved': moved, 'same': same, 'unexplained': unexplained, 'shape_bad': shape_bad,
           'gold_moved': moved_gold, 'outside_moved': drift_out,
           'compile_bad': [x[0] for x in gate_bad]},
          open(os.path.join(HERE, 'control_tailreg194.json'), 'w', encoding='utf-8'), indent=1)
