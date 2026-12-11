"""Price the residue of the machine-register class: plain callee parameters the caller may already hold.

Pass 18 separated this class into x87 state (answered for the writable slots in pass 19), bare GPR names
(answered), and a residue of PLAIN parameter names - `arg1`, `arg2`, `arg3`, `arg_0x8`, `saved_edx` - that
`fill_reg_tail` does not recognise, so the call is refused with:

    the callee declares arg3, in_eax, ... and callee parameter arg3 is neither a register slot we model
    nor a call argument

The candidate rule is the same evidence-based shape that worked twice before: if the CALLER's own body
DECLARES a local with that name, pass it; otherwise keep refusing. This measures how many rows that would
release, per name, and how many would stay refused - so the rule is written against a population, not
against the 162 headline (which is what the last two probes here got wrong).
"""
import collections
import csv
import json
import os
import re
import sys

ROOT = os.path.dirname(os.path.dirname(os.path.abspath(__file__)))
sys.path.insert(0, os.path.join(ROOT, 'tools'))
sys.path.insert(0, os.path.join(ROOT, 'build'))
import nativeize as NZ                                          # noqa: E402

LIFTED = os.path.join(NZ.VENDOR, 'src', 'lifted')
REFUSALS = os.path.join(ROOT, 'build', 'native_refusals.csv')
REGISTRY = os.path.join(ROOT, 'notes', 'native_registry.json')
# The caller TRUNCATES the reason to 70 characters when it builds the clause, so the tail of the
# sentence ("is neither a register slot we model nor a call argument") never survives to the census -
# filtering on it reports an empty class for a class that is there (the same trap that made the pass-19
# control claim zero attribution). Match the part that does survive.
CLAUSE = 'callee parameter'


def main():
    reg = json.load(open(REGISTRY, encoding='utf-8')) if os.path.exists(REGISTRY) else {}
    rows = []
    for r in csv.DictReader(open(REFUSALS, encoding='utf-8', newline='')):
        why = (r.get('why') or '').strip()
        parts = [p.strip() for p in why.split(';') if p.strip()]
        if len(set(parts)) == 1 and 'reads/writes machine registers' in why and CLAUSE in why:
            rows.append((r['entry'], why))
    print('rows in the residue class (only clause): %d' % len(rows))
    if not rows:
        print('  NOTE: an empty result here is suspect before it is believed - this class prints a '
              'reason the caller truncates to 70 characters, so filter on a phrase that survives the '
              'cut (see CLAUSE above)')
    tally = collections.Counter()
    would = []
    for e, why in rows:
        m = re.search(r'callee parameter (\w+) is neither', why)
        if not m:
            tally['clause without a named parameter'] += 1
            continue
        name = m.group(1)
        p = os.path.join(LIFTED, 'cow_%s.c' % e)
        if not os.path.exists(p):
            tally['no vendor lift'] += 1
            continue
        body = open(p, encoding='utf-8', errors='replace').read()
        code = re.sub(r'/\*.*?\*/', ' ', body, flags=re.S)
        code = re.sub(r'//[^\n]*', ' ', code)
        declared = bool(re.search(r'\b(?:uint32_t|int32_t|unsigned|uint16_t|uint8_t|float|double|char)'
                                  r'[\w\s\*]*\b%s\b\s*(?:=|;)' % re.escape(name), code)) \
            or bool(re.search(r'\b%s\s*=' % re.escape(name), code))
        tally['%-24s declared_by_caller=%s' % (name[:24], declared)] += 1
        if declared:
            would.append((e, name))
    print('\nper parameter name (is it something the CALLER already declares?):')
    for k, v in tally.most_common(14):
        print('  %5d  %s' % (v, k))
    n_yes = len(would)
    print('\nrows where the caller DECLARES the missing name: %d of %d (%.0f%%)'
          % (n_yes, len(rows), (100.0 * n_yes / len(rows)) if rows else 0))
    for e, name in would[:10]:
        print('   0x%s  wants %s' % (e, name))
    if n_yes and len(would) < 4:
        print('\n  too few to justify a new rule for its own sake - fold it into the register-slot rule '
              'only if it also releases chains above it')
    return 0


if __name__ == '__main__':
    sys.exit(main())
