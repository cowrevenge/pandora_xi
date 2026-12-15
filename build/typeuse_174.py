"""PASS 174: which of the seven `not typed` rows have ALL their offsets single-use, i.e. typable today?

Same test build/typeuse_168.py used (and that pass trusted to type two classes): an offset may be typed only when
the code uses it ONE way, because deref() chooses the emitted C from the LAYOUT KIND, not from the site. An
offset the guest both reads as a value and passes the address of cannot take a single kind without putting wrong
C on the page - and a wrong crossing is invisible until judging, which is deferred to 100% native.

Rows are the seven the live census names; the offsets are the ones the refusal itself lists, per row.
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

CAND = {
    # CONTROLS, whose answers are already recorded and trusted in build/typeuse_168.py:
    # VCalibrate2 0x390fc was judged SINGLE-USE value (and shipped gold last pass); KO 0x3946c was judged
    # address+value and is why that row stayed listed. If this instrument disagrees, it is wrong.
    '101844c0': ('VCalibrate2', ['0x390fc']),
    '10178250b': ('KO', ['0x3946c']),
    '1002d880': ('YmScheduler', ['0x42', '0x4e']),
    '1002d8f0': ('YmScheduler', ['0x42', '0x4e']),
    '1003e6b0': ('YmScheduler', ['0x38']),
    '10198d40': ('menu_textcol3', ['0x39', '0x3a']),
    '100748f0': ('YmTask', ['0x22']),
    '10072e00': ('YmTask', ['0x40008']),
    '10178250': ('KO', ['0x3946c', '0x39470', '0x39474', '0x39478', '0x3947c', '0x39480', '0x39484',
                        '0x39488', '0x3948c', '0x39490', '0x39498', '0x3949c']),
}
ACCESS = re.compile(r'\b(rdf32|rd8|rd16|rd32|wrf32|wr8|wr16|wr32)\s*\(([^;]*?)\)')

for e, (cls, offs) in sorted(CAND.items()):
    txt = I.vendor(e.rstrip('b'))          # 'CONTROL_KO'/'10178250b' reuse a real lift under a second label
    lines = [l.strip() for l in txt.splitlines() if not l.strip().startswith('//')
             and not l.strip().startswith('/*') and not l.strip().startswith('*')]
    body = '\n'.join(lines)
    print('\n===== %s   %s' % (e, cls))
    all_ok = True
    for off in offs:
        n = off.lower().replace('0x', '')
        pat = r'(?:0x%s|%s)u?' % (n, n)
        val_uses, addr_uses, widths, sample = [], [], set(), ''
        for m in ACCESS.finditer(body):
            acc, inner = m.group(1), m.group(2)
            if not re.search(r'\+\s*%s\b' % pat, inner):
                continue
            widths.add({'rdf32': 4, 'rd8': 1, 'rd16': 2, 'rd32': 4, 'wrf32': 4,
                        'wr8': 1, 'wr16': 2, 'wr32': 4}[acc])
            val_uses.append(m.group(0)[:70])
        # an ADDRESS use is a sum that is NOT the addressed operand of an accessor. A fixed text window
        # cannot tell that (the first draft's 24-char window matched the very `rd32(` that makes the same
        # occurrence a VALUE use, so every offset looked both-use). Walk the parens instead: find the call
        # the sum sits in, and which argument of that call it is. Accessor + first argument = a value use;
        # anything else - another argument, a bare assignment, a call argument - passes an address.
        for m in re.finditer(r'\b[A-Za-z_]\w*\s*\+\s*%s\b' % pat, body):
            depth, k, call_start, commas = 0, m.start(), None, 0
            while k > 0:
                ch = body[k]
                if ch == ')':
                    depth += 1
                elif ch == '(':
                    if depth == 0:
                        call_start = k
                        break
                    depth -= 1
                elif ch == ',' and depth == 0:
                    commas += 1
                elif ch == ';' and depth == 0:
                    break
                k -= 1
            if call_start is None:
                addr_uses.append('BARE ' + body[max(0, m.start() - 16):m.end() + 10].strip()[:60])
                continue
            head = re.search(r'([A-Za-z_]\w*)\s*$', body[max(0, call_start - 40):call_start])
            fname = head.group(1) if head else ''
            if re.fullmatch(r'(?:rd|wr)(?:8|16|32|f32|f64)', fname or '') and commas == 0:
                continue                                    # the addressed operand of an accessor: a VALUE use
            addr_uses.append('%s arg%d: %s' % (fname or '?', commas,
                                               body[max(0, m.start() - 16):m.end() + 10].strip()[:60]))
        kinds = ('address' if addr_uses else '') + ('+value' if val_uses else '')
        kinds = kinds.lstrip('+') or 'none'
        ok = bool(val_uses) and not addr_uses
        if not ok:
            all_ok = False
        print('  %-8s uses=%-15s widths=%-6s %s   %s'
              % (off, kinds, sorted(widths), 'SINGLE-USE ok' if ok else '*** BOTH/none',
                 (val_uses or addr_uses or [''])[0]))
        if addr_uses and not ok:
            print('            address use: %s' % addr_uses[0])
    print('  => %s' % ('ALL SINGLE-USE: typable' if all_ok else 'BLOCKED by a both-use offset'))

