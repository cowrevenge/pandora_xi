"""Pass 225: a release that changes HEADERS must reach a PROVEN fixed point before it is pushed.

Why this exists. The goal says 'A release must reach a fixed point (callers match callee headers) and keep frozen
rows frozen before it is pushed.' The release path (build/reship_184.py) has a caller closure, but the closure is a
GUESS about who is affected: it asks 'which installed rows name a unit I changed'. It has missed rows three times
(pass 199: x64 errors 79; pass 201: 10011a00/100149b0/10014a30; pass 205: two 'file not found' plus two 'too few
arguments' after 260 re-renders, which is why that rule was reverted). Each time the compiler, not the closure, was
the authority - and I repaired it by hand with build/callers202.py. Pass 205's named reopen condition is exactly
this: prove it with NO manual callers round.

So this driver makes the compiler the arbiter and loops automatically:

  round 1  : run the release (build/reship_184.py <entries> --write, with the per-row gate and the caller closure)
  round N>1: compile EVERY unit in the tree, and re-render exactly the rows the compiler named
  stop      : a round that compiles the whole tree with no failure outside the frozen baseline

It refuses to call a round successful that did not compile, it never re-renders a frozen row (their installed text
is load-bearing for a station-refused caller - pass 207), and if the same failing entry list comes back twice it
stops and says it is not converging instead of burning another build.

Usage:  python build\\rel225.py            (env TAG, LIST=<entries json>, MAXROUNDS, ARCHS, SKIP_BASELINE=1)
The baseline whole-tree failure set is measured BEFORE the release and saved, so a pre-existing defect
(notes/BLOCKED.csv) cannot be charged to this release - and a NEW failure cannot be called pre-existing.
"""
import json
import os
import re
import subprocess
import sys
import time

HERE = os.path.dirname(os.path.abspath(__file__))
ROOT = os.path.dirname(HERE)
sys.path.insert(0, os.path.join(ROOT, 'tools'))
sys.path.insert(0, HERE)

TAG = os.environ.get('TAG', '225')
LIST = os.environ.get('LIST') or os.path.join(HERE, 'ent225crt.json')
MAXROUNDS = int(os.environ.get('MAXROUNDS', '4'))
ARCHS = tuple(a for a in (os.environ.get('ARCHS') or 'x64').split(',') if a)
DRY = (os.environ.get('DRY') or '').strip().lower() in ('1', 'on', 'yes', 'true')

ENTRIES = json.load(open(LIST, encoding='utf-8'))
if isinstance(ENTRIES, dict):
    ENTRIES = sorted({e for v in ENTRIES.values() for e in v})
print('release entries: %d  archs for the fixed-point proof: %s  tag %s%s'
      % (len(ENTRIES), ','.join(ARCHS), TAG, '  (DRY)' if DRY else ''), flush=True)

FROZEN = set()
for _f in (os.environ.get('PNX_FROZEN_FILE') or os.path.join(HERE, 'ent207withheld.json'),):
    if _f and os.path.isfile(_f):
        try:
            FROZEN |= {x for x in json.load(open(_f, encoding='utf-8')) if x}
        except Exception:
            pass
print('frozen rows the release must not move: %d' % len(FROZEN), flush=True)


def entry_of(path):
    m = re.search(r'_([0-9a-f]{8})\.c$', os.path.basename(path or ''))
    return m.group(1) if m else None


def whole_tree(archs=('x64',), label=''):
    """Compile every installed unit with the BOARD's own builder - the same code tools/status.py reports from."""
    import build as B
    import status as ST
    paths = [u[0] for u in B.units()]
    print('  compiling %d units at %s ... (%s)' % (len(paths), ','.join(archs), label), flush=True)
    t0 = time.time()
    res = ST.full_build(paths, archs=archs, build=True)
    out = {}
    for arch in archs:
        x = res[arch]
        fails = dict(x['failures'] or {})
        out[arch] = {'ok': x['ok'], 'fail': x['fail'], 'unmeasured': x['unmeasured'],
                     'ptrw': x['ptrw'], 'failures': sorted(fails)}
        print('    %s: ok=%s fail=%s unmeasured=%s ptrw=%s  (%.0fs)'
              % (arch, x['ok'], x['fail'], x['unmeasured'], x['ptrw'], time.time() - t0), flush=True)
        for rel, msg in sorted(fails.items())[:6]:
            print('      ! %s: %s' % (os.path.basename(rel), (msg or '').splitlines()[0][:150]), flush=True)
    if not out:
        raise RuntimeError('full_build returned no arch keys %s - the builder changed shape' % (archs,))
    return out


