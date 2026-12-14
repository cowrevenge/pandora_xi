"""PASS 168: is each candidate offset used ONLY as a value, or ALSO as an address?

deref() (:5320) picks the emitted C from the LAYOUT KIND, not from the site: a member whose kind is
'subobject' crosses as `&obj->field`, anything else crosses as `obj->field`. So an offset that the guest
BOTH reads as a 4-byte value AND passes the address of cannot be typed with a single kind without putting a
wrong C on the page - and a wrong crossing is invisible until judging, which is deferred. That is the trap
KO 0x3946c walks into (`t25 = rd32(self + 0x3946cu)` and `wr32(sp0 - 0x60u, self + 0x3946cu)`), and it is why
KO is not typed here. Only offsets with ONE consistent use may be added.
"""
import os
import re
import sys

HERE = os.path.dirname(os.path.abspath(__file__))
ROOT = os.path.dirname(HERE)
sys.path.insert(0, os.path.join(ROOT, 'tools'))
sys.path.insert(0, HERE)
os.chdir(ROOT)

import install_127 as I  # noqa: E402

CAND = {'101844c0': ('VCalibrate2', ['0x390fc', '0x39120', '0x394a4', '0x394a8', '0x394ac', '0x394b0']),
        '101271c0': ('CTkMsgWinData', ['0x64026', '0x64050', '0x64052', '0x64054']),
        '10178250': ('KO', ['0x3946c', '0x39470', '0x39474', '0x39478', '0x3947c', '0x39480', '0x39484',
                            '0x39488', '0x3948c', '0x39490', '0x39498', '0x3949c'])}
ACCESS = re.compile(r'\b(rdf32|rd8|rd16|rd32|wrf32|wr8|wr16|wr32)\s*\(([^;]*?)\)')

for e, (cls, offs) in CAND.items():
    txt = I.vendor(e)
    lines = [l.strip() for l in txt.splitlines() if not l.strip().startswith('//')]
    print('\n===== %s   %s' % (e, cls))
    ok_all = True
    for off in offs:
        pat = re.compile(r'%s\s*u?' % re.escape(off))
        hits = [l for l in lines if pat.search(l)]
        uses = set()
        widths = set()
        for l in hits:
            for m in ACCESS.finditer(l):
                op, arg = m.group(1), m.group(2)
                if pat.search(arg):
                    widths.add({'8': 1, '16': 2, '32': 4}[op[-2:] if op[-2:] in ('8', '16', '32')
                                                          else ('32' if op.endswith('32') else '8')])
                    uses.add('value')
            # an address use: the offset expression appears OUTSIDE any accessor call
            stripped = ACCESS.sub('@@', l)
            if pat.search(stripped):
                uses.add('address')
        single = len(uses) == 1
        if not single:
            ok_all = False
        print('  %-9s uses=%-18s widths=%s  %s   %s'
              % (off, '+'.join(sorted(uses)) or 'none', sorted(widths),
                 'SINGLE-USE ok' if single else '*** BOTH -> cannot type a single kind',
                 (hits[0][:88] if hits else '')))
    print('  => %s' % ('ALL SINGLE-USE: typable' if ok_all else 'has a both-use offset: LIST, do not guess'))
