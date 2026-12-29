#!/usr/bin/env python3
"""tools/pnx_conductor.py - keeps both lanes running, counts what they really did, pushes on a clock.

    python tools/pnx_conductor.py start      start it in the background (the panel and a drop use this)
    python tools/pnx_conductor.py finish     everything finishes the job it is on, then everything ends
    python tools/pnx_conductor.py status     what it last wrote for the panel
    python tools/pnx_conductor.py run        the loop itself (what `start` launches)

It is plain code, no model in it. Every 15 seconds it looks at the process list and at the files the lanes write:

  CPU lane (the farm)   build/drain230.py supervisor + its workers. Not running and not paused -> started with the
                        settings in tools/pnx_engine.json. A supervisor from before this tool (it writes no status
                        file) is ended and replaced; its workers are NOT touched - they finish the rows they hold
                        and the new supervisor takes each slot over when its worker leaves.
  GPU lane (repair)     tools/pnx_ai.py run. Not running -> started.
  canary                before the farm first runs on the shared object cache, 12 rows that are gold on the bytes on
                        disk are judged through it. If they do not come back gold, and do with the cache off, the
                        cache is switched off for everything this starts (build/engine/OBJCACHE_OFF says why).
  status                build/engine/status.json - the panel reads this one small file.
  git                   every "push_minutes": notes/fail_evidence.json and notes/engine_status.json are rewritten,
                        then tools/pnx_git.py commits and pushes (main only, never pull/reset/force).

`finish` asks, it does not kill: farm workers book the chunk they are on, model requests and trials in flight
complete, one last commit and push, then this ends too.
"""
import json
import os
import re
import subprocess
import sys
import threading
import time

HERE = os.path.dirname(os.path.abspath(__file__))
ROOT = os.path.dirname(HERE)
BUILD = os.path.join(ROOT, 'build')
ENGINE = os.path.join(BUILD, 'engine')
STATUS = os.path.join(ENGINE, 'status.json')
FINISH = os.path.join(ENGINE, 'FINISH')
LOG = os.path.join(ENGINE, 'conductor.log')
CANARY = os.path.join(ENGINE, 'canary.json')
CACHE_OFF = os.path.join(ENGINE, 'OBJCACHE_OFF')
DRAIN_STATUS = os.path.join(BUILD, 'drain230', 'status.json')
DRAIN_PAUSE = os.path.join(BUILD, 'drain.pause')
LANE_STATUS = os.path.join(BUILD, 'ai_lane', 'status.json')
STORE = os.path.join(BUILD, 'judge', 'verdicts_x86.json')
NOWIN = 0x08000000 if os.name == 'nt' else 0
DETACH = (0x00000200 | 0x08000000) if os.name == 'nt' else 0
PY = sys.executable.replace('pythonw.exe', 'python.exe')

SUP_RE = re.compile(r'drain230\.py"?\s+.*--supervise|drain230\.py"?\s+--supervise')
WORKER_RE = re.compile(r'queue32\.py')
LANE_RE = re.compile(r'pnx_ai\.py"?\s+run\b')
JUDGE_RE = re.compile(r'pnx_ai\.py"?\s+judge-worker')
COND_RE = re.compile(r'pnx_conductor\.py"?\s+run\b')

FARM_DEFAULTS = {'workers': 20, 'chunk': 4, 'budget_secs': 1200, 'prover_timeout_secs': 600, 'cl_mp': 2,
                 'pools': 'calls,stale,judge/pool_boot_unjudged256.json'}


def say(msg):
    print('%s %s' % (time.strftime('%m-%d %H:%M:%S'), msg), flush=True)


def load(path, default=None):
    for _i in range(3):
        try:
            with open(path, encoding='utf-8') as fh:
                return json.load(fh)
        except FileNotFoundError:
            break
        except (OSError, ValueError):
            time.sleep(0.3)
    return {} if default is None else default


def save(path, obj):
    os.makedirs(os.path.dirname(path), exist_ok=True)
    tmp = '%s.tmp%d' % (path, os.getpid())
    with open(tmp, 'w', encoding='utf-8') as fh:
        json.dump(obj, fh, indent=1, sort_keys=True)
    for _i in range(20):
        try:
            os.replace(tmp, path)
            return
        except PermissionError:
            time.sleep(0.2)


