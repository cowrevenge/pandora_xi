import io
import py_compile

p = 'build/control_prefer_installed_55.py'
t = io.open(p, encoding='utf-8').read()
subs = [
    # eligible_raw_calls returns a NORMALISED entry ('100026c0'), but the text writes the target with
    # its 0x prefix - so every search for it missed and attributable reported 0 of 40 while the
    # independent pricing instrument said the rule fires on 129 of 250. Match what is on the page.
    ("""            raw_re = re.compile(r'\\(uintptr_t\\)\\s*\\(?\\s*%s\\s*u?\\s*\\)?' % re.escape(t), re.I)""",
     """            raw_re = re.compile(r'\\(uintptr_t\\)\\s*\\(?\\s*(?:0x)?%s\\s*u?\\s*\\)?'
                               % re.escape(t), re.I)""", 1),
    # sample across the population, not its first 40 entries: the population is sorted by address, so
    # the head of it is one code region and one callee family, and an arm that measures only there is
    # not measuring the class.
    ("""    picked = [e for e, _h in pop[:40]]""",
     """    stride = max(1, len(pop) // 40)
    picked = [pop[i][0] for i in range(0, len(pop), stride)][:40]""", 1),
]
for before, after, want in subs:
    got = t.count(before)
    if got != want:
        print('ANCHOR MISMATCH (%d of %d): %r' % (got, want, before[:70]))
        raise SystemExit(1)
for before, after, _w in subs:
    t = t.replace(before, after, 1)
io.open(p, 'w', encoding='utf-8', newline='').write(t)
py_compile.compile(p, doraise=True)
print('control fixed, compiles')
