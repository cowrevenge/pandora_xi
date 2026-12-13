"""What does the callee ACTUALLY declare? The three authorities, side by side.

The generator refuses `callee 0x10129e30 declares 4 input(s), the call site supplies 2 (cow_thiscall)` because
the under-supply direction was left refused by pass 52 (over-supply) - "there the site owes values, and inventing
them is not this rule's to do".

But before accepting that for this class, three authorities have to be read, not assumed:
  1. the vendor lift's OWN contract comment (`COW_CONTRACT ... stack_args=N`) for the callee;
  2. the registry counters nativeize wrote for it (n_plain / n_stack / n_in / n_outs / arg_types);
  3. the prototype in the GENERATED header - which is what a native C call must actually match.
And then the call site: how many words the caller REALLY pushed (the lift writes a wr32(sp0 - 0xN, v) per push).
If the callee's own contract says 3 stack args while every call site pushes 1, the callee's number counts words
it reads from its frame, not words the caller owes - and refusing the row is the generator distrusting the site
that the lift evidences.
"""
import json
import os
import re
import sys

ROOT = os.path.dirname(os.path.dirname(os.path.abspath(__file__)))
os.chdir(ROOT)
sys.path.insert(0, os.path.join(ROOT, 'tools'))
VENDOR = os.path.join(ROOT, 'vendor', 'cow_ffxi_disassembly', 'src', 'lifted')
REG = json.load(open(os.path.join(ROOT, 'notes', 'native_registry.json'), encoding='utf-8'))
NATIVE = os.path.join(ROOT, 'src', 'native')
reg_by = {str(k).lower().replace('0x', '').lstrip('0').rjust(8, '0'): v for k, v in REG.items()}

for c in sys.argv[1:] or ['10129e30', '10129de0']:
    print('=' * 70)
    print('callee 0x%s' % c)
    p = os.path.join(VENDOR, 'cow_%s.c' % c)
    if os.path.exists(p):
        t = open(p, encoding='utf-8', errors='replace').read()
        m = re.search(r'COW_CONTRACT[^\n]*', t)
        print('  vendor contract : %s' % (m.group(0)[:120] if m else 'none'))
        sig = re.search(r'cow_fn_%s\s*\(([^)]*)\)' % c, t)
        print('  vendor signature: %s' % (sig.group(1).replace('\n', ' ')[:120] if sig else '?'))
        print('  rd32(sp0+..) reads: %s' % sorted(set(re.findall(r'rd32\(\s*sp0\s*\+\s*(0x[0-9a-f]+|\d+)u?\s*\)', t)))[:8])
        print('  rd32(sp0-..) reads: %s' % sorted(set(re.findall(r'rd32\(\s*sp0\s*-\s*(0x[0-9a-f]+|\d+)u?\s*\)', t)))[:8])
    r = reg_by.get(c)
    if r:
        print('  registry      : n_plain=%s n_stack=%s n_in=%s n_outs=%s self=%s ret=%s'
              % (r.get('n_plain'), r.get('n_stack'), r.get('n_in'), r.get('n_outs'),
                 bool(r.get('self')), r.get('ret')))
        print('  registry args : %s' % r.get('arg_types'))
        hdr = r.get('header')
        hp = os.path.join(NATIVE, hdr) if hdr else ''
        if hdr:
            for base, _d, files in os.walk(NATIVE):
                if hdr in files:
                    hp = os.path.join(base, hdr)
                    break
        if hp and os.path.exists(hp):
            ht = open(hp, encoding='utf-8', errors='replace').read()
            m = re.search(r'\b%s\s*\(([^)]*)\)\s*;' % re.escape(r.get('name') or ''), ht)
            if m:
                params = [x.strip() for x in m.group(1).split(',') if x.strip()]
                print('  GENERATED HEADER prototype (%d params):' % len(params))
                for x in params:
                    print('       %s' % x)
    else:
        print('  registry      : NO ENTRY')
