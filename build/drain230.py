r"""The standing 32-bit drain, run CONTINUOUSLY and in PARALLEL (pass 230).

WHY THIS EXISTS. The goal says the queue must drain at all times, and the single-process queue books about 35
rows an hour (one row per ~100 s chunk, because a bigger chunk overflows the 32,767-character
COW_LIFT_EXTRA_SRCS environment cap and the overflow is silently booked as link_error). The box has 32 logical
processors and the judge uses one. So: N workers, each asking its own disjoint shard of the pool.

WHAT MUST BE ISOLATED, or two workers corrupt each other's verdicts (each item below is per-worker here):
  * the 32-bit prover scratch in the vendor tree  -> env PNX_X86_TAG / PNX_X86_BUILD (judge_native honours it at
    all four sites that name the scratch, added in pass 220)
  * build/judge_src (the generated shims; poison_x86 WRITES into it while it sabotages a row)
  * build/judge_tree (assemble() rmtree's and rebuilds it on every run)
  * build/judge/proof_x86.json and the verdict store itself

THE MERGER IS THE ONLY WRITER OF THE COUNTED STORE, and it protects the two things the goal cares about:
  * a real verdict is never overwritten by a MACHINERY answer (NO_ANSWER) whose fingerprint still matches the
    bytes - a cold or busy scratch produces those, and pass 227 proved an isolated scratch can answer
    `no_adapter` for a row that is actually GOLD;
  * a gold row whose bytes moved IS replaced, otherwise the stale queue could never re-prove it.

Continuous means: if a worker exits (budget, crash, kill), the supervisor relaunches it on the rows nobody has
answered yet. `--pause` stops workers for a full build (contention makes the harness time out, and a timeout is
booked as NO_ANSWER); `--resume` starts them again.
"""
import glob
import json
import os
import re
import subprocess
import sys
import threading
import time

HERE = os.path.dirname(os.path.abspath(__file__))
ROOT = os.path.dirname(HERE)
sys.path.insert(0, os.path.join(ROOT, 'tools'))
sys.path.insert(0, HERE)

STORE = os.path.join(ROOT, 'build', 'judge', 'verdicts_x86.json')
MIRROR = os.path.join(ROOT, 'notes', 'judged_x86.json')
WORKDIR = os.path.join(ROOT, 'build', 'drain230')
SUP_LOG = os.path.join(HERE, 'drain230_supervisor.log')
SUP_PID = os.path.join(HERE, 'drain230_supervisor.pid')
PAUSE = os.path.join(HERE, 'drain.pause')
NOWIN = 0x08000000 if os.name == 'nt' else 0    # the flag exists on Windows only; anywhere else Popen refuses it

# PASS 239b: see merge() - an un-fingerprinted no-answer may not replace a real verdict.
GOLDSAFE239 = (os.environ.get('PNX_DRAIN_GOLDSAFE239') or '1').strip().lower() in (
    '1', 'on', 'yes', 'true')
NO_ANSWER = ('compile_blocked', 'link_error', 'harness_timeout', 'build_exception',
             'no_adapter', 'no_row_output', 'no_generated_body', 'awaiting_solo',
             'queue_missing')
REAL = ('gold', 'fail', 'silver', 'weak', 'noisy', 'timeout', 'hang', 'nocompile', 'error')


def _noanswer_239(rec):
    """Did the MACHINERY fail to answer, or did the judge say no?

    The reason lives in 'why'; 'tier' is 'error'/'nocompile' for both a machinery failure and (in this
    store) some real outcomes, so any test that reads the tier is not asking the question it names.
    """
    rec = rec or {}
    why = rec.get('why')
    if why in NO_ANSWER:
        return True
    # PASS 244: the drain now re-asks the `compile:<diag>` family that lift_proof.py:1451 books, so this
    # guard has to recognise it too or a C1083 re-ask would replace a still-valid gold record as if it
    # were an answer.  ONE predicate, owned by queue32 (the file that also decides what to ask); the
    # old two tests stay below as the fallback so a failed import cannot silently widen the guard.
    try:
        import queue32 as _Q244
        if _Q244.is_noanswer_rec(rec):
            return True
    except Exception:                                       # noqa: BLE001 - fall back, never widen
        pass
    if str(why or '').startswith('compile:'):
        return True
    # a record with no reason at all and an error tier is the prover giving up, not a judgement
    return rec.get('tier') in ('error', 'nocompile') and not why


def log(msg):
    """merge() called this and it did not exist: the first store swap that stayed locked for ten seconds (a reader
    holding verdicts_x86.json open) ended the supervisor with NameError instead of printing one line."""
    print('  ' + str(msg), flush=True)


def load(path):
    for _i in range(6):
        try:
            return json.load(open(path, encoding='utf-8'))
        except Exception:                                        # noqa: BLE001
            time.sleep(2)
    return {}


def n_workers(default=6):
    try:
        n = int(os.environ.get('DRAIN_WORKERS') or default)
    except ValueError:
        n = default
    cores = os.cpu_count() or 8
    return max(1, min(n, max(1, cores - 2)))


