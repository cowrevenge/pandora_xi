"""Pass 44 pre-work: price the arity class by shape, using the callees OWN C prototype as the evidence.

2,670 census clauses say `callee/bridge target ADDR declares N input(s), the call site supplies M`. Pass 32 took
only the shapes with direct header evidence and refused to chase the rest ("widening a comparison until it accepts
something is how a generator starts inventing arity"). Thousands more callees are installed since then, so the
evidence now exists for many more of them - but "evidence" has to mean something readable, so this prices each
shape against the callees real declaration:

  * its generated C HEADER (installed callees only): the parameter types of the prototype the compiler accepts;
  * the registry contract: self, n_plain, n_stack (the inputs the message counts), n_in / n_outs (register
    in/outs, which are EXTRA parameters in C but are not counted as inputs).

A shape is a candidate only if the difference between what the site supplies and what the message counts is
explained by outs / the object / a block-entry selector / register slots. Anything else is reported as unreadable
and left refused - that is the discipline that keeps this from becoming a guess.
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
REG = os.path.join(ROOT, 'notes', 'native_registry.json')
NATIVE = os.path.join(ROOT, 'src', 'native')
SPLIT = re.compile(r';\s*(?=[a-zA-Z])')
FIN = re.compile(r'(?:callee|bridge target) 0x([0-9a-f]{6,8}) declares (\d+) input\(s\), '
                 r'the call site supplies (\d+)(?:\s*\((\w+)\))?')


def header_proto_params(ent):
    """Parameter count of the callees own generated C prototype, read from its installed header."""
    if not ent:
        return None
    hdr = ent.get('header') or ''
    if not hdr:
        return None
    for dp, _d, fs in os.walk(NATIVE):
        if hdr in fs:
            try:
                txt = open(os.path.join(dp, hdr), encoding='utf-8', errors='replace').read()
            except OSError:
                return None
            m = re.search(re.escape(ent.get('name') or '') + r'\s*\(([^;]*)\)\s*;', txt)
            if not m:
                m = re.search(r'\b\w+\s*\(([^;]*)\)\s*;', txt)
            if not m:
                return None
            inner = m.group(1).strip()
            if not inner or inner == 'void':
                return 0
            depth = 0
            n = 1
            for ch in inner:
                if ch in '([':
                    depth += 1
                elif ch in ')]':
                    depth -= 1
                elif ch == ',' and depth == 0:
                    n += 1
            return n
    return None


def main():
    reg = json.load(open(REG, encoding='utf-8'))
    bucket = collections.Counter()
    solo = collections.Counter()
    shapes = collections.Counter()
    examples = {}
    for r in csv.DictReader(io.open(CENSUS, encoding='utf-8')):
        why = ((r.get('why') or '') + ' ' + (r.get('detail') or '')).strip()
        if not why:
            continue
        parts = [p.strip() for p in SPLIT.split(why) if p.strip()]
        hits = FIN.findall(why)
        if not hits:
            continue
        e = (r['entry'] or '').lower().lstrip('0') or '0'
        only = len(parts) == 1 and bool(FIN.findall(parts[0]))
        for tgt, declared, supplied, helper in hits:
            k = tgt[-8:].lstrip('0') or '0'
            d, s = int(declared), int(supplied)
            ent = reg.get(k.rjust(8, '0'))
            if not ent:
                cat = 'callee not installed: no header, no contract to read'
            else:
                outs = int(ent.get('n_outs') or 0)
                ins = int(ent.get('n_in') or 0)
                has_self = bool(ent.get('self'))
                blk = bool(ent.get('block_entries'))
                contract = (1 if has_self else 0) + int(ent.get('n_plain') or 0) + int(ent.get('n_stack') or 0)
                proto = header_proto_params(ent)
                delta = s - d
                if delta == 0:
                    cat = 'equal counts yet still refused (a different clause is doing it)'
                elif delta > 0 and proto is not None and s == proto:
                    cat = 'supplied EQUALS the callees C prototype (the message counts inputs only)'
                elif delta > 0 and delta == outs:
                    cat = 'supplied adds exactly the register OUT parameters'
                elif delta > 0 and has_self and delta == outs + 1:
                    cat = 'supplied adds the OBJECT plus the OUT parameters'
                elif delta > 0 and blk and delta == outs + 1:
                    cat = 'supplied adds the BLOCK-ENTRY selector plus the OUT parameters'
                elif delta > 0 and ins and delta <= ins + outs:
                    cat = 'supplied fits the register IN/OUT slots'
                elif delta < 0 and has_self and -delta == 1:
                    cat = 'site omits the OBJECT the callee declares'
                elif delta < 0:
                    cat = 'site UNDER-supplies (fewer than declared): refuse unless read'
                else:
                    cat = 'NOTHING READABLE accounts for the surplus'
                if proto is not None and d != contract:
                    cat += '  [note: message count != registry contract]'
            bucket[cat] += 1
            if only:
                solo[cat] += 1
            shapes[(helper or '-', d, s, cat)] += 1
            examples.setdefault(cat, (e, k, helper, d, s, ent.get('name') if ent else None))
    print('arity clauses: %d' % sum(bucket.values()))
    print('\n%-66s %6s %6s' % ('what accounts for the difference', 'rows', 'solo'))
    for cat, n in bucket.most_common(14):
        print('%-66s %6d %6d' % (cat[:66], n, solo.get(cat, 0)))
        print('        e.g. %s' % (examples[cat],))
    return 0


if __name__ == '__main__':
    sys.exit(main())
