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


def launch(i, pool_file, budget, chunk):
    env = dict(os.environ)
    env.update(worker_env(i))
    env['XPOOL'] = pool_file
    env['XBUDGET'] = str(budget)
    env['XCHUNK'] = str(chunk)
    log = open(os.path.join(WORKDIR, 'w%d.log' % i), 'a', encoding='utf-8')
    log.write('\n===== launch %s shard %s =====\n' % (time.strftime('%H:%M:%S'), pool_file))
    log.flush()
    p = subprocess.Popen([sys.executable, os.path.join(HERE, 'queue32.py')],
                         cwd=ROOT, env=env, stdout=log, stderr=subprocess.STDOUT,
                         creationflags=0x08000000)               # never a window on the user's desktop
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
                    if prev is None or (v.get('ts') or '') >= (prev.get('ts') or ''):
                        out[k] = v
    return out


def shards(n):
    """The rows nobody has answered yet, split into n DISJOINT shard files.

    DRAIN_POOLS is a comma list of queue32 pool specs, and the goal names two that matter: `stale` (a verdict whose
    bytes moved - gold first, because the headline must not quietly drift) and a FILE of x64-gold rows that have
    NEVER been judged on the counted judge (the cohort that historically passes at 62%, so it is the largest single
    lever on the number). Workers are distributed across the pools round-robin, and each pool is sharded among its
    workers, so the two queues advance at once instead of one waiting for the other to empty.
    """
    sys.path.insert(0, os.path.join(ROOT, 'tools'))
    import queue32 as Q                                          # noqa: E402
    have = load(STORE)
    for (k, v) in all_worker_rows().items():
        have.setdefault(k, v)
    specs = [s.strip() for s in (os.environ.get('DRAIN_POOLS') or 'stale').split(',') if s.strip()]
    os.makedirs(WORKDIR, exist_ok=True)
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
        if os.environ.get('PNX_DRAIN_FORCEPOOL') == '1' and spec.endswith('.json'):
            pass    # an operator-named file is the pool, full stop (audited 2026-12-24: the
                    # per-worker mirror union made a genuinely-unjudged 4,349-row pool read
                    # 'empty' - the rows had ancient no-answer verdicts in old worker stores,
                    # so the farm re-asked 12.7k already-judged rows at 0 gold/hour instead)
        else:
            pool = [e for e in pool if Q.unanswered(have, e)] if spec.endswith('.json') else pool
        total += len(pool)
        if not pool:
            print('  pool %s: empty' % spec, flush=True)
            for j in range(k):
                files.append((None, 0))
            wi += k
            continue
        base = 'stale' if spec == 'stale' else re.sub(r'[^0-9a-zA-Z]+', '_', os.path.basename(spec))[:-5]
        for j in range(k):
            rows = pool[j::k]
            fp = os.path.join(WORKDIR, 'pool_w%d.json' % wi)
            json.dump(rows, open(fp, 'w', encoding='utf-8'), indent=0)
            files.append((fp, len(rows)))
            print('  pool %s worker %d: %d rows' % (base, wi, len(rows)), flush=True)
            wi += 1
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
        if old.get('tier') == 'gold' and r.get('tier') != 'gold' and not same_fp:
            cur[e] = r                          # bytes moved: the gold claim is stale, replace it
            updated += 1
            continue
        if (r.get('ts') or '') >= (old.get('ts') or ''):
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
    for _try in range(20):
        try:
            os.replace(tmp, STORE)
            break
        except PermissionError as exc:
            time.sleep(0.5)
    else:
        log('merge: store swap still locked after 10s (%r) - %s carries the rows, next merge retries'
            % (exc, tmp))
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


POPENS = {}                                      # i -> subprocess.Popen, so liveness never touches the OS API


def _win_alive(pid):
    """Is this pid still running? NOT os.kill(pid, 0): on Windows that opens the handle with PROCESS_TERMINATE
    and calls TerminateProcess, i.e. the liveness check KILLS the worker it was asking about (it did exactly that
    to all six workers the first time this drained)."""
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