def config():
    return load(os.path.join(HERE, 'pnx_engine.json'))


def processes():
    """[(pid, parent pid, command line)] of the python processes, or None when the list cannot be read."""
    if os.name != 'nt':
        out = []
        for d in os.listdir('/proc'):
            if not d.isdigit():
                continue
            try:
                with open('/proc/%s/cmdline' % d, 'rb') as fh:
                    cmd = fh.read().replace(b'\0', b' ').decode('utf-8', 'replace').strip()
                with open('/proc/%s/stat' % d) as fh:
                    ppid = int(fh.read().rsplit(')', 1)[1].split()[1])
            except (OSError, ValueError, IndexError):
                continue
            if 'python' in cmd:
                out.append((int(d), ppid, cmd))
        return out
    cmd = ("Get-CimInstance Win32_Process -Filter 'Name like ''python%''' | "
           "Select-Object ProcessId, ParentProcessId, CommandLine | ConvertTo-Json -Compress")
    try:
        p = subprocess.run(['powershell', '-NoProfile', '-NonInteractive', '-Command', cmd], capture_output=True,
                           text=True, encoding='utf-8', errors='replace', timeout=90, creationflags=NOWIN)
    except (OSError, subprocess.TimeoutExpired):
        return None
    if p.returncode != 0:
        return None
    text = (p.stdout or '').strip()
    try:
        data = json.loads(text) if text else []
    except ValueError:
        return None
    return [(int(d.get('ProcessId') or 0), int(d.get('ParentProcessId') or 0), str(d.get('CommandLine') or ''))
            for d in ([data] if isinstance(data, dict) else data)]


def matching(procs, rx):
    """pids whose command line matches. A venv python on Windows is a launcher with the real interpreter as its
    child, both with one command line: that pair is ONE process here (the child), so counts are not doubled."""
    hit = [(pid, ppid, cmd) for (pid, ppid, cmd) in (procs or []) if rx.search(cmd)]
    cmd_of = dict((pid, cmd) for (pid, _pp, cmd) in hit)
    parents = set(ppid for (_pid, ppid, cmd) in hit if cmd_of.get(ppid) == cmd)
    return [pid for (pid, _pp, _c) in hit if pid not in parents], sorted(cmd_of)


def end_process(pid):
    """One process, not its children."""
    try:
        if os.name == 'nt':
            subprocess.run(['taskkill', '/PID', str(pid), '/F'], capture_output=True, timeout=30, creationflags=NOWIN)
        else:
            os.kill(pid, 15)
    except (OSError, subprocess.TimeoutExpired):
        pass


def call(argv, env=None):
    """Run a short command of ours and wait for it. Its output goes to a FILE, never a pipe: `drain230.py --start`
    leaves a supervisor behind, and a pipe that child inherited would keep this waiting for as long as it lives."""
    os.makedirs(ENGINE, exist_ok=True)
    with open(os.path.join(ENGINE, 'calls.log'), 'a', encoding='utf-8') as log:
        log.write('\n== %s %s\n' % (time.strftime('%m-%d %H:%M:%S'), ' '.join(argv[1:])))
        log.flush()
        try:
            return subprocess.run(argv, cwd=ROOT, env=env, stdout=log, stderr=subprocess.STDOUT, timeout=300,
                                  stdin=subprocess.DEVNULL, creationflags=NOWIN).returncode
        except (OSError, subprocess.TimeoutExpired) as exc:
            log.write('%s\n' % exc)
            return 99


def spawn(argv, log_path, env=None, detach=False):
    os.makedirs(os.path.dirname(log_path), exist_ok=True)
    log = open(log_path, 'a', encoding='utf-8')
    return subprocess.Popen(argv, cwd=ROOT, env=env, stdout=log, stderr=subprocess.STDOUT,
                            creationflags=DETACH if detach else NOWIN)


# ------------------------------------------------------------------------------------------------ canary

