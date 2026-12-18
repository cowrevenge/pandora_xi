# -*- coding: utf-8 -*-
import io

p = r'build\control_mcallee243.py'
s = io.open(p, encoding='utf-8').read()

old = """    callers, others = [], []
    for e in sorted(installed):
        p = os.path.join(LIFTED, 'cow_%s.c' % e)
        if not os.path.isfile(p):
            continue
        t = open(p, encoding='utf-8', errors='replace').read()
        (callers if any(re.search(r'(?<![\\\\w.])%s\\\\s*\\\\(' % re.escape(n), t)
                        for n in mach_names if n) else others).append(e)"""
new = """    # ONE alternation, not 270 regexes per file: the first version scanned 21,505 vendor lifts x 270 names and
    # never got past the population loop (the same lesson as the installed-file scan in pass 141).
    _alts = sorted({n for n in mach_names if n and re.fullmatch(r'[A-Za-z_]\\w*', n)}, key=len, reverse=True)
    mach_re = re.compile(r'(?<![\\w.])(' + '|'.join(re.escape(n) for n in _alts) + r')\\s*\\(') if _alts else None
    callers, others = [], []
    for e in sorted(installed):
        p = os.path.join(LIFTED, 'cow_%s.c' % e)
        if not os.path.isfile(p):
            continue
        t = open(p, encoding='utf-8', errors='replace').read()
        (callers if (mach_re and mach_re.search(t)) else others).append(e)"""
assert s.count(old) == 1, s.count(old)
s = s.replace(old, new)

old2 = """        is_caller = e in set(callers)"""
new2 = """        is_caller = mach_re is not None and bool(mach_re.search(
            open(os.path.join(LIFTED, 'cow_%s.c' % e), encoding='utf-8', errors='replace').read()))"""
assert s.count(old2) == 1, s.count(old2)
s = s.replace(old2, new2)

old3 = """            if not any(re.search(r'(?<![\\\\w.])%s\\\\s*\\\\(' % re.escape(n), body) for n in mach_names if n):
                continue"""
new3 = """            if not (mach_re and mach_re.search(body)):
                continue"""
if s.count(old3) == 1:
    s = s.replace(old3, new3)
else:
    print('arm 4 filter not found in the expected shape; leaving as is')
io.open(p, 'w', encoding='utf-8', newline='\n').write(s)
print('patched to one alternation')
