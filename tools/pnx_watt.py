"""GPU power watchdog - user's ask 2026-12-26, after the second PSU failure.

Samples both GPUs once a second. If either card's power.draw is over the limit (default 300 W)
in two consecutive samples (a single nvidia-smi glitch must not shut the machine down), the box
is shut down: shutdown /s /t 10, reason logged first. The caps (-pl 250, -lgc 180,2350) mean a
card over ~300 W has LOST its cap - the next thing that grows is the PSU's smoke.

Writes build/watt/status.json every sample for the panel; log: build/watt/watch.log.
Run windowless. Args: [limit_watts]. Env PNX_WATT_DRY=1 logs what it would do and never shuts down.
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
DRY = os.environ.get('PNX_WATT_DRY') == '1'
NOWIN = 0x08000000 if os.name == 'nt' else 0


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


def main():
    say('watchdog up: every GPU must stay under %.0f W (2 samples in a row), dry_run=%s' % (LIMIT, DRY))
    over = {}
    while True:                                          # ends only by shutdown
        try:
            rows = sample()
        except Exception as exc:                         # noqa: BLE001 - a bad sample is not a trip
            say('sample failed: %r' % (exc,))
            rows = []
        st = {'at': time.strftime('%Y-%m-%dT%H:%M:%S'), 'limit_w': LIMIT, 'gpus': rows,
              'dry_run': DRY, 'trips': over.copy()}
        with open(STATUS, 'w', encoding='utf-8') as fh:
            json.dump(st, fh, indent=1)
        for r in rows:
            key = r['i']
            if r['draw'] > LIMIT:
                over[key] = over.get(key, 0) + 1
                if over[key] == 1 or over[key] % 5 == 0:
                    say('OVER: GPU %s %s drawing %.0f W (cap says %.0f W), %d sample(s) in a row'
                        % (key, r['name'], r['draw'], r['cap'], over[key]))
                if over[key] >= 2:
                    say('TRIP: GPU %s over %.0f W twice in a row -> shutting the box down in 10 s'
                        % (key, LIMIT))
                    if not DRY:
                        subprocess.run(['shutdown', '/s', '/t', '10',
                                        '/c', 'GPU power watchdog: GPU %s drew %.0f W over a %.0f W limit'
                                        % (key, r['draw'], LIMIT)], creationflags=NOWIN)
                    else:
                        say('dry run: not shutting down')
                    return
            else:
                over[key] = 0
        time.sleep(1.0)


if __name__ == '__main__':
    main()