def canary_rows():
    """Up to 12 rows that are gold with a passed control, judged after their unit was last written, small first:
    half that call nothing, half that link callees (those are the ones the shared cache serves)."""
    store = load(STORE)
    units = {}
    for dp, _d, fs in os.walk(os.path.join(ROOT, 'src', 'native')):
        for f in fs:
            m = re.search(r'_([0-9a-f]{8})\.c$', f)
            if m:
                units[m.group(1)] = os.path.join(dp, f)
    leaf, calls = [], []
    for e, v in store.items():
        if not v or v.get('tier') != 'gold' or not v.get('verified') or e not in units:
            continue
        try:
            st = os.stat(units[e])
            t = time.mktime(time.strptime((v.get('ts') or '')[:19], '%Y-%m-%dT%H:%M:%S'))
        except (OSError, ValueError):
            continue
        if st.st_mtime > t or st.st_size > 6000:
            continue
        (leaf if (v.get('cfp') in (None, 'none235')) else calls).append((st.st_size, e))
    leaf.sort()
    calls.sort()
    return [e for _s, e in calls[:6]] + [e for _s, e in leaf[:12 - min(6, len(calls))]]


def canary_main():
    """Runs in its own process: a farm worker in every respect, on the rows above. Prints one CANARY line."""
    os.environ['XWORKER'] = 'canary'
    os.environ['PNX_X86_TAG'] = 'pnxcanary' + ('0' if os.environ.get('PNX_OBJCACHE') == '0' else '')
    os.environ['PNX_X86_BUILD'] = os.path.join('build', 'lift_' + os.environ['PNX_X86_TAG'])
    os.environ['PNX_X86_BOOK'] = '1'
    os.environ.setdefault('PNX_PROVER_TIMEOUT', '600')
    rows = canary_rows()
    if len(rows) < 4:
        print('CANARY ' + json.dumps({'rows': len(rows), 'gold': len(rows), 'skipped': 'too few rows to ask'}))
        return 0
    sys.path.insert(0, BUILD)
    sys.path.insert(0, HERE)
    import queue32 as Q                                         # noqa: E402
    JN = Q.load_judge('canary')
    JN.VERDICTS = Q.STORE
    got = {}
    for i in range(0, len(rows), 4):
        say('canary: rows %d to %d of %d' % (i + 1, min(i + 4, len(rows)), len(rows)))
        try:
            v = JN.judge_x86(rows[i:i + 4]) or {}
        except Exception as exc:                                 # noqa: BLE001
            say('canary: the judge raised %r' % exc)
            v = {}
        for e in rows[i:i + 4]:
            got[e] = '%s/%s' % ((v.get(e) or {}).get('tier'), (v.get(e) or {}).get('why') or '')
    gold = sum(1 for x in got.values() if x.startswith('gold'))
    print('CANARY ' + json.dumps({'rows': len(rows), 'gold': gold, 'cache': os.environ.get('PNX_OBJCACHE', '1'),
                                  'not_gold': dict((e, x) for e, x in got.items() if not x.startswith('gold'))}))
    return 0


def run_canary(cache):
    env = dict(os.environ)
    env['PNX_OBJCACHE'] = cache
    try:
        p = subprocess.run([PY, os.path.abspath(__file__), 'canary'], cwd=ROOT, env=env, capture_output=True,
                           text=True, encoding='utf-8', errors='replace', timeout=3600, creationflags=NOWIN)
    except (OSError, subprocess.TimeoutExpired) as exc:
        return {'rows': 0, 'gold': 0, 'error': type(exc).__name__}
    with open(os.path.join(ENGINE, 'canary_%s.log' % cache), 'w', encoding='utf-8') as fh:
        fh.write((p.stdout or '') + (p.stderr or ''))
    for ln in reversed((p.stdout or '').splitlines()):
        if ln.startswith('CANARY '):
            try:
                return json.loads(ln[7:])
            except ValueError:
                break
    return {'rows': 0, 'gold': 0, 'error': 'the canary printed no result (build/engine/canary_%s.log)' % cache}


def canary_decide(state):
    """Thread. Leaves the answer in state['canary'] and, when the cache is at fault, the OBJCACHE_OFF file."""
    try:
        _canary_decide(state)
    except Exception as exc:                                     # noqa: BLE001 - the farm must not wait on this for ever
        say('canary raised %r - the farm starts with the shared cache on' % exc)
        state['canary'] = {'at': time.strftime('%Y-%m-%dT%H:%M:%S'), 'cache': 'on', 'on': {'error': repr(exc)[:200]}}