def supervisor(n, budget, chunk, minutes):
    os.makedirs(WORKDIR, exist_ok=True)
    files, total = shards(n)
    try:
        # the shared plan: everything every pool intended to ask, so a drained worker keeps the core busy
        _plan = []
        for (fp, _c) in files:
            if fp and os.path.isfile(fp):
                _plan += json.load(open(fp, encoding='utf-8'))
        print('  reservoir holds %d rows' % write_reservoir(_plan), flush=True)
    except (OSError, ValueError):
        pass
    print('drain230: pool %d rows across %d workers' % (total, n), flush=True)
    for i in range(n):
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
    t_end = time.time() + minutes * 60
    last = time.time()
    stats0 = _counters()
    while time.time() < t_end:
        time.sleep(20)
        if os.path.isfile(PAUSE):
            # a full build or a release is running: do NOT relaunch, or --pause is a message and not a switch
            if time.time() - last >= 120:
                print('  paused (drain.pause): workers left down', flush=True)
                last = time.time()
            continue
        for i in range(n):
            if not alive(i):
                rest = _remaining(i)
                if rest:
                    # rest is (path, count) - pass the PATH. Handing the tuple to launch put a non-string in the
                    # child's environment and every relaunch died with "environment can only contain strings".
                    pid = launch(i, rest[0], budget, chunk)
                    print('  relaunched worker %d on %s rows (pid %d)' % (i, rest[1], pid), flush=True)
                else:
                    print('  worker %d finished its shard' % i, flush=True)
        if time.time() - last >= 120:
            (a, u, k) = merge()
            s = _counters()
            rate = (s[0] - stats0[0]) / max(1e-9, (time.time() - (t_end - minutes * 60))) * 3600.0
            print('  merge +%d new / %d updated / %d machinery answers kept out | gold %d (trusted %d) '
                  'judged %d | ~%.0f rows/hour' % (a, u, k, s[0], s[1], s[2], rate), flush=True)
            stats0 = s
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
        json.dump(sorted(set(rows)), open(RES_FILE, 'w', encoding='utf-8'), indent=0)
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
    held = set()
    for f in os.listdir(WORKDIR):
        m = re.match(r'pool_w(\d+)(_r\d+)?\.json$', f)
        if not m or int(m.group(1)) == i:
            continue
        try:
            held |= set(json.load(open(os.path.join(WORKDIR, f), encoding='utf-8')))
        except (OSError, ValueError):
            pass
    free = [e for e in pool if e not in have and e not in held]
    return free[:RES_ROWS]


def _remaining(i):
    """Re-slice worker i's shard from the rows still unanswered (used when relaunching)."""
    have = load(STORE)
    for (k, v) in all_worker_rows().items():
        have.setdefault(k, v)
    src = os.path.join(WORKDIR, 'pool_w%d.json' % i)
    rows = []
    if os.path.isfile(src):
        sys.path.insert(0, os.path.join(ROOT, 'tools'))
        sys.path.insert(0, HERE)
        import queue32 as _Q                                       # noqa: E402
        # PASS 234: the workers' own predicate, so a re-slice cannot drop a no-answer the store still holds.
        rows = [e for e in json.load(open(src, encoding='utf-8')) if _Q.unanswered(have, e)]
    if not rows:
        # PASS 234: the worker's own pool ran dry. Before, this returned None and the supervisor left a core idle
        # while another pool still held thousands of rows; now it draws from the shared plan.
        rows = _reservoir_slice(i, have)
        if rows:
            print('  worker %d drained its shard - drawing %d rows from the reservoir' % (i, len(rows)), flush=True)
    if not rows:
        return None
    fp = os.path.join(WORKDIR, 'pool_w%d_r%d.json' % (i, int(time.time())))
    json.dump(rows, open(fp, 'w', encoding='utf-8'), indent=0)
    return (fp, len(rows))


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
    minutes = float(os.environ.get('DRAIN_MINUTES', '240'))
    if cmd == '--start':
        if os.path.isfile(PAUSE):
            os.remove(PAUSE)
        p = subprocess.Popen([sys.executable, os.path.join(HERE, 'drain230.py'), '--supervise'],
                             cwd=ROOT, stdout=open(SUP_LOG, 'a', encoding='utf-8'),
                             stderr=subprocess.STDOUT, creationflags=0x08000000)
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
    if cmd == '--pause':
        open(PAUSE, 'w').write('paused at %s\n' % time.strftime('%Y-%m-%dT%H:%M:%S'))
        for i in range(n):
            fp = os.path.join(WORKDIR, 'w%d.json' % i)
            if os.path.isfile(fp):
                try:
                    pid = json.load(open(fp, encoding='utf-8'))['pid']
                    os.kill(pid, 15)
                except Exception:                                # noqa: BLE001
                    pass
        print('paused; kill my own worker pids if any remain')
        return 0
    if cmd == '--resume':
        if os.path.isfile(PAUSE):
            os.remove(PAUSE)
        files, total = shards(n)
        for i in range(n):
            if not alive(i):
                launch(i, files[i][0], budget, chunk)
        print('resumed %d workers on %d rows' % (n, total))
        return 0
    print('unknown command', cmd)
    return 1


if __name__ == '__main__':
    sys.exit(main())
