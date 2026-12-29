"""The standing judge queue on the 32-bit harness - the store the goal counts.

Why this exists: tools/judge_native.run() (what build/judge_loop.py drives) is the x64 prover, and the goal says
`judged gold on the 32-bit judge, with the sabotage control, is the main progress number`. The x64 store is
still real coverage, but a row is only gold FOR THE GOAL once the 32-bit harness says so. So this drains the
backlog on the right judge, in any order, and is resumable.

Differences from the queue:
  - judge_x86 (GUEST_BASE 0, RD 0) - what native units need
  - the sabotage control runs on THAT judge (tools/judge_native.poison_control re-runs the x64 prover, which is
    a different claim), so a gold row is only marked verified when the poisoned shim makes it fail HERE
  - a row is re-asked singly whenever the prover gave a no-answer reason (no_adapter / link_error / ...): those
    are machinery gaps, not verdicts, and the same row judged alone usually returns a real answer
  - store: build/judge/verdicts_x86.json, mirrored to notes/judged_x86.json because build/ is gitignored and
    this is the number the README headline reports

Pools: XPOOL=todo (default) = rows with no verdict on EITHER judge (never judged), oldest-first by entry;
XPOOL=changed = every installed row (re-ask every byte); XPOOL=<file.json> = a JSON list.
XPOOL=stale (PASS 220) = every GOLD row whose recorded fingerprint is missing or no longer matches the unit,
header and shim it was judged from. That promise is what this file always claimed and never kept: `src` is
the constant 'native-x86', not a hash, so no verdict ever noticed that the bytes had moved.
"""
import importlib.util
import json
import os
import re
import sys
import time

HERE = os.path.dirname(os.path.abspath(__file__))
ROOT = os.path.dirname(HERE)
sys.path.insert(0, os.path.join(ROOT, 'tools'))

STORE = os.path.join(ROOT, 'build', 'judge', 'verdicts_x86.json')
MIRROR = os.path.join(ROOT, 'notes', 'judged_x86.json')
X64 = os.path.join(ROOT, 'build', 'judge', 'verdicts.json')

# PASS 230: WORKER MODE. build/drain230.py runs N of these at once, so every path this process WRITES must be
# private, or two workers corrupt each other's verdicts:
#   * the store and the mirror  -> per worker (the supervisor's merge is the ONLY writer of the counted store)
#   * build/judge_src           -> a private COPY, because poison_x86 rewrites the shim it sabotages while another
#     worker may be reading that same shim as a callee. A hardlink would not do: writing through a hardlink writes
#     the shared file.
#   * build/judge_tree          -> per worker (assemble() rmtree's and rebuilds it on every run)
#   * build/judge/proof_x86.json-> per worker
# The 32-bit prover scratch in the vendor tree is already private per PNX_X86_TAG (judge_native, pass 220).
WORKER = (os.environ.get('XWORKER') or '').strip()
if WORKER != '':
    WDIR = os.path.join(ROOT, 'build', 'drain230', 'w%s' % WORKER)
    os.makedirs(WDIR, exist_ok=True)
    # ONE process per slot, held by the operating system (tools/pnx_lock.py says why). Before anything in the slot
    # is touched: the first thing a second process would do is refresh the shim copy the first one compiles from.
    sys.path.insert(0, os.path.join(ROOT, 'tools'))
    import pnx_lock as _pnx_lock                                 # noqa: E402
    if not _pnx_lock.take(os.path.join(WDIR, 'slot.lock')):
        print('slot w%s is held by another live process (pid %s) - this one leaves, nothing was touched'
              % (WORKER, _pnx_lock.holder(os.path.join(WDIR, 'slot.lock')) or '?'), flush=True)
        sys.exit(_pnx_lock.BUSY)
    STORE = os.path.join(WDIR, 'verdicts_x86.json')
    MIRROR = os.path.join(WDIR, 'mirror.json')
    X64 = os.path.join(ROOT, 'build', 'judge', 'verdicts.json')     # read only; the counted x64 store
    JUDGE_SRC_W = os.path.join(WDIR, 'judge_src')
    TREE_W = os.path.join(WDIR, 'judge_tree')
    PROOF_W = os.path.join(WDIR, 'proof_x86.json')
    _shared = os.path.join(ROOT, 'build', 'judge_src')
    if not os.path.isdir(JUDGE_SRC_W):
        import shutil
        shutil.copytree(_shared, JUDGE_SRC_W)
    else:
        # keep the copy current: a release or a re-render writes new shims into the shared dir while we run
        import shutil
        for _f in os.listdir(_shared):
            _a, _b = os.path.join(_shared, _f), os.path.join(JUDGE_SRC_W, _f)
            try:
                if not os.path.isfile(_b) or os.path.getmtime(_a) > os.path.getmtime(_b):
                    shutil.copyfile(_a, _b)
            except OSError:
                pass
