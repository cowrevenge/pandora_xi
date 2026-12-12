"""Pass 31: for the rows refused because their class is not typed, does the unit even USE the object?

143 census rows are refused for exactly one reason: 'class <X> not typed'. The obvious reading is "go type
those classes", and for some of them that is right. But the first two I opened were POL units that bind no
`self` at all:

    /* COW_CONTRACT ret=void stack_args=1 */
    void cow_fn_100dc3a0(Guest* g) {
        uint32_t sp0 = COW_ENTRY_SP0(g);
        const uint32_t arg1 = rd32(sp0 + 0x4u);
        cow_stdcall(g, rd32(COW_IMG(0x1032946cu)), 1, arg1);   /* ws2_32.dll!inet_ntoa */
        return;
    }

Nothing there needs a struct. The class name comes from oracle.jsonl, and the generator asks for the layout
BEFORE asking whether the body touches it - so a function that never dereferences its object is condemned by
a layout it never reads. That is a different fix from typing a class, and it is much cheaper and much safer,
but only for the rows where it is true.

So this measures, per row, what the body actually does with the object:
  NO SELF        it binds no this at all            -> the class cannot matter to it
  SELF, NO FIELD it has a this and never reads a member (passes it on, compares it, returns it)
  FIELD ACCESS   it does rdXX/wrXX through it       -> the layout genuinely needed; typing is the work
and it reports the class for each, so the decision is made per population rather than per wish. Nothing is
written; this is the measurement that chooses the rule.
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
import nativeize as NZ                                          # noqa: E402

CENSUS = os.path.join(ROOT, 'build', 'native_refusals.csv')
LIFTED = os.path.join(NZ.VENDOR, 'src', 'lifted')
OUT = os.path.join(ROOT, 'build', 'object_use_31.json')
SPLIT = re.compile(r';\s*(?=[a-zA-Z])')
CN = re.compile(r'class ([\w:]+) not typed')
BIND = re.compile(r'^\s*(?:const\s+)?uint32_t\s+(\w+)\s*=\s*g->(?:eax|ecx|edx|ebx|esi|edi|ebp)\s*;\s*$',
                  re.M)
# The probe asks the GENERATORS predicate, not its own copy. A second implementation of the same test is
# how a measurement starts disagreeing with the rule it is pricing (this happened with the strict-unused
# probe, which priced 19 rows that the generator would have refused for a different reason entirely).
MEMBER = NZ._READS_A_MEMBER


def main():
    kinds = collections.Counter()
    by_class = collections.defaultdict(collections.Counter)
    examples = collections.defaultdict(list)
    rows = 0
    for r in csv.DictReader(io.open(CENSUS, encoding='utf-8')):
        why = ((r.get('why') or '') + ' ' + (r.get('detail') or '')).strip()
        parts = [p.strip() for p in SPLIT.split(why) if p.strip()]
        if len(parts) != 1:
            continue
        m = CN.findall(parts[0])
        if not m:
            continue
        e = r['entry']
        lift = os.path.join(LIFTED, 'cow_%s.c' % e)
        if not os.path.exists(lift):
            kinds['NO LIFT'] += 1
            continue
        txt = open(lift, encoding='utf-8', errors='replace').read()
        body = NZ.split_body(txt)[0] or ''
        binds = BIND.findall(body)
        cls = m[0]
        # FOUR-way, not three. The first version put `not binds` first, so a unit with no this that reads
        # members through a PARAMETER was counted as NO SELF and would have been released by a rule that
        # only justified releasing units that touch no object at all. The safe population is no this AND
        # no member access; everything else still needs the layout.
        member = bool(MEMBER.search(body))
        if not binds and not member:
            k = 'NO SELF, NO MEMBER'
        elif not binds and member:
            k = 'NO SELF, MEMBER VIA A PARAM'
        elif binds and not member:
            k = 'SELF, NO FIELD ACCESS'
        else:
            k = 'FIELD ACCESS'
        kinds[k] += 1
        by_class[cls][k] += 1
        if len(examples[k]) < 5:
            examples[k].append('%s (%s)' % (e, cls))
        rows += 1
    print('rows refused for exactly one thing: an untyped class   : %d' % rows)
    for k, n in kinds.most_common():
        print('   %-22s %4d   e.g. %s' % (k, n, ', '.join(examples[k])))
    print('\nper class (only the classes with a NO SELF or NO-FIELD population are worth a rule):')
    for cls, ctr in sorted(by_class.items(), key=lambda kv: -sum(kv[1].values()))[:14]:
        print('   %-22s %s' % (cls, dict(ctr)))
    free = kinds.get('NO SELF, NO MEMBER', 0)
    print('\nrows that need nothing from a layout (no this, no member access): %d of %d' % (free, rows))
    print('rows with a this but no member access (could take the untyped-pointer path): %d'
          % kinds.get('SELF, NO FIELD ACCESS', 0))
    print('rows that genuinely need typing or a real object type              : %d'
          % (rows - free - kinds.get('SELF, NO FIELD ACCESS', 0)))
    json.dump({'kinds': dict(kinds), 'by_class': {c: dict(v) for c, v in by_class.items()},
               'examples': {k: v for k, v in examples.items()}}, open(OUT, 'w'), indent=1)
    print('-> %s' % OUT)
    return 0


if __name__ == '__main__':
    sys.exit(main())