def _canary_decide(state):
    say('canary: judging known-gold rows through the shared object cache before the farm uses it')
    on = run_canary('1')
    res = {'at': time.strftime('%Y-%m-%dT%H:%M:%S'), 'on': on, 'cache': 'on'}
    if on.get('rows', 0) and on.get('gold', 0) < on['rows'] - 1:
        say('canary: %s of %s gold with the cache - asking the same rows with the cache off' % (on.get('gold'), on['rows']))
        off = run_canary('0')
        res['off'] = off
        if off.get('gold', 0) - on.get('gold', 0) >= 2:
            res['cache'] = 'off'
            with open(CACHE_OFF, 'w', encoding='utf-8') as fh:
                fh.write('shared object cache switched off by the canary at %s: %s gold with it, %s without\n'
                         % (res['at'], on.get('gold'), off.get('gold')))
            say('canary: the shared cache changes verdicts - SWITCHED OFF (the farm runs the per-worker cache)')
        else:
            say('canary: the same rows fail without the cache too - not the cache; it stays on')
    else:
        say('canary: %s of %s gold - the shared cache is good' % (on.get('gold'), on.get('rows')))
    save(CANARY, res)
    state['canary'] = res


# ------------------------------------------------------------------------------------------------ counting

def tail_lines(path, max_bytes=400000):
    try:
        with open(path, 'rb') as fh:
            fh.seek(0, 2)
            n = fh.tell()
            fh.seek(max(0, n - max_bytes))
            return fh.read().decode('utf-8', 'replace').splitlines()[1 if n > max_bytes else 0:]
    except OSError:
        return []


def time_split():
    """Where the judges' seconds went in the last hour (build/judge/timing/*.jsonl, one line per judge call)."""
    d = os.path.join(BUILD, 'judge', 'timing')
    t0 = time.time() - 3600
    s = {'calls': 0, 'rows': 0, 'total': 0.0, 'syntax': 0.0, 'cl': 0.0, 'link': 0.0, 'lock': 0.0, 'shared': 0,
         'compiled': 0, 'control': 0.0, 'trial': 0.0, 'run': 0.0, 'self': 0.0, 'split': 0}
    try:
        names = [f for f in os.listdir(d) if f.endswith('.jsonl')]
    except OSError:
        return s
    for f in names:
        for ln in tail_lines(os.path.join(d, f)):
            try:
                r = json.loads(ln)
            except ValueError:
                continue
            if r.get('ts', 0) < t0:
                continue
            s['calls'] += 1
            for k in ('total', 'syntax', 'cl', 'link', 'lock', 'run', 'self'):
                s[k] += float(r.get(k) or 0)
            s['split'] += 1 if 'run' in r else 0        # lines that carry the harness run on its own
            s['shared'] += int(r.get('shared') or 0)
            s['compiled'] += int(r.get('compiled') or 0)
            if r.get('control'):
                s['control'] += float(r.get('total') or 0)
            elif r.get('trial'):
                s['trial'] += float(r.get('total') or 0)
            else:
                s['rows'] += int(r.get('rows') or 0)
    for k in ('total', 'syntax', 'cl', 'link', 'lock', 'control', 'trial', 'run', 'self'):
        s[k] = round(s[k], 1)
    return s


def fail_evidence():
    """notes/fail_evidence.json: per failure reason, how many rows and the harness's own line for up to 25 of them.
    It is the part of the judge's answer the store drops, and it is what a generator fix is written from."""
    d = os.path.join(BUILD, 'judge', 'raw')
    newest = {}
    try:
        names = [f for f in os.listdir(d) if f.endswith('.jsonl')]
    except OSError:
        names = []
    for f in names:
        try:
            with open(os.path.join(d, f), encoding='utf-8', errors='replace') as fh:
                for ln in fh:
                    try:
                        r = json.loads(ln)
                    except ValueError:
                        continue
                    if r.get('e') and (r['e'] not in newest or newest[r['e']].get('ts', '') <= r.get('ts', '')):
                        newest[r['e']] = r
        except OSError:
            continue
    by = {}
    for e, r in newest.items():
        by.setdefault('%s/%s' % (r.get('tier'), r.get('why')), []).append(r)
    doc = {'at': time.strftime('%Y-%m-%dT%H:%M:%S'), 'rows_with_a_line': len(newest), 'classes': {}}
    for k, rows in sorted(by.items(), key=lambda kv: -len(kv[1])):
        rows.sort(key=lambda r: r['e'])         # by address, so the file moves little from one commit to the next
        doc['classes'][k] = {'rows': len(rows), 'examples': [{'e': r['e'], 'raw': r['raw']} for r in rows[:25]]}
    save(os.path.join(ROOT, 'notes', 'fail_evidence.json'), doc)
    fail_lines(newest)
    return len(newest)