BUDGET = float(os.environ.get('XBUDGET', '1500'))
CHUNK = int(os.environ.get('XCHUNK', '8'))
# PASS 239: see the booking site - a no-answer must not replace a still-valid gold record.
GOLDSAFE239 = (os.environ.get('PNX_DRAIN_GOLDSAFE239') or '1').strip().lower() in (
    '1', 'on', 'yes', 'true')

NO_ANSWER = ('compile_blocked', 'link_error', 'harness_timeout', 'build_exception',
             'no_adapter', 'no_row_output', 'no_generated_body', 'awaiting_solo',
             # PASS 238: this file's OWN name for "the judge returned no record for the row" (booked
             # below when v.get(e) is empty). The prover can never say it, so it was missing from the
             # set this file copied from lift_proof - and 44 machine rows were counted as judged
             # forever. A row with no verdict is not a verdict.
             'queue_missing')

# The invariant with the prover is a SUBSET test, not equality: every reason the PROVER books as
# 'did not answer' must be askable here, and this file may add its own names for the same idea
# (pass 234 asserted equality, which silently excluded the reasons only this file can produce).
try:
    _lp = os.path.join(os.environ.get('COW_VENDOR_WORKING') or
                       r'D:\Projects\ffxi_disassembly\Cow_kuluu_xi_anything',
                       'tools', 'cow', 'ghidra', 'lift_proof.py')
    if os.path.isfile(_lp):
        _txt = open(_lp, encoding='utf-8', errors='replace').read()
        _m = re.search(r'NO_ANSWER = \((.*?)\)', _txt, re.S)
        if _m:
            _prover = set(x.strip().strip('"\'') for x in _m.group(1).split(',') if x.strip())
            _missing = sorted(_prover - set(NO_ANSWER))
            if _missing:
                print('  warning: the prover calls these no-answer and this file does not: %s' % _missing,
                      flush=True)
except Exception as _exc:                                  # noqa: BLE001
    print('  warning: the prover no-answer check did not run: %r' % _exc, flush=True)



# PASS 244: durability for the files this queue owns.  Four workers were crash-looping on a store
# a kill had left half-written (json.decoder.JSONDecodeError: Extra data), each restart re-reading
# the same torn file.  A write must be all-or-nothing and a read must cost the rows in the file,
# not the worker.  PNX_STOREREADY244=0 puts the bare json.load / json.dump back.
STOREREADY244 = (os.environ.get('PNX_STOREREADY244') or '1').strip().lower() in (
    '1', 'on', 'yes', 'true')


def load_json(path, default=None):
    """Read a JSON file this queue owns, and NEVER die on one.

    A second process (the supervisor's merge) reads these while a worker writes them, and a kill
    mid-dump leaves 'Extra data' - so retry a few times for a transient read, then quarantine the
    file and hand back the default.  Quarantining (not deleting) keeps the evidence: the rows in a
    torn store are lost either way, but a name ending .corrupt-<ts> says why.
    """
    if default is None:
        default = {}
    if not os.path.isfile(path):
        return default
    if not STOREREADY244:
        return json.load(open(path, encoding='utf-8'))
    for _i in range(4):
        try:
            with open(path, encoding='utf-8') as fh:
                return json.load(fh)
        except FileNotFoundError:
            return default
        except (ValueError, OSError):
            time.sleep(1.0)
    bad = '%s.corrupt-%s' % (path, int(time.time()))
    try:
        os.replace(path, bad)
        print('  store %s did not parse; quarantined as %s and starting from empty'
              % (os.path.basename(path), os.path.basename(bad)), flush=True)
    except OSError:
        print('  store %s did not parse and could not be moved; starting from empty'
              % os.path.basename(path), flush=True)
    return default


def save_json(path, obj, indent=1):
    """Write a JSON file this queue owns so a kill can never leave a half file."""
    if not STOREREADY244:
        json.dump(obj, open(path, 'w'), indent=indent)
        return
    tmp = '%s.tmp%d' % (path, os.getpid())
    with open(tmp, 'w', encoding='utf-8') as fh:
        json.dump(obj, fh, indent=indent)
    os.replace(tmp, path)


def load_judge(tag):
    spec = importlib.util.spec_from_file_location('jg_' + tag, os.path.join(ROOT, 'tools', 'judge_native.py'))
    mod = importlib.util.module_from_spec(spec)
    sys.modules['jg_' + tag] = mod
    spec.loader.exec_module(mod)
    if WORKER != '':
        # worker mode: every path the judge WRITES is private to this shard
        mod.JUDGE_SRC = JUDGE_SRC_W
        mod.TREE = TREE_W
        mod.PROOF_X86 = PROOF_W
        mod.PROOF = os.path.join(os.path.dirname(PROOF_W), 'proof.json')
    return mod


