"""Pass 249: record this pass in notes/last_pass.json (run AFTER the commit).

Written from scratch, per the pass-247 lesson: deriving it from the previous record by a rename left the old
pass's class/group/rule text and the board printed 'Last pass: pass 247 (class says 246)'.
"""
import json
import os
import sys
import time

ROOT = os.path.dirname(os.path.dirname(os.path.abspath(__file__)))
sys.path.insert(0, os.path.join(ROOT, 'tools'))
from record_pass_82 import board_from_readme                       # noqa: E402

P = os.path.join(ROOT, 'notes', 'last_pass.json')
ST32 = os.path.join(ROOT, 'build', 'judge', 'verdicts_x86.json')

CLASS = ('pass 249: the frame base as a VALUE. nativeize hands every unit that keeps a frame its own HOST '
         'buffer (unsigned char pnx_frame[n]; pnx_sp0 = pnx_frame + k), so a pointer the unit derives from its '
         'frame is an address in the shim C locals while side As identical construction is an address in the '
         'harness guest stack - measured on 10018140: same callee, same entry esp, A=0fbc33d0 vs B=001af014. '
         'Added PNX_SP0_AS_VALUE (default OFF) with a named channel in build_signature (uint32_t pnx_sp0_src, '
         'shim seeds const uint32_t pnx_sp0_src = g->esp)')
GROUP = ('raw x call args / raw x call count / leaf x out-of-region write (244 rows asked). Population '
         'measured before releasing (build/sp0pop249.py, which needed a known answer before it could be '
         'trusted): 8 admissible today (lay a frame, no installed caller), 24 more need the caller guard '
         'relaxed and a release that carries their callers, 197 lay NO frame at all - so pass 248 s one root '
         'cause for several cells was over-generalised from one row and is corrected in the worklog')
RULE = ('written and gated, NOT released: PNX_SP0_AS_VALUE default OFF. build/sp0test249.py proves it FIRES on '
        '8 of 8 admissible rows (pnx_sp0_src present, pnx_frame gone) and all 8 then fail '
        'nocompile/compile:C2198 = too few arguments, 0 newly gold, 0 lost. That names the missing hunk: '
        'build_signature gained the declaration and the shim seed, but the shim CALL is assembled on the '
        'pass-202 _pairs202/_argv path near :10017 and still hands the old argument list. Tree restored from '
        'HEAD (units AND the registry record) and whole188 re-verified green both widths')


def main():
    d = {}
    if os.path.isfile(P):
        try:
            d = json.load(open(P, encoding='utf-8'))
        except (OSError, ValueError):
            d = {}
    st32 = json.load(open(ST32, encoding='utf-8'))
    gold_now = sum(1 for r in st32.values() if (r or {}).get('tier') == 'gold')
    trusted = sum(1 for r in st32.values()
                  if (r or {}).get('tier') == 'gold' and r.get('verified'))
    prev = int((d.get('board') or {}).get('judged_gold') or 0)
    head = board_from_readme()
    wpath = os.path.join(ROOT, 'notes', 'WALL.md')
    wall = sum(1 for ln in open(wpath, encoding='utf-8') if ln.startswith('## ')) \
        if os.path.isfile(wpath) else 0
    d['pass'] = 249
    d['class'] = CLASS
    d['group'] = GROUP
    d['rule'] = RULE
    d['gold_before'] = prev
    d['gold_after'] = gold_now
    d['gold_note'] = ('no gold claimed for pass 249: the rule is gated OFF and its 8-row test added 0. The '
                      'movement since 3,158 is the standing drain plus the pass-247 shim alignment and the '
                      'pass-248 door fix. ' + str(trusted) + ' of the gold is control-trusted')
    d['board'] = head
    d['wall_groups'] = wall
    d['judge_id'] = '1650084a7206'
    d['at'] = time.strftime('%Y-%m-%dT%H:%M:%S%z')
    json.dump(d, open(P, 'w', encoding='utf-8'), indent=1)
    print('notes/last_pass.json -> pass %d, gold %s -> %s, judged %d, wall groups %d'
          % (d['pass'], prev, gold_now, len(st32), wall))


if __name__ == '__main__':
    main()