def failing_entries(res):
    s = set()
    for arch in res.values():
        for rel in arch['failures']:
            e = entry_of(rel)
            if e:
                s.add(e)
    return s


def loop_decision(fails, base_ent, frozen, tried, unfixable=()):
    """THE stop rule, factored out so it can be tested without a compiler.

    `tried` is every entry this release has already asked to re-render, so no row is rendered twice by the loop.
    `unfixable` is every row the release ASKED to render and the station REFUSED (reship's `kept-old` list): asking
    again cannot help, and a row that still fails while un-renderable means the release must give something else up
    (see the withhold step after the loop).
    A failure that predates the release (in `base_ent`) gets ONE free re-render attempt - rendering is idempotent
    and if the station refuses the row keeps its file - which is how a row like 101c49a0, failing only because a
    callee took a CRT name, is repaired by the release that fixes the name. A failure that is NEW to this release
    must go, or the release is declared not converging rather than pushed.

    Returns (verdict, entries_to_render).
    """
    new = {e for e in fails if e not in base_ent}
    stuck = sorted(e for e in fails if e in set(unfixable) and e not in frozen)
    if stuck:
        print('     stuck (the station refuses to render them, so re-rendering cannot repair them): %s'
              % stuck[:8], flush=True)
        return 'UNRENDERABLE', stuck
    queue = sorted(e for e in fails if e not in frozen and e not in tried)
    if queue:
        return 'RERENDER', queue
    if fails <= (frozen | base_ent):
        if fails and fails <= frozen:
            return 'FIXED POINT (frozen only)', []
        return 'FIXED POINT', []
    blocking = sorted(fails - frozen - base_ent)
    print('     blocking (new, already re-rendered once, still failing): %s' % blocking[:10], flush=True)
    return 'NOT CONVERGING', []


def selftest():
    """The driver must be able to say NO: a fake compiler decides the loop, with a known answer each way."""
    F = {'aaaa0001', 'aaaa0002'}                      # frozen rows (the release may not move them)
    B = {'bbbb0001'}                                  # a failure that predates the release
    cases = [
        # (fails, base, frozen, tried, expected verdict, expected rerender list)
        (set(), B, F, set(), 'FIXED POINT', []),
        (F, B, F, set(), 'FIXED POINT (frozen only)', []),
        ({'cccc0001'}, B, F, set(), 'RERENDER', ['cccc0001']),
        # the same NEW row after its re-render: not converging, do not burn another build
        ({'cccc0001'}, B, F, {'cccc0001'}, 'NOT CONVERGING', []),
        # a pre-existing failure gets its one free attempt, then the release is fixed
        (B | F, B, F, set(), 'RERENDER', ['bbbb0001']),
        (B | F, B, F, {'bbbb0001'}, 'FIXED POINT', []),
        # a new row alongside a frozen one is still this release's problem
        ({'dddd0001'} | F, B, F, {'eeee0001'}, 'RERENDER', ['dddd0001']),
        # a row the station refuses to render is NOT a row to re-ask; it names the callee to withhold
        ({'ffff0001'}, B, F, set(), 'UNRENDERABLE', ['ffff0001']),
    ]
    bad = 0
    for (fails, base, frozen, tried, want_tier, want_list) in cases:
        unf = ['ffff0001'] if want_tier == 'UNRENDERABLE' else []
        got_tier, got_list = loop_decision(fails, base, frozen, tried, unf)
        ok = got_tier == want_tier and got_list == want_list
        if not ok:
            bad += 1
        print('  %-4s fails=%-30s tried=%-16s -> %-26s %s   (want %s %s)'
              % ('ok' if ok else 'FAIL', sorted(fails)[:3], sorted(tried), got_tier, got_list,
                 want_tier, want_list))
    print('SELFTEST: %d cases, %d bad' % (len(cases), bad))
    return 0 if bad == 0 else 1


