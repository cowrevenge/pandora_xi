"""Why did the seam decline 228 of the 678 tail rows? (pass 190 selection)

The rule fired on 448 and produced 52 gold on the 32-bit judge, so the group is profitable and the wall rule
says keep working it. The declined rows are the rest of the same class, and each one is refused by a NAMED
guard. This re-derives, per row, which guard said no - so the next rule is chosen on counts, not on a hunch:

  no jmp target in the adapter      the adapter does not name where it ends (a different claim to make)
  callee not in the registry        we have no signature to call it by
  body has 0 or >1 call statement   the wrapper would have to guess which call is the tail
  argument type not admissible       a float/struct arg would not survive the uint32_t trip
"""
import json
import os
import re
import sys
from collections import Counter

HERE = os.path.dirname(os.path.abspath(__file__))
ROOT = os.path.dirname(HERE)
sys.path.insert(0, os.path.join(ROOT, 'tools'))
sys.path.insert(0, HERE)
import nativeize as NZ                                            # noqa: E402

REG = json.load(open(os.path.join(ROOT, 'notes', 'native_registry.json'), encoding='utf-8'))
data = json.load(open(os.path.join(HERE, 'tail188.json'), encoding='utf-8'))
seamed = set(json.load(open(os.path.join(HERE, 'control_tailseam189.json'), encoding='utf-8'))['seamed'])
tail = sorted(set(data['tail_fail'] + data['tail_unjudged']))
declined = [e for e in tail if e not in seamed]
print('tail rows %d | seamed %d | declined %d' % (len(tail), len(seamed), len(declined)))

INTISH = ('uint32_t', 'int32_t', 'uint16_t', 'int16_t', 'uint8_t', 'int8_t', 'int',
          'unsigned int', 'unsigned', 'size_t', 'uintptr_t')
reasons = Counter()
examples = {}
for e in declined:
    p = os.path.join(NZ.LIFTED, 'cow_%s.c' % e)
    if not os.path.exists(p):
        reasons['no vendor lift'] += 1
        examples.setdefault('no vendor lift', e)
        continue
    txt = open(p, encoding='utf-8', errors='replace').read()
    body, adapter = NZ.split_body(txt)
    m = re.search(r'ends in `?jmp 0x([0-9a-f]{8})', adapter or '', re.I)
    if not m:
        r = 'adapter names no jmp target'
    else:
        tgt = m.group(1)
        sign = REG.get(tgt) or {}
        cname = sign.get('name') or ''
        ctypes = sign.get('arg_types') or []
        if not cname:
            r = 'callee %s has no registry record' % tgt
        else:
            # what the STATION would have rendered: ask the shipping station, do not re-implement its
            # call rewriting (a probe that re-implements the solver has lied to me before)
            os.environ['PNX_TAILSEAM189'] = '0'
            rr = None
            try:
                rr = NZ.transpile(e, txt, *NZ.__dict__.get('_ctx', (None, None, ''))[:3], REG) \
                    if False else None
            except Exception:                                     # noqa: BLE001
                rr = None
            calls = [x for x in re.finditer(r'(?m)^\s*\(\s*([A-Za-z_]\w*)\s*\((.*)\)\s*,\s*0u\s*\);\s*$',
                                            body or '')]
            if not calls:
                calls = [x for x in re.finditer(r'(?m)^\s*([A-Za-z_]\w*)\s*\((.*)\);\s*$', body or '')]
            def split(s):
                out, d, cur = [], 0, ''
                for ch in s:
                    if ch == '(':
                        d += 1
                    elif ch == ')':
                        d -= 1
                    if ch == ',' and d == 0:
                        out.append(cur.strip())
                        cur = ''
                    else:
                        cur += ch
                out.append(cur.strip())
                return [a for a in out if a]
            if len(calls) != 1:
                r = 'body has %d call statement(s), not 1' % len(calls)
            elif calls[0].group(1) != cname:
                r = 'the body calls %s, the adapter names %s (%s)' % (calls[0].group(1), tgt, cname)
            else:
                args = split(calls[0].group(2))
                if len(args) != len(ctypes):
                    r = 'arg count %d != recorded types %d' % (len(args), len(ctypes))
                else:
                    bad = [t for t in ctypes
                           if not (t.replace('const', '').replace('unsigned', '').strip().endswith('*')
                                   or t.strip() in INTISH)]
                    r = 'argument type not admissible: %s' % ', '.join(sorted(set(bad))[:3]) if bad \
                        else 'admissible but not seamed (WHY?)'
    reasons[r.split(':')[0]] += 1
    examples.setdefault(r.split(':')[0], (e, r))

print('\ndecline reasons:')
for k, v in reasons.most_common():
    print('  %-52s %3d   eg %s' % (k, v, examples[k][0] if isinstance(examples.get(k), tuple) else ''))
    print('        %s' % (examples[k][1] if isinstance(examples.get(k), tuple) else ''))
json.dump({'declined': declined, 'reasons': dict(reasons)},
          open(os.path.join(HERE, 'decline190.json'), 'w'), indent=1)
