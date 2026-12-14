"""PASS 144: do the vendor sites actually PUSH the words the callee declares?

28 live rows refuse because a callee declares a stack slot (arg_0xN) and the station says the site pushed no
word behind it. Two very different causes wear that one sentence:

  READING GAP (mine): the vendor lift really does `push` those words before the call, and the site parser failed
                     to collect them. Then the fix is to read them, and the row is released with evidence.
  MODEL LIMIT (a contract question): the site has no pushes at all - the callee's arg_0xN is reading the return
                     address ([esp+0x0] at a call) or the lift invented the slot. Then no rule here is honest
                     and the row must keep refusing.

Distinguish them from the vendor text: for each row, find the call statement, count pushes in the basic block
BEFORE it (stopping at a call/jmp/ret boundary so pushes belonging to an earlier call are not counted), and
report whether that count covers the offsets the callee needs.
"""
import csv
import json
import os
import re
import sys

ROOT = os.path.dirname(os.path.dirname(os.path.abspath(__file__)))
sys.path.insert(0, os.path.join(ROOT, 'tools'))
sys.path.insert(0, os.path.join(ROOT, 'build'))
import nativeize as NZ                                            # noqa: E402

REG = json.load(open(os.path.join(ROOT, 'notes', 'native_registry.json'), encoding='utf-8'))
rows = list(csv.DictReader(open(os.path.join(ROOT, 'build', 'live_refusals_91.csv'), encoding='utf-8')))
sel = [r for r in rows if 'reads/writes machine registers' in (r.get('live_why') or '')
       and 'callee parameter arg_0x' in r['live_why']]
print('rows: %d' % len(sel))

PUSH = re.compile(r'^\s*push\s+([^;]+);')
BOUNDARY = re.compile(r'\b(call|jmp|ret|cow_bridge\w*|cow_tailcall)\b')

kinds = {}
for r in sel[:28]:
    e = r['entry']
    w = r['live_why']
    m = re.search(r'(?:bridge target|callee) (0x[0-9a-f]{8})', w)
    tgt = m.group(1)[2:] if m else None
    need = sorted({int(x, 16) for x in re.findall(r'callee parameter arg_0x([0-9a-fA-F]+)', w)})
    p = os.path.join(NZ.LIFTED, 'cow_%s.c' % e)
    if not (tgt and need and os.path.exists(p)):
        kinds.setdefault('no data', []).append(e)
        continue
    body = open(p, encoding='utf-8', errors='replace').read()
    plain = re.sub(r'/\*.*?\*/', ' ', body, flags=re.S)
    plain = re.sub(r'//[^\n]*', ' ', plain)
    lines = plain.splitlines()
    # find the line that calls the target
    call_at = None
    for i, l in enumerate(lines):
        if re.search(r'0x%s[uU]?\)' % tgt, l, re.I) or re.search(r'cow_\w+%s' % tgt, l, re.I):
            call_at = i
            break
    if call_at is None:
        # bridges name the target by COW_ADDR_LIFT_<hex> of the RETURN address; take any helper line
        cands = [i for i, l in enumerate(lines) if re.search(r'\bcow_(bridge\w*|thiscall|call_regs|cdecl|stdcall|fastcall|tailcall)\b', l)]
        call_at = cands[0] if cands else None
    if call_at is None:
        kinds.setdefault('no call line', []).append(e)
        continue
    # walk back over the basic block, stopping at a control boundary
    pushes = []
    for j in range(call_at - 1, max(-1, call_at - 60), -1):
        l = lines[j].strip()
        if not l:
            continue
        mp = PUSH.match(l)
        if mp:
            pushes.append(mp.group(1))
            continue
        if BOUNDARY.search(l) and 'push' not in l:
            break
        if re.match(r'^[A-Za-z_]\w*\s*=', l) or l.startswith(('}', '{', 'if', 'else', 'for', 'while')):
            continue
        break
    have = len(pushes)
    need_max = max(need)
    kind = ('pushes present (%d) >= needed offset %d' % (have, need_max)
            if have * 4 >= need_max else
            'site has %d push(es), callee wants [esp+0x%x]' % (have, need_max))
    kinds.setdefault(kind if have else 'NO pushes at the site (model limit)', []).append(
        (e, tgt, [hex(x) for x in need], have))

print('\nclasses:')
for k, v in sorted(kinds.items(), key=lambda x: -len(x[1])):
    print('   %3d  %s' % (len(v), k))
    for x in v[:3]:
        print('        %s' % (x,))