_LINE = re.compile(
    r'first at state (\d+) \(([^)]*)\) fault (\S+) @(\S+) (\S+) x(\d+) (\S+) store=(\S+) A:(\S+) B:(\S+) '
    r'reg=(\S+) (\S+) esp=(\S+)(?:.*?clean=(\d+))?(?:.*?states=(\d+))?(?:.*?blocks=(\S+))?(?:.*?call=(\S+))?')


def fail_lines(newest):
    """notes/fail_lines.tsv: one short line for EVERY row that failed, sorted by address. fail_evidence.json keeps
    25 examples per reason; a fix for a whole class is written from all of them, and whoever writes it reads git,
    not this machine."""
    cols = ('entry', 'tier', 'why', 'state', 'reason', 'fault_a/b', 'addr', 'mem_a/b', 'words', 'class', 'store',
            'stores_a', 'stores_b', 'reg', 'reg_a/b', 'esp_a/b', 'clean', 'states', 'blocks', 'call')
    out = ['\t'.join(cols)]
    for e in sorted(newest):
        r = newest[e]
        if r.get('tier') in ('gold', 'silver', 'weak') or 'COWDIFF PASS' in str(r.get('raw') or '')[:40]:
            continue
        m = _LINE.search(r['raw'])
        out.append('\t'.join([e, str(r.get('tier')), str(r.get('why'))]
                             + ([(x or '-') for x in m.groups()] if m else ['?', r['raw'][:160]])))
    path = os.path.join(ROOT, 'notes', 'fail_lines.tsv')
    tmp = path + '.tmp'
    with open(tmp, 'w', encoding='utf-8', newline='\n') as fh:
        fh.write('\n'.join(out) + '\n')
    os.replace(tmp, path)


def engine_log():
    """notes/engine_log.txt: the last lines of the three logs, so a restart, a pause or a dead lane can be read
    from git."""
    parts = []
    for title, path, keep, drop in (
            ('conductor', LOG, 150, None),
            ('farm supervisor', os.path.join(BUILD, 'drain230_supervisor.log'), 120, re.compile(r'gold kept|^\s+kept ')),
            ('repair lane', os.path.join(BUILD, 'ai_lane', 'lane.log'), 80, None)):
        lines = [ln for ln in tail_lines(path, 200000) if not (drop and drop.search(ln))]
        parts.append('== %s (last %d lines) ==' % (title, keep))
        parts += [ln[:300] for ln in lines[-keep:]]
        parts.append('')
    path = os.path.join(ROOT, 'notes', 'engine_log.txt')
    with open(path + '.tmp', 'w', encoding='utf-8', newline='\n') as fh:
        fh.write('\n'.join(parts))
    os.replace(path + '.tmp', path)


# ------------------------------------------------------------------------------------------------ the loop

_CORES = []


