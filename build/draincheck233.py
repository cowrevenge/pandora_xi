"""Pass 233: prove the drain is actually running, from the process table rather than the pid files.

build/drain230.py --status reads per-worker pid files that a dead supervisor left behind, so 'workers alive: 0' can be
true while workers run, and 'alive' can be true for a recycled pid. The only honest check is the process table: how
many python processes are running build/queue32.py, and is a drain230 --supervise among them. Kill nothing; report.
"""
import json
import os
import subprocess
import sys

HERE = os.path.dirname(os.path.abspath(__file__))
ROOT = os.path.dirname(HERE)
WMI = ("Get-CimInstance Win32_Process -Filter \"Name='python.exe'\" | "
       "ForEach-Object { \"$($_.ProcessId)`t$($_.CommandLine)\" }")
out = subprocess.run(['pwsh', '-NoProfile', '-Command', WMI], capture_output=True, text=True,
                     encoding='utf-8', errors='replace').stdout
workers, sups, strata = [], [], []
for line in out.splitlines():
    pid, _, cmd = line.partition('\t')
    cmd = (cmd or '').strip()
    if not cmd:
        continue
    if 'queue32.py' in cmd:
        workers.append(pid)
    elif 'drain230.py' in cmd and '--supervise' in cmd:
        sups.append(pid)
    elif 'Strata' in cmd:
        strata.append(pid)
print('supervisors: %s' % (sups or 'NONE'))
print('queue32 workers: %d %s' % (len(workers), workers[:14]))
print('strata pythons (never touch): %s' % strata)
st = json.load(open(os.path.join(ROOT, 'build', 'judge', 'verdicts_x86.json'), encoding='utf-8'))
g = sum(1 for r in st.values() if (r or {}).get('tier') == 'gold')
print('counted store: %d gold of %d judged' % (g, len(st)))
