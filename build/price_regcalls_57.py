"""Pass 57 arm 0: price `callee 0xX reads/writes machine registers` - the biggest single refusal left.

The census and the pass-55 refusals both land here. The generator refuses a call when the callee declares
register effects it cannot satisfy: it says which names it needs (in_eax, machine_esi, out_ebx...) and
which it could not name. For the REGISTER helpers (cow_call_regs, cow_fastcall) the site itself names
eax/ecx/edx, so the positions can be filled - and the code already does exactly that, with a hazard
saying 'gives the callee its register input eax from the caller local eax'.

For the POSITIONAL helpers (cow_stdcall, cow_cdecl, cow_thiscall) the site names NO registers, so today
the callee's in_<reg> has nothing to come from and the row refuses. But the caller's register variables
ARE the machine state at that point - the register pass keeps eax/ecx/edx/ebx/esi/edi/ebp live precisely
so that a call sees them. So the question this instrument answers, before any rule is written:

    for the rows that refuse with this sentence, would the callee's register INPUTS be nameable from the
    caller's own register variables, and are its OUTPUTS already handled by the &pnx_callee_<reg> slot?

If yes, this is one clause in conv_args, not a new capability. If no, it is a real gap and the rows stay
listed. It prints the tail of the refusal sentence so the answer comes from the generator's own words.
"""
import collections
import csv
import io
import json
import os
import re
import sys

ROOT = os.path.dirname(os.path.dirname(os.path.abspath(__file__)))
os.chdir(ROOT)
sys.path.insert(0, os.path.join(ROOT, 'tools'))
sys.path.insert(0, os.path.join(ROOT, 'build'))
import nativeize as NZ                                          # noqa: E402

LIFTED = NZ.LIFTED
CENSUS = os.path.join(ROOT, 'build', 'native_refusals.csv')
CLAUSE = 'reads/writes machine registers'
REGNAMES = ('eax', 'ecx', 'edx', 'ebx', 'esi', 'edi', 'ebp')


def main():
    rows = [r for r in csv.DictReader(io.open(CENSUS, encoding='utf-8', newline=''))
            if CLAUSE in (r.get('why') or '')]
    print('census rows naming %r: %d' % (CLAUSE, len(rows)))
    shapes = collections.Counter()
    need_in = collections.Counter()
    have_lift = []
    for r in rows:
        why = r['why']
        m = re.search(r'%s:\s*(.*)$' % re.escape(CLAUSE), why)
        tail = m.group(1) if m else why
        # normalise: which names the callee wants and which it says it cannot name
        names = re.findall(r'\b(?:in|machine|out)_([a-z0-9]+)', tail)
        for n in names:
            need_in[n] += 1
        gap = re.search(r'(?:input|output)\s+(\S+)\s+has no value', tail)
        shapes['%s' % (gap.group(1) if gap else '(sentence without a named gap)')] += 1
        if os.path.exists(os.path.join(LIFTED, 'cow_%s.c' % r['entry'])):
            have_lift.append(r['entry'])
    print('rows with a vendor lift on disk: %d' % len(have_lift))
    print('\nthe name the generator says it cannot name:')
    for k, n in shapes.most_common(10):
        print('  %5d  %s' % (n, k))
    print('\nnames the callee declares across these rows:')
    for k, n in need_in.most_common(14):
        print('  %5d  %s' % (n, k))

    # the decisive question: for a sample, is the register variable the callee needs PRESENT in the
    # caller's body? Ask the generator on real rows and print its sentence, rather than reasoning.
    layout = NZ.load_layout()
    reg = NZ.load_registry()
    verdict = collections.Counter()
    examples = []
    for e in have_lift[:25]:
        txt = open(os.path.join(LIFTED, 'cow_%s.c' % e), encoding='utf-8', errors='replace').read()
        try:
            out = NZ.transpile(e, txt, layout, {}, '', reg)
        except Exception as exc:                                # noqa: BLE001
            verdict['raised %s' % str(exc)[:30]] += 1
            continue
        body = (out[0] if out else '') or ''
        why = ((out[3] if (out and len(out) > 3) else '') or '')
        if body:
            verdict['ships today (no longer blocked)'] += 1
            continue
        if CLAUSE not in why:
            verdict['blocked by something else: ' + why[:60]] += 1
            continue
        # does the caller body keep the register the refusal names?
        m = re.search(r'(?:register input|input)\s+(?:in_|machine_)([a-z0-9]+)\s+has no value', why)
        if m and m.group(1) in REGNAMES:
            present = bool(re.search(r'\b(?:u?int(?:8|16|32|64)_t|unsigned)\s+%s\b' % m.group(1), txt)
                           or re.search(r'\b%s\s*=' % m.group(1), txt))
            verdict['names %s; caller body %s it' % (m.group(1), 'HAS' if present else 'LACKS')] += 1
        else:
            verdict['other register sentence'] += 1
        if len(examples) < 5:
            examples.append((e, re.sub(r'0x[0-9a-f]+', '0xX', why)[:150]))
    print('\nasked the generator on 25 real rows:')
    for k, n in verdict.most_common(12):
        print('  %4d  %s' % (n, k))
    for e, w in examples:
        print('   %s  %s' % (e, w))
    return 0


if __name__ == '__main__':
    sys.exit(main())
