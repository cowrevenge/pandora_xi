"""Pass 246: record this pass in notes/last_pass.json (run AFTER the commit).

A measurement pass: the rule was written, gated, and REVERTED on the control's own evidence, so the record
says that plainly, reports the drain's movement separately, and names the rule to write next.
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
    cells = {}
    cpath = os.path.join(ROOT, 'build', 'shimcell246.json')
    if os.path.isfile(cpath):
        cells = json.load(open(cpath, encoding='utf-8'))

    d['pass'] = 246
    d['class'] = ('pass 246 measurement: tested pass 244 stale-shim claim on the compile/link/no-answer '
                  'cohort (1,031 rows) and it did not survive. Wrote the rule (regenerate a shim in '
                  'tools/judge_native.assemble() when its by-name call disagrees with the callee current '
                  'header, and only when the station still produces the same unit text), gated it against '
                  'a PRIVATE copy of build/judge_src, and the control returned FAIL because the rewrite '
                  'branch never fired on real rows - so it was REVERTED. arm1 population: 389 of 1,031 rows '
                  'hold a shim the shipping detector calls stale; arm2 rewrote 0 of 25 (all declined '
                  'unit text also moved); arm2b forced it by installing the station own render as the unit '
                  'and the freshly generated shim STILL disagreed (d3d_present: shim hands 12, header '
                  'declares 14). Staleness was not the cause - the station emits it.')
    d['group'] = ('compile/link/no-answer cohort on the counted judge. Named defect for the next pass: the '
                  'shim register vocabulary and build_signature disagree. d3d_present header declares '
                  '(pnx_entry, self, in_eax, in_ecx, in_edi, in_edx, in_esi, machine_edi, machine_edx, '
                  'machine_esi, *out_eax, *out_edi, *out_edx, *out_esi) = 14; the shim calls '
                  '(pnx_entry, self, in_edi, in_edx, in_esi, machine_edi, machine_esi, &out_eax_v, '
                  '&out_ecx_v, &out_edi_v, &out_edx_v, &out_esi_v) = 12 - it OMITS in_eax and machine_edx '
                  'and PASSES an out_ecx the header does not declare. Same class as pass 141 (declared '
                  'counted the harness pnx_entry param while _plain94 filtered it out). Rule to write: '
                  'build the by-name call from the callee DECLARED parameter list and list a site that '
                  'cannot be satisfied instead of emitting a short call. Population %d cells.'
                  % len(cells))
    d['rule'] = ('none shipped (written, gated, reverted: build/shimfresh246_lib.py + '
                 'build/patch_shimfresh246.py, PNX_SHIMFRESH246; build/control_shimfresh246.py PASS on the '
                 'safe arms, FAIL on the forced arm, which is why the rule came out). Instruments kept: '
                 'build/shimcell246.py (the cell census that named the defect), build/cohort246.py (what '
                 'the workers are doing to the GCALL cohort: 11,960 queued, 5,258 booked, 6,702 never '
                 'booked - which is why the drain was re-weighted to 6 workers on pool245), '
                 'build/undo246.py (the control overwrote 4 REAL units because native_files_for resolves '
                 'through the registry and ROOT, not JN.NATIVE; all four restored to HEAD, 0 dirty left).')
    d['gold_before'] = prev
    d['gold_after'] = gold_now
    d['gold_note'] = ('drain movement over the released GCALL rows; no rule is credited. '
                      + str(trusted) + ' of the gold is control-trusted. The cohort now fails for its own '
                      'reasons (fail/fault 3,048, fail/eax 414, fail/edx 191, callee-saved 190), which is '
                      'what the GCALL brief predicted and what the next passes work.')
    d['board'] = head
    d['wall_groups'] = wall
    d['judge_id'] = '1650084a7206'
    d['at'] = time.strftime('%Y-%m-%dT%H:%M:%S%z')
    json.dump(d, open(P, 'w', encoding='utf-8'), indent=1, sort_keys=True)
    print('notes/last_pass.json -> pass %s, gold %s -> %s, cells %d, wall groups %d'
          % (d['pass'], prev, gold_now, len(cells), wall))
    return 0


if __name__ == '__main__':
    sys.exit(main())
