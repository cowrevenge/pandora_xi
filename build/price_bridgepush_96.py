"""Pass 96 pricing: the bridge `arg_0xN` class - the words are in the site and were never handed over.

The live rows say things like

    bridge target 0xX reads/writes machine registers (...): the callee declares in_edx, machine_edx,
    arg_0x4, out_eax, out_ecx, out_edx and callee parameter arg_0x4 is neither a register slot we model
    nor a call argument

`arg_0x4` is this generator's OWN spelling of a callee's stack argument (nativeize.py:2984 writes
`frame_args[off] = ['arg_0x%x' % off, ...]` from the callee's reads of `sp0 + off`), and pass 58 names it
from the words the CALL SITE pushed. The bridge path has those words - they are `values`, the array the
bridge pushes, which is exactly what the comment at :5075 calls "the callee's TRAILING (stack) arguments" -
but conv_args is called with `pushed=([] if is_tail else None)`, so for a CALL bridge the filler is handed
None and cannot look. That is the pass-85 / pass-93-D shape again: a rule that exists, on a path that never
passed the argument.

Prices, per row: does the refusal name an `arg_0xN` position, is there a registry callee, and how many
pushed words would the site have to cover the highest offset the callee declares (element k = N/4-1). If the
site does not carry that many words, pass 58 still refuses with its own precise sentence, so the row is
counted as 'still owed' rather than releasable here.
"""
import collections
import csv
import json
import os
import re
import sys

ROOT = os.path.dirname(os.path.dirname(os.path.abspath(__file__)))
sys.path.insert(0, os.path.join(ROOT, 'tools'))
import nativeize as NZ                                          # noqa: E402

PANEL = os.path.join(ROOT, 'build', 'live_refusals_91.csv')
REG = os.path.join(ROOT, 'notes', 'native_registry.json')
VENDOR = os.path.join(ROOT, 'vendor', 'cow_ffxi_disassembly', 'src', 'lifted')
BRIDGE = re.compile(r'bridge to (?:(?:the )?fragment|0x[0-9a-f]+|target)|cow_bridge_', re.I)
ARGN = re.compile(r'arg_0x([0-9a-f]+)')


def main():
    reg = json.load(open(REG, encoding='utf-8'))
    installed = {str(k).lower().rjust(8, '0') for k in reg}
    rows = [r for r in csv.DictReader(open(PANEL, encoding='utf-8', errors='replace'))
            if 'neither a register slot' in (r.get('live_why') or '')
            and 'bridge' in (r.get('live_why') or '').lower()]
    rows = [r for r in rows if r['entry'].lower().rjust(8, '0') not in installed]
    print('live not-installed bridge rows whose filler cannot name a parameter: %d' % len(rows))
    verdict = collections.Counter()
    callees = collections.Counter()
    ready = []
    for r in rows:
        w = r['live_why']
        offs = [int(x, 16) for x in ARGN.findall(w)]
        offs = [o for o in offs if o >= 4 and o % 4 == 0]
        if not offs:
            verdict['names no aligned arg_0xN (a different missing name)'] += 1
            continue
        cal = re.search(r'0x([0-9a-f]{8})', w)
        ent = reg.get(cal.group(1)) if cal else None
        if not ent:
            verdict['no registry callee named in the sentence'] += 1
            continue
        callees['%s (%s)' % (cal.group(1), ent.get('name'))] += 1
        need = max(offs) // 4 - 1                      # pass 58's element index
        # how many words does the site push? count the bridge call's npush in the vendor text
        e = r['entry'].lower().rjust(8, '0')
        p = os.path.join(VENDOR, 'cow_%s.c' % e)
        if not os.path.exists(p):
            verdict['no vendor unit'] += 1
            continue
        t = open(p, encoding='utf-8', errors='replace').read()
        pushes = [int(m.group(1), 16) if m.group(1).lower().startswith('0x') else int(m.group(1))
                  for m in re.finditer(r'cow_bridge_\w+\s*\([^,]+,[^,]+,\s*(0x[0-9a-f]+|\d+)u?\s*[,)]',
                                       t)]
        if not pushes:
            verdict['no cow_bridge npush found to read the word count from'] += 1
            continue
        best = max(pushes)
        if best - 1 >= need:
            verdict['RELEASABLE: the site pushes %d word(s), the highest arg_0xN needs element %d'
                    % (best, need)] += 1
            ready.append(e)
        else:
            verdict['still owed: site pushes %d, needs element %d' % (best, need)] += 1
    for k, v in verdict.most_common(10):
        print('  %5d  %s' % (v, k))
    print('\ntop bridge targets: %s' % callees.most_common(6))
    uniq = sorted(set(ready))
    json.dump(uniq, open(os.path.join(ROOT, 'build', 'bridgepush_96.json'), 'w'), indent=1)
    print('\nrows the site can actually cover: %d (unique %d) -> build/bridgepush_96.json'
          % (len(ready), len(uniq)))
    return 0


if __name__ == '__main__':
    raise SystemExit(main())
