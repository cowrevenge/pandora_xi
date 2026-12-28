"""GPU power watchdog - user's ask 2026-12-26 (after the second PSU failure); fixed 2026-12-27.

Samples both GPUs once a second. If a card's power.draw is over its limit in two consecutive
samples (a single nvidia-smi glitch must not act), the campaign's FFXI work is STOPPED: every
pandora_xi engine/farm/lane process is killed and build/engine/WANTED is removed so nothing
revives. The machine is NEVER shut down - the old shutdown action killed the box on ordinary
overdraw and stopped the user from even booting; it is gone for good.

Per-GPU limits: build/watt/limits.json may hold {"0": 300, "1": 450} - a card that cannot be
hard-capped low (the 5090: 400 W VBIOS floor + clock lock) needs a higher trip level than the
250 W-capped PRO 6000. Missing file/entry = the command-line limit for every card. The file is
re-read every sample, so editing it takes effect without restarting the watchdog.

The watchdog keeps running after it acts: if work is restarted while a card is still over its
limit, the new work is stopped too (STOP_COOLDOWN seconds between stop passes).

Writes build/watt/status.json every sample for the panel; log: build/watt/watch.log.
Run windowless. Args: [default_limit_watts]. Env PNX_WATT_DRY=1 logs what it would do, never acts.
"""
import json
import os
import subprocess
import sys
import time

HERE = os.path.dirname(os.path.abspath(__file__))
ROOT = os.path.dirname(HERE)
OUT = os.path.join(ROOT, 'build', 'watt')
os.makedirs(OUT, exist_ok=True)
LOG = os.path.join(OUT, 'watch.log')
STATUS = os.path.join(OUT, 'status.json')
LIMIT = float(sys.argv[1]) if len(sys.argv) > 1 else 300.0
LIMITS_PATH = os.path.join(OUT, 'limits.json')
DRY = os.environ.get('PNX_WATT_DRY') == '1'
NOWIN = 0x08000000 if os.name == 'nt' else 0
STOP_COOLDOWN = 60.0

# Command-line markers of the campaign's own work. Deliberately NOT here: pnx_panel (the
# user's panel), the basalt model servers (serve.server / basalt.exe), and the drop
# installers (install_true64.py / install_type64.py) - an installer is CPU-only until it
# starts the engine at its end, and killing one halfway through its file writes is a
# corruption risk. The engine and farm processes an installer spawns ARE matched here.
WORK_MARKS = ('pnx_conductor', 'drain230', 'queue32', 'pnx_ai', 'pnx_tune', 'pnx_render',
              'repair_gpu', 'pnx_true64')

PS_LIST = ('Get-CimInstance Win32_Process -Filter "Name=\'python.exe\' or Name=\'pythonw.exe\'" '
           '| ForEach-Object { if ($_.CommandLine) { [string]$_.ProcessId + [char]9 + $_.CommandLine } }')


def say(msg):
    line = '%s %s' % (time.strftime('%Y-%m-%d %H:%M:%S'), msg)
    try:
        print(line, flush=True)                                        # no console under the scheduler: the file is truth
    except OSError:
        pass
    with open(LOG, 'a', encoding='utf-8') as fh:
        fh.write(line + '\n')


def sample():
    p = subprocess.run(['nvidia-smi', '--query-gpu=index,name,power.draw,power.limit',
                        '--format=csv,noheader,nounits'], capture_output=True, text=True, timeout=10,
                       creationflags=NOWIN)
    rows = []
    for ln in (p.stdout or '').strip().splitlines():
        try:
            i, name, draw, cap = ln.split(',')
            rows.append({'i': i.strip(), 'name': name.strip(), 'draw': float(draw), 'cap': float(cap)})
        except ValueError:
            continue
    return rows


def read_limits():
    lim = {'*': LIMIT}
    try:
        with open(LIMITS_PATH, encoding='utf-8') as fh:
            for k, v in json.load(fh).items():
                lim[str(k)] = float(v)
    except Exception:                                   # noqa: BLE001 - absent/broken file: default for all
        pass
    return lim


def find_work():
    """(pid, command) for the campaign's python processes; never the panel, never a model server."""
    me = os.getpid()
    hits = []
    try:
        p = subprocess.run(['powershell', '-NoProfile', '-Command', PS_LIST],
                           capture_output=True, text=True, timeout=60, creationflags=NOWIN)
    except Exception as exc:                        # noqa: BLE001 - failing to list is not a reason to act blind
        say('process list failed: %r' % (exc,))
        return hits
    for ln in (p.stdout or '').splitlines():
        pid_txt, _, cmd = ln.partition('\t')
        cmd = cmd.strip()
        if not cmd or 'pnx_watt' in cmd or 'pnx_panel' in cmd:
            continue
        if not any(m in cmd for m in WORK_MARKS):
            continue
        try:
            hits.append((int(pid_txt), cmd[:140]))
        except ValueError:
            pass
    return hits


