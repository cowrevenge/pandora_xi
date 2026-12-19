"""Pass 252: the rule is inert - is the branch never reached, or does the predicate say no?

`build/control_livereg252.py` arm 2 found 0 of 40 rows changed their text, including the two rows the rule was
written from. There are two very different causes and they need different fixes:
  (a) the emitted `0u` is produced by a DIFFERENT code path, so my `elif` in fill_reg_tail is never consulted
      for these calls (a placement bug - the lesson this station has taught repeatedly: rule placement IS the
      rule); or
  (b) the branch is reached and `caller_reg_word_252` returns None (a predicate bug).

`fill_reg_tail` is module level, so it can be wrapped and asked directly: for one row it prints every parameter
the ladder was asked about, the regvals the call helper supplied, whether the existing caller-local test or my
new word test would answer, and what the finally-emitted call looks like. It also greps the rendered unit for
the `0u` positions to see which producer wrote them.
"""
import json
import os
import re
import sys

ROOT = os.path.dirname(os.path.dirname(os.path.abspath(__file__)))
sys.path.append(os.path.join(ROOT, 'build'))
sys.path.append(os.path.join(ROOT, 'tools'))
import price_callees_52 as P52                                      # noqa: E402
import nativeize as NZ                                              # noqa: E402

E = (os.environ.get('E') or '100749e0')
layout, names, oracle = P52.ctx()
REG = json.load(open(os.path.join(ROOT, 'notes', 'native_registry.json'), encoding='utf-8'))
VENDOR = os.path.join(ROOT, 'vendor', 'cow_ffxi_disassembly', 'src', 'lifted')

ASKS = []
_orig = NZ.fill_reg_tail


def wrapped(tail, body_text, scratch, regvals=None, ptypes=None, ptrnames=None, **kw):
    out = _orig(tail, body_text, scratch, regvals=regvals, ptypes=ptypes, ptrnames=ptrnames, **kw)
    try:
        plain = re.sub(r'/\*.*?\*/', ' ', body_text, flags=re.S)
        plain = re.sub(r'//[^=\n]*', ' ', plain)
        probes = []
        for pn in list(tail) if isinstance(tail, (list, tuple)) else []:
            m = re.fullmatch(r'in_(eax|ecx|edx|ebx|esi|edi|ebp)', str(pn) or '')
            reg = m.group(1) if m else None
            if reg is None and str(pn) in ('eax', 'ecx', 'edx', 'ebx', 'esi', 'edi', 'ebp'):
                reg = str(pn)
            if reg is None:
                continue
            probes.append({'param': str(pn), 'reg': reg,
                           'in_regvals': bool(regvals and reg in regvals),
                           'caller_local': bool(reg in NZ.body_declared_names(plain)),
                           'word': NZ.caller_reg_word_252(plain, reg)})
        ASKS.append({'tail': [str(x) for x in (tail if isinstance(tail, (list, tuple)) else [])],
                     'regvals': sorted((regvals or {}).keys()), 'probes': probes,
                     'result_is_none': out is None or (isinstance(out, tuple) and out[0] is None)})
    except Exception as exc:                                        # noqa: BLE001
        ASKS.append({'error': repr(exc)[:120]})
    return out


NZ.fill_reg_tail = wrapped
os.environ['PNX_LIVEREG252'] = '1'
print('switch on: %s' % NZ.livereg252_on(), flush=True)
p = os.path.join(VENDOR, 'cow_%s.c' % E)
txt = open(p, encoding='utf-8', errors='replace').read()
del NZ.UNIT_HAZARDS[:]
r = NZ.transpile(E, txt, layout, names, oracle.get(E, ''), REG)
if not r or not r[0]:
    print('RENDER FAILED: %s' % str((r[3] if r and len(r) > 3 else r))[:200], flush=True)
else:
    unit, shim = r[0], r[2] or ''
    print('\n--- fill_reg_tail was asked %d time(s) ---' % len(ASKS), flush=True)
    for a in ASKS:
        print('   tail=%s regvals=%s result_none=%s'
              % (a.get('tail'), a.get('regvals'), a.get('result_is_none')), flush=True)
        for pr in a.get('probes') or []:
            print('      %-10s reg=%-4s regvals=%-5s caller_local=%-5s WORD=%s'
                  % (pr['param'], pr['reg'], pr['in_regvals'], pr['caller_local'], pr['word']), flush=True)
    print('\n--- rendered unit ---', flush=True)
    for ln in unit.splitlines():
        if '(' in ln and not ln.strip().startswith(('/*', '#')):
            print('   ' + ln.strip()[:180], flush=True)
    print('\n--- does the vendor text name the register at that call? ---', flush=True)
    for ln in txt.splitlines():
        if 'cow_thiscall' in ln or 'cow_cdecl' in ln or 'cow_stdcall' in ln or 'cow_call_regs' in ln:
            print('   ' + ln.strip()[:180], flush=True)
os.environ.pop('PNX_LIVEREG252', None)