def universe():
    """Every vendor lifted entry - the 21,505 the board counts against."""
    d = os.path.join(ROOT, 'vendor', 'cow_ffxi_disassembly', 'src', 'lifted')
    out = []
    if os.path.isdir(d):
        for f in os.listdir(d):
            m = re.fullmatch(r'cow_([0-9a-f]{8})\.c', f)
            if m:
                out.append(m.group(1))
    return sorted(out)


def units_on_disk():
    out = {}
    for dp, _d, fs in os.walk(os.path.join(ROOT, 'src', 'native')):
        for f in fs:
            m = re.search(r'_([0-9a-f]{8})\.c$', f)
            if m:
                out[m.group(1)] = os.path.join(dp, f)
    return out


_SIZES234 = None
_RE234 = re.compile(r'_([0-9a-f]{8})\.c$')


def unit_sizes():
    """entry -> generated unit size in bytes, cached for the process. The registry does not move during a drain run, and reading
    all 21,505 records per relaunch cost more than the queue's own bookkeeping (it blew a 240 s shell cap in the
    pass-234 gate). Empty on failure: the sort then falls back to entry order, which is still a queue, not a lie.
    """
    global _SIZES234
    if _SIZES234 is None:
        out = {}
        try:
            # Do NOT `import build` here: this file lives in build/, so that name binds the build DIRECTORY as a
            # namespace package and the read silently yields nothing (measured: 21,280 by hand, 0 through the
            # function). units_on_disk() is this file's own authority on which units exist.
            for _e, _p in units_on_disk().items():
                out[_e] = os.path.getsize(_p)
        except Exception:                          # noqa: BLE001 - a sort key is not worth losing the pool
            out = {}
        _SIZES234 = out
    return _SIZES234


def _ts235(iso):
    """The booking time as a comparable number, or 0 when the row does not say. 0 means 'unknown', and the
    caller treats unknown as 'ask' - absence of provenance is not proof."""
    try:
        return time.mktime(time.strptime((iso or '')[:19], '%Y-%m-%dT%H:%M:%S'))
    except Exception:                              # noqa: BLE001
        return 0.0


def _paths_of_235(entry):
    """Every file that decides what this callee contributes to a link: its unit, its header, its shim."""
    out = []
    try:
        for p in _J235_native_files_for(entry):
            if p:
                out.append(p)
        rec = _registry235().get(entry) or {}
        up = _J235_unit_paths().get(entry)
        if up and rec.get('name'):
            hp = os.path.join(os.path.dirname(up), '%s_%s.h' % (rec.get('name'), entry))
            out.append(hp)
        out.append(os.path.join(ROOT, 'build', 'judge_src', 'cow_%s.c' % entry))
    except Exception:                              # noqa: BLE001
        pass
    return out


def _registry235():
    global _REG235
    if _REG235 is None:
        try:
            _REG235 = json.load(open(os.path.join(ROOT, 'notes', 'native_registry.json'), encoding='utf-8'))
        except Exception:                          # noqa: BLE001
            _REG235 = {}
    return _REG235


def _J235_native_files_for(entry):
    try:
        sys.path.insert(0, os.path.join(ROOT, 'tools'))
        import judge_native as _JN
        return _JN.native_files_for(entry)
    except Exception:                              # noqa: BLE001
        return []


def _J235_unit_paths():
    """entry -> installed unit path. The map lives in judge_native (cached walk); calling a
    name that was never defined here silently cost this gate its unit/header paths."""
    try:
        sys.path.insert(0, os.path.join(ROOT, 'tools'))
        import judge_native as _JN
        return _JN._unit_paths_235()
    except Exception:                              # noqa: BLE001
        return {}


_REG235 = None


def linked_is_current(JN, e, v, cfp_on=True):
    """Is the code this row LINKED still the code it was proved against?

    One definition, used by the stale selector AND by the board's re-proved row: a board number that re-implements
    the queue's predicate is a number that will quietly disagree with it.

    With a stored cfp this is exact. Without one - every row booked before pass 235 - the alternative is not to
    assume staleness (that re-asked 4,659 rows and 1,214 gold claims on the strength of an absent field); it is to
    ask the question with the data that exists: did any file the row links change after it was booked. No booking
    time means no answer, and no answer means ask.
    """
    if not cfp_on:
        return True
    stored = (v or {}).get('cfp')
    if stored:
        return stored == JN.callee_fingerprint_235(e)
    booked = _ts235((v or {}).get('ts'))
    if not booked:
        return False
    for c in (JN.callees_of_235(e) or []):
        for p in _paths_of_235(c):
            try:
                if os.path.getmtime(p) > booked:
                    return False
            except OSError:
                return False                     # unreadable: doubt re-asks
    return True



