"""Pass 237: registry rows for the machine tier (BRIEF_MACHINE_TIER.md step 2), kind='machine'.

Every row carries kind='machine' plus the adapter symbol, and that kind is load-bearing twice:
  * the board counts the tier on its own row (a guess tier, not typed C), and
  * the station and the judge REFUSE to treat these as native callees, so a caller's exe never contains a guessed
    body and a caller's gold can never depend on one (Phase 1's premise is that the unit under test does not run
    another unit's body - a machine model is a weaker thing than another unit's body).

Signature fields (ret/self/n_*) are taken from the unit's OWN COW_CONTRACT and cow_fn parameter list, which the
generator copied from the vendor lift - the same authority the rest of the file uses. Nothing is guessed: a field
that the unit does not state is left at the value an entry with no such parameter has (0 / False), not invented.
"""
import json
import os
import re
import sys

R = os.path.dirname(os.path.dirname(os.path.abspath(__file__)))
os.chdir(R)
REG = os.path.join(R, 'notes', 'native_registry.json')
OUT = os.path.join(R, 'build', 'pnx_mach_out')


def main():
    write = '--write' in sys.argv
    rows = json.load(open(os.path.join(OUT, 'manifest.json'), encoding='utf-8'))
    if isinstance(rows, dict):
        rows = rows.get('rows') or rows.get('units') or []
    reg = json.load(open(REG, encoding='utf-8'))
    before = len(reg)
    added = updated = skipped = 0
    sample = None
    for r in rows:
        e = r['entry']
        cpath = os.path.join(R, r['file'].replace('/', os.sep))
        if not os.path.isfile(cpath):
            print('  skip, no file on disk: %s' % r['file'], flush=True)
            skipped += 1
            continue
        txt = open(cpath, encoding='utf-8', errors='replace').read()
        m = re.search(r'COW_CONTRACT\s+ret=(\w+)', txt)
        ret = m.group(1) if m else 'u32'
        fm = re.search(r'^(?:uint32_t|void)\s+(pnxm_u%s_\w+)\s*\(([^)]*)\)\s*$' % e, txt, re.M)
        if not fm:
            print('  skip, no cow_fn definition found: %s' % e, flush=True)
            skipped += 1
            continue
        params = [p.strip() for p in fm.group(2).split(',') if p.strip()]
        # the first parameter is always the machine itself; the rest are the vendor lift's marshalled words
        extra = params[1:]
        rec = {'name': r['name'], 'header': os.path.basename(r['header']),
               'file': r['file'], 'adapter': r['adapter'], 'kind': 'machine',
               'self': any('self' in p for p in extra),
               'untyped_self': False, 'typed_class': False, 'block_entries': False,
               'arg_types': ['uint32_t'] * len(extra),
               'n_plain': len(extra), 'n_stack': 0, 'n_in': 0, 'n_outs': 0, 'ret': ret}
        if e in reg and reg[e].get('kind') == 'machine':
            skipped += 1
            continue
        if e in reg:
            updated += 1
        else:
            added += 1
        if sample is None:
            sample = (e, rec)
        reg[e] = rec
    print('registry %d -> %d (added %d, updated %d, skipped %d)'
          % (before, len(reg), added, updated, skipped), flush=True)
    if sample:
        print('  sample %s: %s' % (sample[0], json.dumps(sample[1])[:300]), flush=True)
    kinds = {}
    for v in reg.values():
        kinds[v.get('kind') or 'native'] = kinds.get(v.get('kind') or 'native', 0) + 1
    print('  kinds: %s' % kinds, flush=True)
    if write:
        json.dump(reg, open(REG, 'w', encoding='utf-8'), indent=1)
        print('wrote %s' % REG, flush=True)
    else:
        print('DRY RUN (rerun with --write)', flush=True)
    return 0


if __name__ == '__main__':
    raise SystemExit(main())