if '--selftest' in sys.argv:
    sys.exit(selftest())


def run_release(entries, crt_rule=True):
    """Ask the release path to render these rows. crt_rule=False is the WITHHOLD move: the station restores the
    name it gave the row before the naming rule existed, and its callers follow through the closure.

    A withhold has to defeat the STICKY NAMING rule as well (pass 206: a re-render must not rename an installed
    unit). Measured here: rendering 0x103149e0 with the CRT rule off still produced `fn_103149e0`, because the
    registry record from the release's own earlier round was self-consistent and stickiness honoured it - so the
    header its un-renderable caller needed never came back. Restoring a name means clearing BOTH rules, and the
    names are printed afterwards because a restored property you did not print is not a restored property.
    """
    args = [sys.executable, os.path.join(HERE, 'reship_184.py')] + [str(e) for e in entries]
    if not DRY:
        args.append('--write')
    log = os.path.join(HERE, 'rel225_reship_%s%s.log' % (TAG, '' if crt_rule else '_withhold'))
    env = dict(os.environ, TAG=TAG, PNX_CRTNAME224='1' if crt_rule else '0')
    if not crt_rule:
        env['PNX_NAMESTABLE206'] = '0'
    with open(log, 'w', encoding='utf-8') as fh:
        p = subprocess.run(args, cwd=ROOT, stdout=fh, stderr=subprocess.STDOUT,
                           env=env, creationflags=0x08000000)
    tail = [l for l in open(log, encoding='utf-8', errors='replace').read().splitlines() if l.strip()][-4:]
    print('  reship exit=%d%s; %s' % (p.returncode, '' if crt_rule else ' (withhold)',
                                      ' / '.join(tail)[:300]), flush=True)
    if not crt_rule and not DRY:
        try:
            reg = json.load(open(os.path.join(ROOT, 'notes', 'native_registry.json'), encoding='utf-8'))
        except Exception:                                         # noqa: BLE002
            reg = {}
        for e in entries:
            print('    restored: %s now publishes name=%s header=%s'
                  % (e, (reg.get(e) or {}).get('name'), (reg.get(e) or {}).get('header')), flush=True)
    return p.returncode


def kept_old():
    """Rows the release ASKED to render and the station REFUSED (reship's own list). Re-asking one is wasted
    compute and a wasted whole-tree build, so the loop treats them as un-repairable-by-rendering."""
    p = os.path.join(ROOT, 'notes', 'PASS%s_RESHIPPED.csv' % TAG)
    if not os.path.isfile(p):
        return set()
    import csv
    out = set()
    for row in csv.DictReader(open(p, encoding='utf-8', errors='replace')):
        if (row.get('action') or '').strip() == 'reshipped':
            continue
        e = (row.get('entry') or '').strip()
        if re.fullmatch(r'[0-9a-f]{8}', e or ''):
            out.add(e)
    return out


def callees_of(caller_entries, candidates):
    """Which of `candidates` do these un-renderable callers actually call? The caller's OWN vendor text is the
    only authority (three spellings: an immediate, COW_ADDR_LIFT_, f_<entry>)."""
    import sys as _s
    _s.path.insert(0, os.path.join(ROOT, 'tools'))
    import nativeize as NZ                                        # noqa: E402
    pats = {e: re.compile(r'0x0*%s(?![0-9a-f])|COW_ADDR_LIFT_%s|\bf_%s' % (e, e, e), re.I)
            for e in candidates}
    hits = set()
    for c in caller_entries:
        p = os.path.join(NZ.LIFTED, 'cow_%s.c' % c)
        if not os.path.exists(p):
            continue
        txt = open(p, encoding='utf-8', errors='replace').read()
        for e, pat in pats.items():
            if pat.search(txt):
                hits.add(e)
    return sorted(hits)


baseline = {}
if (os.environ.get('SKIP_BASELINE') or '').strip().lower() in ('1', 'on', 'yes', 'true'):
    print('\n--- baseline: SKIPPED by env (the failure set below is NOT priced as pre-existing) ---', flush=True)
else:
    print('\n--- baseline: what does the tree compile to BEFORE the release? ---', flush=True)
    baseline = whole_tree(('x64', 'x86'), 'baseline')
    json.dump(baseline, open(os.path.join(HERE, 'rel225_baseline_%s.json' % TAG), 'w'), indent=1)
