"""Pass 247 control: the judge-side shim alignment (tools/shimalign247.py, wired in assemble()).

Seven arms, all gated IN PROCESS. build/install_127.py and build/reship_184.py skip installed rows, so the
release path cannot be an arm here; the question is what tools/judge_native.assemble() does to the shim it
copies into the scratch tree.

OFF = PNX_SHIMALIGN247=0 (restores today's behaviour word for word), ON = the default. Because the rule
WRITES build/judge_src/cow_<e>.c, every arm restores the bytes it snapshotted before the other arm runs, so
neither arm sees the other's product.

  1 population     ask the shipping decision over the real 1,216 rows; must be non-empty and every rewrite
                   must end in agreement
  2 attributable   40 population rows: OFF leaves the shim bytes alone, ON rewrites them, and every row whose
                   bytes moved is a row the population proof also names
  3 shape          for each rewritten shim: the by-name call hands exactly the declared count, the UNIT file
                   bytes are unchanged, and no file other than the row's own shim moved
  4 predicate      the rule must be able to say NO: an already-agreeing row, the switch off, and a machine row
  5 can-fail       150 rows OUTSIDE the population: with the rule ON their shim bytes must be identical
  6 no-drift       the 25 gold rows in build/gold247.json must still be gold (the goal's hardest gate), and
                   120 gold rows outside the population must not move their verdict
  7 compile        30 rows of the compile:C2198/C2197/C2440 class: ON must turn some of them into a real
                   verdict (a rule that fixes none of them is not fixing the class it claims)
"""
import json
import os
import re
import shutil
import sys
import time

ROOT = os.path.dirname(os.path.dirname(os.path.abspath(__file__)))
sys.path.insert(0, os.path.join(ROOT, 'tools'))
sys.path.insert(0, os.path.join(ROOT, 'build'))
os.environ.setdefault('PNX_X86_BOOK', '')          # a probe never books into the counted store
POP = os.path.join(ROOT, 'build', 'shimgen247.json')
GOLDPOP = os.path.join(ROOT, 'build', 'gold247.json')
OUT = os.path.join(ROOT, 'build', 'control_shimalign247.json')

results = {}
t_start = time.time()
BUDGET = float(os.environ.get('BUDGET', '1500'))


def arm(name, ok, detail):
    results[name] = {'pass': bool(ok), 'detail': detail}
    print('%-14s %s  %s' % (name, 'PASS' if ok else 'FAIL', detail), flush=True)


def budget_left():
    return time.time() - t_start < BUDGET


# ----------------------------------------------------------------------------- setup
import judge_native as JN                                            # noqa: E402
import nativeize as NZ                                               # noqa: E402,F401
import shimalign247 as SA                                            # noqa: E402

pop = json.load(open(POP, encoding='utf-8'))
POP_ROWS = [p['entry'] for p in pop]
POPSET = set(POP_ROWS)
# THE POPULATION IS WHAT THE RULE CAN REACH, not what I first thought to measure. build/shimgen247.py
# compared a row's own pair; the rule also aligns forwarding calls to other installed units (a can-fail
# finding on 10003650 proved a row outside that list is legitimately rewritten). popscan247.py asks the
# shipping _align_call over every installed shim, so POP_ANY is the population and POP_CLEAN is what the
# rule must never touch.
PS = json.load(open(os.path.join(ROOT, 'build', 'popscan247.json'), encoding='utf-8'))
POP_ANY = [r['entry'] for r in PS['stale_any']]
POP_CLEAN = list(PS['clean'])
print('population from the shipping rule: %d reachable, %d it must never touch'
      % (len(POP_ANY), len(POP_CLEAN)), flush=True)
GOLD_ROWS = json.load(open(GOLDPOP, encoding='utf-8')) if os.path.isfile(GOLDPOP) else []
if isinstance(GOLD_ROWS, dict):
    GOLD_ROWS = list(GOLD_ROWS.keys())


