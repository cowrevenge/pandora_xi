"""PASS 164 probe: can `fcom` be modelled, and what would each of the four rows need?

The station refuses 'x87 opcode not modelled: fcom (docs/FLOAT_RULE.md rule 5)' on 4 live rows. The
vendor definition (vendor/cow_ffxi_disassembly/runtime/guest.h:219-226) shows what an fcom DOES:

    RT_INLINE void fcom(Guest* g, double a, double b)
    {   if (a != a || b != b) { g->c3 = 1; g->c2 = 1; g->c0 = 1; }
        else if (a > b)       { g->c3 = 0; g->c2 = 0; g->c0 = 0; }
        else if (a < b)       { g->c3 = 0; g->c2 = 0; g->c0 = 1; }
        else                  { g->c3 = 1; g->c2 = 0; g->c0 = 0; } }

so it only writes the three condition bits - and this tree already ships `xi_fsw`
(src/native/include/xi_native.h:273), a line-for-line transcription of that same comparison. The
model, in the guest spelling the machine pass already understands (nativeize.py:2941 says the cow_
x87 forms are emitted as g->c0..c3 'on purpose' so the machine read/write rules do the rest), is a
block of three assignments.

The question this probe answers per row, before any rule is written:
  * does every fcom appear as a COMPLETE statement `fcom(g, A, B);` (a rewrite to a braced block is
    only safe for a statement - `else fcom(...);` would steal the first assignment),
  * are its two arguments pure (the block evaluates them per bit),
  * does the unit READ c0/c1/c2/c3 or call fstsw afterwards - because a native unit reads a machine
    scalar as its value AT ENTRY (the hazard at :4848), so a unit that compares what it just set
    would be modelled wrong, and
  * what else the body still needs (xin0, cow_fscale, ...) so the pass is not expected to close the
    row alone.
"""
import csv
import os
import re
import sys

HERE = os.path.dirname(os.path.abspath(__file__))
ROOT = os.path.dirname(HERE)
sys.path.insert(0, os.path.join(ROOT, 'tools'))
sys.path.insert(0, HERE)
os.chdir(ROOT)

import nativeize as NZ  # noqa: E402
import install_127 as I  # noqa: E402

rows = list(csv.DictReader(open(os.path.join(HERE, 'live_refusals_91.csv'), encoding='utf-8')))
POP = [r['entry'] for r in rows if 'not modelled: fcom' in (r.get('live_why') or '')]
print('live rows refused on fcom: %d  %s' % (len(POP), ' '.join(POP)))

PURE = frozenset((
    'COW_IMG', 'XI_GLOBAL', 'XI_PTR', 'XI_PTRP', 'XI_CAST',
    'xi_ld8', 'xi_ld16', 'xi_ld32', 'xi_ld64', 'xi_ldf32', 'xi_ldf64',
    'fabs', 'fabsf', 'sqrt', 'floor', 'ceil', 'pow',
    'uint32_t', 'int32_t', 'uint64_t', 'int64_t', 'double', 'float', 'unsigned', 'int')) \
    | frozenset(NZ.xi_pure_helper_calls())


def pure(e):
    for m in re.finditer(r'(?<![\w.])([A-Za-z_]\w*)\s*\(', e):
        if m.group(1) not in PURE:
            return False, m.group(1)
    return (not re.search(r'=[^=]|\+\+|--', e)), ('assignment or update'
                                                  if re.search(r'=[^=]|\+\+|--', e) else '')


for e in POP:
    t = I.vendor(e)
    print('\n=== %s (%d bytes)' % (e, len(t)))
    n_stmt = n_expr = 0
    for m in re.finditer(r'(?<![\w.])fcom\s*\(', t):
        i = m.end() - 1
        depth, j = 0, i
        while j < len(t):
            if t[j] == '(':
                depth += 1
            elif t[j] == ')':
                depth -= 1
                if depth == 0:
                    break
            j += 1
        inner = t[m.end():j]
        parts = NZ.split_args(inner)
        line_start = t.rfind('\n', 0, m.start()) + 1
        prefix = t[line_start:m.start()]
        stmt = prefix.strip() == '' and t[j + 1:j + 2] == ';'
        n_stmt += 1 if stmt else 0
        n_expr += 0 if stmt else 1
        ok = [pure(p) for p in parts[1:]] if len(parts) == 3 else [(False, 'arity %d' % len(parts))]
        print('   fcom(%s)  statement=%s  args_pure=%s'
              % (', '.join(p.strip()[:34] for p in parts), stmt,
                 [(o, r) for o, r in ok]))
        if not stmt:
            print('        context: %r' % t[line_start:min(len(t), j + 2)].strip()[:130])
    reads = sorted(set(re.findall(r'\bg->(c0|c1|c2|c3)\b', t)))
    writes = sorted(set(re.findall(r'\bg->(c0|c1|c2|c3)\s*=(?!=)', t)))
    print('   mentions g->c* as READ-able: %s ; written by the lift itself: %s ; fstsw calls: %d'
          % (reads, writes, len(re.findall(r'(?<![\w.])fstsw\w*\s*\(', t))))
    other = sorted({m.group(1) for m in re.finditer(
        r'(?<![\w.])(xin\d|cow_fscale|fprem|fscale|fxam|fcompp|fucom\w*|fist\s*\(|fldcw|fstcw)\s*[\w(]*',
        t)})
    print('   other x87 machinery still in the body: %s' % (other or 'none'))
    # what the station says today, so the rule is aimed at the named gap only
    del NZ.UNIT_HAZARDS[:]
    try:
        r = NZ.transpile(e, I.vendor(e), I.layout, I.names, I.oracle.get(e, ''), I.REG)
        print('   station today: %s' % (((r[3] if r and len(r) > 3 else '?') or 'CLEAN')[:150]))
    except Exception as ex:                                      # noqa: BLE001
        print('   station raised %r' % (ex,))
