"""Pass 234: hard stop every drain process that is MINE, and only mine.

drainkill231.py printed the list but did not remove the OLD supervisor, which then respawned its workers, so the
tree ended up with two supervisors. This one takes the pids from the process table, filters to the command lines
that name this repo's drain230.py --supervise or queue32.py, kills SUPERVISORS FIRST (so no respawn can happen
while workers die), then verifies. It refuses to touch anything whose command line names C:\\Strata (the two image
servers that must never be killed) and reports the Strata pids it saw so the operator can see they were spared.
"""
import os
import subprocess
import sys
import time

R = os.path.dirname(os.path.dirname(os.path.abspath(__file__)))
MINE = ('drain230.py --supervise', 'queue32.py')


def rows():
    ps = subprocess.run(['powershell', '-NoProfile', '-Command',
                         "Get-CimInstance Win32_Process -Filter \"Name like '%python%'\" | "
                         "Select-Object ProcessId,CommandLine | ConvertTo-Json -Compress"],
                        capture_output=True, text=True).stdout.strip()
    if not ps:
        return []
    try:
        data = json.loads(ps)
    except Exception:                              # noqa: BLE001
        return []
    if isinstance(data, dict):
        data = [data]
    return data


import json                                         # noqa: E402


def main():
    procs = rows()
    strata = [p for p in procs if 'Strata' in (p.get('CommandLine') or '')]
    mine = [p for p in procs
            if 'Strata' not in (p.get('CommandLine') or '')
            and 'drainkill' not in (p.get('CommandLine') or '')
            and 'drainhard234' not in (p.get('CommandLine') or '')
            and any(m in (p.get('CommandLine') or '') for m in MINE)
            and R.lower() in (p.get('CommandLine') or '').lower()]
    sup = [p for p in mine if '--supervise' in (p.get('CommandLine') or '')]
    wk = [p for p in mine if p not in sup]
    print('strata (spared): %s' % [p['ProcessId'] for p in strata], flush=True)
    print('mine: %d supervisors %s, %d workers %s'
          % (len(sup), [p['ProcessId'] for p in sup], len(wk), [p['ProcessId'] for p in wk]), flush=True)
    for p in sup + wk:
        subprocess.run(['taskkill', '/PID', str(p['ProcessId']), '/T', '/F'],
                       capture_output=True, text=True)
    time.sleep(3)
    after = rows()
    left = [p for p in after
            if 'Strata' not in (p.get('CommandLine') or '')
            and any(m in (p.get('CommandLine') or '') for m in MINE)
            and R.lower() in (p.get('CommandLine') or '').lower()]
    print('after kill, mine still running: %s' % [p['ProcessId'] for p in left], flush=True)
    # also clear the pause file so a fresh supervisor is allowed to work
    for f in (os.path.join(R, 'build', 'drain230', 'pause'), os.path.join(R, 'build', 'drain.pause')):
        if os.path.isfile(f):
            os.remove(f)
            print('removed %s' % f, flush=True)
    return 0 if not left else 1


if __name__ == '__main__':
    raise SystemExit(main())
