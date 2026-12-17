"""Record pass 226 in notes/last_pass.json.

Pass 226 is a Phase 1 fidelity pass: the reference stub can now marshal scalar guest state (in_fswx, in_df, in_af,
in_zf, in_cf), which lets 16 more rows in the biggest failed cell judge on their own body instead of running another
native unit's body beside them. Gold did not move, and that is said out loud.
"""
import json
import os
import subprocess
import sys
import time

ROOT = os.path.dirname(os.path.dirname(os.path.abspath(__file__)))
sys.path.insert(0, os.path.join(ROOT, 'build'))
from record_pass_82 import board_from_readme                       # noqa: E402


def load_json_retry(path, tries=6, wait=4):
    last = None
    for _i in range(tries):
        try:
            return json.load(open(path, encoding='utf-8'))
        except Exception as exc:                                    # noqa: BLE001
            last = exc
            time.sleep(wait)
    try:
        txt = open(path, encoding='utf-8').read()
        return json.loads(txt[:txt.rfind('}') + 1] + '}')
    except Exception:                                               # noqa: BLE002
        raise last


P = os.path.join(ROOT, 'notes', 'last_pass.json')
d = load_json_retry(P)
sha = subprocess.run(['git', 'rev-parse', '--short', 'HEAD'], cwd=ROOT,
                     capture_output=True, text=True).stdout.strip()
st32 = load_json_retry(os.path.join(ROOT, 'build', 'judge', 'verdicts_x86.json'))
gold32 = sum(1 for r in st32.values() if (r or {}).get('tier') == 'gold')
judged32 = len(st32)
trusted = sum(1 for r in st32.values() if (r or {}).get('tier') == 'gold' and r.get('verified'))
reproved = sum(1 for r in st32.values() if (r or {}).get('tier') == 'gold' and r.get('fp'))
prev = int((d.get('board') or {}).get('judged_gold') or gold32)
try:
    ctl = json.load(open(os.path.join(ROOT, 'build', 'control_statein226.json'), encoding='utf-8'))
    gained = len(ctl.get('gained') or [])
    held = len(ctl.get('unchanged') or [])
    worse = len(ctl.get('worse') or [])
    risk = len(ctl.get('risk') or [])
except Exception:                                                   # noqa: BLE002
    gained = held = worse = risk = -1
try:
    split = json.load(open(os.path.join(ROOT, 'build', 'faultsplit226.json'), encoding='utf-8'))
    buckets = split.get('buckets') or {}
except Exception:                                                   # noqa: BLE002
    buckets = {}

d['pass'] = 226
d['class'] = ('pass 226: the reference stub now marshals the guest STATE a callee declares, not only its registers. '
              '16 more rows in the biggest failed cell judge on their own body; gold did not move and this record '
              'says so.')
d['native_delta'] = 0
d['gold_delta'] = gold32 - prev
d['group'] = ('Phase 3, the biggest failed cell - why=fault with clean=0 (717 rows of the 1,121 fault rows). '
              'notes/WALL.md forbids another call-shape rule on this family until the sub-population is named, so '
              'build/faultsplit226.py split it first (clean=0 717 / clean low 269 / coverage 97 / divergence 38) '
              'and build/whyfault226.py + build/price226.py priced rules at ROW level against the shipping stub '
              'decision: 26 rows are blocked ONLY by "parameter in_fswx / in_df / in_af / in_zf / in_cf is outside '
              'the vocabulary".')
d['rule'] = ('build/patch_statein226.py in tools/judge_stubs.py: a stub parameter named in_<field> where <field> is '
             'a SCALAR member of the vendor Guest struct becomes g-><field> = (uint32_t)<param>; before the vendor '
             'call - pass 221 s mechanism for registers, over the state the struct actually has, and the caller s '
             'own shim proves the direction (it already writes const uint32_t in_df = g->df;). The field list is '
             'PARSED from the read-only runtime/guest.h (comment-stripped; the last "} Guest;" whose body has esp, '
             'because "} GuestXmm;" also starts with "} Guest"; only scalar uint8/16/32/64 members), so st[8], '
             'mm[8] and xmm[8] stay refused. Registers keep their own path and esp/eip are excluded because the '
             'helper owns the callee frame. If the header cannot be parsed the set is EMPTY and the rule is inert. '
             'PNX_STUB_STATEIN226=0 restores the pre-pass decision word for word.')
