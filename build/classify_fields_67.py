"""Pass 67: decide a class field's kind from every access the vendor lifts make to it.

tools/mine_fields.py filed these offsets as `kind conflict (used as address and as a value)` and
tools/gen_classes.py refuses a class with any rejected field, which is what keeps CTkMenuMng, FDtSelectionNode
and the rest untyped. That sentence is the miner speaking about how the text uses the EXPRESSION `self + O`;
it is not a statement about the field. Taking the address of a field (`t = self + 0x18` then pass t to a
callee) is normal for every kind, and so is reading it.

The goal asks for a kind with EVIDENCE, so this collects the accesses across EVERY vendor unit whose oracle
class is the class (not just the census rows - more samples, better evidence) and applies one decision rule
to the VALUE the field holds:

  pointer  - the value read out of the field is dereferenced, or is the target of a call, or is indexed
             (`rd32(rd32(self + O) + 0x4c)`, `cow_thiscall(g, rd32(self + O), ...)`)
  float    - the field itself is read or written as a float (`rdf32(self + O)`, `wrf32(self + O, x)`), or its
             value flows into an x87 op
  int      - sub-width access (`rd8`/`rd16`/`wr8`/`wr16` at the field), or the value is compared to or combined
             with an integer literal
  unknown  - none of the above; then it stays out of the struct and in types/UNKNOWN.csv, unguessed

It prints, per offset, the tally for each signal and the first deciding lines with the entry they came from,
and writes a proposal file the pass reviews before anything touches types/fields.csv. Read only.

Usage: python build/classify_fields_67.py CTkMenuMng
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
import price_callees_52 as P52                                   # noqa: E402

VENDOR = os.path.join(ROOT, 'vendor', 'cow_ffxi_disassembly', 'src', 'lifted')
CENSUS = os.path.join(ROOT, 'build', 'native_refusals.csv')
OUT = os.path.join(ROOT, 'build', 'fields_proposal_67.json')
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
    cls = sys.argv[1]
    max_units = int(os.environ.get('EUNITS', '200'))
    layout, names, oracle = P52.ctx()
    # every unit the oracle says BELONGS to this class - the widest honest sample
    members = sorted([e for e, c in (oracle or {}).items() if (c or '') == cls])
    if not members:
        # fall back to the census rows that name the class, so a class the oracle does not label is still
        # evidence-able rather than silently skipped
        disk = installed_entries()
        members = sorted({r['entry'] for r in csv.DictReader(io.open(CENSUS, encoding='utf-8', newline=''))
                          if r['entry'] not in disk
                          and any(c == cls for _o, c in OFF_RE.findall(r.get('why') or ''))})
        print('oracle names no member; falling back to %d census rows' % len(members))
    members = members[:max_units]
    print('class %s: sampling %d vendor units' % (cls, len(members)))

    offs = sys.argv[2:] or sorted(
        {o for r in csv.DictReader(io.open(CENSUS, encoding='utf-8', newline=''))
         for o, c in OFF_RE.findall(r.get('why') or '') if c == cls}, key=lambda x: int(x, 16))

    sig = collections.defaultdict(collections.Counter)
    dec = collections.defaultdict(list)
    texts = {}
    for e in members:
        p = os.path.join(VENDOR, 'cow_%s.c' % e)
        if not os.path.exists(p):
            continue
        texts[e] = open(p, encoding='utf-8', errors='replace').read()
    for o in offs:
        oe = re.escape(o)
        field = r'self\s*\+\s*%su?\b' % oe
        pats = {
            'deref_value': r'rd\d+\s*\(\s*rd\d+\s*\(\s*self\s*\+\s*%su?\s*\)' % oe,
            'call_through': r'cow_\w*\s*\([^;]*\brd32\(\s*self\s*\+\s*%su?\s*\)' % oe,
            'index_value': r'rd\d+\s*\(\s*rd32\(\s*self\s*\+\s*%su?\s*\)\s*[-+]' % oe,
            'float_read': r'rdf(32|64)\s*\(\s*self\s*\+\s*%su?\s*\)' % oe,
            'float_write': r'wrf(32|64)\s*\(\s*self\s*\+\s*%su?\s*,' % oe,
            'subwidth': r'\brd(8|16)\s*\(\s*self\s*\+\s*%su?\s*\)|\bwr(8|16)\s*\(\s*self\s*\+\s*%su?\s*,' % (oe, oe),
            'cmp_literal': r'rd32\(\s*self\s*\+\s*%su?\s*\)\s*[=!<>]' % oe,
            'arith_literal': r'rd32\(\s*self\s*\+\s*%su?\s*\)\s*[-+*/&|^]\s*\(?\s*(?:0x[0-9a-f]+|\d+)' % oe,
            'addr_taken': r'=\s*self\s*\+\s*%su?\s*;' % oe,
            'plain_read': r'=\s*rd32\(\s*self\s*\+\s*%su?\s*\)' % oe,
            'plain_write': r'wr32\(\s*self\s*\+\s*%su?\s*,' % oe,
        }
        for e, txt in texts.items():
            for ln in txt.splitlines():
                s = ln.strip()
                if 'self' not in s:
                    continue
                for name, pat in pats.items():
                    if re.search(pat, s):
                        sig[o][name] += 1
                        if len(dec[(o, name)]) < 3:
                            dec[(o, name)].append('%s: %s' % (e, s[:150]))

    proposal = {}
    for o in offs:
        c = sig.get(o) or collections.Counter()
        print('\n=== %s + %s ===' % (cls, o))
        for k in ('deref_value', 'call_through', 'index_value', 'float_read', 'float_write',
                  'subwidth', 'cmp_literal', 'arith_literal', 'addr_taken', 'plain_read', 'plain_write'):
            if c.get(k):
                print('   %-13s %4d' % (k, c[k]))
                for ex in dec[(o, k)][:1]:
                    print('        e.g. %s' % ex[:150])
        ptr = c['deref_value'] + c['call_through'] + c['index_value']
        flt = c['float_read'] + c['float_write']
        inte = c['subwidth'] + c['cmp_literal'] + c['arith_literal']
        if not (ptr or flt or inte or c['plain_read'] or c['plain_write']):
            kind = 'unknown'
        elif ptr and ptr >= flt and ptr >= inte:
            kind = 'pointer'
        elif flt and flt >= ptr and flt >= inte:
            kind = 'float'
        elif inte:
            kind = 'int'
        else:
            kind = 'unknown'
        width = 4
        if c['subwidth'] and not (c['plain_read'] or c['plain_write'] or ptr or flt):
            width = 2 if any('rd16' in x or 'wr16' in x for x in dec[(o, 'subwidth')]) else 1
        print('   -> PROPOSED kind=%s width=%d (pointer=%d float=%d int=%d)' % (kind, width, ptr, flt, inte))
        ex = ''
        for k in ('deref_value', 'call_through', 'index_value', 'float_read', 'float_write',
                  'subwidth', 'cmp_literal', 'arith_literal', 'plain_read', 'plain_write'):
            if dec.get((o, k)):
                ex = dec[(o, k)][0].split(':')[0]
                break
        proposal[o] = {'kind': kind, 'width': width,
                       'signals': dict(c),
                       'evidence_example': ex}
    json.dump({'class': cls, 'units_sampled': len(members), 'fields': proposal},
              open(OUT.replace('.json', '_%s.json' % cls), 'w'), indent=1)
    print('\nwrote build/fields_proposal_%s.json (nothing has been applied)' % cls)


if __name__ == '__main__':
    main()
