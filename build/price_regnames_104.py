"""Machine-registers family: which leftover names can be PROVED, from the callee's own statement?

Passes 18/57A/57B/92/93/99 each admitted one more spelling of a callee parameter, always gated on something
the callee's own unit states (`in_R`/`machine_R`/bare `R`/`callee_R`/`entry_R`/`saved_R` with `saved_R =
g->R;`, and `arg_0xN`/`arg<k>` from a stack read). What remains is refused by the last line of fill_reg_tail:

    callee parameter %s is neither a register slot we model nor a call argument

This measures whether the SAME proof shape covers more of the class: for every name the refusal says is
unplaced, read the callee's own lifted unit and ask which of these it states -

  reg_stmt     `name = g->R;`                     -> the name IS register slot R (pass 92's proof, widened
                                                     from the single `saved_R` spelling it admits today)
  stack_stmt   `name = rd32(... + N)`             -> answered by the pass-93/99 authority (already wired)
  self_stmt    `name = <something involving self>`-> an object-derived value: NOT provable from a register,
                                                     report it but do not claim it
  nothing      no single assignment               -> leave refused

A row is countable only when EVERY leftover name lands in reg_stmt or stack_stmt, so the shipping number is
the proved number and a row never ships for the wrong reason. Read only; writes build/regnames_104.json.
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
rows = [r for r in csv.DictReader(open(PANEL, encoding='utf-8', newline=''))
        if 'reads/writes machine registers' in (r.get('live_why') or '')]
REG = json.load(open(os.path.join(ROOT, 'notes', 'native_registry.json'), encoding='utf-8'))
DECL = re.compile(r'the callee declares ([^)]*?) and callee')
KNOWN = re.compile(r'^(?:(?:in|machine|callee|entry|saved)_(?:eax|ecx|edx|ebx|esi|edi|ebp)'
                   r'|out_(?:eax|ecx|edx|ebx|esi|edi|ebp)|self|pnx_entry|pnx_st|pnx_top|pnx_fcw'
                   r'|in_fcw|out_fcw|eax|ecx|edx|ebx|esi|edi|ebp)$')
REGSTMT = re.compile(r'^g\s*->\s*(eax|ecx|edx|ebx|esi|edi|ebp)$')
STK = re.compile(r'\brd\d+\s*\(')
SELFREF = re.compile(r'\bself\b|\bthis\b')
REGS = ('eax', 'ecx', 'edx', 'ebx', 'esi', 'edi', 'ebp')

lift_cache = {}


def lift(entry):
    if entry in lift_cache:
        return lift_cache[entry]
    p = os.path.join(NZ.LIFTED, 'cow_%s.c' % entry)
    t = None
    if os.path.exists(p):
        t = re.sub(r'/\*.*?\*/', ' ', open(p, encoding='utf-8', errors='replace').read(), flags=re.S)
        t = re.sub(r'//[^\n]*', ' ', t)
    lift_cache[entry] = t
    return t


def classify_name(entry, name):
    t = lift(entry)
    if t is None:
        return 'no lift', None
    m = re.search(r'(?:const\s+)?(?:uint32_t|int32_t|CowU32|undefined4)\s+%s\s*=\s*([^;]+);'
                  % re.escape(name), t)
    if not m:
        return 'nothing', None
    rhs = m.group(1).strip()
    rm = REGSTMT.match(rhs)
    if rm:
        return 'reg_stmt', rm.group(1)
    if STK.search(rhs):
        try:
            off = NZ.callee_param_frame_offset(entry, name)
        except Exception:                                        # noqa: BLE001
            off = None
        if off is not None:
            return 'stack_stmt', off
        return 'stack_unaligned', rhs[:40]
    if SELFREF.search(rhs):
        return 'self_stmt', rhs[:40]
    if re.match(r'^0x[0-9a-fA-F]+u?$', rhs) or rhs.isdigit():
        return 'const_stmt', rhs[:20]
    return 'other_stmt', rhs[:40]


countable = []
namekinds = collections.Counter()
blocked = collections.Counter()
for r in rows:
    why = r['live_why']
    m = re.search(r'callee 0x([0-9a-fA-F]{8})', why)
    if not m:
        continue
    tgt = m.group(1).lower()
    dm = DECL.search(why)
    declared = sorted({x.strip() for x in (dm.group(1).split(',') if dm else []) if x.strip()})
    leftover = [n for n in declared if n and not KNOWN.match(n)]
    if not leftover:
        continue
    ans = {}
    ok = True
    for n in leftover:
        if not re.fullmatch(r'[A-Za-z_]\w*', n):
            ok = False
            blocked['unnameable token'] += 1
            break
        kind, val = classify_name(tgt, n)
        namekinds[kind] += 1
        if kind in ('reg_stmt', 'stack_stmt'):
            ans[n] = (kind, val)
        else:
            ok = False
            blocked['%s:%s' % (kind, n if not val else '')] += 1
            break
    if ok and ans:
        countable.append((r['entry'], tgt, ans))

print('%d family rows; %d have EVERY leftover name proved by the callee own statement'
      % (len(rows), len(countable)))
print()
print('kinds of the names examined:')
for k, v in namekinds.most_common(12):
    print('  %4d  %s' % (v, k))
print()
print('what blocks the rest (first unprovable name per row):')
for k, v in blocked.most_common(14):
    print('  %4d  %s' % (v, k))
print()
by_kind = collections.Counter()
for _e, _t, a in countable:
    kinds = {k for k, _v in a.values()}
    by_kind[tuple(sorted(kinds))] += 1
print('countable rows by the proof they need:')
for k, v in by_kind.most_common(6):
    print('  %4d  %s' % (v, '+'.join(k)))
print()
regs_only = [x for x in countable if all(k == 'reg_stmt' for k, _v in x[2].values())]
print('rows needing ONLY the register statement (a pass-92 widening): %d' % len(regs_only))
for e, t, a in regs_only[:4]:
    print('   row %s -> callee 0x%s : %s'
          % (e, t, ', '.join('%s=%s' % (n, v) for n, (_k, v) in sorted(a.items()))))
json.dump(sorted({e for e, _t, _a in countable}),
          open(os.path.join(ROOT, 'build', 'regnames_104.json'), 'w', encoding='utf-8'), indent=1)
print('wrote build/regnames_104.json (%d rows)' % len(countable))
