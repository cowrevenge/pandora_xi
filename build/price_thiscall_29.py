"""Pass 29: is the thiscall-through-a-local class actually forwardable, or gated on the same dependency?

Pass 20 already burned this tree once by forwarding a cow_thiscall and having the judge fault every unit: a
thiscall puts the object in ecx, and a native call carries arguments in the C order only. The fix that makes
it legitimate is to pass the object as the FIRST C parameter, which is exactly how a C++ thiscall lowers - but
that only works when we know the callee is one of OUR native functions, because then its signature really does
take the object first. If the target is a runtime value (a vtable slot read), we are calling a guest fragment
with a calling convention we invented, and the judge will say so.

So the pricing question is not how many rows have this shape but how many have a target we can NAME: a local
assigned from a constant-addressed word, or better, a local whose value is provably a function we already made
native. Report both, plus the ones where the local comes from a load we cannot resolve - those are the class
that wants the computed-guest-call decision, not this rule.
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

LIFTED = os.path.join(NZ.VENDOR, 'src', 'lifted')
CENSUS = os.path.join(ROOT, 'build', 'native_refusals.csv')
CALL = re.compile(r'\bcow_(thiscall|thiscall_cdecl)\s*\(')
DECL = '^(?:\\s*)(?:const\\s+)?(?:uint32_t|CowU32|uintptr_t)\\s+(NAME)\\s*=\\s*(.+?)\\s*;'
CONST_WORDS = re.compile(r'^(?:rd32\(\s*)?(?:COW_IMG\(\s*|XI_GLOBAL\(\s*uint32_t\s*,\s*)'
                         r'0x([0-9a-fA-F]+)u?\s*\)+$')
reg = json.load(open(os.path.join(ROOT, 'notes', 'native_registry.json'), encoding='utf-8'))


def main():
    rows = []
    for r in csv.DictReader(io.open(CENSUS, encoding='utf-8')):
        w = (r.get('why') or '') + ' ' + (r.get('detail') or '')
        if 'guest call helper,bare Guest pointer g' in w:
            rows.append(r['entry'])
    rows = sorted(set(rows))
    kinds = collections.Counter()
    examples = collections.defaultdict(list)
    named_targets = collections.Counter()
    for e in rows:
        p = os.path.join(LIFTED, 'cow_%s.c' % e)
        if not os.path.exists(p):
            kinds['no lift file'] += 1
            continue
        t = io.open(p, encoding='utf-8', errors='replace').read()
        hit = False
        for m in CALL.finditer(t):
            i = m.end() - 1
            j = NZ._balanced_args(t, i)
            if j < 0:
                continue
            parts = [x.strip() for x in NZ.split_args(t[i + 1:j - 1])]
            if len(parts) < 3 or parts[0] != 'g':
                continue
            tgt = parts[1]
            if not re.fullmatch(r'[A-Za-z_]\w*', tgt):
                continue
            hit = True
            d = re.search(DECL.replace('NAME', re.escape(tgt)), t, re.M)
            if not d:
                kinds['target name has no local declaration (a parameter or register)'] += 1
                if len(examples['target name has no local declaration (a parameter or register)']) < 3:
                    examples['target name has no local declaration (a parameter or register)'].append(
                        '%s: cow_%s(g, %s, %s' % (e, m.group(1), tgt, parts[2][:40]))
                continue
            rhs = d.group(2).strip()
            cm = CONST_WORDS.match(rhs)
            if cm:
                addr = int(cm.group(1), 16)
                key = 'local = constant word 0x%x -> callee is a value we cannot see statically' % addr
                kinds['local assigned from a constant-addressed word (the target is a RUNTIME value)'] += 1
                if len(examples['local assigned from a constant-addressed word (the target is a RUNTIME value)']) < 3:
                    examples['local assigned from a constant-addressed word (the target is a RUNTIME value)'].append(
                        '%s: %s = %s' % (e, tgt, rhs[:50]))
            elif re.match(r'^(?:COW_IMG|XI_GLOBAL)\(\s*uint32_t\s*,\s*0x[0-9a-fA-F]+u?\s*\)$', rhs) \
                    or re.match(r'^COW_IMG\(', rhs):
                kinds['local = the ADDRESS itself (a fragment we could name)'] += 1
                if len(examples['local = the ADDRESS itself (a fragment we could name)']) < 3:
                    examples['local = the ADDRESS itself (a fragment we could name)'].append(
                        '%s: %s = %s' % (e, tgt, rhs[:50]))
            else:
                kinds['local = something else: %s' % rhs[:30]] += 1
        if not hit:
            kinds['no thiscall with a bare-name target'] += 1
    print('rows in the bucket: %d' % len(rows))
    for k, n in kinds.most_common(12):
        print('   %4d  %s' % (n, k))
        for ex in examples.get(k, [])[:2]:
            print('          %s' % ex)


if __name__ == '__main__':
    main()
