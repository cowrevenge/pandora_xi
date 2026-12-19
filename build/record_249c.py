"""Pass 249 (final state): record this pass in notes/last_pass.json (run AFTER the commits).

Written from scratch again, not derived from the previous record - the pass-247 lesson. The text now states the
pass as it ended: the rule is COMPLETE (both hunks) and stays gated OFF, and the group is walled.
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

CLASS = ('pass 249: the frame base as a VALUE, completed and then walled. nativeize hands every unit that keeps '
         'a frame its own HOST buffer (unsigned char pnx_frame[n]; pnx_sp0 = pnx_frame + k), so a pointer the '
         'unit derives from its frame is an address in the shim C locals while side As identical construction '
         'is an address in the harness guest stack - measured on 10018140: same callee, same entry esp, '
         'A=0fbc33d0 vs B=001af014. PNX_SP0_AS_VALUE (default OFF) declares uint32_t pnx_sp0_src in '
         'build_signature, seeds it in the shim from g->esp, and makes the unit frame base that value')
GROUP = ('raw x call args and raw x call count (the pnx_gcall door cells), WALLED at pass 249 in notes/WALL.md. '
         'Population measured before releasing (build/sp0pop249.py, which needed a known answer before it could '
         'be trusted): of 244 rows asked, 8 admissible today, 24 blocked by installed_callers_197, and 197 lay '
         'NO frame at all - so the cells were never one mechanism and pass 248 s claim was over-generalised '
         'from one row')
RULE = ('complete and gated OFF, not released: two hunks. The first added the declaration and the shim seed; '
        'the second (build/patch_sp0argv249b.py) appends the pair to the pass-202 _pairs202 argv, without which '
        'every rule row died compile:C2198 - and which had been silently SKIPPING PNX_SHIMORDER202 on those '
        'rows because the key set and the declared set differed in length. Two-sided test '
        '(build/sp0test249.py, one row per judge_x86 call, private PNX_X86_TAG, rows + headers + registry '
        'restored from HEAD): FIRED 8 of 8, GOLD LOST 0, GOLD GAINED 0; 6 of 8 left the class they were blamed '
        'in. Kept gated because the defect is proven and the switch restores the old behaviour word for word')


def current_head():
    import subprocess
    try:
        return subprocess.run(['git', 'rev-parse', '--short', 'HEAD'], cwd=ROOT, capture_output=True,
                              text=True).stdout.strip() or None
    except Exception:                                               # noqa: BLE001
        return None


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
    # EVERY field the board reads is written here. The first version of this script left 'commit' alone and
    # the board then printed 'recorded at 07720bacf', a pass-243 commit - the pass-247 lesson in a new
    # costume: reusing the old dict is only safe if you overwrite every key that carries pass identity.
    d['pass'] = 249
    d['commit'] = current_head()
    d['class'] = CLASS
    d['group'] = GROUP
    d['rule'] = RULE
    d['gold_before'] = prev
    d['gold_after'] = gold_now
    d['gold_note'] = ('no gold claimed for pass 249: the rule is gated OFF and its 8-row two-sided test added '
                      '0 and lost 0. The movement since 3,158 is the standing drain plus the pass-247 shim '
                      'alignment and the pass-248 door fix. ' + str(trusted) + ' of the gold is control-trusted')
    d['board'] = head
    d['wall_groups'] = wall
    d['judge_id'] = '1650084a7206'
    d['at'] = time.strftime('%Y-%m-%dT%H:%M:%S%z')
    json.dump(d, open(P, 'w', encoding='utf-8'), indent=1)
    print('notes/last_pass.json -> pass %d at commit %s, gold %s -> %s, judged %d, wall sections %d'
          % (d['pass'], d['commit'], prev, gold_now, len(st32), wall))
    for k in ('pass', 'commit', 'group', 'rule', 'gold_after', 'wall_groups', 'judge_id', 'at'):
        print('   %-11s %s' % (k, str(d.get(k))[:96]), flush=True)


if __name__ == '__main__':
    main()