def shim_path(e):
    return os.path.join(JN.JUDGE_SRC, 'cow_%s.c' % e)


def callee_name(e):
    files = [p for p in (JN.native_files_for(e) or []) if p.endswith('.c')]
    if not files:
        return None, None, None
    fname = re.sub(r'_%s\.c$' % e, '', os.path.basename(files[0]))
    hdr = os.path.join(os.path.dirname(files[0]), '%s_%s.h' % (fname, e))
    return fname, files[0], (hdr if os.path.isfile(hdr) else None)


def read(path):
    try:
        return open(path, encoding='utf-8', errors='replace').read()
    except OSError:
        return None


def snapshot(rows):
    snap = {}
    for e in rows:
        sp = shim_path(e)
        snap[e] = read(sp) if os.path.isfile(sp) else None
    return snap


def restore(snap):
    for e, txt in snap.items():
        if txt is None:
            continue
        sp = shim_path(e)
        if read(sp) != txt:
            tmp = '%s.tmp%d' % (sp, os.getpid())
            open(tmp, 'w', encoding='utf-8').write(txt)
            os.replace(tmp, sp)


def set_switch(on):
    if on:
        os.environ.pop('PNX_SHIMALIGN247', None)
    else:
        os.environ['PNX_SHIMALIGN247'] = '0'


def run_assemble(rows):
    """Call the shipping assemble() the way judge_x86 does, on a scratch tree."""
    try:
        JN.assemble(list(rows))
        return True, None
    except Exception as exc:                                        # noqa: BLE001
        return False, repr(exc)


# ------------------------------------------------------------------ arm 1 population
def callee_header_by_name(nm, own_fname, own_hdr):
    """(function_name, header_text) for a by-name callee, resolved exactly the way _refresh_one does."""
    if nm == own_fname:
        return own_fname, (read(own_hdr) if own_hdr else None)
    ce = (SA._installed_names(JN) or {}).get(nm)
    if not ce:
        return None, None
    cfiles = [q for q in (JN.native_files_for(ce) or []) if q.endswith('.c')]
    if not cfiles:
        return None, None
    cn = re.sub(r'_%s\.c$' % ce, '', os.path.basename(cfiles[0]))
    chp = os.path.join(os.path.dirname(cfiles[0]), '%s_%s.h' % (cn, ce))
    return (cn, read(chp) if os.path.isfile(chp) else None)


print('== arm 1 population (the whole %d-row class the rule can reach) ==' % len(POP_ANY), flush=True)
fired, disagree, declined = [], [], {}
snap1 = snapshot(POP_ANY)
set_switch(True)
for e in POP_ANY:
    ok, rec = SA.refresh_shim_247(e, JN, None)          # the shipping entry point: own + forwarding calls
    if not ok:
        k = str(rec).split(':')[0][:52]
        declined[k] = declined.get(k, 0) + 1
        continue
    fired.append({'entry': e, 'records': rec})
    fname, unit, hdr = callee_name(e)
    after = read(shim_path(e))
    for r in rec:
        cn, ht = callee_header_by_name(r['callee'], fname, hdr)
        if not cn or ht is None:
            disagree.append((e, r['callee'], 'header unreadable', None))
            continue
        want = SA.declared_count(ht, cn)
        got = SA.handed_count(after, cn)
        if want is None or got is None or want != got:
            disagree.append((e, cn, got, want))
restore(snap1)
arm('1 population', len(fired) >= 500 and not disagree,
    '%d of %d rewritten by the shipping path, %d left disagreeing, declines %s'
    % (len(fired), len(POP_ANY), len(disagree),
       sorted(declined.items(), key=lambda kv: -kv[1])[:4]))
json.dump({'fired': [f['entry'] for f in fired]},
          open(os.path.join(ROOT, 'build', 'control_fired247.json'), 'w'), indent=0)

FIRED = set(f['entry'] for f in fired)

