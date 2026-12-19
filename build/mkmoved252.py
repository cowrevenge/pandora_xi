"""Pass 252: a pool of rows whose VERDICT FINGERPRINT moved, so the drain re-asks them.

Why this exists and is not the same as XPOOL=stale: `stale` re-asks GOLD rows whose fingerprint moved. The
other 956 rows of the pass-252 population are not gold, so nothing re-asks them - their stored verdict now
describes bytes that no longer exist, and a fail booked on vanished bytes is not a real number either (the
same reasoning the goal gives for the never-judged queue). queue32 filters a file pool by the store, so a
plain pool of already-judged rows would be skipped; the only honest way to get them re-asked is to name the
rows whose fingerprint actually differs and put them at the head.

Asks the SHIPPING fingerprint (tools/judge_native.verdict_fingerprint_220) - never a re-implementation
(pass-146's inert esp rule came from re-implementing a solver). A row with no stored record is included (it
has never been judged). A row whose stored fp is missing is included (no evidence either way).
Known answer inside: 100749e0 (the row this rule was written from, and it was released) must appear.
"""
import json
import os
import sys

ROOT = os.path.dirname(os.path.dirname(os.path.abspath(__file__)))
sys.path.insert(0, ROOT)
sys.path.insert(0, os.path.join(ROOT, 'tools'))
for _d in (r'D:\Projects\ffxi_disassembly\Cow_kuluu_xi_anything\tools\cow\ghidra',
           r'D:\Projects\ffxi_disassembly\Cow_kuluu_xi_anything\tools\cow'):
    if os.path.isdir(_d):
        sys.path.insert(0, _d)
for _m in ('build', 'lift_proof'):
    sys.modules.pop(_m, None)
for _p in ('D:\\Projects\\ffxi_disassembly\\Cow_kuluu_xi_anything',
           r'D:\Projects\ffxi_disassembly\Cow_kuluu_xi_anything\tools',
           r'D:\Projects\ffxi_disassembly\Cow_kuluu_xi_anything\tools\cow',
           r'D:\Projects\ffxi_disassembly\Cow_kuluu_xi_anything\tools\cow\ghidra'):
    if _p not in sys.path:
        sys.path.append(_p)
import tools.judge_native as JN                                       # noqa: E402

POP = os.path.join(ROOT, 'build', 'pool252.json')
ST32 = os.path.join(ROOT, 'build', 'judge', 'verdicts_x86.json')
OUT = os.path.join(ROOT, 'build', 'pool252moved.json')
FELL = ('1000d3d0', '100194e0', '100252f0')


def main():
    pop = json.load(open(POP, encoding='utf-8'))
    entries = [r if isinstance(r, str) else str(r.get('entry')) for r in pop]
    store = json.load(open(ST32, encoding='utf-8'))
    moved, missing, same = [], [], []
    for e in entries:
        rec = store.get(e)
        try:
            fp = JN.verdict_fingerprint_220(e)
        except Exception as exc:                                       # noqa: BLE001
            print('fingerprint failed for %s: %r' % (e, exc))
            moved.append(e)
            continue
        if rec is None:
            missing.append(e)
        elif not rec.get('fp') or rec.get('fp') != fp:
            moved.append(e)
        else:
            same.append(e)
    for e in FELL:
        if e not in moved and e not in missing:
            moved.append(e)                                            # force the three link_errors back in
    plan = moved + missing
    json.dump(plan, open(OUT, 'w', encoding='utf-8'), indent=0)
    print('population %d | fingerprint MOVED %d | never judged %d | unchanged (skipped) %d'
          % (len(entries), len(moved), len(missing), len(same)))
    print('pool -> %s (%d rows)' % (os.path.relpath(OUT, ROOT), len(plan)))
    assert '100749e0' in plan, ('the row this rule was written from must be re-asked - fix the instrument')
    for e in FELL:
        assert e in plan, ('the gold row that fell to link_error %s must be re-asked' % e)
    print('known answers OK: 100749e0 and the three fell rows are in the pool')


if __name__ == '__main__':
    main()