# PASS 244: ONE predicate for 'the machinery did not answer', used by every queue position in this
# file.  It used to be `tier == 'error' and why in NO_ANSWER` written twice, and both halves drifted
# from what lift_proof actually books: a compile failure arrives at tier 'nocompile', and a row the
# compiler NAMES arrives as why='compile:<diag>' (lift_proof.py:1451), a spelling no set here can
# contain.  1,246 rows (14.3% of the 'judged' board) sat frozen by that - never compared, never asked
# again.  PNX_NOANSWER_COMPILE244=0 puts the old exact-match set and the error-only tier back.
NOANSWER_TIERS244 = ('error', 'nocompile')
NOANSWER_COMPILE244 = (os.environ.get('PNX_NOANSWER_COMPILE244') or '1').strip().lower() in (
    '1', 'on', 'yes', 'true')


def is_noanswer_why(why):
    """Does this reason mean the machinery gave up?  (A NAME test: 'compile:' is a FAMILY the prover
    generates from the diagnostic, not a name we could keep in sync by hand.)"""
    if not why:
        return False
    if why in NO_ANSWER:
        return True
    return bool(NOANSWER_COMPILE244) and str(why).startswith('compile:')


def is_noanswer_rec(v):
    """Is this STORE RECORD a non-answer?  Tier plus reason, asked the prover's way."""
    if not v:
        return False
    if v.get('tier') not in NOANSWER_TIERS244:
        return False
    return is_noanswer_why(v.get('why'))


def noanswer_reasons():
    """Reasons that mean 'the machinery did not answer', not 'the judge said no'.

    The drain's OWN NO_ANSWER name - the same tuple the single-row retry already uses - so this file does not
    grow a second copy of a set that must agree with the prover (pass 224's stranded rows came from exactly
    that drift; the apply gate asserts the two are equal). Empty when the switch is off.
    """
    if os.environ.get('PNX_DRAIN_NOANSWER', '1').strip().lower() in ('0', 'off', 'no', 'false'):
        return ()
    return NO_ANSWER


def unanswered(have, e):
    """May the drain still ask row e?

    A row the store holds only as a no-answer has NEVER been judged: there was no side A against side B, only a
    build or a link that gave up. Every queue position in this file has to agree, because a filter written for
    genuinely-judged rows silently froze 373 of them as non-gold. A row is re-asked at most
    PNX_DRAIN_NOANSWER_MAX times so a unit that will never link cannot occupy a core forever.
    """
    if e not in have:
        return True
    v = have.get(e) or {}
    reasons = noanswer_reasons()
    if not reasons or not is_noanswer_rec(v):
        return False
    tries = int(v.get('na') or 0)
    return tries < int(os.environ.get('PNX_DRAIN_NOANSWER_MAX', '6'))


def asked_at(v):
    """When was this row last asked? `asked` is set when a proven gold was kept over a machinery no-answer: the
    record keeps the time of its proof, and without a second stamp the row would look unasked forever."""
    return max(_ts235((v or {}).get('ts')), _ts235((v or {}).get('asked')))


_CUR_MEMO = {}                  # entry -> (the record's stamps, answer); drain230.shards() empties it per plan


def is_current(JN, e, v, cfp_on=True):
    """Was row e judged on the bytes and the links that are on disk now? One answer per plan: two pools ask the
    same row, and each ask reads the unit, its header, its shim and every callee."""
    key = (v.get('fp'), v.get('cfp'), v.get('ts'))
    hit = _CUR_MEMO.get(e)
    if hit is not None and hit[0] == key:
        return hit[1]
    try:
        cur = bool(v.get('fp') == JN.verdict_fingerprint_220(e) and linked_is_current(JN, e, v, cfp_on))
    except Exception:                              # noqa: BLE001 - an unreadable row must be re-asked, not trusted
        cur = False
    _CUR_MEMO[e] = (key, cur)
    return cur


def blocked(JN, have, e):
    """True when row e links a callee that is not gold in `have`.

    Measured on main 3d925e381, the 3,836 rows judged in the engine's first two hours:
        calls nothing               750 rows   81.1% gold
        every callee gold           730 rows   58.8% gold
        some callee not gold      2,356 rows   16.9% gold   (772 of them `fault`: the callee's own failure)
    A unit runs its callees for real, so it cannot pass before they do. Asked first, a blocked row costs a
    judge run now and another when its callee is fixed."""
    try:
        for c in (JN.callees_of_235(e) or ()):
            if c != e and (have.get(c) or {}).get('tier') != 'gold':
                return True
    except Exception:                              # noqa: BLE001 - doubt does not hold a row back
        pass
    return False


