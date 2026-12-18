# -*- coding: utf-8 -*-
"""List python processes with their command lines so I can tell mine from the untouchables."""
from __future__ import annotations

import subprocess
import sys

Q = ('powershell', '-NoProfile', '-Command',
     "Get-CimInstance Win32_Process -Filter \"Name='python.exe'\" | "
     "ForEach-Object { '{0}|{1}|{2}' -f $_.ProcessId, $_.CreationDate, $_.CommandLine }")


def main() -> int:
    try:
        out = subprocess.run(list(Q), capture_output=True, text=True, timeout=90).stdout
    except Exception as exc:                                      # noqa: BLE001
        print('cim query failed: %r' % exc)
        return 1
    mine = []
    for ln in out.splitlines():
        parts = ln.split('|', 2)
        if len(parts) != 3:
            continue
        pid, created, cmd = parts
        cmd = (cmd or '').strip()
        tag = ''
        if 'Strata' in cmd:
            tag = 'STRATA (never touch)'
        elif 'pandora_xi' in cmd:
            tag = 'MINE?'
            mine.append(pid)
        low = cmd.lower()
        if 'queue32' in low or 'drain230' in low or '_241' in low or '_242' in low or 'inst_run' in low:
            tag = (tag + ' / LOOP').strip(' /')
        print('%-7s %-22s %-22s %s' % (pid, created[:19], tag, cmd[:150]))
    print('\nmine (candidates to kill): %s' % (','.join(mine) or 'none'))
    if '--kill' in sys.argv and mine:
        for pid in mine:
            subprocess.run(['taskkill', '/PID', pid, '/T', '/F'], capture_output=True, text=True)
            print('killed %s' % pid)
    return 0


if __name__ == '__main__':
    sys.exit(main())
