r"""Price the x87 / multi-register stub lane BEFORE writing a rule (pass 229).

The named Phase 3 cluster is three refusal labels:
    'x87/frame parameter pnx_st'      - classify() refuses any pnx_* parameter
    'return kind strict'              - stub_for() refuses a kind outside RET_OK
    'return kind f64' / 'f32' / 'u64' - same gate

Hypothesis (to be MEASURED, not assumed): these are ONE mechanism. The guest returns a result in eax, or in
eax AND edx (strict / u64), or in st(0) (f32 / f64); and it passes x87 state in the caller's st/top/fcw. Our own
station already models all of that in the CALLEE direction - the generated shim marshals `double pnx_st[8]`,
`unsigned pnx_top`, `uint32_t pnx_fcw` around the native body and copies the array back into g->st afterwards.
So the reference stub can be faithful the same way, and it needs no new authority: admit a channel ONLY when the
callee's OWN generated header declares the parameter that carries it.

This script asks the SHIPPING decisions (judge_stubs.stub_for / classify / original_needs) on real rows and
answers, per row: which callees are refused, for what reason, and whether the candidate predicate would admit
them. It never writes a verdict. It also reports the GOLD blast radius, because a row that is gold today with a
refused callee links the real body, and turning that into a stub can move it.

Usage:  python build\price_x87_229.py [limit]
"""
import collections
import json
import os
import re
import sys
import time

ROOT = os.path.dirname(os.path.dirname(os.path.abspath(__file__)))
sys.path.insert(0, os.path.join(ROOT, 'tools'))
import judge_stubs as JS                                        # noqa: E402

OUT = os.path.join(ROOT, 'build', 'price_x87_229.json')

# The three labels this pass is about, matched on the shipping refusal text.
X87_LABELS = ('x87/frame parameter', 'return kind strict', 'return kind f64', 'return kind f32',
              'return kind u64', 'original uses x87 state')

# x87 channels: what the callee's own header must declare for each return kind to be expressible.
FLOAT_KINDS = ('f32', 'f64')
DOUBLE_REG_KINDS = ('strict', 'u64')


def param_names(entry):
    idx = JS.native_index().get(entry) or {}
    p = JS.prototype(idx.get('h'))
    if p is None:
        return None
    return [(c, n) for (c, n) in p]


def admits(entry, ret):
    """The CANDIDATE predicate, in one place so the rule and the price cannot drift.

    Returns (True, why) if the relaxed stub could carry every compared result, else (False, what is missing).
    Nothing here is guessed: every claim is read off the callee's own generated header (the same file the judge
    compiles) or its own vendor contract.
    """
    p = param_names(entry)
    if p is None:
        return False, 'prototype unreadable'
    names = [n for (_c, n) in p]
    types = dict((n, c) for (c, n) in p)
    if ret in FLOAT_KINDS:
        # the value lives in st(0) and is ALWAYS compared, so the signature must carry the x87 stack and its top.
        if 'pnx_st' not in names:
            return False, 'float return but no pnx_st parameter'
        if 'pnx_top' not in names:
            return False, 'float return but no pnx_top parameter'
        if not types['pnx_st'].endswith('*') or 'double' not in types['pnx_st']:
            return False, 'pnx_st is %s, not a double pointer' % types['pnx_st']
        if not types['pnx_top'].endswith('*'):
            return False, 'pnx_top is %s, not a pointer' % types['pnx_top']
        return True, 'pnx_st/pnx_top declared as the station emits them'
    if ret in DOUBLE_REG_KINDS:
        # both eax and edx are compared; our convention is eax = the C return value, edx = an out_ pointer.
        if 'out_edx' not in names:
            return False, 'strict/u64 return but no out_edx parameter'
        if not types['out_edx'].endswith('*'):
            return False, 'out_edx is %s, not a pointer' % types['out_edx']
        return True, 'out_edx declared'
    return False, 'not in this lane'


def row_decision(entry):
    """(stubbable_now, would_be_stubbable, reasons, x87_reasons) for one caller's callees."""
    reg = JS.registry()
    text = caller_text(entry)                                   # unit + generated shim: the tail seam names callees
    if not text:
        return None
    callees = JS.caller_callees(text, exclude=entry)
    if not callees:
        return None
    now, gained, reasons = [], [], {}
    for c in callees:
        ret = (reg.get(c) or {}).get('ret')
        txt, why = JS.stub_for(c, want_name=(reg.get(c) or {}).get('name'))
        reasons[c] = (ret, bool(txt), str(why))
        if txt:
            now.append(c)
        else:
            hit = any(l in str(why) for l in X87_LABELS)
            if hit:
                ok, owhy = admits(c, ret)
                gained.append((c, str(why), ok, owhy))
    return {'callees': callees, 'stubbed_now': now, 'lane': gained, 'reasons': reasons}