def ready_first(JN, have, rows):
    """The same rows, those that can pass now first; the given order is kept inside each half. A row that is
    gold in the store stays in the first half whatever it calls: a stale gold is re-proved before anything else."""
    first, later = [], []
    for e in rows:
        v = have.get(e) or {}
        (later if v.get('tier') != 'gold' and blocked(JN, have, e) else first).append(e)
    return first + later


def changed_since(JN, e, when):
    """Did any file row e is judged from (its unit, header, shim, and those of its callees) change after `when`?"""
    try:
        paths = list(JN.native_files_for(e)) + [os.path.join(ROOT, 'build', 'judge_src', 'cow_%s.c' % e)]
        for c in (JN.callees_of_235(e) or []):
            paths += _paths_of_235(c)
        for p in paths:
            # `when` is a verdict's time cut to the second: a file written in that same second is not 'after' it
            if os.path.isfile(p) and os.path.getmtime(p) > when + 1.0:
                return True
    except Exception:                              # noqa: BLE001 - doubt asks
        return True
    return False


def due(have, e, since):
    """Is row e still to be asked under a plan made at `since` (seconds)?

    A plan is a list of rows somebody already decided to ask, and most of them HOLD a verdict: that is what stale
    means. unanswered() is False for all of those, so using it to re-slice a shard threw the shard away: on the
    store of 85e300287 it keeps 169 of 3,000 stale rows. A row leaves the plan when it was asked after the plan
    was made, whatever the answer was. A machinery no-answer leaves it too (the queue already asked it a second
    time, alone); the `noanswer` pool is where those come back. With no plan time this is unanswered(), as before.
    """
    if not since:
        return unanswered(have, e)
    v = have.get(e)
    return not v or asked_at(v) < since


def pool(have):
    """The rows of this pool that may be judged. THE RULE: only true 64-bit units (tools/pnx_true64.py). A verdict on
    a unit that still runs on 32-bit addresses proves nothing this project keeps."""
    rows = _pool(have)
    sys.path.insert(0, os.path.join(ROOT, 'tools'))
    import pnx_true64 as _T64
    if not _T64.only_true64():
        return rows
    box = _T64.boxed_units()
    keep = [e for e in rows if e not in box]
    print('  true 64-bit only: %d of %d rows may be judged, %d still hold 32-bit addresses (notes/true64.tsv)'
          % (len(keep), len(rows), len(rows) - len(keep)), flush=True)
    return keep


