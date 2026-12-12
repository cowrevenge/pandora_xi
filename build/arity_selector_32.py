"""Pass 32: which of the 166 arity rows are the block-entry selector, exactly?

The arithmetic check compares the registrys declared input count against the values the call site wrote.
For a block-entry unit the registry counts (self?) + n_plain + n_stack and NO counter includes the
`pnx_entry` selector the generator itself puts first - the comment in callN_sub says so. So the two sides of
that comparison are not measuring the same list, and the row is refused for a one-parameter difference that
is real in the header and missing in the counters.

But there is a trap in "just add one": conv_args ALREADY prepends 0u for a block-entry callee. If the call
site already named the selector, prepending shifts every value one parameter left of where it belongs - which
is the bug that comment exists to prevent. So the population has to be split three ways, and it is split here
against the callees own header (the evidence the tree already trusts) and its registry counters:

  SITE_NAMES_SELECTOR  supplied == declared + 1 and the header starts with pnx_entry
                       -> the selector is already there; count it, do NOT prepend
  SELECTOR_MISSING     supplied == declared
                       -> leave it to todays rule (prepend 0u); not our class
  NOT_THE_SELECTOR     anything else; e.g. a callee whose extra values are register inputs the tail fills

Only the first group is the class, and the numbers decide whether a rule is worth writing.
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

CENSUS = os.path.join(ROOT, 'build', 'native_refusals.csv')
REG = os.path.join(ROOT, 'notes', 'native_registry.json')
NATIVE = os.path.join(ROOT, 'src', 'native')
OUT = os.path.join(ROOT, 'build', 'arity_selector_32.json')
SPLIT = re.compile(r';\s*(?=[a-zA-Z])')
FIN = re.compile(r'callee 0x([0-9a-f]+) declares (\d+) input\(s\), the call site supplies (\d+) \((\w+)\)')


def header_params(ent):
    h = ent.get('header')
    if not h:
        return None
    p = None
    for dp, _d, fs in os.walk(NATIVE):
        if h in fs:
            p = os.path.join(dp, h)
            break
    if not p:
        return None
    t = open(p, encoding='utf-8', errors='replace').read()
    m = re.search(r'\b%s\s*\(([^)]*)\)\s*(?:;|\{)' % re.escape(ent.get('name') or 'x'), t)
    if not m:
        m = re.search(r'\b%s\s*\(([^)]*)\)' % re.escape(ent.get('name') or 'x'), t)
    if not m:
        return None
    out = []
    for x in m.group(1).split(','):
        x = x.strip()
        if x:
            out.append(re.sub(r'.*[\s\*]', '', x))
    return out


def main():
    reg = json.load(open(REG, encoding='utf-8'))
    kinds = collections.Counter()
    rows = collections.defaultdict(list)
    callees = collections.Counter()
    for r in csv.DictReader(io.open(CENSUS, encoding='utf-8')):
        why = ((r.get('why') or '') + ' ' + (r.get('detail') or '')).strip()
        parts = [p.strip() for p in SPLIT.split(why) if p.strip()]
        if len(parts) != 1:
            continue
        m = FIN.findall(parts[0])
        if not m:
            continue
        tgt, declared, supplied, helper = m[0]
        tgt = tgt[-8:].lstrip('0') or '0'
        declared, supplied = int(declared), int(supplied)
        ent = reg.get('%08x' % int(tgt, 16))
        if not ent:
            kinds['callee not in the registry'] += 1
            continue
        prm = header_params(ent)
        if prm is None:
            kinds['no header to read'] += 1
            continue
        selector = bool(ent.get('block_entries')) and prm and prm[0] == 'pnx_entry'
        # The big group is not the selector. Look at the examples: a cow_thiscall to a callee whose registry
        # says self=false but whose header starts with a plain parameter. A thiscall carries the object in
        # ecx, so THAT value is the callees FIRST positional parameter - the counters just never counted it,
        # and the comparison then says the call site supplied one too many. Same arithmetic bug, different
        # cause, so it gets its own bucket rather than being folded into the selector class.
        thiscall = helper.startswith('cow_thiscall')
        obj_extra = thiscall and not ent.get('self') and supplied == declared + 1
        reg_tail = (supplied == declared - sum(1 for x in prm if x.startswith('out_'))) \
            and any(x.startswith('out_') for x in prm)
        if selector and supplied == declared + 1:
            k = 'SITE_NAMES_SELECTOR'
            callees[tgt] += 1
        elif selector and supplied == declared:
            k = 'SELECTOR_MISSING (today 0u is prepended)'
        elif obj_extra:
            k = 'THISCALL_OBJECT_IS_FIRST_PARAM (registry says self=false)'
            callees[tgt] += 1
        elif reg_tail:
            k = 'OUT_PARAMS_NOT_COUNTED (supplied == declared - n_outs)'
            callees[tgt] += 1
        elif supplied > declared:
            k = 'NOT_THE_SELECTOR (supplied too many)'
        else:
            k = 'NOT_THE_SELECTOR (supplied too few)'
        kinds[k] += 1
        if len(rows[k]) < 8:
            rows[k].append('%s -> 0x%s (%s) declared %d supplied %d header %s'
                           % (r['entry'], tgt, helper, declared, supplied, ','.join(prm[:6])))
    print('rows whose ONLY blocker is the final arity check, split by whether it is the selector:')
    for k, n in kinds.most_common():
        print('   %5d  %s' % (n, k))
        for ex in rows[k][:3]:
            print('          %s' % ex)
    print('\nrichest callees in the class (fix the rule once, ship these rows):')
    for t, n in callees.most_common(10):
        ent = reg.get('%08x' % int(t, 16)) or {}
        print('   %5d rows  0x%-9s %-34s block_entries=%s header=%s'
              % (n, t, (ent.get('name') or '')[:34], ent.get('block_entries'), ent.get('header')))
    json.dump({'kinds': dict(kinds), 'callees': dict(callees),
               'examples': {k: v for k, v in rows.items()}}, open(OUT, 'w'), indent=1)
    print('-> %s' % OUT)
    return 0


if __name__ == '__main__':
    sys.exit(main())