BY_NAME = {}
for _e, _x in JS.registry().items():
    _nm = (_x or {}).get('name')
    if _nm:
        BY_NAME.setdefault(_nm, _e)
CALL_RE = re.compile(r'(?<![\w.])([A-Za-z_]\w*)\s*\(')


def caller_text(e):
    """The text the judge would compile for this row: the installed unit PLUS its generated shim.

    The shim matters because a tail call reaches its callee through `pnx_tail_<callee>_<caller>`, a function the
    shim defines that calls the callee BY NAME. Scanning only the unit text made 72 gold rows look unaffected by a
    stub policy that in fact governs their callee.
    """
    path = JS.native_index().get(e) or {}
    fp = path.get('c')
    if not fp or not os.path.isfile(fp):
        return ''
    try:
        t = open(fp, encoding='utf-8', errors='replace').read()
    except OSError:
        return ''
    sh = os.path.join(ROOT, 'build', 'judge_src', 'cow_%s.c' % e)
    if os.path.isfile(sh):
        try:
            t = t + '\n' + open(sh, encoding='utf-8', errors='replace').read()
        except OSError:
            pass
    return t


def has_callee(e):
    """Does this caller name another installed unit? Hoisted to module level so a debug call can use it (an
    instrument nested inside main() cannot be asked a question from outside - that hid whether this was blind)."""
    t = caller_text(e)
    return bool(t) and any(BY_NAME.get(n) and BY_NAME.get(n) != e for n in CALL_RE.findall(t))


def main():
    limit = int(sys.argv[1]) if len(sys.argv) > 1 else 400
    st32 = json.load(open(os.path.join(ROOT, 'build', 'judge', 'verdicts_x86.json'), encoding='utf-8'))
    # KNOWN ANSWER THAT THIS INSTRUMENT IS NOT BLIND: the leaf/makes-calls split on the board says 6,020 units
    # make no call to another unit by name and 8,627 do, and gold is overwhelmingly leaf. Sampling in tier order
    # once produced 'sampled 0' because every row in the budget was a leaf. So callees are found FIRST, cheaply,
    # and a row with none is skipped and COUNTED - never silently dropped.
    gold_rows = [e for e in st32 if (st32[e] or {}).get('tier') == 'gold']
    other = [e for e in st32 if (st32[e] or {}).get('tier') != 'gold']
    pool = [e for e in gold_rows if has_callee(e)] + [e for e in other if has_callee(e)]
    no_callee = len(st32) - len(pool)
    rows = {}
    t0 = time.time()
    scanned = 0
    for e in pool:
        if len(rows) >= limit:
            break
        scanned += 1
        d = row_decision(e)
        if d:
            rows[e] = d
    rows['_meta'] = {'pool': len(pool), 'scanned': scanned, 'no_callee_rows': no_callee}
    lanes = collections.Counter()
    all_lane = []                                                     # rows whose ONLY refusals are in this lane
    for e, d in rows.items():
        if e == '_meta':
            continue
        for (c, why, ok, owhy) in d['lane']:
            lanes[why[:60]] += 1
        refused = [c for c in d['callees'] if c not in d['stubbed_now']]
        if refused and all(any(g[0] == c for g in d['lane']) for c in refused):
            if all(g[2] for g in d['lane'] if g[0] in refused):
                all_lane.append(e)
    gold_rows = [e for e in rows if (st32.get(e) or {}).get('tier') == 'gold']
    gold_all_lane = [e for e in all_lane if (st32.get(e) or {}).get('tier') == 'gold']
    fail_all_lane = [e for e in all_lane if (st32.get(e) or {}).get('tier') not in ('gold',)]
    res = {'sampled': len(rows), 'seconds': round(time.time() - t0, 1),
           'lane_reasons': lanes.most_common(20),
           'rows_where_lane_is_the_only_blocker': len(all_lane),
           'gold_rows_sampled': len(gold_rows),
           'gold_rows_that_would_change': len(gold_all_lane),
           'gold_affected': gold_all_lane[:40],
           'fail_rows_unlocked': len(fail_all_lane),
           'fail_unlocked_sample': fail_all_lane[:40]}
    json.dump(res, open(OUT, 'w', encoding='utf-8'), indent=1)
    print('sampled %d rows (%.0fs); rows whose ONLY stub refusal is this lane: %d'
          % (len(rows), res['seconds'], len(all_lane)))
    print('  gold rows sampled %d, of which %d would newly gain a stub (blast radius)'
          % (len(gold_rows), len(gold_all_lane)))
    print('  failing rows unlocked: %d' % len(fail_all_lane))
    print('refusal labels in the lane:')
    for (r, n) in lanes.most_common(12):
        print('  %5d  %s' % (n, r))
    print('wrote', OUT)


if __name__ == '__main__':
    main()
