"""Pandora panel: the control center for pandora_xi (sibling of the disassembly's cow_panel.py).

    pythonw tools\\pnx_panel.py                 (no console window, from the repo root)
    python  tools\\pnx_panel.py --repo D:\\Projects\\Working\\cowrevenge\\pandora_xi

It lives IN THE REPO, under tools/ — same rule cow_panel learned the hard way: a panel that lives
in Downloads gets purged while its process is on screen, and the header goes on saying RUNNING
over a drop that died 28 hours ago. Here, RUNNING is said ONLY of a process the panel can see in
the process list; a stopped line says STOPPED with the time its log last wrote. A log on disk
proves nothing by itself.

What it shows: the pipeline (campaign256: which step, last event, alive?), the board (dll_linked /
link errors / compiled / units), the farm (workers alive, rows/hour, gold / trusted / judged from
the counted 32-bit store), the boot set (notes/BOOTGRAPH.csv), and the last push.
What it does: start / stop the pipeline, start / pause the farm, merge now, and a log tail with a
choice of source. Every button is a command you could type yourself; nothing is reset, stashed,
rebased or force-pushed (RULES.md), and every child we start carries CREATE_NO_WINDOW so the
golden rule (no windows near the user's game) survives even this window.

THE ENGINE (tools/pnx_conductor.py) is the CPU farm and the GPU repair lane kept running by code.
The panel reads the one small file it writes (build/engine/status.json) for every counter in the
ENGINE block: provers alive, rows and gold booked in the last hour (counted by timestamp, not
estimated), plan left, where the judges' time went, the GPU servers, the repair counts, the last
push. `Start engine` / `Finish + stop engine` / `Push git now` are its three buttons. Finish asks:
workers book the chunk they are on, model requests and trials in flight complete, one last push.
While `Start engine` is the last thing asked, the panel starts the conductor again if it is gone.

    python tools\\pnx_panel.py --selftest      read everything once, print it, open no window
"""
import argparse
import json
import os
import re
import subprocess
import sys
import threading
import time
import tkinter as tk
from tkinter import filedialog, ttk

DEFAULT_REPO = r"D:\Projects\Working\cowrevenge\pandora_xi"
HERE = os.path.dirname(os.path.abspath(__file__))
ROOT = os.path.dirname(HERE)
PY = sys.executable.replace('pythonw.exe', 'python.exe')
PYW = sys.executable.replace('python.exe', 'pythonw.exe') if os.name == 'nt' else sys.executable
NOWIN = 0x08000000 if os.name == 'nt' else 0
DETACH = (0x00000200 | 0x08000000) if os.name == 'nt' else 0    # hidden shared console for children
FAST_SECS = 3
SLOW_SECS = 30
# The completed 32-bit Git checkpoint.  Do not follow a moving HEAD while the
# 64-bit judge is still rewriting the working tree.
GIT32_CHECKPOINT = 'ac3350a61'

PIPE_RE = re.compile(r'campaign256|build256\.py|quarantine256|gen_seam_defs256')
FARM_RE = re.compile(r'drain230|queue32')


LOG_CHOICES = ('Pipeline log', 'Farm supervisor', 'Newest worker', 'Engine', 'Repair lane', 'Drop output')


def drops():
    """Downloads is a DROP ZONE, not a home (cow_panel's law): a zip there that carries an
    installer (install_*.py) is a drop the panel can run, as is one clearly named for us
    (pandora/pnx/campaign/sp0val). Returns [(zip path, has installer)] newest first."""
    out = []
    d = os.path.join(os.path.expanduser('~'), 'Downloads')
    try:
        names = [f for f in os.listdir(d) if f.lower().endswith('.zip')]
    except OSError:
        return out
    names.sort(key=lambda f: -os.path.getmtime(os.path.join(d, f)))
    for f in names[:60]:
        p = os.path.join(d, f)
        named = bool(re.match(r'(?i)^(pandora|pnx|campaign|sp0val)', f))
        has = False
        try:
            import zipfile
            with zipfile.ZipFile(p) as z:
                has = any(os.path.basename(n).startswith('install_') and n.lower().endswith('.py')
                          for n in z.namelist())
        except Exception:                                       # noqa: BLE001
            pass
        if has or named:
            out.append((p, has))
    return out


def run(argv, cwd=None, timeout=60):
    try:
        p = subprocess.run(argv, cwd=cwd, capture_output=True, text=True,
                           encoding='utf-8', errors='replace', timeout=timeout,
                           creationflags=NOWIN)
        return p.returncode, ((p.stdout or '') + (p.stderr or '')).splitlines()
    except (OSError, subprocess.TimeoutExpired) as exc:
        return 99, ['%s: %s' % (type(exc).__name__, exc)]


def processes():
    """[(pid, cmdline)] of python processes, or None when unreadable (header then says UNKNOWN,
    never a lie)."""
    cmd = ("Get-CimInstance Win32_Process -Filter 'Name like ''python%''' | "
           "Select-Object ProcessId, CommandLine | ConvertTo-Json -Compress")
    rc, lines = run(['powershell', '-NoProfile', '-NonInteractive', '-Command', cmd], None, 60)
    if rc:
        return None
    text = '\n'.join(ln for ln in lines if ln.strip()).strip()
    try:
        data = json.loads(text) if text else []
    except ValueError:
        return None
    out = []
    for d in ([data] if isinstance(data, dict) else data):
        out.append((int(d.get('ProcessId') or 0), str(d.get('CommandLine') or '')))
    return out


def tail(path, n=40):
    try:
        return open(path, encoding='utf-8', errors='replace').read().splitlines()[-n:]
    except OSError:
        return []