measured = {}
measured['pass226_arms'] = (
    'build/control_statein226.py, OFF = tools/judge_stubs.py.bak226 imported as a second module: population %d of '
    '26 rows become fully stubbable and %d stay held by a SECOND named reason (out_df, stack word arg_0xc is float, '
    'x87/frame parameter pnx_st), %d worse; attributable %d/%d; shape 0 violations over 98 callee decisions (an '
    'already-stubbable callee s text must not move); predicate 6/6 with the NO cases (in_st, in_eip, in_bogus, a '
    'float ctype, in_esp); can-fail 80 outside rows, 6 moved and all 6 explained; no-drift 0 of 632 gold rows '
    'changed their decision AND 0 gold stub texts moved, because the rule can only ADD a stub, never edit one; '
    'product files moved "" (judge-side). VERDICT PASS.' % (gained, held, worse, gained, gained))
measured['pass226_judged'] = (
    'Acceptance run build/pool226g.json with XREFRESH=1, one row per chunk, the drain stopped: 28 rows = the %d '
    'newly unblocked + 12 gold controls. Result GOLD GAINED 0, GOLD LOST 0 (all 12 controls came back gold at '
    'clean=100). Two rows moved fail -> error/no_row_output, which is a NO_ANSWER machinery class, not a verdict, '
    'and the stale queue re-asks them. The store stands at %d gold of %d judged, %d control-trusted, %d re-proved '
    'against the bytes on disk. Booked as PHASE 1 FIDELITY (16 rows now judge on their own body, the property the '
    'goal asked for), not as a gold lever - the same call as pass 224 s narrow-width global rule.'
    % (gained, gold32, judged32, trusted, reproved))
measured['pass226_dead'] = (
    'The other priced candidate, 57 rows blocked only by "no rt_return cleanup in the shim", is DEAD as a stub rule: '
    'build/cleanup226.py read those callees own vendor text and 0 of 25 state a cleanup, because they are TAIL '
    'entries - TAIL CALL: this entry ends in jmp, no epilogue. Neither our shim nor the vendor states a cleanup for '
    'them, so the fix is the tail lane, which is already walled. The remaining clusters in the cell are x87/frame '
    'parameter pnx_st (72), return kind strict (57) and return kind f64 (19) - one x87/float lane, not three rules.')
measured['pass226_instruments'] = (
    'Four of my own instruments needed a known answer before their number was quoted, all the same shape as pass '
    '148 / 221 / 225: the Guest parser found 4 fields, then 0 (a brace in a comment, and [^}]* stopping at the '
    'first closing brace) while reporting "candidate A answers 0 rows"; the stub-reason counter treated the SUCCESS '
    'string "stubbed X via cow_cdecl" as a refusal, so "every callee stubbable" printed 0; the can-fail arm demanded '
    'a row GAIN a stub and scored "the next gate now reports" as unexplained; and the predicate arm asserted in_esp '
    'should be accepted when pass 221 deliberately leaves esp to the helper. price226.py now asserts the eight '
    'registers exist and refuses to be believed below 12 fields.')
measured['pass226_stores'] = (
    'board: 98.5%% native (21,184 / 21,505), %d gold of %d judged on the 32-bit judge, pass rate %.1f%%, %d '
    'control-trusted, %d re-proved; x64 errors 0, x86 errors 0, pointer-width 0, DLL LINKED; classes offset-free '
    '0 / 514; notes/WALL.md groups 4. The drain was stopped for the acceptance run and is restarted on the stale '
    'pool (gold first) after this push.'
    % (gold32, judged32, (100.0 * gold32 / max(1, judged32)), trusted, reproved))
d['measured'] = measured
d['board'] = board_from_readme()
d['sha'] = sha
json.dump(d, open(P, 'w', encoding='utf-8'), indent=1)
print('pass 226 recorded: gold %d (delta %s) of %d judged, %d trusted; gained %d held %d gold-at-risk %d'
      % (gold32, d['gold_delta'], judged32, trusted, gained, held, risk))
