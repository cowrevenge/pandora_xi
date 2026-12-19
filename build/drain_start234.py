"""Pass 234: restart the drain with the no-answer pool at the head of the queue list.

DRAIN_POOLS becomes 'noanswer,stale,pool195.json'. noanswer is first because those 354 rows are counted as judged
on the board while no judge ever compared two sides, and the measured conversion on the smallest 30 was 30 real
verdicts and 26 gold - the best yield per row of any pool in this project. Workers are distributed round-robin and
the shared reservoir means a drained worker still keeps its core busy.
"""
import json
import os
import subprocess
import sys
import time

R = os.path.dirname(os.path.dirname(os.path.abspath(__file__)))
os.chdir(R)
POOLS = os.environ.get('POOLS', 'noanswer,stale,pool195.json')
WORKERS = os.environ.get('WORKERS', '12')


def main():
    if '--stop' in sys.argv:
        subprocess.run([sys.executable, os.path.join(R, 'build', 'drain230.py'), '--pause'], cwd=R)
        # PASS 244: this used to call drainkill231.py WITHOUT --kill, which only PRINTS the process
        # list.  The result was that `--stop` left twelve workers running under a paused supervisor,
        # and the next start added a second supervisor on top of them (measured: two supervisors and
        # twelve workers hammering the same 32-bit scratch).  Kill, then report.
        subprocess.run([sys.executable, os.path.join(R, 'build', 'drainkill231.py'), '--kill'], cwd=R)
        print('stopped')
        return 0
    env = dict(os.environ)
    env.update({'DRAIN_POOLS': POOLS, 'DRAIN_WORKERS': WORKERS, 'XCHUNK': '3', 'XBUDGET': '1800',
                'DRAIN_MINUTES': '900'})
    # PASS 244: this starter spawns `drain230.py --supervise` DIRECTLY, and only the `--start` branch of
    # drain230 removes build/drain.pause.  So the `--stop` I ran first (which writes that file) was never
    # undone: the supervisor came up 'paused', left workers down, and never merged - the counted store sat
    # at 2,439 gold / 8,716 judged for forty minutes while twelve workers busily booked 12,000 rows into
    # their private stores.  One manual `--merge` recovered 14 gold and 47 rows on the spot.  A start must
    # mean started: clear the flag here, where the start actually happens.
    pause = os.path.join(R, 'build', 'drain.pause')
    if os.path.isfile(pause):
        try:
            os.remove(pause)
            print('cleared the stale %s left by an earlier --pause' % pause)
        except OSError as exc:
            print('WARNING: could not clear %s (%r) - the supervisor will stay paused' % (pause, exc))
    log = os.path.join(R, 'build', 'drain234.log')
    pidf = os.path.join(R, 'build', 'drain234.pid')
    if os.path.isfile(log):
        try:
            os.remove(log)
        except OSError:
            log = os.path.join(R, 'build', 'drain234b.log')
    fh = open(log, 'wb')
    p = subprocess.Popen([sys.executable, os.path.join(R, 'build', 'drain230.py'), '--supervise'],
                         cwd=R, stdout=fh, stderr=subprocess.STDOUT, env=env,
                         creationflags=0x08000000)
    json.dump({'pid': p.pid, 'pools': POOLS, 'workers': WORKERS,
               'started': time.strftime('%Y-%m-%dT%H:%M:%S%z')}, open(pidf, 'w'))
    print('supervisor pid %d pools %s log %s' % (p.pid, POOLS, log))
    return 0


if __name__ == '__main__':
    raise SystemExit(main())