def worker_env(i):
    tag = 'drn230w%d' % i
    return {
        'PNX_X86_TAG': tag,
        'PNX_X86_BUILD': os.path.join('build', 'lift_%s' % tag),
        'XWORKER': str(i),
        'XPOOLDIR': WORKDIR,
    }


PLAN = os.path.join(WORKDIR, 'plan.json')
PLAN_ROWS = []                                  # every row of the plan shards() last made, in pool order
STATUS = os.path.join(WORKDIR, 'status.json')   # what the panel reads: small, rewritten whole, never the store
FINISH = os.path.join(HERE, 'drain.finish')     # workers leave after their current chunk, then the supervisor
SUP_CHUNK = [1]


def plan_started():
    """When the current plan was made (seconds, 0 = unknown). Rows booked after this are done, rows before are due."""
    try:
        return float(json.load(open(PLAN, encoding='utf-8'))['started'])
    except (OSError, ValueError, KeyError, TypeError):
        return 0.0


def _when(v):
    return max((v or {}).get('ts') or '', (v or {}).get('asked') or '')


def newest_rows():
    """The counted store with every worker's newer verdicts over it."""
    have = load(STORE)
    for (k, v) in all_worker_rows().items():
        if _when(v) > _when(have.get(k)):
            have[k] = v
    return have


def launch(i, pool_file, budget, chunk):
    env = dict(os.environ)
    env.update(worker_env(i))
    env['XPLAN'] = repr(plan_started())
    env.pop('XREFRESH', None)                   # it would re-ask rows this plan already finished
    env['XPOOL'] = pool_file
    env['XBUDGET'] = str(budget)
    env['XCHUNK'] = str(chunk)
    log = open(os.path.join(WORKDIR, 'w%d.log' % i), 'a', encoding='utf-8')
    log.write('\n===== launch %s shard %s =====\n' % (time.strftime('%H:%M:%S'), pool_file))
    log.flush()
    p = subprocess.Popen([sys.executable, os.path.join(HERE, 'queue32.py')],
                         cwd=ROOT, env=env, stdout=log, stderr=subprocess.STDOUT,
                         creationflags=NOWIN)                     # never a window on the user's desktop
    POPENS[i] = p
    json.dump({'pid': p.pid, 'shard': pool_file, 'started': time.time()},
              open(os.path.join(WORKDIR, 'w%d.json' % i), 'w', encoding='utf-8'))
    return p.pid


def worker_store(i):
    """Where worker i books. ONE definition, because the first version of the merger globbed a different name
    ('verdicts_x86_w<i>.json' in WORKDIR) than the worker wrote ('w<i>/verdicts_x86.json') and so silently
    merged nothing while the workers were happily producing verdicts."""
    return os.path.join(WORKDIR, 'w%d' % i, 'verdicts_x86.json')


def all_worker_rows():
    out = {}
    for i in range(64):
        f = worker_store(i)
        if os.path.isfile(f):
            for (k, v) in load(f).items():
                if v:
                    prev = out.get(k)
                    if prev is None or _when(v) >= _when(prev):
                        out[k] = v
    return out


