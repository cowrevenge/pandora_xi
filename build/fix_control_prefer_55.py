import io
import py_compile

p = 'build/control_prefer_installed_55.py'
t = io.open(p, encoding='utf-8').read()
subs = []

# 1. the header copy: the generated header text does not necessarily contain its own file name, so
#    copy the entry's INSTALLED headers into the scratch dir as well.
subs.append((
    """    present = set()
    for dp, _d, fs in os.walk(NATIVE):
        present.update(fs)
    for h in re.findall(r'#include\\s+"([A-Za-z0-9_]+\\.h)"', body or ''):
        if h not in present and head and h in head:
            io_open(os.path.join(SCRATCH, h), head)""",
    """    present = set()
    for dp, _d, fs in os.walk(NATIVE):
        present.update(fs)
    installed_hdrs = {}
    for dp, _d, fs in os.walk(NATIVE):
        for f in fs:
            if f.endswith('.h'):
                installed_hdrs[f] = os.path.join(dp, f)
    for h in re.findall(r'#include\\s+"([A-Za-z0-9_]+\\.h)"', body or ''):
        if h in present and os.path.exists(os.path.join(SCRATCH, h)):
            continue
        if h in installed_hdrs:
            shutil.copyfile(installed_hdrs[h], os.path.join(SCRATCH, h))
        elif head:
            io_open(os.path.join(SCRATCH, h), head)""", 1))

subs.append(("import collections\nimport json\nimport os\nimport re\nimport sys",
             "import collections\nimport json\nimport os\nimport re\nimport shutil\nimport sys", 1))

# 2. find_form: slice out the address with a regex, not with a guessed offset
subs.append((
    """    def find_form(pred):
        '''a vendor lift whose text contains a cow_stdcall/cdecl site satisfying pred(target-expr)'''
        for ee, pp in imap.items():
            lift = os.path.join(LIFTED, 'cow_%s.c' % ee)
            if not os.path.exists(lift):
                continue
            t = open(lift, encoding='utf-8', errors='replace').read()
            for m in re.finditer(r'\\bcow_(?:stdcall|cdecl)\\s*\\(\\s*g\\s*,\\s*([^,]+?)\\s*,', t):
                if pred(m.group(1).strip()):
                    return ee, t
        return None, None""",
    """    def reg_for(expr):
        '''the registry entry a constant-address target expression names, or None.'''
        m = re.search(r'0x([0-9a-fA-F]{6,8})', expr or '')
        if not m:
            return None
        e = m.group(1).lower().lstrip('0').rjust(8, '0')
        return reg.get(e) or reg.get('%08x' % int(e, 16))

    def find_form(pred):
        '''a vendor lift whose text contains a cow_stdcall/cdecl site satisfying pred(target-expr).
        The first version sliced the address out at a guessed offset and so reported that no real
        example existed - which the arm then blamed on the population. Parse, do not slice.'''
        for ee, pp in sorted(imap.items()):
            lift = os.path.join(LIFTED, 'cow_%s.c' % ee)
            if not os.path.exists(lift):
                continue
            tt = open(lift, encoding='utf-8', errors='replace').read()
            for m in re.finditer(r'\\bcow_(?:stdcall|cdecl)\\s*\\(\\s*g\\s*,\\s*([^,]+?)\\s*,', tt):
                if pred(m.group(1).strip()):
                    return ee, tt
        return None, None""", 1))

subs.append((
    """    ea, ta = find_form(lambda x: bool(re.fullmatch(r'COW_IMG\\(\\s*0x([0-9a-f]{6,8})u?\\s*\\)', x))
                       and (reg.get(x[9:17].lower()) or reg.get(x[9:17].lower().lstrip('0').rjust(8, '0'))))""",
    """    _NOLoad = lambda x: bool(re.fullmatch(r'COW_IMG\\(\\s*0x[0-9a-fA-F]{6,8}u?\\s*\\)', x))
    ea, ta = find_form(lambda x: _NOLoad(x) and reg_for(x))""", 1))

subs.append((
    """    eb, tb = find_form(lambda x: bool(re.fullmatch(r'COW_IMG\\(\\s*0x([0-9a-f]{6,8})u?\\s*\\)', x))
                       and not (reg.get(x[9:17].lower())
                                or reg.get(x[9:17].lower().lstrip('0').rjust(8, '0'))))""",
    """    eb, tb = find_form(lambda x: _NOLoad(x) and not reg_for(x))""", 1))

subs.append((
    """        ent = reg.get(re.search(r'0x([0-9a-f]{6,8})', ta).group(1).lstrip('0').rjust(8, '0'))
        nm = (ent or {}).get('name') or ''
        if body and nm and re.search(r'(?<![\\w.])%s\\s*\\(' % re.escape(nm), strip_comments(body)):""",
    """        ent = reg_for('0x' + (re.search(r'0x([0-9a-f]{6,8})', ta).group(1) if re.search(
            r'0x([0-9a-f]{6,8})', ta) else '') + 'u')
        nm = (ent or {}).get('name') or ''
        if body and nm and re.search(r'(?<![\\w.])%s\\s*\\(' % re.escape(nm), strip_comments(body)):""", 1))

