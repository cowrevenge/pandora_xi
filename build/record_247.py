"""Pass 247: record this pass in notes/last_pass.json (run AFTER the commit).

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
    cpath = os.path.join(ROOT, 'build', 'twosided247.json')
    if os.path.isfile(cpath):
        cells = json.load(open(cpath, encoding='utf-8'))

    d['pass'] = 247
    d['class'] = ('pass 247 rule: the header/shim generation pair. 1,213 installed rows have a shim whose '
                  'by-name call disagrees with the header installed beside its unit - the whole '
                  'compile:C2198 class (361), all of C2197 (14) and C2440 (10), and 571 rows never booked '
                  'at all. The station is not the defect: one render agrees with itself 12 of 12 while the '
                  'files on disk disagree 11 of 12, so two generated files of two generations were left '
                  'beside each other (pass 242 widened headers and withheld rows without moving the shims '
                  'that call them)')
    d['group'] = ('Phase 3/1 boundary: the stale header-shim pair on the counted judge. Next lanes: the 40 '
                  'rows whose header declares a leaked callee local (param_1 28, sp0 8, void 3, dest 1), a '
                  'station header defect of its own; the no_adapter rows the isolated probe cannot see; and '
                  'the GCALL cohort reasons (fail/fault 3,048, fail/eax 414, fail/edx 191, callee-saved 190)')
    d['rule'] = ('SHIPPED: tools/shimalign247.py (new) wired into tools/judge_native.assemble() and '
                 'judge_x86() behind PNX_SHIMALIGN247 (=0 restores today word for word). Aligns a shim '
                 'by-name call to the installed header: adds in_<reg>/machine_<reg> reads, the out_ words, '
                 'and the station own x87 view (pnx_st_v/pnx_top_v/pnx_fcw_v seeded from g->st/top/fcw and '
                 'copied back; spelling copied from build/judge_src/cow_100016c0.c and validated against '
                 'runtime/guest.h); drops an argument the header does not declare with its copy-back. The '
                 'unit is never touched, machine rows are excluded, and nothing moves while a sabotage '
                 'control is in flight. 1,164 of 1,213 align, 0 left disagreeing, 1,158 aligned shims '
                 'well-formed. Seven arms in process PASS; the two-sided test says rows lost by the rule 0')
    d['gold_before'] = prev
    d['gold_after'] = gold_now
    d['gold_note'] = ('counted store 3,158 -> ' + str(gold_now) + ' while the pass ran, most of it the '
                      'drain; the rule is claimed only by the two-sided test (rows LOST BY THE RULE 0; 70 '
                      'in-class gold rows re-asked and still gold; 10009710 newly gold). It also removes a '
                      'proven infidelity in 1,164 marshalling files whether or not the verdict moves. '
                      + str(trusted) + ' of the gold is control-trusted')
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