def _pool(have):
    mode = os.environ.get('XPOOL', 'todo')
    if mode == 'noanswer':
        # PASS 234: the rows the predicate above still allows. SMALLEST generated unit FIRST: this pool exists
        # to turn a machinery no-answer into a verdict, so the objective is verdicts per hour on a shared core,
        # and the giants are exactly the rows that failed the machinery (a link that cannot finish, a chunk over
        # the environment cap). The goal's Phase 3 tie-break agrees - 'take the group's SMALLEST unit' - because
        # that is where a mechanism is legible. The big ones sink to the end of the same pool and the re-ask cap
        # keeps any of them from owning a core.
        rows = [e for e, v in sorted((have or {}).items())
                if is_noanswer_rec(v)
                and int(v.get('na') or 0) < int(os.environ.get('PNX_DRAIN_NOANSWER_MAX', '6'))]
        sizes = unit_sizes()
        rows.sort(key=lambda e: (sizes.get(e, 0), e))
        print('  noanswer: %d rows hold a reason the prover itself does not call an answer (%s)'
              % (len(rows), ','.join(noanswer_reasons()) or 'switch off'), flush=True)
        return rows
    if mode == 'calls':
        # Units that CALL something, not gold, whose verdict is older than the code it was proved against. They
        # come smallest first: of the 934 re-judged after the call fixes, the smallest quarter gave 17% gold and
        # the largest 3%.
        sys.path.insert(0, os.path.join(ROOT, 'tools'))
        import judge_native as _J
        rows = []
        on_disk = units_on_disk()                  # a row with no unit cannot be asked
        for e, v in sorted((have or {}).items()):
            if not v or v.get('tier') == 'gold' or e not in on_disk:
                continue
            try:
                if not _J.callees_of_235(e):
                    continue
            except Exception:                      # noqa: BLE001 - an unreadable row must be re-asked, not trusted
                pass
            if is_current(_J, e, v, True):
                continue
            rows.append(e)
        sizes = unit_sizes()
        rows.sort(key=lambda e: (sizes.get(e, 0), e))
        n_all = len(rows)
        if (os.environ.get('PNX_READY_FIRST') or '1').strip().lower() in ('1', 'on', 'yes', 'true'):
            n_later = sum(1 for e in rows if blocked(_J, have, e))
            rows = ready_first(_J, have, rows)
            print('  calls: %d calling units hold a verdict older than their code; %d can pass now and go first, '
                  '%d wait on a callee that is not gold yet' % (n_all, n_all - n_later, n_later), flush=True)
        else:
            print('  calls: %d calling units hold a verdict older than their code' % n_all, flush=True)
        return rows
    if mode == 'stale':
        # PASS 220: the goal is that judged gold is the REAL number. A gold row whose bytes moved since it was
        # proved is not a claim about this tree, so ask it again. The fingerprint comes from the shipping judge
        # (tools/judge_native.py), not from a copy of its logic here - a probe that re-implements the solver is
        # how inert rules got shipped in passes 146 and 154.
        sys.path.insert(0, os.path.join(ROOT, 'tools'))
        import judge_native as _J
        # PASS 223: not just gold. A `fail` booked on bytes that no longer exist is not a real number either, and
        # re-asking can also MOVE A ROW TO GOLD because the passes since those verdicts (207 narrow-width globals,
        # 219 the stub translation unit, 221 the consumed-register rule, 222 the seam stub) changed what the judge
        # compiles. The goal's queue order is honoured by SORTING, not by dropping rows: gold first so the headline
        # cannot quietly drift, then everything else.
        # PASS 235: the row's own bytes are not the whole claim. A release that re-renders a CALLEE leaves every
        # caller's fp current while the exe that produced that verdict contained different code, so stale must ask
        # on the callee stamp too. Rows the pass-235 probe PROVED have a moved callee go first (that is the
        # evidence, not a guess), then gold (the headline must not drift), then everything else.
        moved = set()
        try:
            _cf = os.path.join(ROOT, 'build', 'cfp235.json')
            if os.path.isfile(_cf):
                moved = set(json.load(open(_cf, encoding='utf-8')).get('suspects') or {})
        except Exception:                          # noqa: BLE001 - the ordering hint is not a correctness input
            moved = set()
        cfp_on = (os.environ.get('PNX_CALLEEFINGERPRINT235') or '1').strip().lower() not in (
            '0', 'off', 'no', 'false')

        gold, other, linked = [], [], []
        for e, v in sorted((have or {}).items()):
            if not v:
                continue
            if is_current(_J, e, v, cfp_on):
                continue                         # proved against the bytes AND the links we have
            if e in moved:
                linked.append(e)
            elif v.get('tier') == 'gold':
                gold.append(e)
            else:
                other.append(e)
        print('  stale: %d rows had a callee proven to move, %d gold, %d other to re-ask (callee stamp %s)'
              % (len(linked), len(gold), len(other), 'on' if cfp_on else 'off'), flush=True)
        return linked + gold + other
    if mode.endswith('.json') and os.path.isfile(os.path.join(HERE, mode)):
        # the order in the file is the order somebody chose (best yield first); sorting by address threw it away
        rows = list(dict.fromkeys(json.load(open(os.path.join(HERE, mode), encoding='utf-8'))))
        # filter by what the store already holds. The file is a PLAN, not a queue position: without this a
        # restart re-asks the rows it already judged (it burned 330 rows of work and reported no growth,
        # because the printed 'judged' count and the pool both ignored the store). XREFRESH=1 re-asks anyway.
        if os.environ.get('XREFRESH', '') != '1':
            rows = [e for e in rows if due(have, e, float(os.environ.get('XPLAN') or 0))]
        return rows
    u = units_on_disk()                                # only rows we can actually judge
    if mode == 'changed':
        import hashlib
        want = []
        for e, p in sorted(u.items()):
            v = have.get(e) or {}
            want.append(e)                             # re-ask everything installed (bytes change on every rule)
        return want
    done = set(have) | set(json.load(open(X64, encoding='utf-8'))) if os.path.isfile(X64) else set(have)
    return [e for e in sorted(u) if e not in done]


def _lock_in_log_239(JN):
    """True when the newest prover log in THIS worker's scratch says LNK1104 'cannot open file'.

    Only that message. A real undefined symbol is not a timing problem and must stay an error.
    """
    try:
        bd = getattr(JN, 'X86_BUILD_DIR', None) or os.path.join(
            JN.VENDOR_WORKING, 'build', 'lift_pnx32_x86')
        if not bd or not os.path.isdir(bd):
            return False
        logs = [os.path.join(bd, f) for f in os.listdir(bd) if f.endswith('.log')]
        if not logs:
            return False
        newest = max(logs, key=os.path.getmtime)
        if time.time() - os.path.getmtime(newest) > 120:
            return False
        txt = open(newest, encoding='utf-8', errors='replace').read(200000)
        return 'LNK1104' in txt and 'cannot open file' in txt
    except Exception:                                           # noqa: BLE001
        return False