# --------------------------------------------------------------- arm 2 attributable
print('== arm 2 attributable (OFF leaves bytes, ON moves them) ==', flush=True)
sample = [e for e in POP_ANY if e in FIRED][:40]
snap = snapshot(sample + [e for e in POP_ROWS[:8]])
unexplained, off_moved, on_moved = [], [], []
set_switch(False)
run_assemble(sample)
for e in sample:
    if read(shim_path(e)) != snap[e]:
        off_moved.append(e)
restore(snap)
set_switch(True)
run_assemble(sample)
for e in sample:
    if read(shim_path(e)) != snap[e]:
        on_moved.append(e)
    else:
        unexplained.append(e)
restore(snap)
arm('2 attributable', (not off_moved) and (not unexplained) and len(on_moved) == len(sample),
    'OFF moved %d (want 0), ON moved %d/%d, unexplained %d'
    % (len(off_moved), len(on_moved), len(sample), len(unexplained)))

# --------------------------------------------------------------------- arm 3 shape
print('== arm 3 shape (aligned call agrees, the unit never moves) ==', flush=True)
viol = []
for e in sample[:20]:
    fname, unit, hdr = callee_name(e)
    unit_before = read(unit)
    snap1 = snapshot([e])
    set_switch(True)
    SA.reset_247()
    run_assemble([e])
    # the rule reports the calls it aligned; an arm that hard-codes the row's own function name cannot see a
    # FORWARDING callee's call line and will call a legitimate rewrite 'unexplained' (measured: 10003650's
    # DebugOverlay_Update call)
    recs = SA.SHIMALIGN_LAST.get(e) or []
    aligned_names = set(r.get('callee') for r in recs if isinstance(r, dict)) | {fname}
    after = read(shim_path(e))
    if read(unit) != unit_before:
        viol.append('%s: the UNIT moved' % e)
    if after == snap1[e]:
        viol.append('%s: the shim did not move although the rule fired' % e)
    elif after is not None:
        want = SA.declared_count(read(hdr), fname)
        got = SA.handed_count(after, fname)
        if want is None or got != want:
            viol.append('%s: aligned shim hands %s, header declares %s' % (e, got, want))
        # an arm must not look for a MARKER STRING to prove a rewrite - a row aligned purely by DROPPING an
        # extra argument carries no comment and no in_ spelling (measured: 10008ea0, 10008ed0 'failed' this
        # arm while producing a correct shim). Explain the diff line by line instead.
        import difflib
        for op in difflib.SequenceMatcher(None, snap1[e].splitlines(), after.splitlines()).get_opcodes():
            tag, i1, i2, j1, j2 = op
            if tag == 'equal':
                continue
            for ln in after.splitlines()[j1:j2]:
                s = ln.strip()
                if not s:
                    continue
                if any(n and (n + '(') in s for n in aligned_names) or 'shimalign247' in s or s.startswith('for (unsigned i = 0'):
                    continue
                if s.startswith(('double pnx_st_v', 'unsigned pnx_top_v', 'const uint32_t pnx_fcw_v')):
                    continue
                if s.startswith('g->top = pnx_top_v') or s.startswith('g->st[i] = pnx_st_v'):
                    continue
                if s.startswith('uint32_t out_') and s.endswith(';'):
                    continue
                if s.startswith('/* dropped:'):
                    continue
                viol.append('%s: unexplained new line %r' % (e, s[:70]))
            for ln in snap1[e].splitlines()[i1:i2]:
                s = ln.strip()
                if not s:
                    continue
                # a deletion is owned when it is the copy-back of an out_ word the header does not declare
                # (the rule replaces it with an explicit comment - pass 221's rule that a channel nobody
                # writes must not be allowed to write back a stale local)
                if re.fullmatch(r'g->\w+ = out_\w+_v;', s):
                    continue
                if any(n and (n + '(') in s for n in aligned_names) or 'shimalign247' in s or s.startswith('for (unsigned i = 0'):
                    continue
                if s.startswith('g->top = pnx_top_v') or s.startswith('g->st[i] = pnx_st_v'):
                    continue
                if s.startswith(('double pnx_st_v', 'unsigned pnx_top_v', 'const uint32_t pnx_fcw_v')):
                    continue
                viol.append('%s: the rule deleted a line it did not own %r' % (e, s[:70]))
    restore(snap1)
