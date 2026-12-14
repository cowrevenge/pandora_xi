"""Pass 150: is the leading N of what we emit EXACTLY the callee's declared parameters?

That alignment is the whole justification for dropping the tail. If the station filled the
header's plumbing slots (out_eax / pnx_st / in_ecx ...) at the front and the caller's stack
words landed after them, then trimming the tail would drop values the callee DOES read and
the unit would be wrong. So compare, position by position, the emitted argument text
against the declared parameter list:

  100cff40 -> 0x1002c680 declares 13, we emit 17. Expected: [0..12] line up with
  self, arg1, arg2, in_ecx, in_edx, in_fswx, machine_edx, arg_0x48, pnx_st, pnx_top,
  pnx_fcw, out_eax, out_edx - i.e. the out_ pointers at [11],[12] and four unread words
  at [13..16].
  100ef4c0 -> 0x100e62c0 declares 2, we emit 3.

The shape of each kept argument is evidence too: a slot holding `&pnx_callee_*` proves the
station already routed the register outputs to the header's out_ positions.
"""
import os
import re
import sys

HERE = os.path.dirname(os.path.abspath(__file__))
ROOT = os.path.dirname(HERE)
sys.path.insert(0, os.path.join(ROOT, 'tools'))
sys.path.insert(0, os.path.join(ROOT, 'build'))
import nativeize as NZ                                           # noqa: E402
import install_127 as I                                          # noqa: E402

CASES = [('100cff40', '1002c680'), ('100ef4c0', '100e62c0')]


def split_top(t):
    out, depth, cur = [], 0, ''
    for ch in t:
        if ch in '([':
            depth += 1
        elif ch in ')]':
            depth -= 1
        if ch == ',' and depth == 0:
            out.append(cur)
            cur = ''
        else:
            cur += ch
    if cur.strip():
        out.append(cur)
    return [x.strip() for x in out if x.strip()]


def args_of(text, i):
    depth, j = 1, i + 1
    while j < len(text) and depth:
        if text[j] == '(':
            depth += 1
        elif text[j] == ')':
            depth -= 1
        j += 1
    return text[i + 1:j - 1]


for row, tgt in CASES:
    print('=' * 76)
    ent = (I.REG or {}).get(tgt) or {}
    hdr = NZ.callee_params(ent.get('header'), ent.get('name'))
    print('row %s  callee %s  %s  declares %d' % (row, tgt, ent.get('name'), len(hdr or [])))
    del NZ.UNIT_HAZARDS[:]
    r = NZ.transpile(row, I.vendor(row), I.layout, I.names, I.oracle.get(row, ''), I.REG)
    if not (r and r[0]):
        print('   refused:', (r[3] if len(r) > 3 else '')[:90])
        continue
    text = r[0]
    m = re.search(r'\b' + re.escape(ent['name']) + r'\s*\(', text)
    if not m:
        print('   no emitted call to that name')
        continue
    a = split_top(args_of(text, m.end() - 1))
    print('   emits %d argument(s); header declares %d  -> surplus %d'
          % (len(a), len(hdr or []), len(a) - len(hdr or [])))
    for k in range(max(len(a), len(hdr or []))):
        h = hdr[k] if hdr and k < len(hdr) else '   --- dropped (no parameter) ---'
        e = a[k] if k < len(a) else '   --- (nothing emitted) ---'
        mark = ''
        if hdr and k < len(hdr):
            p = hdr[k]
            if p.startswith('out_') and '&pnx_callee_' in e:
                mark = ' OK out_->pointer'
            elif p.startswith('in_') or p.startswith('machine_'):
                mark = ' (register slot)'
            elif p in ('pnx_st', 'pnx_top', 'pnx_fcw'):
                mark = ' (x87 plumbing)'
            elif p in ('self',) and 'XI_CAST' in e:
                mark = ' OK self'
            elif p.startswith('arg'):
                mark = ' (stack word)'
        print('   [%2d] %-18s <- %s%s' % (k, h, e[:66], mark))
    tail = a[len(hdr):] if hdr else []
    print('   DROPPED TAIL: %s' % ' | '.join(t[:44] for t in tail))
    print('   does any dropped word appear elsewhere in the body (i.e. still used)?')
    for t in tail:
        core = re.sub(r'xi_ld32\(pnx_sp0 \+ \((-?\d+)\)\)', r'\1', t)
        print('      %-46s unique-in-body=%s'
              % (t[:46], len(re.findall(re.escape(t), text)) <= 1))
