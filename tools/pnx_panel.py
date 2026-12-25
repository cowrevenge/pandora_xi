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

PIPE_RE = re.compile(r'campaign256|build256\.py|quarantine256|gen_seam_defs256')
FARM_RE = re.compile(r'drain230|queue32')


LOG_CHOICES = ('Pipeline log', 'Farm supervisor', 'Newest worker')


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


class Model:
    def __init__(self, repo):
        self.repo = repo
        self.lock = threading.Lock()
        self.snap = {}
        self._drops = []
        self._drops_at = 0.0
        self.polled_at = 0.0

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
        procs = processes()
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

        judged = gold = trusted = 0
        for p in (os.path.join(repo, 'build', 'judge', 'verdicts_x86.json'),
                  os.path.join(repo, 'notes', 'judged_x86.json')):
            try:
                s = json.load(open(p, encoding='utf-8'))
                judged = len(s)
                gold = sum(1 for v in s.values() if (v or {}).get('tier') == 'gold')
                trusted = sum(1 for v in s.values()
                              if (v or {}).get('tier') == 'gold' and v.get('verified'))
                break
            except (OSError, ValueError):
                continue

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
            m = re.search(r'~(\d+) rows/hour', ln)
            if m:
                rate = m.group(1) + '/h'
                break

        last_push = run(['git', 'log', '--oneline', '-1'], repo, 20)[1]

        # scoreboard numbers: everything is a fraction of a named denominator, never a bare claim
        def pct(a, b):
            return '%.1f%%' % (100.0 * a / b) if b else '-'

        units = int(b.get('units_total') or 0)
        den = vendor_total or units                    # judged/gold share the README denominator
        score = [
            ('units native', '%s' % units, ''),
            ('compiled x64', '%s' % b.get('compiled_x64'), pct(int(b.get('compiled_x64') or 0), units)),
            ('compiled x86', '%s' % b.get('compiled_x86'), pct(int(b.get('compiled_x86') or 0), units)),
            ('judged (32-bit)', '%s' % judged, pct(judged, den)),
            ('gold', '%s' % gold, pct(gold, den)),
            ('gold / judged', '%s' % gold, pct(gold, judged)),
            ('trusted gold', '%s' % trusted, pct(trusted, den)),
            ('DLL linked', 'YES' if b.get('dll_linked') == 1 else 'NO',
             '%s link errors' % b.get('link_errors')),
            ('compile failures', '%s' % fails, ''),
            ('boot set', '%s' % boot, ''),
        ]
        for tag in ('boot_unjudged', 'boot_fail', 'frame'):
            try:
                pl = json.load(open(os.path.join(repo, 'build', 'judge',
                                                 {'boot_unjudged': 'pool_boot_unjudged256.json',
                                                  'boot_fail': 'pool_boot_fail256.json',
                                                  'frame': 'pool_frame256.json'}[tag]),
                                    encoding='utf-8'))
                score.append(('pool %s' % tag, '%s' % len(pl), 'queued for farm'))
            except (OSError, ValueError):
                pass
        boot_judged = None
        try:
            unj = json.load(open(os.path.join(repo, 'build', 'judge', 'pool_boot_unjudged256.json'),
                                 encoding='utf-8'))
            boot_judged = int(boot) - len(unj)
            score.append(('boot judged', '%s/%s' % (boot_judged, boot), pct(boot_judged, int(boot))))
        except (OSError, ValueError):
            pass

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
                score=score, drops=self.drops_cached(),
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
        self.big = tk.Label(root, text='...', bg='#0d1117', fg='#3fb950',
                            font=('Consolas', 30, 'bold'), anchor='w')
        self.big.pack(fill='x', padx=12)
        self.sub = tk.Label(root, text='', bg='#0d1117', fg='#e6edf3',
                            font=('Consolas', 11), anchor='w', justify='left')
        self.sub.pack(fill='x', padx=12)
        self.provs = tk.Label(root, text='', bg='#0d1117', fg='#8b949e',
                              font=('Consolas', 10), anchor='w', justify='left')
        self.provs.pack(fill='x', padx=12)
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
        self.choice = ttk.Combobox(btns, values=list(LOG_CHOICES), width=18, state='readonly')
        self.choice.set('Pipeline log')
        self.choice.pack(side='left', padx=8)
        self.logwhen = tk.Label(btns, text='', bg='#0d1117', fg='#8b949e', font=('Consolas', 10))
        self.logwhen.pack(side='left')
        nb = ttk.Notebook(root)
        nb.pack(fill='both', expand=True, padx=12, pady=(0, 12))
        self.score = ttk.Treeview(nb, columns=('n', 'c', 'p'), height=14, show='headings')
        self.score.heading('n', text='metric')
        self.score.heading('c', text='count')
        self.score.heading('p', text='percent / note')
        self.score.column('n', width=280, anchor='w')
        self.score.column('c', width=140, anchor='e')
        self.score.column('p', width=220, anchor='e')
        nb.add(self.score, text='Scoreboard')
        logpane = tk.Frame(nb, bg='#161b22')
        self.log = tk.Text(logpane, bg='#161b22', fg='#e6edf3', font=('Consolas', 10),
                           relief='flat', wrap='none')
        self.log.pack(fill='both', expand=True)
        nb.add(logpane, text='Logs')
        self.nb = nb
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
                self.log.insert('end', '[%s] error: %r\n' % (label, exc))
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
            self.log.insert('end', '[drop] pick a drop in the box first (zips in Downloads)\n')
            return
        threading.Thread(target=self._extract_and_run, args=(found[0],), daemon=True).start()

    def stop_drop(self):
        proc = getattr(self, 'drop_proc', None)
        if proc and proc.poll() is None:
            run(['taskkill', '/PID', str(proc.pid), '/T', '/F'], None, 30)
            self.log.insert('end', '[drop] stopped pid %s and its tree\n' % proc.pid)
        else:
            self.log.insert('end', '[drop] no drop process this panel started\n')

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
        self.log.insert('end', '[drop] %s -> %s (%d files)\n' % (path, dest, len(names)))
        installs = [os.path.join(dest, n) for n in names
                    if os.path.basename(n).startswith('install_') and n.lower().endswith('.py')]
        if not installs:
            self.log.insert('end', '[drop] no install_*.py; top entries: %s\n'
                            % ', '.join(names[:12]))
            return
        for script in installs:
            self.log.insert('end', '[drop] running %s ...\n' % os.path.basename(script))
            try:
                proc = subprocess.Popen([PY, script], cwd=dest, stdout=subprocess.PIPE,
                                        stderr=subprocess.STDOUT, text=True,
                                        encoding='utf-8', errors='replace',
                                        creationflags=NOWIN)
                self.drop_proc = proc
                out = proc.communicate(timeout=3600)[0] or ''
                self.log.insert('end', '[drop] %s rc=%s\n%s\n'
                                % (os.path.basename(script), proc.returncode,
                                   '\n'.join(out.splitlines()[-30:])))
            except subprocess.TimeoutExpired:
                proc.kill()
                self.log.insert('end', '[drop] %s TIMED OUT after 60min\n'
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
        self.header.configure(
            text='%s: pipeline %s   |   farm %s (%s provers, %s)   |   board %s   |   up %ds'
                 % ('RUNNING' if running else 'IDLE', pipe_txt,
                    f_txt, d.get('farm_n'), d.get('rate') or '?',
                    'GREEN' if green else 'RED', int(time.time() - self._t0)),
            fg='#f85149' if running else '#8b949e')
        units = int(b.get('units_total') or 0)
        gold, judged = d.get('gold') or 0, d.get('judged') or 0
        allf = int(d.get('vendor_total') or 0) or units     # the README's 21,505 - never divide judged by native-only
        gpct = '%.3f%% gold%s' % (100.0 * gold / allf, self._delta('gold', gold)) if allf else '? gold'
        jpct = '%.1f%% judged%s' % (100.0 * judged / allf, self._delta('judged', judged)) if allf else ''
        self.big.configure(text=gpct + ('   |   %s' % jpct if jpct else ''),
                           fg='#3fb950' if gold > 0 else '#d29922')
        self.sub.configure(
            text='gold %s (trusted %s)  |  judged %s / all %s  |  compiled x64 %s/%s  |  '
                 'boot judged %s/%s  |  link_errors %s  |  failures %s'
                 % (d.get('gold'), d.get('trusted'), d.get('judged'),
                    d.get('vendor_total') or b.get('units_total'),
                    b.get('compiled_x64'), units, '-', d.get('boot'),
                    b.get('link_errors'), d.get('fails')),
            fg='#e6edf3')
        self.provs.configure(
            text='Provers: %s running   |   pipeline log %s ago   farm log %s ago   |   data refreshed %ss ago   |   stop %s   |   %s'
                 % (d.get('farm_n'), ago(d.get('camp_age')), ago(d.get('sup_age')),
                    int(time.time() - self.model.polled_at) if self.model.polled_at else '...',
                    'ARMED' if d.get('stop_armed') else 'clear', d.get('last_push')),
            fg='#8b949e')
        pick = self.choice.get()
        lines = {'Pipeline log': d.get('camp_tail'),
                 'Farm supervisor': d.get('sup_tail'),
                 'Newest worker': d.get('worker_tail')}.get(pick) or []
        self.log.delete('1.0', 'end')
        self.log.insert('end', '\n'.join(lines) + '\n')
        age = {'Pipeline log': d.get('camp_age'), 'Farm supervisor': d.get('sup_age')}.get(pick)
        self.logwhen.configure(text='(written %s ago)' % ago(age) if age is not None else '')
        for iid in self.score.get_children():
            self.score.delete(iid)
        for name, count, note in (d.get('score') or []):
            self.score.insert('', 'end', values=(name, count, note))
        if not self.score.get_children():
            self.score.insert('', 'end', values=('(no scoreboard yet)', '', ''))
        names = [os.path.basename(p) for p, _has in (d.get('drops') or [])]
        self.dropbox.configure(values=names)
        if names and self.dropbox.get() not in names:
            self.dropbox.set(names[0])


def main():
    ap = argparse.ArgumentParser()
    ap.add_argument('--repo', default=DEFAULT_REPO)
    a = ap.parse_args()
    root = tk.Tk()
    root.geometry('1180x640')
    View(root, Model(a.repo))
    root.mainloop()


if __name__ == '__main__':
    main()