def shards(n, replan=False):
    """The rows nobody has answered yet, split into n DISJOINT shard files.

    DRAIN_POOLS is a comma list of queue32 pool specs, and the goal names two that matter: `stale` (a verdict whose
    bytes moved - gold first, because the headline must not quietly drift) and a FILE of x64-gold rows that have
    NEVER been judged on the counted judge (the cohort that historically passes at 62%, so it is the largest single
    lever on the number). Workers are distributed across the pools round-robin, and each pool is sharded among its
    workers, so the two queues advance at once instead of one waiting for the other to empty.
    """
    sys.path.insert(0, os.path.join(ROOT, 'tools'))
    import queue32 as Q                                          # noqa: E402
    have = newest_rows()
    specs = [s.strip() for s in (os.environ.get('DRAIN_POOLS') or 'calls,stale').split(',') if s.strip()]
    os.makedirs(WORKDIR, exist_ok=True)
    del PLAN_ROWS[:]
    Q._CUR_MEMO.clear()
    before = plan_started()
    # A shard file belongs to the plan that wrote it. Left behind, the next plan's start time made every row in it
    # look unasked and the worker went through the whole old shard again.
    for f in os.listdir(WORKDIR):
        m = re.match(r'pool_w(\d+)(_r\d+)?\.json$', f)
        if m and not alive(int(m.group(1))):
            try:
                os.remove(os.path.join(WORKDIR, f))
            except OSError:
                pass
    same = 0
    # one second early: a verdict booked in the same second as the plan would otherwise be asked twice
    json.dump({'started': float(int(time.time()) - 1)}, open(PLAN, 'w', encoding='utf-8'))
    os.environ['XPLAN'] = repr(plan_started())      # queue32.pool reads a named file whole, whatever the store holds
    taken = set()
    # how many workers each pool gets: as even as the worker count allows
    per = [n // len(specs) + (1 if i < n % len(specs) else 0) for i in range(len(specs))]
    files = []
    total = 0
    wi = 0
    for (spec, k) in zip(specs, per):
        k = max(1, k)
        os.environ['XPOOL'] = spec
        try:
            pool = Q.pool(have)
        except Exception as exc:                                 # noqa: BLE001
            print('  pool %s failed: %r' % (spec, exc), flush=True)
            pool = []
        if spec.endswith('.json') and os.environ.get('PNX_DRAIN_FORCEPOOL') != '1':
            # A named file is the rows somebody wants judged. A row already judged on the bytes that are on disk
            # has its answer; without this, every supervisor start asked the whole file again. An old or
            # machinery verdict is not such an answer (audited 2026-12-24: ancient no-answers in old worker stores
            # once made an unjudged 4,349-row file read 'empty'). PNX_DRAIN_FORCEPOOL=1 asks the file in full.
            import judge_native as _JN0
            pool = [e for e in pool
                    if not (have.get(e) and not Q.is_noanswer_rec(have[e]) and Q.is_current(_JN0, e, have[e]))]
        pool = [e for e in pool if e not in taken]          # one row, one worker, whichever pool named it first
        pool = [e for e in pool if e not in ASIDE]
        if replan and before:
            # A plan this supervisor makes by itself must not re-ask what the last one just answered when nothing
            # changed since: a row whose stamp can never match would keep the farm busy for ever. A row whose
            # unit or callee was written after it was asked (a render, a repaired unit) is asked again.
            import judge_native as _JN
            keep = []
            for e in pool:
                t = Q.asked_at(have.get(e))
                if t < before or Q.changed_since(_JN, e, t):
                    keep.append(e)
                else:
                    same += 1
            pool = keep
        taken |= set(pool)
        PLAN_ROWS.extend(pool)
        total += len(pool)
        if not pool:
            print('  pool %s: empty' % spec, flush=True)
            for j in range(k):
                files.append((None, 0))
            wi += k
            continue
        base = spec if not spec.endswith('.json') else re.sub(r'[^0-9a-zA-Z]+', '_', os.path.basename(spec))[:-5]
        for j in range(k):
            rows = pool[j::k]
            fp = os.path.join(WORKDIR, 'pool_w%d.json' % wi)
            json.dump(rows, open(fp, 'w', encoding='utf-8'), indent=0)
            files.append((fp, len(rows)))
            print('  pool %s worker %d: %d rows' % (base, wi, len(rows)), flush=True)
            wi += 1
    if same:
        print('  %d rows still carry an old stamp but nothing changed since they were asked: not asked again' % same,
              flush=True)
    while len(files) < n:
        files.append((None, 0))
    return files[:n], total


def merge():
    """Fold every worker store into the counted store, with the gold protections. Returns (added, updated, kept)."""
    cur = load(STORE)
    if not cur:
        return (0, 0, 0)
    added = updated = kept = 0
    for (e, r) in all_worker_rows().items():
        if not r:
            continue
        old = cur.get(e)
        if old is None:
            cur[e] = r
            added += 1
            continue
        same_fp = (r.get('fp') or '') == (old.get('fp') or '') and r.get('fp')
        # PASS 239c: these two compared a TIER to a set of REASONS, so they were always True and the
        # branch below could never fire - which is how link_error records with no fingerprint buried 12
        # rows the judge had proved. Ask the field that holds the reason, on both sides, through one
        # helper so the two cannot drift apart again.
        real_new = not _noanswer_239(r)
        real_old = not _noanswer_239(old)
        if same_fp and not real_new and real_old:
            kept += 1                           # bytes unchanged: do not trade a verdict for a machinery answer
            continue
        # PASS 239b: a NO_ANSWER with no fingerprint at all proves nothing about the bytes - the
        # booking stores fp=None when the fingerprint call raises, precisely so provenance cannot lose
        # a verdict. Treat that as ABSENCE of evidence, not as evidence that the bytes moved; otherwise
        # a prover that failed to answer deletes a real verdict (measured: 12 gold rows buried this way,
        # each still gold in a worker store and each with a stored record carrying no fp and no ts).
        if (not real_new) and real_old and not r.get('fp') and GOLDSAFE239:
            kept += 1
            print('  kept %s (%s/%s) over an un-fingerprinted %s/%s'
                  % (e, old.get('tier'), old.get('why'), r.get('tier'), r.get('why')), flush=True)
            continue
        if (r.get('ts') or '') < (old.get('ts') or ''):
            continue                            # an old worker store may not overwrite a newer counted verdict
        if old.get('tier') == 'gold' and r.get('tier') != 'gold' and not same_fp:
            cur[e] = r                          # bytes moved: the gold claim is stale, replace it
            updated += 1
            continue
        if (r.get('ts') or '') > (old.get('ts') or ''):      # equal = merged already, not an update
            if old.get('tier') == 'gold' and r.get('tier') == 'gold' and old.get('verified') \
                    and (old.get('blocks'), old.get('clean')) == (r.get('blocks'), r.get('clean')):
                r['verified'] = True
            cur[e] = r
            updated += 1
    tmp = STORE + '.merge'
    # Windows: os.replace raises Access-denied (WinError 5) TRANSIENTLY while any reader has STORE
    # open (the panel polls it). Retry the swap; never crash the supervisor over it - the merged
    # rows live in tmp and the next cycle takes them, so nothing is lost but an interval.
    # PASS 261 (2026-12-24): the box dirty-rebooted mid-merge and the page cache took the data
    # with it - STORE and MIRROR kept their sizes but became 4.6 MB of NULs (NTFS journals
    # metadata, not dirty pages; os.replace alone is NOT durable). Fsync every counted copy, and
    # keep a rotating snapshot set so the blast radius of the next power event is one interval.
    try:
        with open(tmp, 'w', encoding='utf-8') as fh:
            json.dump(cur, fh, indent=1)
            fh.flush()
            os.fsync(fh.fileno())
    except OSError as exc:
        log('merge: could not write %s (%r) - retrying next cycle' % (tmp, exc))
        return (added, updated, kept)
    _why = None
    for _try in range(20):
        try:
            os.replace(tmp, STORE)
            break
        except PermissionError as exc:
            _why = repr(exc)                    # `exc` is gone when the except block ends
            time.sleep(0.5)
    else:
        log('merge: store swap still locked after 10s (%s) - %s carries the rows, next merge retries'
            % (_why, tmp))
    mtmp = MIRROR + '.merge'
    try:
        with open(mtmp, 'w', encoding='utf-8') as fh:
            json.dump(cur, fh, indent=1)
            fh.flush()
            os.fsync(fh.fileno())
        os.replace(mtmp, MIRROR)
    except OSError:
        pass
    _snapshot_261()
    return (added, updated, kept)


SNAP_DIR = os.path.join(ROOT, 'build', 'judge', 'store_snaps')
SNAP_KEEP = 12


def _snapshot_261():
    """Rotating fsynced copies of STORE (hourly at most). The 2026-12-24 reboot proved a single
    store file is one dirty shutdown away from NULs; these make the rescue a copy, not a merge."""
    try:
        now = time.time()
        last = getattr(_snapshot_261, 'last', 0)
        if now - last < 3600:
            return
        _snapshot_261.last = now
        os.makedirs(SNAP_DIR, exist_ok=True)
        raw = open(STORE, 'rb').read()
        if not raw or raw[:8] == b'\x00\x00\x00\x00\x00\x00\x00\x00':
            return                                   # never snapshot a corrupted view
        dst = os.path.join(SNAP_DIR, 'verdicts_%s.json' % time.strftime('%Y%m%d_%H%M', time.localtime(now)))
        with open(dst + '.tmp', 'wb') as fh:
            fh.write(raw)
            fh.flush()
            os.fsync(fh.fileno())
        os.replace(dst + '.tmp', dst)
        snaps = sorted(glob.glob(os.path.join(SNAP_DIR, 'verdicts_*.json')))
        for old in snaps[:-SNAP_KEEP]:
            try:
                os.remove(old)
            except OSError:
                pass
    except OSError:
        pass


FIRST = {}                                       # i -> (first row, chunk size) of worker i's last relaunch
SLOT_BUSY = 17                                   # tools/pnx_lock.BUSY: the worker's slot was held, it left
BUSY_AT, BUSY_SAID = {}, set()
PAUSED_SLOTS = set()                             # slots whose worker was ended by --pause, not by a row
ASIDE = set()                                    # rows that killed a worker twice while asked alone
POPENS = {}                                      # i -> subprocess.Popen, so liveness never touches the OS API


def _win_alive(pid):
    """Is this pid still running? NOT os.kill(pid, 0): on Windows that opens the handle with PROCESS_TERMINATE
    and calls TerminateProcess, i.e. the liveness check KILLS the worker it was asking about (it did exactly that
    to all six workers the first time this drained)."""
    if os.name != 'nt':
        try:
            os.kill(int(pid), 0)                # signal 0 only asks; it is Windows where os.kill terminates
            return True
        except (OSError, ValueError, TypeError):
            return False
    try:
        import ctypes
        PROCESS_QUERY_LIMITED_INFORMATION = 0x1000
        STILL_ACTIVE = 259
        k32 = ctypes.windll.kernel32
        h = k32.OpenProcess(PROCESS_QUERY_LIMITED_INFORMATION, False, int(pid))
        if not h:
            return False
        code = ctypes.c_ulong()
        ok = k32.GetExitCodeProcess(h, ctypes.byref(code))
        k32.CloseHandle(h)
        return bool(ok) and code.value == STILL_ACTIVE
    except Exception:                                            # noqa: BLE001
        return True                       # unknowable => assume alive; a false 'dead' relaunches and double-asks


def _end_tree(pid):
    """End a process and everything it started (the compiler or the harness it is waiting on)."""
    try:
        if os.name == 'nt':
            subprocess.run(['taskkill', '/PID', str(int(pid)), '/T', '/F'], capture_output=True, timeout=60,
                           creationflags=NOWIN)
        else:
            os.kill(int(pid), 15)
        return True
    except Exception:                                            # noqa: BLE001
        return False


def alive(i):
    p = POPENS.get(i)
    if p is not None:
        return p.poll() is None
    fp = os.path.join(WORKDIR, 'w%d.json' % i)
    if not os.path.isfile(fp):
        return False
    try:
        d = json.load(open(fp, encoding='utf-8'))
    except Exception:                                            # noqa: BLE001
        return False
    return _win_alive(d.get('pid'))


def _alive_real(i):
    """alive() asked the OS too. A Popen whose poll() never comes back (the child died and its handle was
    never collected) holds a FINISH open forever: twice the supervisor sat on 'finishing: 1 worker' with
    zero processes on the machine. Only used on the FINISH path, where nobody is relaunched anyway -
    the relaunch loop keeps alive()'s conservative 'assume alive' so no row is ever asked twice."""
    if not alive(i):
        return False
    p = POPENS.get(i)
    pid = p.pid if p is not None else None
    if pid is None:
        try:
            pid = json.load(open(os.path.join(WORKDIR, 'w%d.json' % i), encoding='utf-8')).get('pid')
        except Exception:                                        # noqa: BLE001
            pid = None
    if pid is not None and not _win_alive(pid):
        return False                                             # poll() says running, the OS says the pid is gone
    return True


def running_supervisor():
    """pid of ANOTHER live supervisor, else 0. A pid file alone is not proof (the number gets reused), so the
    supervisor also touches its status file every loop: alive means the pid exists AND the file is fresh.
    A venv python on Windows is a launcher with the real interpreter as its child, so the parent is 'me' too."""
    try:
        st = json.load(open(STATUS, encoding='utf-8'))
        pid = int(st.get('pid') or 0)
        fresh = time.time() - os.path.getmtime(STATUS) < 300
    except (OSError, ValueError, AttributeError, TypeError):
        return 0
    if not pid or not fresh or pid in (os.getpid(), os.getppid()) or not _win_alive(pid):
        return 0
    return pid


def _beat():
    try:
        os.utime(STATUS, None)
    except OSError:
        pass


def supervisor(n, budget, chunk, minutes):
    os.makedirs(WORKDIR, exist_ok=True)
    SUP_CHUNK[0] = max(1, int(chunk))
    other = running_supervisor()
    if other:
        print('drain230: supervisor %d is already running - this one ends' % other, flush=True)
        return 0
    sys.path.insert(0, os.path.join(ROOT, 'tools'))
    import pnx_lock                                              # noqa: E402
    if not pnx_lock.take(os.path.join(WORKDIR, 'supervisor.lock')):
        print('drain230: another supervisor holds the lock (pid %s) - this one ends'
              % (pnx_lock.holder(os.path.join(WORKDIR, 'supervisor.lock')) or '?'), flush=True)
        return 0
    json.dump({'pid': os.getpid()}, open(SUP_PID, 'w', encoding='utf-8'))
    # Say who is here BEFORE the plan is made (the plan reads every unit and takes minutes), and keep saying it
    # from a thread: whoever looks for a live supervisor must find this one while it plans and while it merges.
    try:
        with open(STATUS + '.tmp', 'w', encoding='utf-8') as fh:
            json.dump({'ts': time.time(), 'at': time.strftime('%Y-%m-%dT%H:%M:%S'), 'pid': os.getpid(),
                       'workers': n, 'alive': 0, 'note': 'planning'}, fh)
        os.replace(STATUS + '.tmp', STATUS)
    except OSError:
        pass

    def _beats():
        while True:
            time.sleep(20)
            _beat()
    threading.Thread(target=_beats, daemon=True).start()
    if os.path.isfile(FINISH):
        os.remove(FINISH)                       # a finish asked of the LAST supervisor is not asked of this one
    files, total = shards(n)
    # the shared plan: everything every pool intended to ask, so a drained worker keeps the core busy
    print('  reservoir holds %d rows' % write_reservoir(PLAN_ROWS), flush=True)
    write_status(n, 0, total)
    print('drain230: pool %d rows across %d workers' % (total, n), flush=True)
    for i in range(n):
        if alive(i):
            # Two processes in one slot share a store, a tree and a scratch, and that is how stores were torn. A
            # worker the last supervisor left running finishes its launch; this loop relaunches it afterwards.
            print('   worker %d: still running from the last supervisor - left alone' % i, flush=True)
            continue
        # PASS 238: a small targeted pool (a 9-row repair list) leaves some workers with NO shard of
        # their own, and a diagnostic print must never be the reason the drain stops - it is a standing
        # instruction that this keep running. Such a core still gets the reservoir.
        _fp = files[i][0] if i < len(files) else None
        if not _fp or not os.path.isfile(_fp):
            _fp = RES_FILE if os.path.isfile(RES_FILE) else None
            if _fp:
                print('   worker %d: no shard of its own -> the reservoir' % i, flush=True)
        if not _fp:
            print('   worker %d: nothing to ask (pool drained and no reservoir) - not launched' % i,
                  flush=True)
            continue
        try:
            _rows = len(json.load(open(_fp, encoding='utf-8')))
        except (OSError, ValueError):
            _rows = -1
        print('   worker %d: %d rows -> %s' % (i, _rows, os.path.basename(_fp)), flush=True)
        launch(i, _fp, budget, chunk)
    # DRAIN_MINUTES=0 (the default) runs until --pause: a window that ends at night is a farm that stops at night
    t_end = (time.time() + minutes * 60) if minutes > 0 else float('inf')
    idle_since = None
    last = time.time()
    while time.time() < t_end:
        time.sleep(20)
        _beat()
        if os.path.isfile(PAUSE) and not os.path.isfile(FINISH):
            PAUSED_SLOTS.update(range(n))
            # a full build or a release is running: do NOT relaunch, or --pause is a message and not a switch
            if time.time() - last >= 120:
                print('  paused (drain.pause): workers left down', flush=True)
                last = time.time()
            continue
        if os.path.isfile(FINISH):
            # asked to finish: nobody is relaunched, and when the last worker has booked its chunk this ends too
            left = sum(1 for i in range(n) if _alive_real(i))
            if not left:
                merge()
                write_status(n, 0, 0, note='finished')
                os.remove(FINISH)
                print('drain230: finish asked - every worker booked its chunk and left; supervisor ends', flush=True)
                return 0
            if time.time() - last >= 60:
                merge()
                write_status(n, left, 0, note='finishing')
                print('  finishing: %d worker(s) still on their current chunk' % left, flush=True)
                last = time.time()
            continue
        busy = 0
        # Own shard first for every dead worker, THEN the shared plan: a worker that drew from the shared plan
        # before a dead neighbour was relaunched took that neighbour's rows, and both asked them.
        for own in (True, False):
            for i in range(n):
                if alive(i):
                    busy += 1 if own else 0
                    continue
                rest = _remaining(i, own)
                if rest:
                    # rest is (path, count, solo) - pass the PATH. Handing the tuple to launch put a non-string in
                    # the child's environment and every relaunch died with "environment can only contain strings".
                    pid = launch(i, rest[0], budget, 1 if rest[2] else chunk)
                    print('  relaunched worker %d on %s rows%s (pid %d)'
                          % (i, rest[1], '' if own else ' of the shared plan', pid), flush=True)
                    busy += 1
        if not busy:
            # the plan is finished: merge, make a new one, and say so. An empty plan waits ten minutes and looks again
            if idle_since is None or time.time() - idle_since >= 600:
                merge()
                files, total = shards(n, replan=True)
                write_reservoir(PLAN_ROWS)
                print('  plan finished, new plan: %d rows' % total, flush=True)
                idle_since = time.time() if not total else None
                for i in range(n):
                    if files[i][0]:
                        launch(i, files[i][0], budget, chunk)
        elif idle_since:
            idle_since = None
        if time.time() - last >= 120:
            (a, u, k) = merge()
            s = _counters()
            (hr, hg, left) = _hour()
            print('  merge +%d new / %d updated / %d machinery answers kept out | gold %d (trusted %d) judged %d '
                  '| last hour: %d rows booked, %d of them gold | %d rows left in the plan | %d of %d workers alive'
                  % (a, u, k, s[0], s[1], s[2], hr, hg, left, busy, n), flush=True)
            write_status(n, busy, left, hour=(hr, hg), counters=s)
            last = time.time()
    merge()
    print('drain230 window over', flush=True)


RESERVOIR = (os.environ.get('DRAIN_RESERVOIR') or '1').strip().lower() in ('1', 'on', 'yes', 'true')
RES_FILE = os.path.join(WORKDIR, 'shared.json')
RES_ROWS = 400            # how many rows a relaunched worker takes from the reservoir at a time


def write_reservoir(rows):
    """The union of every pool's plan, kept so a drained worker still has something to do.

    It is a PLAN, not a queue position: _remaining filters it by the stores every time, so a row answered by
    another worker is never handed out again, and rows a live worker is holding are excluded too (two workers on
    one row is wasted compute, not a wrong verdict - the merge keeps the newest timestamp).
    """
    try:
        os.makedirs(WORKDIR, exist_ok=True)
        json.dump(list(dict.fromkeys(rows)), open(RES_FILE, 'w', encoding='utf-8'), indent=0)
        return len(set(rows))
    except OSError:
        return 0


def _reservoir_slice(i, have):
    if not RESERVOIR or not os.path.isfile(RES_FILE):
        return []
    try:
        pool = json.load(open(RES_FILE, encoding='utf-8'))
    except (OSError, ValueError):
        return []
    # held = what a LIVE worker is on right now. Every shard file ever written used to count, so nothing was free.
    held = set()
    import queue32 as _Q
    _t = plan_started()
    lefts, claims = [], {}
    for j in range(64):                         # every slot, also a worker adopted from the last supervisor
        if j == i or not alive(j):
            continue
        try:
            shard = json.load(open(json.load(open(os.path.join(WORKDIR, 'w%d.json' % j),
                                                  encoding='utf-8'))['shard'], encoding='utf-8'))
        except (OSError, ValueError, KeyError, TypeError):
            continue
        held |= set(shard)
        for e in shard:
            claims[e] = claims.get(e, 0) + 1
        lefts.append([e for e in shard if _Q.due(have, e, _t) and e not in ASIDE])
    free = [e for e in pool if _Q.due(have, e, _t) and e not in held and e not in ASIDE]
    if not free:
        # every row left belongs to a busy worker: help the one with the most, from the end it reaches last,
        # and only with rows no other helper already took
        for left in sorted(lefts, key=len, reverse=True):
            tail = [e for e in left[len(left) // 2:] if claims.get(e) == 1]
            if len(tail) >= 20:
                free = tail
                break
    return free[:RES_ROWS]


def _remaining(i, own=True):
    """Re-slice worker i's shard from the rows still unanswered (used when relaunching); own=False draws from
    the shared plan instead."""
    have = newest_rows()
    _p = POPENS.get(i)
    _rc = _p.poll() if _p is not None else None
    if _rc == SLOT_BUSY:
        # the worker found its slot held by another live process and left without touching anything. That process
        # is a worker this supervisor does not know (it outlived a pause or a restart). It ends by itself when its
        # launch budget is over; until then this slot is simply taken. Look again in a minute, launch nothing.
        if time.time() - BUSY_AT.get(i, 0) < 60:
            return None
        BUSY_AT[i] = time.time()
        if i not in BUSY_SAID:
            BUSY_SAID.add(i)
            print('  worker %d: its slot is held by a process from before a pause or restart - waiting for that '
                  'one to finish its launch' % i, flush=True)
    elif i in BUSY_SAID:
        BUSY_SAID.discard(i)
    # a worker that ran out of budget leaves with 0; one ended by --pause was killed and may leave with anything.
    # Neither was killed by a row.
    died = _rc not in (None, 0, 15, -15, SLOT_BUSY) and i not in PAUSED_SLOTS
    PAUSED_SLOTS.discard(i)
    src = os.path.join(WORKDIR, 'pool_w%d.json' % i)
    rows = []
    if own and os.path.isfile(src):
        sys.path.insert(0, os.path.join(ROOT, 'tools'))
        sys.path.insert(0, HERE)
        import queue32 as _Q                                       # noqa: E402
        # PASS 234: the workers' own predicate, so a re-slice cannot drop a no-answer the store still holds.
        _t = plan_started()
        rows = [e for e in json.load(open(src, encoding='utf-8')) if _Q.due(have, e, _t) and e not in ASIDE]
        if rows and (os.environ.get('PNX_READY_FIRST') or '1').strip().lower() in ('1', 'on', 'yes', 'true'):
            # every relaunch sorts again with what is gold NOW: a row whose callee went gold in the last launch
            # moves up, one whose callee is still failing keeps waiting
            import judge_native as _JN1
            rows = _Q.ready_first(_JN1, have, rows)
    if not own:
        # PASS 234: the worker's own pool ran dry. Before, this returned None and the supervisor left a core idle
        # while another pool still held thousands of rows; now it draws from the shared plan.
        rows = _reservoir_slice(i, have)
    if not rows:
        return None
    solo = False
    if died:
        # A dead worker is relaunched asking ONE row at a time, so the row that kills it ends up alone. A row that
        # was alone at the head of a launch and killed that launch too is set aside until the next supervisor
        # start: a plan that hands rows back until they are asked would otherwise hand it round for ever.
        solo = True
        if FIRST.get(i) == (rows[0], 1):
            ASIDE.add(rows[0])
            print('  worker %d died twice on %s alone - set aside (%d set aside so far)'
                  % (i, rows[0], len(ASIDE)), flush=True)
            rows = rows[1:]
            if not rows:
                return None
        else:
            print('  worker %d died (exit %s) - relaunching one row at a time' % (i, _p.poll()), flush=True)
    FIRST[i] = (rows[0], 1 if solo else SUP_CHUNK[0])
    fp = os.path.join(WORKDIR, 'pool_w%d_r%d.json' % (i, int(time.time())))
    json.dump(rows, open(fp, 'w', encoding='utf-8'), indent=0)
    return (fp, len(rows), solo)


def _hour():
    """(rows booked in the last hour, gold among them, rows of the plan still due). Counted, not estimated."""
    import queue32 as _Q
    have, now, t = newest_rows(), time.time(), plan_started()
    recent = [v for v in have.values() if now - _Q._ts235((v or {}).get('ts')) < 3600]
    try:
        plan = json.load(open(RES_FILE, encoding='utf-8'))
    except (OSError, ValueError):
        plan = []
    return (len(recent), sum(1 for v in recent if v.get('tier') == 'gold'),
            sum(1 for e in plan if _Q.due(have, e, t) and e not in ASIDE))


def write_status(n, busy, left, hour=None, counters=None, note=''):
    """One small file for the panel. It used to parse the whole store every four seconds, and a reader holding the
    store open is what makes the merge's swap fail on Windows."""
    try:
        if hour is None:
            (hr, hg, left2) = _hour()
            hour, left = (hr, hg), (left if left else left2)
        s = counters or _counters()
        doc = {'ts': time.time(), 'at': time.strftime('%Y-%m-%dT%H:%M:%S'), 'pid': os.getpid(), 'workers': n,
               'alive': busy, 'rows_hour': hour[0], 'gold_hour': hour[1], 'plan_left': left,
               'plan_total': len(PLAN_ROWS), 'plan_started': plan_started(), 'gold': s[0], 'trusted': s[1],
               'judged': s[2], 'paused': os.path.isfile(PAUSE), 'set_aside': len(ASIDE), 'note': note}
        tmp = STATUS + '.tmp'
        with open(tmp, 'w', encoding='utf-8') as fh:
            json.dump(doc, fh)
        os.replace(tmp, STATUS)
    except Exception as exc:                                     # noqa: BLE001 - a status line never stops the drain
        print('  (status not written: %r)' % exc, flush=True)


def _counters():
    d = load(STORE)
    g = [v for v in d.values() if (v or {}).get('tier') == 'gold']
    return (len(g), sum(1 for v in g if v.get('verified')), len(d))


def main():
    a = sys.argv[1:]
    if not a:
        # build/run160.py --start forwards ONLY the script name, so a standing drain must default to running,
        # not to printing help (that mistake made the first parallel launch exit instantly and report nothing).
        a = ['--supervise']
    cmd = a[0]
    n = n_workers()
    budget = float(os.environ.get('XBUDGET', '1800'))
    chunk = int(os.environ.get('XCHUNK', '1'))
    minutes = float(os.environ.get('DRAIN_MINUTES', '0'))
    if cmd == '--start':
        if os.path.isfile(PAUSE):
            os.remove(PAUSE)
        if running_supervisor():
            print('supervisor %d is already running - not started twice' % running_supervisor())
            return 0
        p = subprocess.Popen([sys.executable, os.path.join(HERE, 'drain230.py'), '--supervise'],
                             cwd=ROOT, stdout=open(SUP_LOG, 'a', encoding='utf-8'),
                             stderr=subprocess.STDOUT, creationflags=NOWIN)
        json.dump({'pid': p.pid}, open(SUP_PID, 'w', encoding='utf-8'))
        print('started supervisor pid %d (%d workers, chunk %d, budget %.0fs)' % (p.pid, n, chunk, budget))
        return 0
    if cmd == '--supervise':
        return supervisor(n, budget, chunk, minutes)
    if cmd == '--merge':
        print('merge', merge(), 'counters', _counters())
        return 0
    if cmd == '--status':
        for i in range(n):
            print('  worker %d alive=%s' % (i, alive(i)))
        print('  counted store', _counters())
        return 0
    if cmd == '--finish':
        open(FINISH, 'w').write('finish asked at %s\n' % time.strftime('%Y-%m-%dT%H:%M:%S'))
        print('finish asked: every worker books its current chunk and leaves, then the supervisor ends')
        return 0
    if cmd == '--pause':
        open(PAUSE, 'w').write('paused at %s\n' % time.strftime('%Y-%m-%dT%H:%M:%S'))
        # A venv python on Windows is a launcher with the real interpreter as its child, and the pid on file is
        # the launcher's. os.kill ended the launcher only: the worker ran on with nobody watching it, and the
        # relaunch after --resume put a second worker in its slot. End the whole tree, and the pid the worker
        # itself wrote beside its slot lock, so a worker that already lost its launcher is ended too.
        sys.path.insert(0, os.path.join(ROOT, 'tools'))
        import pnx_lock                                          # noqa: E402
        ended = 0
        for i in range(64):
            pids = set()
            try:
                pids.add(int(json.load(open(os.path.join(WORKDIR, 'w%d.json' % i), encoding='utf-8'))['pid']))
            except Exception:                                    # noqa: BLE001
                pass
            real = pnx_lock.holder(os.path.join(WORKDIR, 'w%d' % i, 'slot.lock'))
            if real:
                pids.add(real)
            for pid in pids:
                if _win_alive(pid) and _end_tree(pid):
                    ended += 1
        print('paused: %d worker process tree(s) ended; the supervisor launches nothing until --resume' % ended)
        return 0
    if cmd == '--resume':
        if os.path.isfile(PAUSE):
            os.remove(PAUSE)
        # The plan belongs to the supervisor. This used to make a plan of its own and launch workers itself, which
        # moved the plan's clock under the running supervisor (rows it had finished looked unasked again).
        if running_supervisor():
            print('resumed: supervisor %d relaunches its workers on the rows left in its plan' % running_supervisor())
            return 0
        p = subprocess.Popen([sys.executable, os.path.join(HERE, 'drain230.py'), '--supervise'],
                             cwd=ROOT, stdout=open(SUP_LOG, 'a', encoding='utf-8'),
                             stderr=subprocess.STDOUT, creationflags=NOWIN)
        json.dump({'pid': p.pid}, open(SUP_PID, 'w', encoding='utf-8'))
        print('resumed: no supervisor was running - started one (pid %d)' % p.pid)
        return 0
    print('unknown command', cmd)
    return 1


if __name__ == '__main__':
    sys.exit(main())