def physical_cores():
    """Cores, not threads. os.cpu_count() counts threads (32 on a 16-core CPU with SMT)."""
    if _CORES:
        return _CORES[0]
    n = os.cpu_count() or 2
    got = 0
    try:
        if os.name == 'nt':
            p = subprocess.run(['powershell', '-NoProfile', '-NonInteractive', '-Command',
                                '(Get-CimInstance Win32_Processor | Measure-Object -Property NumberOfCores -Sum).Sum'],
                               capture_output=True, text=True, timeout=60, creationflags=NOWIN)
            got = int((p.stdout or '').strip() or 0)
        else:
            seen, phys = set(), '0'
            for ln in open('/proc/cpuinfo', encoding='utf-8', errors='replace'):
                if ln.startswith('physical id'):
                    phys = ln.split(':')[1].strip()
                elif ln.startswith('core id'):
                    seen.add((phys, ln.split(':')[1].strip()))
            got = len(seen)
    except Exception:                                            # noqa: BLE001
        got = 0
    _CORES.append(got if 0 < got <= n else max(1, n // 2))
    return _CORES[0]


def row_scale(cfg):
    """How much longer than the judge's own budget a row may run (tools/judge_native.py, ROW TIME UNDER LOAD).
    "farm": {"row_scale": N} in tools/pnx_engine.json fixes it; without that it is 2 when the engine runs more
    judge processes than the machine has physical cores, else 1."""
    f = dict(FARM_DEFAULTS)
    f.update(cfg.get('farm') or {})
    if f.get('row_scale'):
        try:
            return max(1.0, min(4.0, float(f['row_scale'])))
        except (TypeError, ValueError):
            pass
    busy = min(int(f['workers']), (os.cpu_count() or 8) - 2) + int((cfg.get('ai') or {}).get('judges') or 0)
    return 2.0 if busy > physical_cores() else 1.0


def farm_env(cfg, state):
    f = dict(FARM_DEFAULTS)
    f.update(cfg.get('farm') or {})
    cores = os.cpu_count() or 8
    scale = row_scale(cfg)
    env = dict(os.environ)
    env.update({'DRAIN_WORKERS': str(max(1, min(int(f['workers']), cores - 2))), 'DRAIN_MINUTES': '0',
                'XCHUNK': str(f['chunk']), 'XBUDGET': str(f['budget_secs']),
                'PNX_PROVER_TIMEOUT': str(f['prover_timeout_secs']), 'PNX_CL_MP': str(f['cl_mp']),
                'PNX_ROW_SCALE': '%g' % scale,
                'DRAIN_POOLS': str(f['pools']), 'PNX_OBJCACHE': '0' if os.path.isfile(CACHE_OFF) else '1'})
    return env, f


def checkpoint(state):
    """Thread: evidence + status snapshot into notes/, then commit and push."""
    try:
        n = fail_evidence()
        engine_log()
        snap = dict(state.get('last_status') or {})
        save(os.path.join(ROOT, 'notes', 'engine_status.json'), snap)
        say('checkpoint: %d rows carry a FAIL line; committing and pushing' % n)
        sys.path.insert(0, HERE)
        import pnx_git                                          # noqa: E402
        state['git_last'] = pnx_git.checkpoint(push=True, say=say)
    except Exception as exc:                                     # noqa: BLE001 - a push never ends the conductor
        say('checkpoint raised %r' % exc)
    finally:
        state['pushing'] = False


def run():
    os.makedirs(ENGINE, exist_ok=True)
    procs = processes()
    mine, _all = matching(procs, COND_RE)
    others = [p for p in mine if p not in (os.getpid(), os.getppid())]
    if others:
        say('conductor %s is already running - this one ends' % others)
        return 0
    if os.path.isfile(FINISH):
        os.remove(FINISH)
    cfg = config()
    state = {'started': time.time(), 'canary': load(CANARY) or None, 'pushing': False,
             'last_push': time.time(), 'asked_finish': False, 'lane': None}
    push_every = 60.0 * float((cfg.get('git') or {}).get('push_minutes') or 60)
    say('conductor up (pid %d). farm %s, lane %s, push every %.0f min'
        % (os.getpid(), json.dumps(cfg.get('farm') or FARM_DEFAULTS), (cfg.get('ai') or {}).get('judges'),
           push_every / 60))
    canary_thread = None
    note = ''
    while True:
        fin = os.path.isfile(FINISH)
        procs = processes()
        if procs is None:
            say('the process list could not be read - nothing is started or ended this round')
            time.sleep(15)
            continue
        sups, sup_all = matching(procs, SUP_RE)
        workers, _w = matching(procs, WORKER_RE)
        lanes, _l = matching(procs, LANE_RE)
        judges, _j = matching(procs, JUDGE_RE)
        dst = load(DRAIN_STATUS)
        try:
            fresh = time.time() - os.path.getmtime(DRAIN_STATUS) < 300      # the supervisor touches it every 20 s
        except OSError:
            fresh = False
        try:
            sup_stale = time.time() - os.path.getmtime(DRAIN_STATUS)
        except OSError:
            sup_stale = 0
        # a supervisor of this version writes its pid into the status file the moment it starts
        new_sup = bool(sups) and int(dst.get('pid') or 0) in sup_all
        paused = os.path.isfile(DRAIN_PAUSE)

        # ---- the farm
        if sups and not new_sup:
            # A supervisor that writes no status file is from before this tool. It only relaunches workers, so
            # ending it loses nothing: its workers keep the rows they hold and book them. Three looks in a row,
            # so one unreadable moment of the status file never ends a supervisor of this version.
            state['old_seen'] = state.get('old_seen', 0) + 1
            if state['old_seen'] >= 3:
                say('ending the old supervisor %s; its %d worker(s) finish what they hold' % (sups, len(workers)))
                for pid in sup_all:
                    end_process(pid)
                sups, state['old_seen'] = [], 0
        else:
            state['old_seen'] = 0
        if fin:
            if sups and not state['asked_finish']:
                call([PY, os.path.join(BUILD, 'drain230.py'), '--finish'])
                call([PY, os.path.join(HERE, 'pnx_ai.py'), 'finish'])
                state['asked_finish'] = True
                say('finish asked of the farm and of the repair lane')
            elif not state['asked_finish']:
                call([PY, os.path.join(HERE, 'pnx_ai.py'), 'finish'])
                state['asked_finish'] = True
        elif not sups and not paused:
            if state['canary'] is None:
                if canary_thread is None:
                    canary_thread = threading.Thread(target=canary_decide, args=(state,), daemon=True)
                    canary_thread.start()
                note = 'canary running: the farm starts when it has answered'
            elif time.time() - state.get('farm_at', 0) < 120:
                # asked two minutes ago at most and no supervisor in the process list: say so, do not hammer
                note = 'farm start asked, no supervisor seen yet (build/engine/calls.log, build/drain230_supervisor.log)'
            else:
                env, f = farm_env(cfg, state)
                say('starting the farm: %s workers, chunk %s, pools %s, shared cache %s'
                    % (env['DRAIN_WORKERS'], f['chunk'], f['pools'], 'on' if env['PNX_OBJCACHE'] == '1' else 'OFF'))
                call([PY, os.path.join(BUILD, 'drain230.py'), '--start'], env)
                state['farm_at'] = time.time()
                note = ''
                time.sleep(5)
        elif paused:
            note = 'farm paused (build/drain.pause exists): not started'
        else:
            note = ''
            # The supervisor is up but nothing runs and nothing books. Two forms, seen on 29/12: the plan
            # exhausted (fresh status, plan_left 0) and the supervisor frozen mid-merge (status file older
            # than 12 min while its process lives). The old code waited forever for a finish path that
            # never comes. Ten quiet minutes: ask a graceful finish when status is fresh; end the zombie
            # when the status file itself froze. The 'no supervisor' branch above starts a fresh plan.
            zombie = new_sup and not workers and sup_stale > 900
            idle = fresh and new_sup and not workers and int(dst.get('plan_left') or 0) == 0 \
                and int(dst.get('rows_hour') or 0) == 0
            if zombie or idle:
                state['idle_since'] = state.get('idle_since') or time.time()
                if time.time() - state['idle_since'] > 600:
                    if zombie:
                        say('farm supervisor wrote no status for %d min with no workers: ending the zombie, '
                            'a fresh plan starts next round' % int(sup_stale / 60))
                        for pid in sup_all:
                            end_process(pid)
                    else:
                        say('farm plan exhausted and nothing booked for 10 min: finishing the supervisor '
                            'so a fresh plan starts')
                        call([PY, os.path.join(BUILD, 'drain230.py'), '--finish'])
                    state['idle_since'] = time.time()
            else:
                state['idle_since'] = 0

        # ---- the repair lane
        if not fin and not lanes and (state['lane'] is None or state['lane'].poll() is not None) \
                and time.time() - state.get('lane_at', 0) >= 120:
            state['lane_at'] = time.time()
            env = dict(os.environ)
            env['PNX_OBJCACHE'] = '0' if os.path.isfile(CACHE_OFF) else '1'
            env['PNX_CL_MP'] = str((cfg.get('farm') or {}).get('cl_mp') or 2)
            env['PNX_ROW_SCALE'] = '%g' % row_scale(cfg)
            state['lane'] = spawn([PY, os.path.join(HERE, 'pnx_ai.py'), 'run'],
                                  os.path.join(BUILD, 'ai_lane', 'lane.log'), env)
            say('started the repair lane (pid %d)' % state['lane'].pid)

        # ---- true 64-bit against boxed, counted from the tree and the store
        if time.time() - state.get('t64_at', 0) > 300 and not state['pushing'] \
                and (state.get('t64') is None or state['t64'].poll() is not None):
            state['t64_at'] = time.time()
            state['t64'] = spawn([PY, os.path.join(HERE, 'pnx_true64.py')], os.path.join(ENGINE, 'true64.log'),
                                 dict(os.environ))

        # ---- what the panel reads
        lst = load(LANE_STATUS)
        if time.time() - state.get('git_at', 0) > 120 and not state['pushing']:
            try:
                if HERE not in sys.path:
                    sys.path.insert(0, HERE)
                import pnx_git                                  # noqa: E402
                state['git'] = pnx_git.status()
            except Exception as exc:                             # noqa: BLE001
                say('git status raised %r' % exc)
            state['git_at'] = time.time()
        gst = state.get('git')
        rows_h = int(dst.get('rows_hour') or 0) if fresh else 0
        left = int(dst.get('plan_left') or 0) if fresh else 0
        doc = {
            'ts': time.time(), 'at': time.strftime('%Y-%m-%dT%H:%M:%S'), 'pid': os.getpid(),
            'finishing': fin, 'note': note,
            'farm': {'supervisor': 'running' if new_sup else ('old' if sups else ('paused' if paused else 'down')),
                     'provers': len(workers), 'status': dst if fresh else {},
                     'eta_hours': round(left / float(rows_h), 1) if rows_h else None},
            'lane': {'running': bool(lanes) or (state['lane'] is not None and state['lane'].poll() is None),
                     'trial_judges': len(judges), 'status': lst},
            'time': time_split(), 'git': gst, 'git_pushing': state['pushing'],
            'next_push_in_min': max(0, int((state['last_push'] + push_every - time.time()) / 60)),
            'canary': state['canary'], 'cache': 'off' if os.path.isfile(CACHE_OFF) else 'on',
            'row_scale': row_scale(cfg), 'cores': physical_cores(), 'threads': os.cpu_count(),
        }
        state['last_status'] = doc
        save(STATUS, doc)

        # ---- the clock
        if not state['pushing'] and time.time() - state['last_push'] >= push_every and not fin:
            state['pushing'], state['last_push'] = True, time.time()
            threading.Thread(target=checkpoint, args=(state,), daemon=True).start()

        if fin and not sups and not workers and not lanes and not judges and not state['pushing']:
            say('everything finished its job: last commit and push')
            state['pushing'] = True
            checkpoint(state)
            doc['note'] = 'finished'
            doc['farm']['supervisor'] = 'down'
            doc['lane']['running'] = False
            save(STATUS, doc)
            try:
                os.remove(FINISH)
            except OSError:
                pass
            say('conductor ends')
            return 0
        time.sleep(15)


def main():
    cmd = sys.argv[1] if len(sys.argv) > 1 else 'status'
    if cmd == 'run':
        return run()
    if cmd == 'canary':
        return canary_main()
    if cmd == 'start':
        os.makedirs(ENGINE, exist_ok=True)
        mine, _a = matching(processes(), COND_RE)
        if mine:
            print('conductor %s is already running' % mine)
            if os.path.isfile(FINISH):
                os.remove(FINISH)
                print('(a finish that was asked is withdrawn)')
            return 0
        p = spawn([PY, os.path.abspath(__file__), 'run'], LOG, detach=True)
        print('conductor started (pid %d), log build/engine/conductor.log' % p.pid)
        return 0
    if cmd == 'finish':
        os.makedirs(ENGINE, exist_ok=True)
        open(FINISH, 'w').write('finish asked at %s\n' % time.strftime('%Y-%m-%dT%H:%M:%S'))
        print('finish asked: every worker books the chunk it is on, requests and trials in flight complete, '
              'one last push, then everything ends')
        return 0
    if cmd == 'status':
        print(json.dumps(load(STATUS), indent=1))
        return 0
    print(__doc__)
    return 1


if __name__ == '__main__':
    sys.exit(main())