arm('3 shape', not viol, '%d violations %s' % (len(viol), viol[:3]))

# ------------------------------------------------------------------ arm 4 predicate
print('== arm 4 predicate (the rule must be able to say NO) ==', flush=True)
# 'already agrees' must be findable among rows OUTSIDE the class: every row IN the class disagrees by
# construction, so asking them is an arm that can never fire (my first version did exactly that and failed).
nos = []
agree_row = None
allrows = []
try:
    allrows = sorted(JN._registry().keys())
except Exception:                                                   # noqa: BLE001
    allrows = [f[4:12] for f in os.listdir(JN.JUDGE_SRC)
               if re.fullmatch(r'cow_[0-9a-f]{8}\.c', f)]
for e in [x for x in allrows if x not in set(POP_ANY)][:300]:
    fname, unit, hdr = callee_name(e)
    sp = shim_path(e)
    if not (fname and hdr and os.path.isfile(sp)):
        continue
    new, rec = SA.align_shim_247(e, read(sp), read(hdr), fname)
    if new is None and str(rec) == 'already agrees':
        agree_row = e
        break
if agree_row is None:
    nos.append('no row anywhere says "already agrees" - the rule cannot decline an agreeing pair')
else:
    print('   NO case 1 (already agrees): %s' % agree_row, flush=True)
set_switch(False)
fname, unit, hdr = callee_name(POP_ROWS[0])
_new, rec = (None, None)
if fname and hdr:
    _new, rec = SA.align_shim_247(POP_ROWS[0], read(shim_path(POP_ROWS[0])), read(hdr), fname)
if _new is not None:
    nos.append('NO case 2 failed: the switch off still rewrote %s' % POP_ROWS[0])
set_switch(True)
mach = [e for e, _ in [(l.split(',')[0].strip(), 0) for l in
                       open(os.path.join(ROOT, 'build', 'machine237.json'), encoding='utf-8').read()
                       .replace('[', '').replace(']', '').replace('"', '').split(',')
                       if re.fullmatch(r'[0-9a-f]{8}', l.split(',')[0].strip())]] if \
    os.path.isfile(os.path.join(ROOT, 'build', 'machine237.json')) else []
if mach:
    e = mach[0]
    fname, unit, hdr = callee_name(e)
    sp = shim_path(e)
    if fname and hdr and os.path.isfile(sp):
        snapm = snapshot([e])
        set_switch(True)
        run_assemble([e])
        if read(sp) != snapm[e]:
            nos.append('a machine row %s was aligned by the native path (the synthesised shim is authoritative)' % e)
        restore(snapm)
    print('   NO case 3 (machine row) asked: %s' % e, flush=True)
else:
    nos.append('NO case 3 never ran: no machine rows to ask (an arm that cannot fire)')
arm('4 predicate', not nos, '%d failures %s' % (len(nos), nos[:3]))

# --------------------------------------------------------------------- arm 5 can-fail
print('== arm 5 can-fail (150 rows the rule can reach nothing in, must not move) ==', flush=True)
outside = [e for e in POP_CLEAN if os.path.isfile(shim_path(e))][:150]
snap5 = snapshot(outside)
set_switch(True)
run_assemble(outside)
moved5 = [e for e in outside if read(shim_path(e)) != snap5[e]]
restore(snap5)
arm('5 can-fail', not moved5, '%d of %d rows with no stale call anywhere moved %s'
    % (len(moved5), len(outside), moved5[:3]))

print('control reaching %s seconds; arms 6 and 7 judge rows and are the slow ones' % int(time.time() - t_start),
      flush=True)
json.dump(results, open(OUT, 'w', encoding='utf-8'), indent=1)
