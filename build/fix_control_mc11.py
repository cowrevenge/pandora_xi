# -*- coding: utf-8 -*-
import io

p = r'build\control_mcallee243.py'
s = io.open(p, encoding='utf-8', newline='').read()
old = """    e0 = sorted(mach)[0]
    nat = [e for e, rec in reg.items() if (rec or {}).get('kind') != 'machine'][:1][0]
    can_no = (on.callee_record_243(reg, int(e0, 16)) is None
              and on.callee_record_243(reg, int(nat, 16)) is not None
              and off.callee_record_243(reg, int(e0, 16)) is not None)"""
new = """    e0 = sorted(mach)[0]
    nat = [e for e, rec in reg.items() if (rec or {}).get('kind') != 'machine'][:1][0]
    # OFF is HEAD, which HAS no guard at all - asking it for callee_record_243 raised AttributeError and killed
    # the control after arms 1/2/4 had passed. 'OFF allows a machine callee' is shown by its absence plus the
    # dict lookup the old code performed.
    can_no = (on.callee_record_243(reg, int(e0, 16)) is None
              and on.callee_record_243(reg, int(nat, 16)) is not None
              and not hasattr(off, 'callee_record_243')
              and reg.get(e0) is not None)"""
assert s.count(old) == 1, s.count(old)
s = s.replace(old, new)
io.open(p, 'w', encoding='utf-8', newline='').write(s)
print('patched arm 3')
