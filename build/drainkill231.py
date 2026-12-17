"""Pass 231: stop the drain's workers safely.

--status says a worker is alive because it reads a pid file the supervisor rewrote before it died, and killing by a
stale pid is how you end up killing something else. So: enumerate python processes, show the command line, and kill
only the ones that are ours (queue32.py / drain230.py), never the two C:\Strata image servers.
"""
import subprocess
import sys

WMI = ("Get-CimInstance Win32_Process -Filter \"Name='python.exe'\" | "
       "ForEach-Object { \"$($_.ProcessId)`t$($_.CommandLine)\" }")
out = subprocess.run(['pwsh', '-NoProfile', '-Command', WMI], capture_output=True, text=True,
                     encoding='utf-8', errors='replace').stdout
kill = '--kill' in sys.argv
for line in out.splitlines():
    if not line.strip():
        continue
    pid, _, cmd = line.partition('\t')
    cmd = (cmd or '').strip()
    mine = ('queue32.py' in cmd) or ('drain230.py' in cmd and '--supervise' in cmd)
    strata = 'Strata' in cmd
    print('%-7s %s%s' % (pid, 'MINE ' if mine else ('STRATA ' if strata else '     '), cmd[:120]))
    if mine and kill:
        subprocess.run(['taskkill', '/PID', pid, '/F'], capture_output=True, text=True)
        print('        killed')