def stop_work(tripped, limit_w):
    say('GPU %s %s at %.0f W (cap says %.0f W, trip level %.0f W): stopping the FFXI work; the box stays up'
        % (tripped['i'], tripped['name'], tripped['draw'], tripped['cap'], limit_w))
    wanted = os.path.join(ROOT, 'build', 'engine', 'WANTED')
    try:
        if os.path.exists(wanted):
            os.remove(wanted)
            say('removed build/engine/WANTED so nothing revives')
    except OSError as exc:
        say('WANTED removal failed: %r' % (exc,))
    hits = find_work()
    if not hits:
        say('no campaign work processes were running')
        return
    for pid, cmd in sorted(hits):
        if DRY:
            say('dry run: would taskkill /T /F pid %d (%s)' % (pid, cmd))
            continue
        try:
            r = subprocess.run(['taskkill', '/T', '/F', '/PID', str(pid)],
                               capture_output=True, text=True, timeout=30, creationflags=NOWIN)
            first = ((r.stdout or '') + (r.stderr or '')).strip().splitlines()
            say('pid %d: %s' % (pid, first[0] if first else 'exit %d' % r.returncode))
        except Exception as exc:                    # noqa: BLE001
            say('pid %d: kill failed: %r' % (pid, exc))


def other_instance():
    """True if another pnx_watt python process is already running (a logon-task instance and a
    manual start must not double up; the first one standing keeps the post)."""
    me = os.getpid()
    try:
        p = subprocess.run(['powershell', '-NoProfile', '-Command', PS_LIST],
                           capture_output=True, text=True, timeout=60, creationflags=NOWIN)
    except Exception:                                 # noqa: BLE001 - can't tell: assume we are alone
        return False
    for ln in (p.stdout or '').splitlines():
        pid_txt, _, cmd = ln.partition('\t')
        if 'pnx_watt' not in cmd:
            continue
        try:
            if int(pid_txt) != me:
                return True
        except ValueError:
            pass
    return False


def claim_post():
    """True if this instance may run. A named mutex is the real guard (the process-list sniff
    depends on powershell and can hiccup); the list check stays as the cross-session backstop.
    Both guards fail-open ON PURPOSE: two watchdogs is a nuisance, none is the danger."""
    global _MUTEX
    try:
        import ctypes
        for name in ('Global\\pnx_watt_watchdog', 'Local\\pnx_watt_watchdog'):
            h = ctypes.windll.kernel32.CreateMutexW(None, False, name)
            if h:
                err = ctypes.windll.kernel32.GetLastError()
                _MUTEX = h                                     # keep the handle for our lifetime
                if err == 183:                                 # ERROR_ALREADY_EXISTS
                    return False
                break                                          # created: session-level claim held
            if ctypes.windll.kernel32.GetLastError() != 5:     # 5 = no privilege for Global: try Local
                break
    except Exception:                             # noqa: BLE001 - no mutex: fall back to the list check
        pass
    return not other_instance()


_MUTEX = None


def main():
    if not claim_post():
        say('another watchdog instance is already running: this one stands down')
        return
    lim = read_limits()
    say('watchdog up: default trip %.0f W, per-GPU overrides %s; a trip STOPS the FFXI work, the box is never shut down (dry_run=%s)'
        % (LIMIT, {k: v for k, v in lim.items() if k != '*'} or 'none', DRY))
    over = {}
    last_stop = [0.0]
    while True:
        try:
            rows = sample()
        except Exception as exc:                        # noqa: BLE001 - a bad sample is not a trip
            say('sample failed: %r' % (exc,))
            rows = []
        lim = read_limits()
        st = {'at': time.strftime('%Y-%m-%dT%H:%M:%S'), 'limit_w': LIMIT,
              'limits': {k: v for k, v in lim.items() if k != '*'}, 'gpus': rows,
              'dry_run': DRY, 'trips': over.copy(), 'action': 'stop_ffxi_work_only'}
        with open(STATUS, 'w', encoding='utf-8') as fh:
            json.dump(st, fh, indent=1)
        tripped, trip_limit = None, None
        for r in rows:
            key = r['i']
            th = lim.get(key, lim['*'])
            if r['draw'] > th:
                over[key] = over.get(key, 0) + 1
                if over[key] == 1 or over[key] % 5 == 0:
                    say('OVER: GPU %s %s drawing %.0f W (trip %.0f W, cap says %.0f W), %d sample(s) in a row'
                        % (key, r['name'], r['draw'], th, r['cap'], over[key]))
                if over[key] >= 2 and tripped is None:
                    tripped, trip_limit = r, th
            else:
                over[key] = 0
        if tripped is not None and time.time() - last_stop[0] >= STOP_COOLDOWN:
            say('TRIP: GPU %s over %.0f W twice in a row' % (tripped['i'], trip_limit))
            stop_work(tripped, trip_limit)
            last_stop[0] = time.time()
            over = dict.fromkeys(over, 0)             # fresh window: keep watching, don't spam
        time.sleep(1.0)


if __name__ == '__main__':
    main()