def poison_x86(JN, entries):
    """Sabotage, on the 32-bit judge. A PASS is not a PASS until this makes it fail."""
    if not entries:
        return True
    backup, keep = {}, JN.VERDICTS
    JN.VERDICTS = (os.path.join(os.path.dirname(PROOF_W), 'verdicts_x86_poison.json') if WORKER != ''
                   else os.path.join(ROOT, 'build', 'judge', 'verdicts_x86_poison.json'))
    try:
        for e in entries:
            p = os.path.join(JN.JUDGE_SRC, 'cow_%s.c' % e)
            if os.path.exists(p):
                backup[p] = open(p, encoding='utf-8').read()
        if len(backup) != len(entries):
            print('  poison(x86): %d of %d rows have no shim - not trusted'
                  % (len(backup), len(entries)), flush=True)
        for p, txt in backup.items():
            m = re.search(r'(?m)^(\s*)((?:uint32_t\s+r\s*=\s*)?[A-Za-z_]\w*\([^;]*\);)$', txt)
            if not m:
                print('  poison(x86): no native call site in %s - cannot trust this row'
                      % os.path.basename(p), flush=True)
                return False
            open(p, 'w', encoding='utf-8').write(
                txt[:m.start()] + '    wr32(0x10485699u, 0xDEADBEEFu); /* POISON */\n' + txt[m.start():])
        # PASS 238: assemble() re-synthesises a machine row's shim every run, which would delete the
        # scribble written above before the poisoned run started. Declare the control in flight so the
        # file I just edited survives into the run that is supposed to fail.
        os.environ['PNX_POISON_INFLIGHT'] = '1'
        if not JN.assemble(entries):
            return False
        if os.path.exists(JN.VERDICTS):
            os.remove(JN.VERDICTS)      # a control that reads last run's file reports a sabotage that never ran
        v = JN.judge_x86(entries)
        still = sum(1 for e in entries if (v.get(e) or {}).get('tier') == 'gold')
        print('  poison(x86): %d of %d still gold after sabotage' % (still, len(entries)), flush=True)
        return still == 0
    except Exception as exc:                                  # noqa: BLE001
        print('  poison(x86) raised %r - rows stay untrusted' % exc, flush=True)
        return False
    finally:
        os.environ.pop('PNX_POISON_INFLIGHT', None)     # clean copies may be regenerated again
        for p, txt in backup.items():
            open(p, 'w', encoding='utf-8').write(txt)
        JN.VERDICTS = keep
        try:
            JN.assemble(entries)                              # clean copies back in the tree
        except Exception:                                     # noqa: BLE001
            pass


