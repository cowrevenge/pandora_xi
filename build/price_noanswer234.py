"""Pass 234: price the noanswer re-ask before it becomes a standing pool.

Runs the drain's OWN XPOOL='noanswer' selection (smallest generated unit first) over a bounded number of rows,
with the counted store as the destination, and reports what the 373 frozen 'judged' rows become: how many get a
real verdict at all, how many turn gold, and which reasons still refuse to answer.

The drain must be stopped first: this books into the counted store and shares the 32-bit prover scratch.
"""
import json
import os
import subprocess
import sys
import time

R = os.path.dirname(os.path.dirname(os.path.abspath(__file__)))
os.chdir(R)
sys.path.insert(0, os.path.join(R, 'tools'))
sys.path.insert(0, os.path.join(R, 'build'))

TAG = os.environ.get('TAG', '234')
LIMIT = int(os.environ.get('LIMIT', '30'))
STORE = os.path.join(R, 'build', 'judge', 'verdicts_x86.json')


def snap():
    if not os.path.isfile(STORE):
        return {}
    return json.load(open(STORE, encoding='utf-8'))


def main():
    import queue32 as Q
    have = snap()
    os.environ['XPOOL'] = 'noanswer'
    rows = Q.pool(have)
    before = {e: dict(v) for e, v in have.items() if v and v.get('tier') == 'error'}
    print('askable no-answers: %d; taking the smallest %d' % (len(rows), LIMIT), flush=True)
    take = rows[:LIMIT]
    json.dump(take, open(os.path.join(R, 'build', 'pool%s.json' % TAG), 'w', encoding='utf-8'), indent=0)
    env = dict(os.environ)
    env.update({'XPOOL': 'pool%s.json' % TAG, 'XREFRESH': '1', 'XBUDGET': os.environ.get('XBUDGET', '1500'),
                'XCHUNK': '2', 'TAG': TAG})
    log = os.path.join(R, 'build', 'noanswer%s.log' % TAG)
    print('re-asking %d rows into the counted store (log %s)' % (len(take), log), flush=True)
    with open(log, 'wb') as fh:
        p = subprocess.Popen([sys.executable, os.path.join(R, 'build', 'queue32.py')],
                             cwd=R, stdout=fh, stderr=subprocess.STDOUT, env=env,
                             creationflags=0x08000000)
    print('pid %d - poll build/noanswer%s.log' % (p.pid, TAG), flush=True)
    return 0


if __name__ == '__main__':
    raise SystemExit(main())