BASE_ENT = failing_entries(baseline)
BASE_FROZEN = {e for e in BASE_ENT if e in FROZEN}
print('baseline failing entries: %d (of them frozen: %d)' % (len(BASE_ENT), len(BASE_FROZEN)), flush=True)

verdict = 'UNKNOWN'
tried = set()
unfixable = set()
withheld = set()
rounds = 0
entries = list(ENTRIES)
if (os.environ.get('PROOF_ONLY') or '').strip().lower() in ('1', 'on', 'yes', 'true'):
    print('\n--- PROOF_ONLY: the release rounds were already run; this round is the compiler speaking ---',
          flush=True)
    entries = []
for rnd in range(1, MAXROUNDS + 1):
    rounds = rnd
    print('\n########## release round %d: %d row(s) to render %s'
          % (rnd, len(entries), entries[:8]), flush=True)
    if not entries and rnd > 1:
        print('  nothing left to render', flush=True)
    if entries:
        tried |= set(entries)
        run_release(entries)
        unfixable |= kept_old()
        print('  rows the station refused to render so far: %d %s'
              % (len(unfixable), sorted(unfixable)[:6]), flush=True)
    print('  fixed-point proof: compiling the whole tree at %s' % ','.join(ARCHS), flush=True)
    res = whole_tree(ARCHS, 'round %d' % rnd)
    with open(os.path.join(HERE, 'rel225_round%d_%s.json' % (rnd, TAG)), 'w') as _fh225:
        json.dump(res, _fh225, indent=1)

    fails = failing_entries(res)
    verdict, nxt = loop_decision(fails, BASE_ENT, FROZEN, tried - set(entries), unfixable)
    new = {e for e in fails if e not in BASE_ENT}
    print('  failing entries %d; NEW since baseline %d %s; frozen %d %s -> %s %s'
          % (len(fails), len(new), sorted(new)[:8], len(fails & FROZEN),
             sorted(fails & FROZEN)[:6], verdict, nxt[:8]), flush=True)
    if verdict == 'UNRENDERABLE':
        # PASS 203 s rule applied to a rename: a rename is admissible only when EVERY installed caller of that row
        # can still render. One caller the station refuses (here: guest plumbing left after rewrite) is not a row to
        # re-ask forever - it names the callee whose rename this release must give up. Withholding is not a
        # hand-edit: the station renders the row again with the naming rule OFF, and its callers follow through the
        # release closure. Withheld rows are printed, never silently kept, and recorded in notes/BLOCKED.csv.
        callees = callees_of(set(nxt), set(ENTRIES) - withheld)
        if not callees or len(callees) > 8:
            print('  cannot name a small set of callees to give up (%s) - STOP and inspect'
                  % callees[:10], flush=True)
            verdict = 'NOT CONVERGING'
            break
        print('  WITHHOLD the rename of %d callee(s) %s to keep their un-renderable caller building'
              % (len(callees), callees), flush=True)
        withheld |= set(callees)
        tried |= set(callees)
        unfixable -= set(nxt)          # the caller stops being a failure once its callee keeps its old header
        run_release(callees, crt_rule=False)
        entries = []                   # the withhold already rendered the callees AND their callers; next round is proof only
        continue
    if not nxt:
        break
    entries = nxt

if verdict == 'UNKNOWN':
    verdict = 'ROUNDS EXHAUSTED'
print('\nrel225 %s: %s after %d round(s); baseline failures %d (frozen %d)'
      % ('DRY' if DRY else 'WRITE', verdict, rounds, len(BASE_ENT), len(BASE_FROZEN)), flush=True)
if withheld:
    print('WITHHELD renames (still taking a CRT name; record them in notes/BLOCKED.csv): %s'
          % sorted(withheld), flush=True)
print('VERDICT: %s' % verdict, flush=True)
json.dump({'verdict': verdict, 'rounds': rounds, 'tried': sorted(tried), 'unfixable': sorted(unfixable),
           'withheld': sorted(withheld)},
          open(os.path.join(HERE, 'rel225_result_%s.json' % TAG), 'w'), indent=1)
