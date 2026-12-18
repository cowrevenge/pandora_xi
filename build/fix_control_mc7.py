# -*- coding: utf-8 -*-
import io

p = r'build\control_mcallee243.py'
lines = io.open(p, encoding='utf-8').read().split('\n')


def rep(idx, expect_sub, new_lines):
    assert expect_sub in lines[idx], (idx, lines[idx])
    lines[idx] = new_lines[0] if len(new_lines) == 1 else None
    if len(new_lines) > 1:
        lines[idx] = '\n'.join(new_lines)


# population loop: one alternation instead of 270 regexes x 21,505 files
assert "callers, others = [], []" in lines[86], lines[86]
assert "for n in mach_names if n) else others).append(e)" in lines[93], lines[93]
new_block = [
    "    # ONE alternation, not 270 regexes per file: the first version scanned 21,505 vendor lifts x 270 names",
    "    # and never finished (the same lesson as the installed-file scan in pass 141).",
    "    _alts = sorted({n for n in mach_names if n and re.fullmatch(r'[A-Za-z_]\\w*', n)}, key=len, reverse=True)",
    "    mach_re = re.compile(r'(?<![\\w.])(' + '|'.join(re.escape(n) for n in _alts) + r')\\s*\\(') if _alts else None",
    "    callers, others = [], []",
    "    _caller_set = set()",
    "    for e in sorted(installed):",
    "        p = os.path.join(LIFTED, 'cow_%s.c' % e)",
    "        if not os.path.isfile(p):",
    "            continue",
    "        t = open(p, encoding='utf-8', errors='replace').read()",
    "        if mach_re and mach_re.search(t):",
    "            callers.append(e)",
    "            _caller_set.add(e)",
    "        else:",
    "            others.append(e)",
]
lines[86:94] = new_block

src = '\n'.join(lines)
src = src.replace("        is_caller = e in set(callers)", "        is_caller = e in _caller_set")
src = src.replace("            if not any(re.search(r'(?<![\\w.])%s\\s*\\(' % re.escape(n), body) for n in mach_names if n):",
                  "            if not (mach_re and mach_re.search(body)):")
io.open(p, 'w', encoding='utf-8', newline='\n').write(src)
print('patched: population uses one compiled alternation')
