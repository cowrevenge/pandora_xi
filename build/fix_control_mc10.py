# -*- coding: utf-8 -*-
import io

p = r'build\control_mcallee243.py'
s = io.open(p, encoding='utf-8', newline='').read()

# THE attribution instrument: the guard itself records every target it blocked. Asking the guard is exact;
# re-deriving 'does this row call a machine row' from text is what got it wrong twice.
old = """    def render(mod, e):
        p = os.path.join(LIFTED, 'cow_%s.c' % e)
        if not os.path.isfile(p):
            return None, 'no vendor lift'
        t = open(p, encoding='utf-8', errors='replace').read()
        try:
            r = mod.transpile(e, t, layout, names, '', mod.load_registry())
        except Exception as exc:
            return None, 'blew up %r' % (exc,)
        return (r[0] if r and r[0] else None), (r[3] if r and len(r) > 3 else '')"""
new = """    def render(mod, e, record=False):
        p = os.path.join(LIFTED, 'cow_%s.c' % e)
        if not os.path.isfile(p):
            return None, 'no vendor lift'
        t = open(p, encoding='utf-8', errors='replace').read()
        seen = getattr(mod, '_MCALLEE_SEEN_243', None)
        if seen is not None and record:
            seen.clear()
        try:
            r = mod.transpile(e, t, layout, names, '', mod.load_registry())
        except Exception as exc:
            return None, 'blew up %r' % (exc,)
        if seen is not None and record:
            render.blocked = set(seen)
        return (r[0] if r and r[0] else None), (r[3] if r and len(r) > 3 else '')


    render.blocked = set()"""
assert s.count(old) == 1, s.count(old)
s = s.replace(old, new)

old2 = """        t_off, _w0 = render(off, e)
        t_on, _w1 = render(on, e)
        cm = calls_machine(e, t_off, t_on)"""
new2 = """        t_off, _w0 = render(off, e)
        t_on, _w1 = render(on, e, record=True)
        # THE authority is the guard's own record of what it blocked, not my text guess (which missed the
        # indirect/thunk spellings twice: 10011970 and 10016300 both blocked a machine callee my regex did not
        # see). A move with an empty blocked set is unexplained.
        cm = bool(render.blocked) or calls_machine(e, t_off, t_on)
        if render.blocked:
            print('      %s blocked machine targets: %s' % (e, sorted(render.blocked)[:4]))"""
assert s.count(old2) == 1, s.count(old2)
s = s.replace(old2, new2)
io.open(p, 'w', encoding='utf-8', newline='').write(s)
print('patched: attribution asks the guard')
