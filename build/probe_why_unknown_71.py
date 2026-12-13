"""Pass 71: why is an offset still `unknown` (or missing) on a class the census wants typed?

Pass 67 decided the 1,015 fields that were filed `kind conflict` by measuring real address evidence. What is
left is `unknown` (424 rows in types/fields.csv) and offsets that are not in fields.csv at all - and the goal's
step 1 says decide each field's kind with EVIDENCE, so before writing any rule the question is what the vendor
units actually do with those offsets and why tools/mine_fields.py does not see it.

One hypothesis worth testing first, because it would explain a whole class of misses at once: mine_unit's
access patterns all require the literal token `self` in the address (`SELF_ACC` is `OPS( self [-+ disp] ,or)`,
the embedded-member scan likewise). The lift frequently copies the object pointer into a local
(`uVar1 = self;` and then `rd32(uVar1 + 0x28u)`), which the miner never associates with the class - so the
offset looks unused, or used only as an address, and is listed unknown.

For a class this prints, per demanded offset: the fields.csv row (or MISSING), and the vendor lines that touch
that offset - separated into those that name `self` directly and those that reach it through a LOCAL that is
an alias of self. If the alias lines dominate, that is the rule to write, with the counts as evidence.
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
import mine_fields as MF                                          # noqa: E402
import price_callees_52 as P52                                     # noqa: E402

VENDOR = os.path.join(ROOT, 'vendor', 'cow_ffxi_disassembly', 'src', 'lifted')
CENSUS = os.path.join(ROOT, 'build', 'native_refusals.csv')
FIELDS = os.path.join(ROOT, 'types', 'fields.csv')
OFF_RE = re.compile(r'offset (0x[0-9a-f]+) not typed on (\w+)')
INSTALLED_RE = re.compile(r'_([0-9a-f]{8})\.c$')


def installed_entries():
    out = set()
    for d in (os.path.join(ROOT, 'src', 'native'), os.path.join(ROOT, 'build', 'lifted')):
        if not os.path.isdir(d):
            continue
        for base, _dirs, files in os.walk(d):
            for f in files:
                m = INSTALLED_RE.search(f)
                if m:
                    out.add(m.group(1))
    return out


def main():
    cls = sys.argv[1] if len(sys.argv) > 1 else 'menu_holdtime'
    disk = installed_entries()
    demanded = collections.Counter()
    for r in csv.DictReader(io.open(CENSUS, encoding='utf-8', newline='')):
        if r['entry'] in disk:
            continue
        for o, c in OFF_RE.findall(r.get('why') or ''):
            if c == cls:
                demanded[o] += 1
    if not demanded:
        print('no census row demands %s' % cls)
        return
    print('class %s: %d rows, %d distinct offsets demanded'
          % (cls, sum(demanded.values()), len(demanded)))

    fields = {}
    for row in csv.DictReader(io.open(FIELDS, encoding='utf-8', newline='')):
        if row['class'] == cls:
            fields[row['offset']] = row

    layout, names, oracle = P52.ctx()
    members = sorted([e for e, c in (oracle or {}).items() if (c or '') == cls])[:200]
    print('sampling %d vendor units of this class' % len(members))

    direct = collections.Counter()
    via_alias = collections.Counter()
    ex_alias = collections.defaultdict(list)
    ex_direct = collections.defaultdict(list)
    alias_defs = collections.Counter()
    for e in members:
        p = os.path.join(VENDOR, 'cow_%s.c' % e)
        if not os.path.exists(p):
            continue
        txt = open(p, encoding='utf-8', errors='replace').read()
        body = txt.split('/* COW_ADAPTER BEGIN')[0]
        # locals that are assigned the object pointer
        aliases = set(re.findall(r'\b(\w+)\s*=\s*self\s*;', body))
        for a in aliases:
            alias_defs[a] += 1
        for o in demanded:
            oe = re.escape(o)
            for ln in body.splitlines():
                s = ln.strip()
                if not re.search(r'[-+]\s*%su?\b' % oe, s) and not re.search(r'%su?\s*[,)]' % oe, s):
                    continue
                if re.search(r'\bself\s*[-+]\s*%su?\b' % oe, s):
                    direct[o] += 1
                    if len(ex_direct[o]) < 2:
                        ex_direct[o].append('%s: %s' % (e, s[:130]))
                elif any(re.search(r'\b%s\s*[-+]\s*%su?\b' % (re.escape(a), oe), s) for a in aliases):
                    via_alias[o] += 1
                    if len(ex_alias[o]) < 3:
                        ex_alias[o].append('%s: %s' % (e, s[:130]))

    print('\n=== per demanded offset: fields.csv state, direct-self lines, ALIAS lines ===')
    tot_d = tot_a = 0
    for o, n in demanded.most_common(24):
        fr = fields.get(o)
        st = ('MISSING' if fr is None else '%s w=%s' % (fr['kind'], fr['width']))
        tot_d += direct[o]
        tot_a += via_alias[o]
        print('  %-7s rows=%-3d fields.csv=%-18s direct=%-4d alias=%-4d' % (o, n, st, direct[o], via_alias[o]))
        for x in ex_alias[o][:2]:
            print('        alias> %s' % x[:140])
        for x in ex_direct[o][:1]:
            print('        self > %s' % x[:140])
    print('\nTOTALS: direct-self lines=%d, via-alias lines=%d (alias share %.0f%%)'
          % (tot_d, tot_a, 100.0 * tot_a / max(tot_a + tot_d, 1)))
    print('local names that alias self: %s' % ', '.join('%s x%d' % kv for kv in alias_defs.most_common(8)))


if __name__ == '__main__':
    main()
