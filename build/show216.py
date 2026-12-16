"""PASS 216: show the promotable rows for the classes this loop is about WITH their evidence, before any of them
becomes a field. One pass over the vendor lifts (the first draft rescanned all 21k lifts per offset, which is not a
probe, it is a timeout), and it prints the actual vendor line that reaches each offset so the claim is readable
rather than a count. It also separates gold on the COUNTED 32-bit judge from gold on the x64 backlog store, because
only the first is the number the goal says must stay gold.
"""
import collections
import io
import json
import os
import re
import sys

HERE = os.path.dirname(os.path.abspath(__file__))
ROOT = os.path.dirname(HERE)
sys.path.insert(0, HERE)
sys.path.insert(0, os.path.join(ROOT, 'tools'))
import mfhoist216                                                        # noqa: E402
M = mfhoist216.load()

promote = json.load(io.open(os.path.join(HERE, 'promote216.json'), encoding='utf-8'))['promote']
WANT = sys.argv[1:] or ['XiAtelMess', 'XiSkeletonActor', 'VCalibrate2']
want_off = {(c, o) for c in WANT for (o, _k, _w, _n, _ops) in promote.get(c, [])}
x86 = json.load(io.open(os.path.join(ROOT, 'build', 'judge', 'verdicts_x86.json'), encoding='utf-8'))
x64 = json.load(io.open(os.path.join(ROOT, 'build', 'judge', 'verdicts.json'), encoding='utf-8'))
cls_of_units = collections.defaultdict(list)
examples = collections.defaultdict(list)

for fn in sorted(os.listdir(M.LIFTED)):
    m = re.fullmatch(r'cow_([0-9a-f]{8})\.c', fn)
    if not m:
        continue
    e = m.group(1)
    cls = M.class_of(int(e, 16))[0] or ''
    if cls not in WANT:
        continue
    txt = io.open(os.path.join(M.LIFTED, fn), encoding='utf-8', errors='replace').read()
    body = txt.split('/* COW_ADAPTER BEGIN')[0]
    cls_of_units[cls].append(e)
    for var, (_h, ev) in M.object_variables(body, lambda a: (M.class_of(a)[0] or ''), cls).items():
        if var == 'self':
            continue
        for off in _h:
            if (cls, off) not in want_off:
                continue
            line = next((l.strip() for l in body.splitlines()
                         if re.search(r'%s\s*[+-]\s*0x%x' % (re.escape(var), off), l)), '')
            if len(examples[(cls, off)]) < 3:
                examples[(cls, off)].append((e, var, '|'.join(ev), line[:120]))

for cls in WANT:
    rows = promote.get(cls, [])
    print('===== %s: %d promotable offsets (%d units of this class)' % (cls, len(rows), len(cls_of_units[cls])))
    for (off, kind, w, n, ops) in rows[:50]:
        g32 = [e for e, _v, _ev, _l in examples[(cls, off)] if (x86.get(e) or {}).get('tier') == 'gold']
        print('  0x%-6x %-8s w=%d corroborated_by=%d ops=%s' % (off, kind, w, n, ops))
        for (e, var, ev, line) in examples[(cls, off)]:
            t32 = (x86.get(e) or {}).get('tier') or '-'
            t64 = (x64.get(e) or {}).get('tier') or '-'
            print('      %s x86=%-6s x64=%-6s via %-6s ev=%-8s | %s' % (e, t32, t64, var, ev, line))
