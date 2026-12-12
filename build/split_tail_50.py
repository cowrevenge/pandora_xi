"""Split the 713 cow_tailcall rows: which need the RUNTIME-target rule, and which need something else?

build/why_tail_50.py showed the sampled survivors are not what build/patch_tailcall_50.py was written for:
their refusal is `callee 0x101003e0 declares 3 positional input(s), the cow_tailcall call supplies 0`,
which is the INSTALLED-callee path (find_call_sites takes a cow_tailcall with a COW_IMG constant) failing
an arity check - a different class with a different owner. This pass's rule only speaks to a tail whose
target is a runtime value.

So count the two populations before choosing: a tail through a CONSTANT (the arity class), a tail through
a runtime load/word/variable (this rule), and a tail whose callee is not installed at all. The numbers say
which class to take next, and they come from the lifts themselves, not from the census label.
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

LIFTED = NZ.LIFTED
CENSUS = os.path.join(ROOT, 'build', 'native_refusals.csv')


def main():
    reg = json.load(open(os.path.join(ROOT, 'notes', 'native_registry.json'), encoding='utf-8'))
    installed = set()
    if isinstance(reg, dict):
        installed = {k.lower().lstrip('0') for k in reg}
    rows = [r for r in csv.DictReader(io.open(CENSUS, encoding='utf-8', newline=''))
            if 'cow_tailcall' in (r.get('why') or '')]
    kinds = collections.Counter()
    runtime_examples = []
    for r in rows:
        e = r['entry']
        lift = os.path.join(LIFTED, 'cow_%s.c' % e)
        if not os.path.exists(lift):
            kinds['no lift'] += 1
            continue
        txt = open(lift, encoding='utf-8', errors='replace').read()
        seen = []
        for m in re.finditer(r'\bcow_tailcall\s*\(', txt):
            i = m.end() - 1
            depth, j = 0, i
            while j < len(txt):
                if txt[j] == '(':
                    depth += 1
                elif txt[j] == ')':
                    depth -= 1
                    if depth == 0:
                        break
                j += 1
            if j >= len(txt):
                continue
            args = NZ.split_args(txt[i + 1:j])
            if not args or args[0].strip() != 'g' or len(args) < 5:
                seen.append('other')
                continue
            tgt = args[1].strip()
            mc = re.fullmatch(r'COW_IMG\(\s*0x([0-9a-fA-F]+)u?\s*\)', tgt)
            if mc:
                callee = mc.group(1).lower().lstrip('0')
                seen.append('constant-callee-installed' if callee in installed else 'constant-not-installed')
            else:
                seen.append('runtime')
                if len(runtime_examples) < 8:
                    runtime_examples.append((e, tgt[:70], ', '.join(a.strip()[:18] for a in args[2:])))
        if not seen:
            kinds['tail named in the census but not in the lift'] += 1
        else:
            for k in set(seen):
                kinds[k] += 1
    print('cow_tailcall census rows: %d' % len(rows))
    for k, n in kinds.most_common(10):
        print('  %6d  %s' % (n, k))
    print('\nruntime-target tail examples:')
    for e, tgt, vals in runtime_examples:
        print('  0x%s  %s(%s)' % (e, tgt, vals))
    return 0


if __name__ == '__main__':
    sys.exit(main())
