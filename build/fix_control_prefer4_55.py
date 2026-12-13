import io
import py_compile

p = 'build/control_prefer_installed_55.py'
t = io.open(p, encoding='utf-8').read()
subs = []

# (1) all_forms asked reg_for() about the WHOLE lift text, so re.search found the first 0x... in the
# file - some unrelated address - and the expected callee name was wrong, which made the arm report
# 'never became a real call' while the attributable arm counted 19 that did. Pass the SITE's target.
subs.append((
    """    def all_forms(pred, limit=12):
        out = []
        for ee, pp in sorted(imap.items()):
            lift = os.path.join(LIFTED, 'cow_%s.c' % ee)
            if not os.path.exists(lift):
                continue
            tt = open(lift, encoding='utf-8', errors='replace').read()
            for m in re.finditer(r'\\bcow_(?:stdcall|cdecl)\\s*\\(\\s*g\\s*,\\s*([^,]+?)\\s*,', tt):
                if pred(m.group(1).strip()):
                    out.append((ee, tt))
                    break
            if len(out) >= limit:
                break
        return out""",
    """    def all_forms(pred, limit=12):
        '''(entry, lift_text, target_expression) for lifts with a matching cow_stdcall/cdecl site.
        The target expression is returned because reg_for() must be asked about THAT site: the first
        version of this helper handed reg_for the whole file and got some unrelated address.'''
        out = []
        for ee, pp in sorted(imap.items()):
            lift = os.path.join(LIFTED, 'cow_%s.c' % ee)
            if not os.path.exists(lift):
                continue
            tt = open(lift, encoding='utf-8', errors='replace').read()
            for m in re.finditer(r'\\bcow_(?:stdcall|cdecl)\\s*\\(\\s*g\\s*,\\s*([^,]+?)\\s*,', tt):
                if pred(m.group(1).strip()):
                    out.append((ee, tt, m.group(1).strip()))
                    break
            if len(out) >= limit:
                break
        return out""", 1))

subs.append((
    """    cases_a = all_forms(lambda x: _NOLoad(x) and reg_for(x))
    fired_a = 0
    for ea, ta in cases_a:
        body, _w = run(NZ, ea, ta, layout, reg)
        if not body:
            continue
        b = strip_comments(body)
        ent = reg_for(ta) or {}
        nm = ent.get('name') or ''""",
    """    cases_a = all_forms(lambda x: _NOLoad(x) and reg_for(x))
    fired_a = 0
    for ea, ta, tx in cases_a:
        body, _w = run(NZ, ea, ta, layout, reg)
        if not body:
            continue
        b = strip_comments(body)
        ent = reg_for(tx) or {}
        nm = ent.get('name') or ''""", 1))

subs.append((
    """    ea, ta = (cases_a[0] if cases_a else (None, None))""",
    """    ea, ta, tx = (cases_a[0] if cases_a else (None, None, None))""", 1))

# (2) the shape arm called a remaining raw call a defect. It is not one: the installed path is allowed
# to decline (register effects it cannot name) and the rule then falls back to the raw call by design.
# A defect is the OTHER direction - a real call that is malformed, or a raw call that the sabotaged
# generator did NOT have (the rule inventing one).
subs.append((
    """            if nm and raw_re.search(body_live) and not re.search(r'(?<![\\w.])%s\\s*\\(' % re.escape(nm),
                                                                 body_live):
                shape_bad.append('%s: still a raw call to %s after the rule' % (e, t))""",
    """            if nm and raw_re.search(body_live) and not raw_re.search(body_old):
                shape_bad.append('%s: a raw call to %s appeared that the sabotaged generator did not '
                                 'have (the fallback must not create one)' % (e, t))""", 1))

subs.append((
    """        ent = reg_for('0x' + (re.search(r'0x([0-9a-f]{6,8})', ta).group(1) if re.search(
            r'0x([0-9a-f]{6,8})', ta) else '') + 'u')
        nm = (ent or {}).get('name') or ''
        b3 = strip_comments(body or '')""",
    """        ent = reg_for(tx) or {}
        nm = ent.get('name') or ''
        b3 = strip_comments(body or '')""", 1))

for before, after, want in subs:
    got = t.count(before)
    if got != want:
        print('ANCHOR MISMATCH (%d of %d): %r' % (got, want, before[:80]))
        raise SystemExit(1)
for before, after, _w in subs:
    t = t.replace(before, after, 1)
io.open(p, 'w', encoding='utf-8', newline='').write(t)
py_compile.compile(p, doraise=True)
print('shape and predicate arms corrected, compiles')