subs.append((
    """        ent = reg.get(re.search(r'0x([0-9a-f]{6,8})', ta).group(1).lstrip('0').rjust(8, '0'))
        nm = (ent or {}).get('name') or ''
        b3 = strip_comments(body or '')""",
    """        ent = reg_for('0x' + (re.search(r'0x([0-9a-f]{6,8})', ta).group(1) if re.search(
            r'0x([0-9a-f]{6,8})', ta) else '') + 'u')
        nm = (ent or {}).get('name') or ''
        b3 = strip_comments(body or '')""", 1))

# 3. attributable/shape must not assume the live generator still ships an installed unit; and a live
#    refusal where the sabotaged generator shipped IS a finding, so it gets its own arm.
subs.append((
    """        if not live:
            shape_bad.append('%s: the live generator no longer ships a unit it used to ship' % e)
            continue""",
    """        if not live:
            if old:
                regressed.append((e, 'live refused (%s)' % (_lw or '')[:90]))
            continue""", 1))

subs.append((
    """    picked = [e for e, _h in pop[:40]]
    attrib = 0
    shape_bad = []
    served = 0""",
    """    picked = [e for e, _h in pop[:40]]
    attrib = 0
    shape_bad = []
    regressed = []
    served = 0""", 1))

subs.append((
    """    say('shape', served > 0 and not shape_bad,
        '%d unit(s) served, %d defect(s) %s' % (served, len(shape_bad), shape_bad[:3]))""",
    """    say('shape', served > 0 and not shape_bad,
        '%d unit(s) served, %d defect(s) %s' % (served, len(shape_bad), shape_bad[:3]))
    # a unit that is INSTALLED (so it compiled and shipped once) must not be refused by this rule.
    # That is a regression, not a coverage gain, and it is the failure mode this arm exists to catch.
    say('no-regression', not regressed,
        '%d installed unit(s) the live generator refuses but the sabotaged one still ships %s'
        % (len(regressed), regressed[:3]))""", 1))

# 4. no-drift must compare the two GENERATORS on gold units, not the live generator against disk:
#    installed text was written by earlier passes, so disk-vs-live moves for reasons unrelated to
#    this patch and would fail the arm for someone else's change.
subs.append((
    """    checked, drifted = 0, []
    for e, p in imap.items():
        if e in gset:
            continue
        body = strip_comments(open(p, encoding='utf-8', errors='replace').read())
        if eligible_raw_calls(body, reg):
            continue
        lift = os.path.join(LIFTED, 'cow_%s.c' % e)
        if not os.path.exists(lift):
            continue
        txt = open(lift, encoding='utf-8', errors='replace').read()
        a, _aw = run(NZ, e, txt, layout, reg)
        if not a:
            continue
        disk = open(p, encoding='utf-8', errors='replace').read()
        checked += 1
        if a.strip() != disk.strip():
            drifted.append(e)
        if checked >= 40:
            break""",
    """    checked, drifted = 0, []
    for e in sorted(gset):
        if e not in imap:
            continue
        body = strip_comments(open(imap[e], encoding='utf-8', errors='replace').read())
        if eligible_raw_calls(body, reg):
            continue                       # the rule is ALLOWED to change those; not a drift case
        lift = os.path.join(LIFTED, 'cow_%s.c' % e)
        if not os.path.exists(lift):
            continue
        txt = open(lift, encoding='utf-8', errors='replace').read()
        a, _aw = run(NZ, e, txt, layout, reg)
        b, _bw = run(sab, e, txt, layout, reg)
        if not a and not b:
            continue
        checked += 1
        if a != b:
            drifted.append(e)
        if checked >= 40:
            break""", 1))

subs.append((
    """    say('no-drift', checked >= 20 and not drifted,
        '%d non-gold units with no eligible raw call regenerated identical, %d moved %s; NOTE %d '
        'GOLD units do have an eligible raw call and need a re-grade, not a silent rewrite'
        % (checked, len(drifted), drifted[:3], len(gold_with)))""",
    """    say('no-drift', checked >= 20 and not drifted,
        '%d GOLD units with no eligible raw call give identical text from both generators, %d moved '
        '%s; NOTE %d GOLD units DO have an eligible raw call and would need a re-grade, not a silent '
        'rewrite' % (checked, len(drifted), drifted[:3], len(gold_with)))""", 1))

for before, after, want in subs:
    got = t.count(before)
    if got != want:
        print('ANCHOR MISMATCH (%d of %d): %r' % (got, want, before[:80]))
        raise SystemExit(1)
for before, after, _w in subs:
    t = t.replace(before, after, 1)
io.open(p, 'w', encoding='utf-8', newline='').write(t)
py_compile.compile(p, doraise=True)
print('control arms corrected, compiles')
