# -*- coding: utf-8 -*-
import io

p = r'build\control_mcallee243.py'
s = io.open(p, encoding='utf-8').read()

old = """    # ONE alternation, not 270 regexes per file: the first version scanned 21,505 vendor lifts x 270 names
    # and never finished (the same lesson as the installed-file scan in pass 141).
    _alts = sorted({n for n in mach_names if n and re.fullmatch(r'[A-Za-z_]\\w*', n)}, key=len, reverse=True)
    mach_re = re.compile(r'(?<![\\w.])(' + '|'.join(re.escape(n) for n in _alts) + r')\\s*\\(') if _alts else None"""
new = """    # THE CALLER'S TEXT NAMES THE CALLEE BY ADDRESS, not by name - the vendor lift writes
    # `cow_thiscall(g, COW_IMG(0x1019f960u), ...)`. Matching the machine rows' C names found 8 rows out of
    # 21,505 and then reported the one row that DID move as 'unexplained'. So ask the address question, with
    # the three spellings the station itself recognises (the same set build/rel225.py:callees_of uses).
    _alts = sorted(mach, key=len, reverse=True)
    _pats = [r'0x0*%s(?![0-9a-f])' % e for e in _alts] + \\
            [r'COW_ADDR_LIFT_%s' % e.upper() for e in _alts] + [r'\\bf_%s\\b' % e for e in _alts]
    mach_re = re.compile('|'.join(_pats)) if _alts else None"""
assert s.count(old) == 1, s.count(old)
s = s.replace(old, new)
io.open(p, 'w', encoding='utf-8', newline='\n').write(s)
print('patched to the address question')
