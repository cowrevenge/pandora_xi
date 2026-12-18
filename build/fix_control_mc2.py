# -*- coding: utf-8 -*-
import io

p = r'build\control_mcallee243.py'
s = io.open(p, encoding='utf-8').read()

start = s.index("    # arm 1/2: sweep not-installed rows through the station both ways")
end = s.index("    # arm 3 predicate")
new = '''    # arm 1/2: the population is INSTALLED rows (everything is installed at HEAD - the first version asked
    # for not-installed rows and got 0, which is an arm that never fires). Split by whether the row's own
    # vendor text calls a machine-tier callee: the guard may only change the first group.
    installed = {}
    for dp, _d, fs in os.walk(NATIVE):
        for fn in fs:
            m = re.search(r'_([0-9a-f]{8})\\.c$', fn)
            if m:
                installed[m.group(1)] = os.path.join(dp, fn)
    callers, others = [], []
    for e in sorted(installed):
        p = os.path.join(LIFTED, 'cow_%s.c' % e)
        if not os.path.isfile(p):
            continue
        t = open(p, encoding='utf-8', errors='replace').read()
        (callers if any(re.search(r'(?<![\\w.])%s\\s*\\(' % re.escape(n), t)
                        for n in mach_names if n) else others).append(e)
    print('rows whose vendor text calls a machine callee: %d ; others sampled: %d'
          % (len(callers), len(others)))
    movers = same = unexplained = fired_noncaller = 0
    refused_on = 0
    for e in callers[:140] + others[:140]:
        is_caller = e in set(callers)
        txt = open(os.path.join(LIFTED, 'cow_%s.c' % e), encoding='utf-8', errors='replace').read()
        try:
            r_off = off.transpile(e, txt, layout, names, '', off.load_registry())
            r_on = on.transpile(e, txt, layout, names, '', on.load_registry())
        except Exception as exc:
            print('   render blew up on %s: %r' % (e, exc))
            ok = False
            continue
        t_off = r_off[0] if r_off and r_off[0] else None
        t_on = r_on[0] if r_on and r_on[0] else None
        if t_off == t_on:
            same += 1
        else:
            movers += 1
            if not is_caller:
                fired_noncaller += 1
                print('   UNEXPLAINED move on %s (its text names no machine callee)' % e)
        if t_on is None and t_off is not None:
            refused_on += 1
    print('arm 1+2: %d movers, %d identical; %d movers are rows that call a machine callee (%d unexplained); '
          '%d rows ON now refuse where OFF rendered' % (movers, same, movers - fired_noncaller,
                                                        fired_noncaller, refused_on))
    if movers == 0:
        print('   arm 2 INCONCLUSIVE - the guard never changed a render; that is a failure to prove, not a pass')
        ok = False
    if fired_noncaller:
        ok = False

'''
s = s[:start] + new + s[end:]
io.open(p, 'w', encoding='utf-8', newline='\n').write(s)
print('rewrote arms 1-2')
