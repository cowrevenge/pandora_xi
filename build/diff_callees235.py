"""Pass 235: for a row the probe incriminated but the queue released, print BOTH callee scans and the mtimes.

The disagreement is the interesting part: the probe (build/cfp235.py, its own regex over unit + shim) says a linked
file changed after booking, and the queue (judge_native.callees_of_235 + queue32._paths_of_235) says no. One of the
two scans is narrower than the other, and whichever it is, the queue is keeping a verdict it should re-ask. Print
the sets, the paths each side would stat, and the mtimes against the booking time.
"""
import json
import os
import re
import sys
import time

R = r'D:\Projects\Working\cowrevenge\pandora_xi'
sys.path.insert(0, os.path.join(R, 'tools'))
sys.path.insert(0, os.path.join(R, 'build'))
import queue32 as QQ                                # noqa: E402
import judge_native as JN                           # noqa: E402

ROWS = sys.argv[1:] or ['10063020']
store = json.load(open(os.path.join(R, 'build', 'judge', 'verdicts_x86.json'), encoding='utf-8'))
registry = json.load(open(os.path.join(R, 'notes', 'native_registry.json'), encoding='utf-8'))
by_entry = {rec.get('name'): e for (e, rec) in registry.items()}
disk = QQ.units_on_disk()

INCLUDE = re.compile(r'#\s*include\s+"([A-Za-z0-9_]+_([0-9a-f]{8})\.h)"')


def probe_callees(e):
    texts = []
    p = disk.get(e)
    if p and os.path.isfile(p):
        texts.append(open(p, encoding='utf-8', errors='replace').read())
    shim = os.path.join(R, 'build', 'judge_src', 'cow_%s.c' % e)
    if os.path.isfile(shim):
        texts.append(open(shim, encoding='utf-8', errors='replace').read())
    out = set()
    for t in texts:
        for (_nm, ce) in INCLUDE.findall(t):
            if ce != e and ce in disk:
                out.add(ce)
        for m in re.finditer(r'\b(?:pnx_tail_|pnx_call_)(?:([A-Za-z0-9_]+?)_)?([0-9a-f]{8})_', t):
            cand = [m.group(2)]
            if m.group(1) and by_entry.get(m.group(1)):
                cand.insert(0, by_entry[m.group(1)])
            for c in cand:
                if c != e and c in disk:
                    out.add(c)
    return sorted(out)


for e in ROWS:
    v = store.get(e) or {}
    booked = QQ._ts235(v.get('ts'))
    print('== %s  tier=%s why=%s ts=%s (=%.0f)  fp current=%s'
          % (e, v.get('tier'), v.get('why'), v.get('ts'), booked,
             v.get('fp') == JN.verdict_fingerprint_2350(e) if hasattr(JN, 'verdict_fingerprint_2350')
             else (v.get('fp') == JN.verdict_fingerprint_220(e))))
    pc = set(probe_callees(e))
    qc = set(JN.callees_of_235(e) or [])
    print('   probe callees %d %s' % (len(pc), sorted(pc)[:8]))
    print('   queue callees %d %s' % (len(qc), sorted(qc)[:8]))
    print('   only in probe: %s' % sorted(pc - qc))
    print('   only in queue: %s' % sorted(qc - pc))
    for c in sorted(pc):
        for p in QQ._paths_of_235(c):
            if os.path.isfile(p):
                mt = os.path.getmtime(p)
                if mt > booked:
                    print('   MOVED after booking: callee %s file %s (%.0f > %.0f)'
                          % (c, os.path.basename(p), mt, booked))
            else:
                print('   missing path for callee %s: %s' % (c, p))
    print('   queue would say linked_is_current =', end=' ')
    print(QQ.pool.__wrapped__ if False else 'n/a')
