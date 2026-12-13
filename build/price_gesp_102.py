"""Why does the adapter authority answer almost none of the arg1/arg2/arg3 rows?

Pass 99 wired `callee_param_frame_offset` to call bridges, and it answers "which word is this parameter"
from the callee's own statement - but `_SP_READ93` admits only `rd32((uint32_t)(sp0 + N))`. A Ghidra lift
names its entry frame `const uint32_t sp0 = g->esp;` and then reads the caller's words through **g->esp**,
which the regex does not match - so the authority says nothing and the row keeps refusing on a name we
generated ourselves.

This measures that claim instead of assuming it. For every leftover arg<k> in the family it looks at the
callee's own lifted text and asks which spelling actually assigns that parameter:

  sp0_form     `argK = rd32(... sp0 + N ...)`   - the authority already handles it (so the row is blocked
               by something else, and this rule would not help);
  gesp_form    `argK = rd32(... g->esp + N ...)` - the widening would answer it;
  reg_form     assigned from a register (a real register input, not a stack word - a widening must NOT
               claim it);
  nothing      no single assignment to name (do not guess).

A row counts only when EVERY leftover arg<k> is answered by gesp_form or sp0_form with an aligned N >= 4, so
the shipping number is the proved number. Read only.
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

rows = list(csv.DictReader(open(os.path.join(ROOT, 'build', 'live_refusals_91.csv'),
                                encoding='utf-8', newline='')))
FAM = [r for r in rows if 'reads/writes machine registers' in (r.get('live_why') or '')]
REG = json.load(open(os.path.join(ROOT, 'notes', 'native_registry.json'), encoding='utf-8'))
DECL = re.compile(r'the callee declares ([^)]*?) and callee')
REG_SLOT = re.compile(r'^(?:in|machine|callee|entry|saved)_(?:eax|ecx|edx|ebx|esi|edi|ebp)$')
OUT_SLOT = re.compile(r'^out_(?:eax|ecx|edx|ebx|esi|edi|ebp)$')
ARGK = re.compile(r'^arg(\d+)$|^param_(\d+)$|^a(\d+)$')

ASSIGN = {
    'sp0_form': re.compile(r'rd\d+\(\s*(?:\(uint32_t\)\s*)?\(?\s*sp0\s*\+\s*(0x[0-9a-fA-F]+|\d+)u?\s*'
                           r'(?:\+\s*(0x[0-9a-fA-F]+|\d+)u?\s*)?\)?\s*\)'),
    'gesp_form': re.compile(r'rd\d+\(\s*(?:\(uint32_t\)\s*)?\(?\s*g\s*->\s*esp\s*\+\s*'
                            r'(0x[0-9a-fA-F]+|\d+)u?\s*(?:\+\s*(0x[0-9a-fA-F]+|\d+)u?\s*)?\)?\s*\)'),
}


def lifted(entry):
    p = os.path.join(NZ.LIFTED, 'cow_%s.c' % entry)
    if not os.path.exists(p):
        return None
    t = open(p, encoding='utf-8', errors='replace').read()
    return re.sub(r'/\*.*?\*/', ' ', t, flags=re.S)


def assigns(t, name):
    """(form, offset) for `const uint32_t name = <read>;` in the callee's own lift, or (None, None)."""
    m = re.search(r'(?:const\s+)?(?:uint32_t|CowU32|undefined4)\s+%s\s*=\s*([^;]+);' % re.escape(name), t)
    if not m:
        return None, None
    rhs = m.group(1)
    for form, pat in ASSIGN.items():
        mm = pat.search(rhs)
        if mm:
            def num(s):
                return int(s, 16) if s.lower().startswith('0x') else int(s)
            off = num(mm.group(1)) + (num(mm.group(2)) if mm.group(2) else 0)
            return form, off
    if re.search(r'\bg\s*->\s*(eax|ecx|edx|ebx|esi|edi|ebp)\b', rhs):
        return 'reg_form', None
    return 'other', None


shippable = []
forms = collections.Counter()
blocked_by = collections.Counter()
for r in FAM:
    why = r['live_why']
    m = re.search(r'callee 0x([0-9a-fA-F]{8})', why)
    if not m:
        continue
    tgt = m.group(1).lower()
    dm = DECL.search(why)
    declared = sorted({x.strip() for x in (dm.group(1).split(',') if dm else []) if x.strip()})
    leftovers = [n for n in declared
                 if not REG_SLOT.match(n) and not OUT_SLOT.match(n) and n != 'self'
                 and not n.startswith('in_') and not n.startswith('machine_')
                 and not n.startswith('saved_') and not n.startswith('out_') and n != 'pnx_entry']
    argk = [n for n in leftovers if ARGK.match(n) or n.startswith('arg_0x')]
    if not argk:
        continue
    t = lifted(tgt)
    if t is None:
        blocked_by['no lifted callee'] += 1
        continue
    ans = {}
    ok = True
    for n in leftovers:
        form, off = None, None
        try:
            o93 = NZ.callee_param_frame_offset(tgt, n)
        except Exception:                                        # noqa: BLE001
            o93 = None
        if o93 is not None:
            form, off = 'sp0_form(already)', o93
        else:
            form, off = assigns(t, n)
        if form in ('sp0_form', 'sp0_form(already)', 'gesp_form') and off is not None \
                and off >= 4 and off % 4 == 0:
            ans[n] = (form, off)
            forms[form] += 1
        else:
            ok = False
            blocked_by['%s:%s' % (form, n)] += 1
            break
    if ok and ans:
        shippable.append((r['entry'], tgt, ans))

print('%d family rows; %d have every leftover parameter answered by a stack read' % (len(FAM), len(shippable)))
print()
print('which spelling answers them:')
for k, v in forms.most_common():
    print('  %4d  %s' % (v, k))
print()
print('what blocks the rest (first unanswerable name per row):')
for k, v in blocked_by.most_common(14):
    print('  %4d  %s' % (v, k))
print()
gesp_only = [x for x in shippable if any(f == 'gesp_form' for _n, (f, _o) in x[2].items())]
already = [x for x in shippable if all(f.startswith('sp0_form') for _n, (f, _o) in x[2].items())]
print('rows the widening ALONE would open (need at least one g->esp form): %d' % len(gesp_only))
print('rows already answerable today (so blocked elsewhere): %d' % len(already))
print()
for e, t, a in gesp_only[:3]:
    print('  row %s -> callee 0x%s : %s' % (e, t, ', '.join('%s=[sp0+0x%x] via %s' % (n, o, f)
                                                            for n, (f, o) in sorted(a.items()))))
json.dump(sorted({e for e, _t, _a in gesp_only}),
          open(os.path.join(ROOT, 'build', 'gesp_102.json'), 'w', encoding='utf-8'), indent=1)
print('wrote build/gesp_102.json (%d rows)' % len(gesp_only))
