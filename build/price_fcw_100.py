"""Price the in_fcw/out_fcw rule before writing it.

The file already answers `pnx_fcw`: if the callee's own generated unit never reads the parameter outside its
declaration, a constant is not a guess (Mat4_PreMultiply reads pnx_fcw 28 times and keeps refusing). The
`in_fcw` / `out_fcw` spellings of the SAME x87 control-word slots never got wired to that decision, so 37
live rows sit on the refusal.

This asks, for each row: what are the leftover names the refusal lists, and is every one of them answerable
by (a) in_fcw proved unused by the callee's shipped unit, (b) out_fcw whose declared type is a pointer (so a
scratch local answers it), or (c) a name the existing routes already handle? A row counts only when NOTHING
is left over, because a row that ships for the wrong reason is worse than a row that stays listed.

Proofs are read from the SHIPPED unit text (what we actually compile), not the vendor lift. Read only.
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
FAM = [r for r in rows if 'in_fcw' in (r.get('live_why') or '') or 'out_fcw' in (r.get('live_why') or '')]
REG = json.load(open(os.path.join(ROOT, 'notes', 'native_registry.json'), encoding='utf-8'))
UNACC = re.compile(r'and callee (?:register|parameter) ([\w,\s]+?) is neither')
# the refusal has TWO endings and the first version matched only one of them, which silently produced
# "0 rows" in both buckets - an instrument that reports nothing is the failure mode to distrust most
UNACC2 = re.compile(r'and callee (?:register|parameter) ([\w,\s]+?) (?:is not a nameable value|has no '
                    r'value the caller can name|is neither)')
DECL = re.compile(r'the callee declares ([^)]*?) and callee')
REG_SLOT = re.compile(r'^(?:in|machine|callee|entry|saved)_(?:eax|ecx|edx|ebx|esi|edi|ebp)$')
OUT_SLOT = re.compile(r'^out_(?:eax|ecx|edx|ebx|esi|edi|ebp)$')


def shipped_text(tgt):
    ent = REG.get(tgt)
    if not ent:
        return None
    stem = '%s_%s.c' % (ent.get('name'), tgt)
    for root, _d, files in os.walk(os.path.join(ROOT, 'src', 'native')):
        if stem in files:
            return open(os.path.join(root, stem), encoding='utf-8', errors='replace').read()
    return None


def proves_unused(tgt, name):
    t = shipped_text(tgt)
    if t is None:
        return False, 'no shipped unit'
    code = re.sub(r'/\*.*?\*/', ' ', t, flags=re.S)
    code = re.sub(r'//[^\n]*', ' ', code)
    after = code.split('{', 1)[1] if '{' in code else ''
    reads = len(re.findall(r'(?<![\w.])%s\b' % re.escape(name), after))
    decls = len(re.findall(r'(?<![\w.])%s\b' % re.escape(name), code[:code.find('{')] if '{' in code else ''))
    return reads == 0 and decls >= 1, 'reads=%d decls=%d' % (reads, decls)


def declared_type(tgt, name):
    ent = REG.get(tgt)
    if not ent:
        return ''
    try:
        types = NZ.callee_param_types(ent.get('header'), ent.get('name')) or []
        nms = NZ.callee_params(ent.get('header'), ent.get('name')) or []
    except Exception:                                            # noqa: BLE001
        return ''
    if name in nms:
        i = nms.index(name)
        if i < len(types):
            return (types[i] or '').strip()
    return ''


full = []
partial = []
blocked = collections.Counter()
for r in FAM:
    why = r['live_why']
    m = re.search(r'callee 0x([0-9a-fA-F]{8})', why)
    tgt = m.group(1).lower() if m else None
    u = UNACC2.search(why)
    # the captured clause is prose around identifiers ("register input in_fcw"), so split on BOTH commas
    # and spaces and keep only real identifiers; the first version kept the token "input in_fcw" and every
    # row looked blocked on a name that does not exist
    leftover = []
    if u:
        for tok in re.split(r'[,\s]+', u.group(1)):
            tok = tok.strip()
            if tok in ('', 'input', 'register', 'parameter', 'the', 'its'):
                continue
            if re.fullmatch(r'[A-Za-z_]\w*', tok):
                leftover.append(tok)
    leftover = sorted(set(leftover))
    dm = DECL.search(why)
    declared = sorted({x.strip() for x in (dm.group(1).split(',') if dm else []) if x.strip()})
    if not tgt:
        blocked['no callee named'] += 1
        continue
    answers = {}
    rest = []
    for n in leftover:
        if n == 'in_fcw':
            ok, whytxt = proves_unused(tgt, 'in_fcw')
            if ok:
                answers[n] = 'proved unused (%s)' % whytxt
            else:
                rest.append('%s:%s' % (n, whytxt))
        elif n == 'out_fcw':
            ty = declared_type(tgt, 'out_fcw')
            if ty.endswith('*'):
                answers[n] = 'scratch pointer (declared %s)' % ty
            else:
                rest.append('out_fcw:not a pointer (%r)' % ty)
        elif REG_SLOT.match(n) or OUT_SLOT.match(n) or n.startswith('arg_0x') or n in ('pnx_st', 'pnx_top',
                                                                                        'pnx_fcw'):
            answers[n] = 'existing route'
        else:
            rest.append(n)
    # names the callee declares but the refusal does not complain about are already handled
    if not rest and answers:
        full.append((r['entry'], tgt, answers))
    elif rest:
        partial.append((r['entry'], tgt, rest))
        for x in rest:
            blocked[x.split(':')[0]] += 1

print('%d rows name in_fcw/out_fcw' % len(FAM))
print('%d rows are FULLY answerable by the rule + existing routes' % len(full)
      )
print('%d rows still have something left over' % len(partial))
print()
print('what still blocks the partial rows:')
for k, v in blocked.most_common(12):
    print('  %4d  %s' % (v, k))
print()
print('the callees the full rows depend on (a concentration means ONE model):')
cc = collections.Counter(t for _e, t, _a in full)
for k, v in cc.most_common(6):
    print('  0x%-10s %3d row(s)' % (k, v))
print()
print('two examples of what the rule would supply:')
for e, t, a in full[:2]:
    print('  row %s callee 0x%s' % (e, t))
    for k, v in sorted(a.items()):
        print('      %-10s %s' % (k, v))
json.dump(sorted({e for e, _t, _a in full}),
          open(os.path.join(ROOT, 'build', 'fcw100_list.json'), 'w', encoding='utf-8'), indent=1)
print()
print('wrote build/fcw100_list.json')
