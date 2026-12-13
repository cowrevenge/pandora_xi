import io
import py_compile

p = 'build/control_prefer_installed_55.py'
t = io.open(p, encoding='utf-8').read()
subs = [
    # all_forms must hand back the SITE's target expression, not just the file: asking reg_for() about
    # the whole lift makes re.search return some unrelated address, so the expected callee name was
    # wrong and the arm said 'never became a real call' while the attributable arm counted 19 that did.
    ("""    def all_forms(pred, limit=12):
        for ee, pp in sorted(imap.items()):""",
     """    def all_forms(pred, limit=12):
        '''(entry, lift_text, target_expression) - the target is returned because reg_for() has to be
        asked about THAT site.'''
        for ee, pp in sorted(imap.items()):""", 1),
    ("""                if pred(m.group(1).strip()):
                    out.append((ee, tt))
                    break
            if len(out) >= limit:
                break
        return out

    cases_a""",
     """                if pred(m.group(1).strip()):
                    out.append((ee, tt, m.group(1).strip()))
                    break
            if len(out) >= limit:
                break
        return out

    cases_a""", 1),
    ("""    for ea, ta in cases_a:
        body, _w = run(NZ, ea, ta, layout, reg)
        if not body:
            continue
        b = strip_comments(body)
        ent = reg_for(ta) or {}""",
     """    for ea, ta, tx in cases_a:
        body, _w = run(NZ, ea, ta, layout, reg)
        if not body:
            continue
        b = strip_comments(body)
        ent = reg_for(tx) or {}""", 1),
    ("""    ea, ta = (cases_a[0] if cases_a else (None, None))""",
     """    ea, ta, tx = (cases_a[0] if cases_a else (None, None, None))""", 1),
    ("""        ent = reg_for(ta)
        nm = (ent or {}).get('name') or ''
        b3 = strip_comments(body or '')""",
     """        ent = reg_for(tx) or {}
        nm = ent.get('name') or ''
        b3 = strip_comments(body or '')""", 1),
    # a remaining raw call is NOT a defect: the installed path may decline (register effects it cannot
    # name) and the rule falls back to the raw call by design. Flag only the wrong direction.
    ("""            if nm and raw_re.search(body_live) and not re.search(r'(?<![\\w.])%s\\s*\\(' % re.escape(nm),
                                                                 body_live):
                shape_bad.append('%s: still a raw call to %s after the rule' % (e, t))""",
     """            if nm and raw_re.search(body_live) and not raw_re.search(body_old):
                shape_bad.append('%s: a raw call to %s appeared that the sabotaged run did not have '
                                 '(the fallback must not create one)' % (e, t))""", 1),
]
for before, after, want in subs:
    got = t.count(before)
    if got != want:
        print('ANCHOR MISMATCH (%d of %d): %r' % (got, want, before[:90]))
        raise SystemExit(1)
for before, after, _w in subs:
    t = t.replace(before, after, 1)
io.open(p, 'w', encoding='utf-8', newline='').write(t)
py_compile.compile(p, doraise=True)
print('all six arms corrected, compiles')
