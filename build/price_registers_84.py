"""Pass 84 pricing: the 1,064-row `callee reads/writes machine registers` class.

The refusal says the callee (already native) DECLARES register inputs/outputs - in_eax, machine_ebx, ... -
that this call site does not supply. Two questions decide whether a rule here is worth writing:

  1. is the dependency lane or the register lane bigger? (rows where this is the SOLE blocker)
  2. for those rows, is the value actually AVAILABLE at the call site? The lift records the guest register
     state per site; if the unit already holds a local for that register, supplying it is a mapping rule
     (conv_args). If it does not, no rule can invent it and the row must stay refused - which is what my
     notes already recorded for the 319-row arity class (0 of 319 releasable, 246 owe a value the callee
     reads). Price before writing, never after.

Read-only: census + registry + vendor text. Writes nothing.
"""
import collections
import csv
import json
import os
import re

ROOT = os.path.dirname(os.path.dirname(os.path.abspath(__file__)))
CENSUS = os.path.join(ROOT, 'build', 'native_refusals.csv')
REG = os.path.join(ROOT, 'notes', 'native_registry.json')
VENDOR = os.path.join(ROOT, 'vendor', 'cow_ffxi_disassembly', 'src', 'lifted')
REG_RE = re.compile(r'\b(?:in_|machine_|out_)(eax|ebx|ecx|edx|esi|edi|ebp|esp)\b')


def main():
    reg = json.load(open(REG, encoding='utf-8'))
    installed = {str(k).lower().rjust(8, '0') for k in reg}
    rows = [r for r in csv.DictReader(open(CENSUS, encoding='utf-8', errors='replace'))
            if 'reads/writes machine registers' in (r.get('why') or '')]
    print('rows naming the register refusal: %d' % len(rows))
    sole = 0
    callees = collections.Counter()
    regs = collections.Counter()
    have_local = collections.Counter()
    no_unit = 0
    for r in rows:
        w = r['why']
        others = [s for s in w.split(';') if 'reads/writes machine registers' not in s and s.strip()]
        if not others:
            sole += 1
        m = re.search(r'callee (0x[0-9a-f]+) reads/writes', w)
        if m:
            callees[m.group(1)] += 1
        regs.update(REG_RE.findall(w))
        e = r['entry'].lower().rjust(8, '0')
        p = os.path.join(VENDOR, 'cow_%s.c' % e)
        if not os.path.exists(p):
            no_unit += 1
            continue
        txt = open(p, encoding='utf-8', errors='replace').read()
        # is there anything at the site that could be handed over? a local whose name carries the register
        want = set(REG_RE.findall(w))
        present = {g for g in want if re.search(r'\b\w*%s\w*\b' % g, txt)}
        if want and present == want:
            have_local['all named registers appear as a name in the body'] += 1
        elif present:
            have_local['some'] += 1
        else:
            have_local['none'] += 1
    print('  SOLE blocker (no other cause): %d' % sole)
    print('  rows with no vendor unit:      %d' % no_unit)
    print('  named registers in the callee declarations: %s' % regs.most_common())
    print('  can the value be supplied at the site?      %s' % dict(have_local))
    print('  distinct callees: %d ; already installed: %d'
          % (len(callees), sum(1 for k in callees
                               if k.lower().replace('0x', '').rjust(8, '0') in installed)))
    print('  top callees: %s' % callees.most_common(8))
    return 0


if __name__ == '__main__':
    raise SystemExit(main())