def ago(secs):
    if secs is None:
        return 'never'
    if secs < 90:
        return '%ds' % secs
    if secs < 5400:
        return '%dm' % (secs // 60)
    return '%.1fh' % (secs / 3600.0)


def git_checkpoint32(repo, head=None):
    """Read the committed 32-bit board, never the dirty working-tree store."""
    if head is None:
        head = GIT32_CHECKPOINT

    def show(rel):
        rc, lines = run(['git', 'show', '%s:%s' % (head, rel)], repo, 60)
        return '\n'.join(lines) if rc == 0 else None

    readme = show('README.md')
    if not readme:
        return {'head': head[:12]}
    native = re.search(r'^native\s+[#.]+\s+([0-9.]+)%\s+([\d,]+)\s+/\s+([\d,]+)',
                       readme, re.M)
    judged_line = re.search(
        r'^judged\s+[#.]+\s+([0-9.]+)%\s+([\d,]+)\s+/\s+([\d,]+).*?([\d,]+)\s+rows judged there',
        readme, re.M)
    result = {'head': head[:12]}
    if native:
        result.update(native=int(native.group(2).replace(',', '')),
                      native_total=int(native.group(3).replace(',', '')),
                      native_pct=100.0 * int(native.group(2).replace(',', '')) /
                      int(native.group(3).replace(',', '')))
    if judged_line:
        result.update(judged_gold=int(judged_line.group(2).replace(',', '')),
                      judge_total=int(judged_line.group(3).replace(',', '')),
                      judged=int(judged_line.group(4).replace(',', '')))
    store_text = show('notes/judged_x86.json')
    if store_text:
        try:
            store = json.loads(store_text)
            result['judged'] = len(store)
            result['judged_gold'] = sum(1 for v in store.values()
                                        if isinstance(v, dict) and v.get('tier') == 'gold')
            result['trusted'] = sum(1 for v in store.values()
                                    if isinstance(v, dict) and v.get('tier') == 'gold'
                                    and v.get('verified'))
        except (TypeError, ValueError, AttributeError):
            pass
    return result


class Model:
    def __init__(self, repo):
        self.repo = repo
        self.lock = threading.Lock()
        self.snap = {}
        self._drops = []
        self._drops_at = 0.0
        self.polled_at = 0.0
        self._store_key = None                   # (path, mtime, size) of the store the counts below came from
        self._store_counts = (0, 0, 0)
        self._procs = None
        self._procs_at = 0.0
        self._revive_at = 0.0
        self._checkpoint_key = None
        self._checkpoint = {}

    def start(self):
        # poll on ITS OWN thread: a process list costs seconds (PowerShell), and it must never
        # gate the render - a panel that freezes between queries looks like a screenshot
        threading.Thread(target=self._run, daemon=True).start()

    def _run(self):
        while True:
            try:
                self.poll()
                self.polled_at = time.time()
            except Exception:                                   # noqa: BLE001
                pass
            time.sleep(4)

    def drops_cached(self):
        # zip scans open every archive: at most one sweep per 30s, not every heartbeat
        if time.time() - self._drops_at > 30:
            self._drops, self._drops_at = drops(), time.time()
        return self._drops

    def poll(self):
        repo = self.repo
        eng = {}
        try:
            eng = json.load(open(os.path.join(repo, 'build', 'engine', 'status.json'), encoding='utf-8'))
        except (OSError, ValueError):
            eng = {}
        watt = {}                                                     # tools/pnx_watt.py's last sample
        try:
            watt = json.load(open(os.path.join(repo, 'build', 'watt', 'status.json'), encoding='utf-8'))
        except (OSError, ValueError):
            watt = {}
        eng_age = (time.time() - float(eng.get('ts') or 0)) if eng else None
        eng_live = eng_age is not None and eng_age < 90
        wanted = os.path.isfile(os.path.join(repo, 'build', 'engine', 'WANTED'))
        if wanted and not eng_live and time.time() - self._revive_at > 300:
            # the user's last word was Start engine, and the conductor is gone: start it again (it refuses to run
            # twice by itself)
            self._revive_at = time.time()
            try:
                subprocess.Popen([PY, os.path.join(repo, 'tools', 'pnx_conductor.py'), 'start'], cwd=repo,
                                 creationflags=NOWIN)
            except OSError:
                pass
        # the process list costs a PowerShell start: every poll while the engine is down, once a minute while its
        # own count is live
        if not eng_live or time.time() - self._procs_at > 60:
            self._procs, self._procs_at = processes(), time.time()
        procs = self._procs
        pipe = farm = None
        if procs is not None:
            pipe = [p for p, c in procs if PIPE_RE.search(c)]
            farm = [p for p, c in procs if FARM_RE.search(c)]

        b, fails = {}, 0
        try:
            d = json.load(open(os.path.join(repo, 'build', 'board', 'board.json'), encoding='utf-8'))
            b, fails = d.get('board') or {}, len(d.get('failures') or [])
        except (OSError, ValueError):
            pass

        # The store is 4.6 MB and the farm's merge replaces it: a reader that holds it open every four seconds
        # is what made that replace fail. Read it only when it changed on disk.
        judged, gold, trusted = self._store_counts
        for p in (os.path.join(repo, 'build', 'judge', 'verdicts_x86.json'),
                  os.path.join(repo, 'notes', 'judged_x86.json')):
            try:
                st = os.stat(p)
            except OSError:
                continue
            key = (p, st.st_mtime, st.st_size)
            if key != self._store_key:
                try:
                    with open(p, encoding='utf-8') as fh:
                        s = json.load(fh)
                except (OSError, ValueError):
                    continue
                judged = len(s)
                gold = sum(1 for v in s.values() if (v or {}).get('tier') == 'gold')
                trusted = sum(1 for v in s.values()
                              if (v or {}).get('tier') == 'gold' and v.get('verified'))
                self._store_key, self._store_counts = key, (judged, gold, trusted)
            break

        # the honest denominator for judged/gold: the whole vendor set (the README counts against it).
        # units_total is NATIVE units on disk - every store row is registry-checked (drop_orphan_verdicts
        # law), but rows exist for registry entries without a .c yet, so judged/units_total exceeds 100%.
        vendor_total = 0
        try:
            vendor_total = len(json.load(open(os.path.join(repo, 'notes', 'native_registry.json'),
                                              encoding='utf-8')))
        except (OSError, ValueError):
            pass

        boot = '-'
        try:
            with open(os.path.join(repo, 'notes', 'BOOTGRAPH.csv'), encoding='utf-8') as fh:
                boot = sum(1 for _ in fh) - 1
        except OSError:
            pass

        camp_log = os.path.join(repo, 'build', 'campaign256.log')
        camp_tail_all = tail(camp_log, 400)
        camp_tail = camp_tail_all[-18:]
        # a finished pipeline is COMPLETE at a time, not STOPPED at a log age - it handed over to the farm
        camp_done = any('pipeline complete' in l for l in camp_tail_all)
        camp_done_at = next((l.split(' |')[0] for l in reversed(camp_tail_all)
                             if 'pipeline complete' in l), '')
        # current step: a START with no matching END after it (the house panel shows what is RUNNING,
        # and a spinner that stops is the tell that nothing is)
        camp_step = '-'
        for ln in reversed(camp_tail_all):
            if ' | END ' in ln:
                break
            if ' | START ' in ln:
                camp_step = ln.split(' | START ')[1].split(':')[0]
                break
        sup_log = os.path.join(repo, 'drain230_supervisor.log')
        if not os.path.isfile(sup_log):
            sup_log = os.path.join(repo, 'build', 'drain230_supervisor.log')
        rate = ''
        for ln in reversed(tail(sup_log, 30)):
            m = re.search(r'~(\d+) rows/hour', ln) or re.search(r'last hour: (\d+) rows booked', ln)
            if m:
                rate = m.group(1) + '/h'
                break

        last_push = run(['git', 'log', '--oneline', '-1'], repo, 20)[1]
        checkpoint_key = GIT32_CHECKPOINT
        if checkpoint_key != self._checkpoint_key:
            self._checkpoint_key = checkpoint_key
            self._checkpoint = git_checkpoint32(repo)
        git32 = self._checkpoint
        # The 32-bit card is a Git measurement, not the live dirty verdict store.
        judged = int(git32.get('judged') or 0)
        gold = int(git32.get('judged_gold') or 0)
        trusted = int(git32.get('trusted') or 0)

        # scoreboard numbers: everything is a fraction of a named denominator, never a bare claim
        def pct(a, b):
            return '%.1f%%' % (100.0 * a / b) if b else '-'

        units = int(b.get('units_total') or 0)
        den = vendor_total or units                    # judged/gold share the README denominator
        t64 = {}
        try:
            t64 = json.load(open(os.path.join(repo, 'notes', 'true64.json'), encoding='utf-8'))
        except (OSError, ValueError):
            pass
        # The two cards at the top own the headline numbers.  The tabs below own
        # their supporting detail, so a number is not printed in both places.
        score64 = true64_rows(t64, include_gold=False)
        score32 = [
            ('Git checkpoint', git32.get('head') or 'NOT AVAILABLE', 'committed result; dirty tree not used'),
            ('judged gold (Git, background)', '%s / %s' % (gold, judged), pct(gold, judged)),
            ('trusted (Git)', '%s' % trusted, 'gold with sabotage control passed'),
            ('compiled x64 (working tree)', '%s' % b.get('compiled_x64'),
             pct(int(b.get('compiled_x64') or 0), units)),
            ('compiled x86 (working tree)', '%s' % b.get('compiled_x86'),
             pct(int(b.get('compiled_x86') or 0), units)),
            ('DLL linked (working tree)', 'YES' if b.get('dll_linked') == 1 else 'NO',
             '%s link errors' % b.get('link_errors')),
            ('compile failures (working tree)', '%s' % fails, ''),
            ('boot set', '%s' % boot, ''),
        ]
        for tag in ('boot_unjudged', 'boot_fail', 'frame'):
            try:
                pl = json.load(open(os.path.join(repo, 'build', 'judge',
                                                 {'boot_unjudged': 'pool_boot_unjudged256.json',
                                                  'boot_fail': 'pool_boot_fail256.json',
                                                  'frame': 'pool_frame256.json'}[tag]),
                                    encoding='utf-8'))
                score32.append(('pool %s' % tag, '%s' % len(pl), 'queued for farm'))
            except (OSError, ValueError):
                pass
        boot_judged = None
        try:
            unj = json.load(open(os.path.join(repo, 'build', 'judge', 'pool_boot_unjudged256.json'),
                                 encoding='utf-8'))
            boot_judged = int(boot) - len(unj)
            score32.append(('boot judged', '%s/%s' % (boot_judged, boot), pct(boot_judged, int(boot))))
        except (OSError, ValueError):
            pass
        engine_all = engine_rows(eng, eng_age, wanted, watt)

        def is_gpu_row(row):
            label = row[0].strip()
            return label.startswith('GPU') or label == 'requests at once'

        score_gpu = [row for row in engine_all if is_gpu_row(row)]
        score_engine = [row for row in engine_all if not is_gpu_row(row)]
        if not watt:
            score_gpu.insert(0, ('GPU power', 'NOT TRACKED', 'start tools/pnx_watt.py'))
        # Keep the old flat value for callers that only need the selftest output.
        score = score64 + score32 + score_gpu + score_engine

        def age_of(path):
            try:
                return time.time() - os.path.getmtime(path)
            except OSError:
                return None

        with self.lock:
            self.snap = dict(
                pipe_alive=(None if pipe is None else bool(pipe)),
                farm_alive=(None if farm is None else bool(farm)),
                farm_n=(0 if farm is None else len(farm)),
                board=b, fails=fails, judged=judged, gold=gold, trusted=trusted,
                vendor_total=vendor_total,
                boot=boot, rate=rate, camp_step=camp_step,
                camp_age=age_of(camp_log), sup_age=age_of(sup_log),
                camp_tail=camp_tail, sup_tail=tail(sup_log, 12),
                camp_done=camp_done, camp_done_at=camp_done_at,
                worker_tail=self.worker_tail(repo),
                last_push=(last_push[0] if last_push else '(no git)'),
                stop_armed=os.path.isfile(os.path.join(repo, 'build', 'STOP256')),
                score=score, score64=score64, score32=score32, score_gpu=score_gpu,
                score_engine=score_engine, git32=git32, drops=self.drops_cached(),
                t64=t64, watt=watt, eng=eng, eng_age=eng_age, eng_live=eng_live, eng_wanted=wanted,
                eng_tail=tail(os.path.join(repo, 'build', 'engine', 'conductor.log'), 14),
                lane_tail=tail(os.path.join(repo, 'build', 'ai_lane', 'lane.log'), 14),
                eng_log_age=age_of(os.path.join(repo, 'build', 'engine', 'conductor.log')),
                lane_log_age=age_of(os.path.join(repo, 'build', 'ai_lane', 'lane.log')),
            )

    def worker_tail(self, repo):
        wdir = os.path.join(repo, 'build', 'drain230')
        try:
            logs = [os.path.join(wdir, f) for f in os.listdir(wdir) if f.endswith('.log')]
        except OSError:
            return []
        if not logs:
            return []
        newest = max(logs, key=os.path.getmtime)
        return tail(newest, 12)

    def get(self):
        with self.lock:
            return dict(self.snap)


def true64_rows(t, include_gold=True):
    """The 64-bit detail. Only true 64-bit units count (tools/pnx_true64.py).

    The headline is optionally supplied by the panel's goal card instead of being
    repeated in the detail tab.
    """
    if not t:
        return [('TRUE 64-BIT', 'NOT COUNTED YET', 'python tools/pnx_true64.py')]
    tot = float(t.get('total') or 21505)
    rows = []
    if include_gold:
        rows.append(('TRUE 64-BIT GOLD', '%s' % t.get('gold_true64'), '%.2f%% of %d | counted %s'
                     % (100.0 * int(t.get('gold_true64') or 0) / tot, tot, t.get('at'))))
    rows.extend([
        ('  64-bit, waiting for the judge', '%s' % t.get('waiting_for_judge', 0), 'rewritten, new text not judged yet'),
        ('  gold but boxed', '%s' % t.get('gold_boxed'), 'still 32-bit inside, not counted'),
        ('  units true 64-bit', '%s' % t.get('true64'), '%s boxed' % t.get('boxed'))])
    alone = t.get('only_this_reason') or {}
    for k, n in sorted((t.get('reasons') or {}).items(), key=lambda x: -x[1]):
        rows.append(('    needs ' + k.replace('_', ' '), '%s' % n, '%s need only this' % alone.get(k, 0)))
    rows.append(('', '', ''))
    return rows


def engine_rows(eng, age, wanted, watt=None):
    """The ENGINE block of the scoreboard, from build/engine/status.json. Every number here was counted by the
    process that owns it; a number that process did not write shows as '-', never as a guess."""
    def n(v):
        return '-' if v is None else '%s' % v
    if not eng:
        return [('ENGINE', 'not started', 'press Start engine' if not wanted else 'starting...')]
    live = age is not None and age < 90
    farm, lane = eng.get('farm') or {}, eng.get('lane') or {}
    fs, ls = farm.get('status') or {}, lane.get('status') or {}
    cnt, tm, git = ls.get('count') or {}, eng.get('time') or {}, eng.get('git') or {}
    rows = [('ENGINE', ('FINISHING' if eng.get('finishing') else 'RUNNING') if live else 'STOPPED',
             ('status written %s ago' % ago(int(age))) + ((' | ' + eng['note']) if eng.get('note') else ''))]
    if watt:
        rows.append(('  GPU watchdog', 'default %.0f W%s' % (float(watt.get('limit_w') or 300),
                                                           ', DRY RUN' if watt.get('dry_run') else ''),
                     'over the trip level: the FFXI work STOPS or the card THROTTLES - the box itself is never touched | last sample %s' % watt.get('at')))
        for g in watt.get('gpus') or []:
            over = int((watt.get('trips') or {}).get(g.get('i'), 0) or 0)
            rows.append(('    GPU %s watts' % g.get('i'), '%.0f W' % float(g.get('draw') or 0),
                         'trip %.0f W | cap says %.0f W%s' % (float((watt.get('limits') or {}).get(str(g.get('i'))).get('w') if isinstance((watt.get('limits') or {}).get(str(g.get('i'))), dict) else ((watt.get('limits') or {}).get(str(g.get('i'))) or watt.get('limit_w') or 300)), float(g.get('cap') or 0), ' | OVER x%d' % over if over else '')))
    rows.append(('  farm provers alive', '%s of %s' % (n(farm.get('provers')), n(fs.get('workers'))),
                 'supervisor %s%s' % (farm.get('supervisor'),
                                      ', %s row(s) set aside' % fs['set_aside'] if fs.get('set_aside') else '')))
    rows.append(('  farm rows booked, last hour', n(fs.get('rows_hour')), 'counted by timestamp'))
    rows.append(('  farm gold, last hour', n(fs.get('gold_hour')), ''))
    eta = farm.get('eta_hours')
    rows.append(('  farm plan left', n(fs.get('plan_left')),
                 ('about %s h at this rate' % eta) if eta is not None else 'no rate yet'))
    tot = float(tm.get('total') or 0)
    if tot > 0:
        cl, ln, lk = float(tm.get('cl') or 0), float(tm.get('link') or 0), float(tm.get('lock') or 0)
        sy = float(tm.get('syntax') or 0)
        if tm.get('split'):
            # the harness run is timed on its own: what is left over is python, not "running tests"
            rn, sf = float(tm.get('run') or 0), float(tm.get('self') or 0)
            rows.append(('  judge time, last hour', '%d calls' % int(tm.get('calls') or 0),
                         'harness run %d%% | self control %d%% | syntax %d%% | compile %d%% | link %d%% | lock %d%% '
                         '| python %d%%   (sabotage controls are %d%% of it all)'
                         % (100 * rn / tot, 100 * sf / tot, 100 * sy / tot, 100 * cl / tot, 100 * ln / tot,
                            100 * lk / tot, 100 * max(0.0, tot - rn - sf - sy - cl - ln - lk) / tot,
                            100 * float(tm.get('control') or 0) / tot)))
        else:
            rows.append(('  judge time, last hour', '%d calls' % int(tm.get('calls') or 0),
                         'syntax %d%% | compile %d%% | link %d%% | lock %d%% | everything else %d%% | control runs '
                         '%d%% of it all'
                         % (100 * sy / tot, 100 * cl / tot, 100 * ln / tot, 100 * lk / tot,
                            100 * max(0.0, tot - sy - cl - ln - lk) / tot,
                            100 * float(tm.get('control') or 0) / tot)))
        if eng.get('row_scale'):
            rows.append(('  row time budget', 'x%g' % float(eng['row_scale']),
                         '%s judge processes on %s cores (%s threads)'
                         % (n((farm.get('provers') or 0) + (lane.get('trial_judges') or 0)), n(eng.get('cores')),
                            n(eng.get('threads')))))
        rows.append(('  objects, last hour', '%s shared' % n(tm.get('shared')),
                     '%s compiled | shared cache %s' % (n(tm.get('compiled')), eng.get('cache') or '-')))
    can = eng.get('canary') or {}
    if can:
        on = can.get('on') or {}
        rows.append(('  canary', 'skipped' if on.get('skipped') else '%s of %s gold' % (n(on.get('gold')), n(on.get('rows'))),
                     (on.get('skipped') + ' | ' if on.get('skipped') else '') + 'shared cache %s' % can.get('cache')))
    for s in ls.get('servers') or []:
        calls = int(s.get('calls') or 0)
        rows.append(('  GPU %s' % s.get('name'), 'UP' if s.get('up') else 'DOWN',
                     '%s | %d answers%s' % (s.get('model') or '?', calls,
                                            (', %.0f s each' % (float(s.get('secs') or 0) / calls)) if calls else '')))
        if s.get('tune'):
            rows.append(('    requests at once', '%s' % n(s.get('slots')),
                         '%s | %s' % ('%s tok/s' % s['tok_s'] if s.get('tok_s') else 'first measurement running',
                                      s['tune'])))
    looked = sum(int(cnt.get(k) or 0) for k in ('nochange', 'rejected', 'sent'))
    rows.append(('  repair: units the model answered', '%d' % looked,
                 '%s failed units still waiting: %s ready (every callee gold), %s wait on a callee'
                 % (n(ls.get('waiting')), n(ls.get('ready')), n(ls.get('blocked')))))
    rows.append(('  repair: model said no change', n(cnt.get('nochange', 0)), 'reasons in notes/ai_opinions.jsonl'))
    rows.append(('  repair: edits refused before the judge', n(cnt.get('rejected', 0)), 'bad format, rule or compile'))
    rows.append(('  repair: edits sent to a CPU judge', n(cnt.get('sent', 0)),
                 '%s waiting, %s of %s trial judges alive'
                 % (n(ls.get('inbox')), n(lane.get('trial_judges')), n(ls.get('judges')))))
    rows.append(('  repair: tested, still failing', n(int(cnt.get('failed', 0)) + int(cnt.get('machinery', 0))), ''))
    rows.append(('  REPAIRED (gold, control passed, installed)', n(ls.get('repaired')), 'notes/ai_units.json'))
    last = (git.get('last') or {})
    rows.append(('  git', 'ahead %s' % n(git.get('ahead')),
                 'last push try %s: %s%s | next in %s min'
                 % (last.get('at') or 'never', 'pushed' if last.get('pushed') else 'NOT pushed',
                    (' (' + last['note'] + ')') if last.get('note') else '', n(eng.get('next_push_in_min')))))
    rows.append(('', '', ''))
    return rows


def head(v):
    if v is None:
        return 'UNKNOWN', '#d29922'
    return ('RUNNING', '#3fb950') if v else ('STOPPED', '#f85149')


class View:
    SPIN = '|/-\\'

    def __init__(self, root, model):
        self.root, self.model = root, model
        self._spin = 0
        self._t0 = time.time()
        self._base = {}                                          # first-seen counters, for deltas
        root.title('Cow panel — pandora_xi campaign')
        root.configure(bg='#0d1117')
        # the house header (cow_panel): ONE bold line, red while anything runs, saying step +
        # last write + spinner; RUNNING is a claim about processes, never about logs alone
        self.header = tk.Label(root, text='...', bg='#0d1117', fg='#f85149',
                               font=('Consolas', 14, 'bold'), anchor='w', justify='left')
        self.header.pack(fill='x', padx=12, pady=(10, 0))
        # Two headline cards: the main 64-bit goal and the separate 32-bit
        # background job.  Detailed numbers live in their own tabs below.
        cards = tk.Frame(root, bg='#0d1117')
        cards.pack(fill='x', padx=12, pady=(8, 0))
        self.goal_card = tk.Frame(cards, bg='#161b22', highlightbackground='#30363d',
                                  highlightthickness=1, padx=10, pady=8)
        self.goal_card.pack(side='left', fill='both', expand=True, padx=(0, 6))
        self.goal_title = tk.Label(self.goal_card, text='64-BIT / MAIN GOAL', bg='#161b22',
                                   fg='#3fb950', font=('Consolas', 12, 'bold'), anchor='w')
        self.goal_title.pack(fill='x')
        self.goal_big = tk.Label(self.goal_card, text='...', bg='#161b22', fg='#3fb950',
                                 font=('Consolas', 22, 'bold'), anchor='w')
        self.goal_big.pack(fill='x', pady=(5, 0))
        self.goal_sub = tk.Label(self.goal_card, text='', bg='#161b22', fg='#e6edf3',
                                 font=('Consolas', 10), anchor='w', justify='left', wraplength=520)
        self.goal_sub.pack(fill='x')
        self.bg_card = tk.Frame(cards, bg='#161b22', highlightbackground='#30363d',
                                highlightthickness=1, padx=10, pady=8)
        self.bg_card.pack(side='left', fill='both', expand=True, padx=(6, 0))
        self.bg_title = tk.Label(self.bg_card, text='32-BIT / GIT CHECKPOINT', bg='#161b22',
                                 fg='#d29922', font=('Consolas', 12, 'bold'), anchor='w')
        self.bg_title.pack(fill='x')
        self.bg_big = tk.Label(self.bg_card, text='...', bg='#161b22', fg='#d29922',
                               font=('Consolas', 22, 'bold'), anchor='w')
        self.bg_big.pack(fill='x', pady=(5, 0))
        self.bg_sub = tk.Label(self.bg_card, text='', bg='#161b22', fg='#e6edf3',
                               font=('Consolas', 10), anchor='w', justify='left', wraplength=520)
        self.bg_sub.pack(fill='x')
        self.provs = tk.Label(root, text='', bg='#0d1117', fg='#8b949e',
                              font=('Consolas', 10), anchor='w', justify='left')
        self.provs.pack(fill='x', padx=12, pady=(5, 0))
        dropf = tk.Frame(root, bg='#0d1117')
        dropf.pack(fill='x', padx=12, pady=(8, 0))
        tk.Label(dropf, text='Drops (zips in Downloads)', bg='#0d1117', fg='#8b949e',
                 font=('Consolas', 10)).pack(side='left')
        self.dropbox = ttk.Combobox(dropf, values=[], width=44, state='readonly')
        self.dropbox.pack(side='left', padx=8)
        self.btn(dropf, 'Load zip...', self.load_zip, main=True)
        self.btn(dropf, 'Run drop', self.run_drop)
        self.btn(dropf, 'Stop drop', self.stop_drop)
        btns = tk.Frame(root, bg='#0d1117')
        btns.pack(fill='x', padx=12, pady=6)
        self.btn(btns, 'Start pipeline', self.start_pipeline)
        self.btn(btns, 'Stop pipeline', self.stop_pipeline)
        self.btn(btns, 'Start farm', self.start_farm)
        self.btn(btns, 'Pause farm', self.pause_farm)
        self.btn(btns, 'Merge now', self.merge_now)
        ebtns = tk.Frame(root, bg='#0d1117')
        ebtns.pack(fill='x', padx=12, pady=(0, 6))
        self.btn(ebtns, 'Start engine', self.start_engine)
        self.btn(ebtns, 'Finish + stop engine', self.finish_engine)
        self.btn(ebtns, 'Push git now', self.push_git)
        self.engline = tk.Label(ebtns, text='', bg='#0d1117', fg='#8b949e', font=('Consolas', 10))
        self.engline.pack(side='left', padx=8)
        self.choice = ttk.Combobox(btns, values=list(LOG_CHOICES), width=18, state='readonly')
        self.choice.set('Pipeline log')
        self.choice.pack(side='left', padx=8)
        self.logwhen = tk.Label(btns, text='', bg='#0d1117', fg='#8b949e', font=('Consolas', 10))
        self.logwhen.pack(side='left')
        scoref = tk.Frame(root, bg='#0d1117')
        scoref.pack(fill='both', expand=True, padx=12, pady=(0, 12))
        self.score = ttk.Treeview(scoref, columns=('n', 'c', 'p'), height=30, show='headings')
        self.score.pack(side='left', fill='both', expand=True)
        self.score.heading('n', text='metric')
        self.score.heading('c', text='count')
        self.score.heading('p', text='percent / note')
        self.score.column('n', width=330, anchor='w', stretch=False)
        self.score.column('c', width=150, anchor='e', stretch=False)
        self.score.column('p', width=680, anchor='w')
        vsb = ttk.Scrollbar(scoref, orient='vertical', command=self.score.yview)
        vsb.pack(side='right', fill='y')
        self.score.configure(yscrollcommand=vsb.set)
        self.score.tag_configure('section', foreground='#3fb950', font=('Consolas', 10, 'bold'))
        model.start()
        threading.Thread(target=self._loop, daemon=True).start()

    def btn(self, parent, label, fn, main=False):
        # main=True runs on the UI thread (Tk dialogs must); heavy work inside those handlers
        # spawns its own thread
        cmd = (lambda: self._do(label, fn)) if not main else (lambda: fn())
        b = tk.Button(parent, text=label, command=cmd,
                      bg='#21262d', fg='#e6edf3', activebackground='#30363d',
                      relief='flat', font=('Consolas', 10), padx=10, pady=4)
        b.pack(side='left', padx=3)
        return b

    def _do(self, label, fn):
        def work():
            try:
                fn()
            except Exception as exc:                              # noqa: BLE001
                self.note('[%s] error: %r' % (label, exc))
        threading.Thread(target=work, daemon=True).start()

    def start_pipeline(self):
        subprocess.Popen(['cscript', '//nologo', os.path.join(ROOT, 'build', 'run_campaign256.vbs')],
                         cwd=ROOT, creationflags=NOWIN)

    def stop_pipeline(self):
        open(os.path.join(ROOT, 'build', 'STOP256'), 'w').write('stop via panel\n')
        ps = processes() or []
        for pid, c in ps:
            if PIPE_RE.search(c):
                run(['taskkill', '/PID', str(pid), '/T', '/F'], None, 20)

    def start_engine(self):
        """CPU farm + GPU repair lane, kept running by tools/pnx_conductor.py. WANTED is the user's last word:
        while it exists the panel starts the conductor again if it is gone."""
        d = os.path.join(ROOT, 'build', 'engine')
        os.makedirs(d, exist_ok=True)
        open(os.path.join(d, 'WANTED'), 'w').write('start asked via panel %s\n' % time.strftime('%Y-%m-%d %H:%M:%S'))
        rc, lines = run([PY, os.path.join(ROOT, 'tools', 'pnx_conductor.py'), 'start'], ROOT, 120)
        self.note('[engine] ' + ' | '.join(lines[-2:]))

    def finish_engine(self):
        """Asks, does not kill: workers book the chunk they are on, requests and trials in flight complete, one
        last push, then everything ends."""
        try:
            os.remove(os.path.join(ROOT, 'build', 'engine', 'WANTED'))
        except OSError:
            pass
        rc, lines = run([PY, os.path.join(ROOT, 'tools', 'pnx_conductor.py'), 'finish'], ROOT, 60)
        self.note('[engine] ' + ' | '.join(lines[-2:]))

    def push_git(self):
        """tools/pnx_git.py checkpoint: add, commit, push on main. Never pulls, resets or forces."""
        self.note('[git] committing and pushing ...')
        rc, lines = run([PY, os.path.join(ROOT, 'tools', 'pnx_git.py'), 'checkpoint'], ROOT, 2400)
        self.note('[git] ' + ' | '.join(ln.strip() for ln in lines[-3:]))

    def note(self, text):
        """One line under the engine buttons (the log pane is redrawn twice a second, so a line there is gone)."""
        self._note = (time.time(), text[:240])

    def dropsay(self, text):
        """What a drop printed. It used to be inserted into the log pane, which the next redraw (half a second
        later) wiped - so a drop that failed looked exactly like one that worked. Kept here, shown under the
        engine buttons, and readable in full under the log choice 'Drop output'."""
        if not hasattr(self, '_droplog'):
            self._droplog = []
        self._droplog.extend(str(text).rstrip('\n').splitlines() or [''])
        last = [ln for ln in str(text).splitlines() if ln.strip()]
        if last:
            self.note(last[-1])

    def start_farm(self):
        env = dict(os.environ)
        cores = os.cpu_count() or 8
        env.update({'DRAIN_WORKERS': str(max(4, cores - 2)), 'DRAIN_MINUTES': '420',
                    'XBUDGET': '1200', 'XCHUNK': '4', 'PNX_PROVER_TIMEOUT': '600',
                    'DRAIN_POOLS': ('stale,build/judge/pool_frame256.json,'
                                    'build/judge/pool_boot_unjudged256.json,'
                                    'build/judge/pool_boot_fail256.json')})
        subprocess.Popen([PY, 'build/drain230.py', '--start'], cwd=ROOT, env=env,
                         creationflags=DETACH)

    def pause_farm(self):
        run([PY, 'build/drain230.py', '--pause'], ROOT)

    def merge_now(self):
        run([PY, 'build/drain230.py', '--merge'], ROOT, 300)

    def load_zip(self):
        """UI thread: open the picker, then hand the heavy part to a worker."""
        path = filedialog.askopenfilename(
            title='Load zip drop', initialdir=os.path.join(os.path.expanduser('~'), 'Downloads'),
            filetypes=[('zip drops', '*.zip')])
        if path:
            threading.Thread(target=self._extract_and_run, args=(path,), daemon=True).start()

    def run_drop(self):
        """Run the drop selected in the box (the list is what drops() sees in Downloads)."""
        pick = self.dropbox.get()
        found = [p for p, _has in (self.model.get().get('drops') or [])
                 if os.path.basename(p) == pick]
        if not found:
            self.dropsay('[drop] pick a drop in the box first (zips in Downloads)\n')
            return
        threading.Thread(target=self._extract_and_run, args=(found[0],), daemon=True).start()

    def stop_drop(self):
        proc = getattr(self, 'drop_proc', None)
        if proc and proc.poll() is None:
            run(['taskkill', '/PID', str(proc.pid), '/T', '/F'], None, 30)
            self.dropsay('[drop] stopped pid %s and its tree\n' % proc.pid)
        else:
            self.dropsay('[drop] no drop process this panel started\n')

    def _extract_and_run(self, path):
        """Extract to build/drops/<stem>; if it carries install_*.py run that with python; else
        list its contents in the log. Nothing deletes the zip; the installer's console lands
        here, not on a screen (golden rule)."""
        import zipfile
        stem = os.path.splitext(os.path.basename(path))[0]
        dest = os.path.join(ROOT, 'build', 'drops', stem)
        os.makedirs(dest, exist_ok=True)
        with zipfile.ZipFile(path) as z:
            z.extractall(dest)
            names = z.namelist()
        self.dropsay('[drop] %s -> %s (%d files)\n' % (path, dest, len(names)))
        installs = [os.path.join(dest, n) for n in names
                    if os.path.basename(n).startswith('install_') and n.lower().endswith('.py')]
        if not installs:
            self.dropsay('[drop] no install_*.py; top entries: %s\n'
                            % ', '.join(names[:12]))
            return
        for script in installs:
            self.dropsay('[drop] running %s ...\n' % os.path.basename(script))
            try:
                proc = subprocess.Popen([PY, script], cwd=dest, stdout=subprocess.PIPE,
                                        stderr=subprocess.STDOUT, text=True,
                                        encoding='utf-8', errors='replace',
                                        creationflags=NOWIN)
                self.drop_proc = proc
                out = proc.communicate(timeout=3600)[0] or ''
                self.dropsay('[drop] %s rc=%s\n%s\n'
                                % (os.path.basename(script), proc.returncode,
                                   '\n'.join(out.splitlines()[-30:])))
            except subprocess.TimeoutExpired:
                proc.kill()
                self.dropsay('[drop] %s TIMED OUT after 60min\n'
                                % os.path.basename(script))

    def _loop(self):
        # a metronome, not a poll cycle: the window must visibly ALIVE (spinner, uptime) even
        # while the model thread is mid-query
        while True:
            self.root.after(0, self.render)
            time.sleep(0.5)

    def _delta(self, key, now):
        """'+N' since the panel opened, and a live feel for counters that move."""
        try:
            now = int(now or 0)
        except (TypeError, ValueError):
            return ''
        if key not in self._base:
            self._base[key] = now
            return ''
        d = now - self._base[key]
        return '' if d == 0 else ' (+%s)' % d

    def render(self):
        self._spin += 1
        d = self.model.get()
        p_txt, p_col = head(d.get('pipe_alive'))
        f_txt, f_col = head(d.get('farm_alive'))
        b = d.get('board') or {}
        green = b.get('dll_linked') == 1 and b.get('link_errors') == 0 and d.get('fails') == 0
        running = bool(d.get('pipe_alive')) or bool(d.get('farm_alive'))
        if d.get('camp_done'):
            pipe_txt = 'COMPLETE at %s (handed to farm)' % (d.get('camp_done_at') or '?')
        else:
            pipe_txt = '%s (step %s, wrote %s ago %s)' % (p_txt, d.get('camp_step') or '-',
                                                           ago(d.get('camp_age')),
                                                           self.SPIN[self._spin % len(self.SPIN)])
        eng = d.get('eng') or {}
        efarm, elane = eng.get('farm') or {}, eng.get('lane') or {}
        efs, els = efarm.get('status') or {}, elane.get('status') or {}
        if d.get('eng_live'):
            # the conductor counted these; they are not derived from a log line
            provers = '%s of %s' % (efarm.get('provers'), efs.get('workers', '?'))
            rate = '%s rows/h, %s gold/h' % (efs.get('rows_hour', '?'), efs.get('gold_hour', '?'))
            f_txt = {'running': 'RUNNING', 'old': 'OLD SUPERVISOR', 'paused': 'PAUSED'}.get(
                efarm.get('supervisor'), 'DOWN')
            gpu = 'GPU repair %s (%s installed)' % ('RUNNING' if elane.get('running') else 'DOWN',
                                                    els.get('repaired', 0))
            running = running or f_txt == 'RUNNING' or bool(elane.get('running'))
        else:
            provers, rate = '%s' % d.get('farm_n'), d.get('rate') or '?'
            gpu = 'engine %s' % ('STARTING' if d.get('eng_wanted') else 'not started')
        # One status line only.  Farm/GPU/build detail belongs in Engine & jobs,
        # not repeated here and in the score tabs.
        self.header.configure(
            text='%s: pipeline %s   |   up %ds'
                 % ('RUNNING' if running else 'IDLE', pipe_txt, int(time.time() - self._t0)),
            fg='#f85149' if running else '#8b949e')
        note = getattr(self, '_note', None)
        self.engline.configure(text=note[1] if note and time.time() - note[0] < 120 else '')
        units = int(b.get('units_total') or 0)
        allf = int(d.get('vendor_total') or 0) or units
        t64 = d.get('t64') or {}
        tg = t64.get('gold_true64')
        total64 = int(t64.get('total') or allf or 0)
        if total64 and tg is not None:
            goal_text = '%s / %s gold  (%.2f%%)' % (tg, total64, 100.0 * int(tg) / total64)
        else:
            goal_text = 'TRUE 64-BIT: NOT COUNTED YET'
        self.goal_big.configure(text=goal_text)
        self.goal_sub.configure(
            text='Gold true-64-bit functions. Main goal: zero boxed units; boxed code is not counted.')
        git32 = d.get('git32') or {}
        native32 = git32.get('native')
        total32 = git32.get('native_total') or allf
        if native32 is not None and total32:
            bg_text = ('%s / %s native  (%.2f%%)' %
                       (native32, total32, 100.0 * int(native32) / total32))
        else:
            bg_text = '32-BIT GIT RESULT: NOT AVAILABLE'
        self.bg_big.configure(text=bg_text)
        self.bg_sub.configure(
            text='Completed 32-bit project in Git (%s). Judge reruns are background only.'
                 % (git32.get('head') or '?'))
        watt = d.get('watt') or {}
        gpu_parts = ['GPU %s %.0f/%.0fW' % (g.get('i'), float(g.get('draw') or 0),
                                           float(g.get('cap') or 0))
                     for g in watt.get('gpus') or []]
        gpu_text = ' | '.join(gpu_parts) if gpu_parts else 'GPU watts: NOT TRACKED'
        engine = d.get('eng') or {}
        farm = engine.get('farm') or {}
        farm_status = farm.get('status') or {}
        live_engine = bool(d.get('eng_live'))
        gold_hour = farm_status.get('gold_hour') if live_engine else '-'
        rows_hour = farm_status.get('rows_hour') if live_engine else '-'
        provers = farm.get('provers') if live_engine else d.get('farm_n')
        work_text = 'GOLD %s/h | ROWS %s/h | %s provers%s' % (
            gold_hour, rows_hour, provers, '' if live_engine else ' (stale)')
        self.provs.configure(
            text='%s   |   %s   |   data %ss ago   |   stop %s'
                 % (gpu_text, work_text,
                    int(time.time() - self.model.polled_at) if self.model.polled_at else '...',
                    'ARMED' if d.get('stop_armed') else 'clear'),
            fg='#8b949e')
        pick = self.choice.get()
        lines = {'Pipeline log': d.get('camp_tail'),
                 'Farm supervisor': d.get('sup_tail'),
                 'Newest worker': d.get('worker_tail'),
                 'Engine': d.get('eng_tail'),
                 'Repair lane': d.get('lane_tail'),
                 'Drop output': getattr(self, '_droplog', [])[-200:]}.get(pick) or []
        if isinstance(lines, str):
            lines = lines.splitlines()
        age = {'Pipeline log': d.get('camp_age'), 'Farm supervisor': d.get('sup_age'),
               'Engine': d.get('eng_log_age'), 'Repair lane': d.get('lane_log_age')}.get(pick)
        self.logwhen.configure(text='(written %s ago)' % ago(age) if age is not None else '')
        for iid in self.score.get_children():
            self.score.delete(iid)
        sections = (
            ('64-BIT GOAL', d.get('score64') or []),
            ('32-BIT BACKGROUND', d.get('score32') or []),
            ('GPU POWER', d.get('score_gpu') or []),
            ('ENGINE & JOBS', d.get('score_engine') or []),
            ('LOGS', [('log', '', line) for line in lines]),
        )
        for title, rows in sections:
            self.score.insert('', 'end', values=(title, '', ''), tags=('section',))
            for name, count, note in rows:
                self.score.insert('', 'end', values=(name, count, note))
        if not self.score.get_children():
            self.score.insert('', 'end', values=('(no rows yet)', '', ''))
        names = [os.path.basename(p) for p, _has in (d.get('drops') or [])]
        self.dropbox.configure(values=names)
        if names and self.dropbox.get() not in names:
            self.dropbox.set(names[0])


def main():
    ap = argparse.ArgumentParser()
    ap.add_argument('--repo', default=DEFAULT_REPO)
    ap.add_argument('--selftest', action='store_true', help='read everything once, print it, open no window')
    ap.add_argument('--replace', type=int, default=0,
                    help='pid of an older panel to end before this one opens (a drop that updates the panel)')
    ap.add_argument('--after', type=int, default=0, help='wait for this pid to end first (the drop installer)')
    a = ap.parse_args()
    if not os.path.isdir(os.path.join(a.repo, 'tools')):
        a.repo = ROOT                           # the default path is one machine's; the panel lives in its repo
    if a.selftest:
        m = Model(a.repo)
        m.poll()
        d = m.get()
        t64 = d.get('t64') or {}
        total64 = int(t64.get('total') or d.get('vendor_total') or 0)
        tg = t64.get('gold_true64')
        print('64-BIT / MAIN GOAL')
        if total64 and tg is not None:
            print('%s / %s gold (%.2f%% of all functions)' %
                  (tg, total64, 100.0 * int(tg) / total64))
        else:
            print('TRUE 64-BIT: NOT COUNTED YET')
        git32 = d.get('git32') or {}
        native32 = git32.get('native')
        total32 = git32.get('native_total') or d.get('vendor_total') or 0
        print('\n32-BIT / GIT CHECKPOINT')
        if native32 is not None and total32:
            print('%s / %s native (%.2f%%)' %
                  (native32, total32, 100.0 * int(native32) / total32))
        else:
            print('32-BIT GIT RESULT: NOT AVAILABLE')
        judged, gold = int(git32.get('judged') or 0), int(git32.get('judged_gold') or 0)
        print('32-bit judge background: %s / %s gold (%.2f%% of judged rows)' %
              (gold, judged, 100.0 * gold / judged if judged else 0.0))
        for label, key in (('64-BIT DETAIL', 'score64'), ('32-BIT DETAIL', 'score32'),
                           ('GPU POWER', 'score_gpu'), ('ENGINE & JOBS', 'score_engine')):
            print('\n' + label)
            for name, count, note in d.get(key) or []:
                print('%-46s %-14s %s' % (name, count, note))
        print('selftest ok: %d detail rows, engine %s' %
              (sum(len(d.get(k) or []) for k in ('score64', 'score32', 'score_gpu', 'score_engine')),
               'live' if d.get('eng_live') else 'not live'))
        return 0
    if a.after or a.replace:
        import ctypes

        def gone(pid):
            if os.name != 'nt':
                try:
                    os.kill(pid, 0)
                    return False
                except OSError:
                    return True
            h = ctypes.windll.kernel32.OpenProcess(0x1000, False, int(pid))
            if not h:
                return True
            code = ctypes.c_ulong()
            ok = ctypes.windll.kernel32.GetExitCodeProcess(h, ctypes.byref(code))
            ctypes.windll.kernel32.CloseHandle(h)
            return not (ok and code.value == 259)
        t_end = time.time() + 3600
        while a.after and not gone(a.after) and time.time() < t_end:
            time.sleep(1)
        if a.replace and not gone(a.replace):
            time.sleep(3)                       # let the old panel show the drop's last lines
            run(['taskkill', '/PID', str(a.replace), '/F'] if os.name == 'nt' else ['kill', str(a.replace)], None, 30)
    root = tk.Tk()
    root.geometry('1180x940')
    View(root, Model(a.repo))
    root.mainloop()


if __name__ == '__main__':
    sys.exit(main() or 0)
