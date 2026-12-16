r"""Price the tail-esp gap: TAIL CALL entries whose body pushes and pops MATCH, so no net esp change, yet
pass 188 skipped them because it demands `0 push(es)` - so the shim never advances g->esp for the return
address the target's `ret` pops, nor for the target's own `ret N`.

Evidence (101201c0, the head of pnx_frame x fault): `first at state 2 (fault) fault 0/-1073741819 @00000000`
with `esp=0fbc37d4/0fbc37cc` - side B exactly 8 bytes low, and the lift says `1 push(es) [esi] ... pops [esi]
in the body above the tail bridge`.

Reads the VENDOR lift's own banner (authoritative, read-only) and the shim we emitted. Reports how many rows
are in the shape and how many of them the counted judge has already failed.
"""
import collections
import json
import os
import re
import sys

HERE = os.path.dirname(os.path.abspath(__file__))
ROOT = os.path.dirname(HERE)
LIFTED = os.path.join(ROOT, 'vendor', 'cow_ffxi_disassembly', 'src', 'lifted')
SHIM = os.path.join(ROOT, 'build', 'judge_src')

ST = json.load(open(os.path.join(ROOT, 'build', 'judge', 'verdicts_x86.json'), encoding='utf-8'))
REG = json.load(open(os.path.join(ROOT, 'notes', 'native_registry.json'), encoding='utf-8'))

TAIL = re.compile(r'no epilogue|TAIL CALL: this entry ends in', re.I)
PUSHES = re.compile(r'(\d+) push\(es\)([^;.]*?)pops \[([^\]]*)\]', re.I)
POPS_ONLY = re.compile(r'pops \[([^\]]*)\]', re.I)
ESP_WRITE = re.compile(r'g->esp\s*(?:\+=|-=|\|=|&=|\^=|\*=|/=|<<=|>>=|=[^=])')

kinds = collections.Counter()
shape = []
for e in sorted(REG):
    lp = os.path.join(LIFTED, 'cow_%s.c' % e)
    if not os.path.exists(lp):
        continue
    lift = open(lp, encoding='utf-8', errors='replace').read()
    if not TAIL.search(lift):
        continue
    m = PUSHES.search(lift)
    if not m:
        m2 = re.search(r'(\d+) push\(es\)', lift)
        npush = int(m2.group(1)) if m2 else None
        pops = POPS_ONLY.search(lift)
        poplist = pops.group(1) if pops else ''
    else:
        npush = int(m.group(1))
        poplist = m.group(3)
    if npush is None:
        kinds['tail, push count unreadable'] += 1
        continue
    if npush == 0:
        kinds['tail, 0 pushes (pass 188 covers it)'] += 1
        continue
    # do the body's pushes pair with its pops? (parse the register lists)
    pset = set(x.strip() for x in poplist.split(',') if x.strip())
    push_line = re.search(r'push\(es\)\s*\[([^\]]*)\]', lift)
    pushset = set(x.strip() for x in (push_line.group(1).split(',') if push_line else []) if x.strip())
    sp = os.path.join(SHIM, 'cow_%s.c' % e)
    shim = open(sp, encoding='utf-8', errors='replace').read() if os.path.exists(sp) else ''
    has_adv = bool(re.search(r'g->esp\s*\+=', shim))
    paired = bool(pushset) and pushset == pset
    kinds['tail, %d push(es), paired=%s, shim advances esp=%s' % (npush, paired, has_adv)] += 1
    if paired and not has_adv:
        rec = ST.get(e) or {}
        shape.append({'entry': e, 'npush': npush, 'tier': rec.get('tier'), 'why': rec.get('why')})

for k, v in sorted(kinds.items(), key=lambda x: -x[1]):
    print('  %-52s %d' % (k, v))
print('\nIN THE GAP (paired pushes, no esp advance): %d rows' % len(shape))
t = collections.Counter((r['tier'], r['why']) for r in shape)
print('   verdicts:', dict(list(t.items())[:10]))
print('   never judged there:', sum(1 for r in shape if r['tier'] is None))
json.dump(shape, open(os.path.join(HERE, 'tailgap204.json'), 'w'), indent=1)
print('   smallest 8:', [r['entry'] for r in sorted(shape, key=lambda x: x['entry'])[:8]])
