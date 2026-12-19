"""Wait for the detached board (tools/status.py --no-build) to finish, then show the headline.

build/board234.py has no --poll (it always launches), so two boards can be racing; this waits for any
status.py process to leave and for README.md to be rewritten after the wait began.
"""
import json
import os
import subprocess
import sys
import time

R = os.path.dirname(os.path.dirname(os.path.abspath(__file__)))
README = os.path.join(R, 'README.md')
start = os.path.getmtime(README)
deadline = time.time() + float(os.environ.get('WAIT', '600'))


def boards():
    q = ("Get-CimInstance Win32_Process -Filter \"Name='python.exe'\" | "
         "Where-Object { $_.CommandLine -like '*status.py*' } | ForEach-Object { $_.ProcessId }")
    out = subprocess.run(['pwsh', '-NoProfile', '-Command', q],
                         capture_output=True, text=True, encoding='utf-8', errors='replace').stdout
    return [x.strip() for x in out.splitlines() if x.strip().isdigit()]


while time.time() < deadline:
    live = boards()
    if not live and os.path.getmtime(README) > start:
        print('board finished; README rewritten')
        break
    print('waiting: boards=%s' % live, flush=True)
    time.sleep(20)
else:
    print('TIMEOUT waiting for the board (boards=%s)' % boards())

for line in open(README, encoding='utf-8').read().splitlines()[:12]:
    if line.startswith('## ') or line.startswith('Measured at') or line.startswith('x64 DLL'):
        print(line[:400])
store = json.load(open(os.path.join(R, 'build', 'judge', 'verdicts_x86.json'), encoding='utf-8'))
gold = sum(1 for v in store.values() if (v or {}).get('tier') == 'gold')
print('store: %d rows judged, %d gold, %d control-trusted'
      % (len(store), gold, sum(1 for v in store.values()
                               if (v or {}).get('tier') == 'gold' and (v or {}).get('verified'))))