def main():
    have = load_json(STORE, {})
    todo = pool(have)
    print('32-bit queue: %d rows to ask (store holds %d)' % (len(todo), len(have)), flush=True)
    if not todo:
        g = sum(1 for v in have.values() if (v or {}).get('tier') == 'gold')
        t = sum(1 for v in have.values() if (v or {}).get('tier') == 'gold' and v.get('verified'))
        print('all asked. gold %d, control-trusted %d, judged %d' % (g, t, len(have)))
        return 0
    JN = load_judge('q32')
    JN.VERDICTS = STORE
    os.environ['PNX_X86_BOOK'] = '1'                          # judge_x86 must not redirect away from the store
    os.environ.setdefault('COWDIFF_CALLS', '')                # only when diagnosing; it costs output volume
    t0 = time.time()
    asked = 0
    while todo and time.time() - t0 < BUDGET:
        if os.path.isfile(os.path.join(HERE, 'drain.finish')):
            print('finish asked: the last chunk is booked, leaving', flush=True)
            break
        batch, todo = todo[:CHUNK], todo[CHUNK:]
        try:
            v = JN.judge_x86(batch) or {}
        except Exception as exc:                              # noqa: BLE001
            print('  chunk of %d raised %r' % (len(batch), exc), flush=True)
            v = {}
        for e in [x for x in batch if (v.get(x) or {}).get('why') in NO_ANSWER]:
            # PASS 239b: the link_error population of the drain is dominated by LNK1104 'cannot open
            # file <...>.exe' - the harness exe is still held by a child that has not exited. That is a
            # LOCK, not a link failure, and waiting a moment before asking again turns it into a verdict
            # instead of a fake error the merge guard then has to defend.
            try:
                if _lock_in_log_239(JN):
                    time.sleep(float(os.environ.get('XLOCKWAIT', '5')))
            except Exception:                                   # noqa: BLE001
                pass
            try:
                one = JN.judge_x86([e]) or {}
                if one.get(e):
                    v[e] = one[e]
            except Exception:                                 # noqa: BLE001
                pass
        cur = load_json(STORE, {})
        for e in batch:
            r = v.get(e) or {'tier': 'error', 'why': 'queue_missing'}
            r['src'] = 'native-x86'
            # PASS 220: say WHICH BYTES this verdict was proved on. `src` is a constant, so without this the
            # store cannot tell a gold row of this tree from a gold row of a tree that no longer exists.
            try:
                r['fp'] = JN.verdict_fingerprint_220(e)
            except Exception as exc:                          # noqa: BLE001 - provenance must not lose a verdict
                print('  fp(%s) failed %r' % (e, exc), flush=True)
                r['fp'] = None
            # PASS 235: what the row LINKED, not only what it compiled. A callee re-rendered by a later release is
            # invisible to fp, and 395 judged rows were proved against callee code that has since moved.
            try:
                r['cfp'] = JN.callee_fingerprint_235(e) if hasattr(JN, 'callee_fingerprint_235') else None
            except Exception as exc:                          # noqa: BLE001 - same rule: never lose a verdict here
                print('  cfp(%s) failed %r' % (e, exc), flush=True)
                r['cfp'] = None
            r['ts'] = time.strftime('%Y-%m-%dT%H:%M:%S%z')
            old = cur.get(e) or {}
            if is_noanswer_rec(old) and is_noanswer_rec(r):     # the same test that decides who may be asked again
                # PASS 234: a row re-asked because it never answered, that failed to answer again. Counting it is
                # what lets the queue spend a core on it ONCE and then stop, instead of looping on it forever.
                r['na'] = int(old.get('na') or 0) + 1
            # PASS 239: a MACHINERY no-answer may not un-prove gold. link_error / no_adapter / C1083
            # mean the PROVER failed to answer (lift_proof refuses to 'blame 400 entries to a single bad
            # one'); this file used to book them onto the row and REPLACE the record, so a sibling's
            # failure deleted a proven gold - and because the bytes never moved, the fingerprint rule
            # then protected that bad verdict forever. A real FAIL always overwrites: that is evidence.
            # If the bytes moved, the old gold no longer describes them and the no-answer may in.
            if (GOLDSAFE239 and (old or {}).get('tier') == 'gold'
                    and r.get('why') in NO_ANSWER):
                try:
                    _same = bool(r.get('fp')) and r.get('fp') == old.get('fp')
                except Exception:                               # noqa: BLE001
                    _same = False
                if _same:
                    old = dict(old)
                    old['na'] = int(old.get('na') or 0) + 1
                    old['asked'] = r['ts']
                    old['shadow'] = '%s/%s' % (r.get('tier'), r.get('why'))
                    cur[e] = old                                # keep the proven verdict
                    print('  gold kept despite %s/%s for %s (same bytes; re-ask %s)'
                          % (r.get('tier'), r.get('why'), e, old['na']), flush=True)
                    continue
            cur[e] = r
        gold = [e for e in batch if (cur.get(e) or {}).get('tier') == 'gold']
        prev = load_json(MIRROR, {})
        for e in gold:
            # certify ONE ROW AT A TIME. poison_x86(entries) returns `still == 0`, i.e. EVERY row in the batch
            # must fail. Because each row's run only ever calls its own cow_lift, a batch that all fails does
            # prove each row - but one immune row stamps the whole chunk untrusted and throws away
            # certifications that were genuinely earned (the pass-191 bulk stamp did exactly that to 43 rows).
            # Per row, an immune row costs only its own trust.
            p = prev.get(e) or {}
            same = (p.get('tier'), p.get('why'), p.get('blocks'), p.get('clean')) == \
                   (cur[e].get('tier'), cur[e].get('why'), cur[e].get('blocks'), cur[e].get('clean'))
            if p.get('tier') == 'gold' and p.get('verified') and same:
                cur[e]['verified'] = True                       # earned against the same verdict
            else:
                cur[e]['verified'] = bool(poison_x86(JN, [e]))
        save_json(STORE, cur)
        try:
            save_json(MIRROR, cur)       # committed: build/ is gitignored
        except OSError:
            pass
        tiers = {}
        for e in batch:
            k = (cur.get(e) or {}).get('tier')
            tiers[k] = tiers.get(k, 0) + 1
        asked += len(batch)
        print('  %d/%d chunk %s | store gold %d (trusted %d) judged %d'
              % (asked, asked + len(todo), tiers,
                 sum(1 for x in cur.values() if (x or {}).get('tier') == 'gold'),
                 sum(1 for x in cur.values() if (x or {}).get('tier') == 'gold' and x.get('verified')),
                 len(cur)), flush=True)
    print('stopped after %d rows asked; %d left' % (asked, len(todo)))
    return 0


if __name__ == '__main__':
    sys.exit(main())
