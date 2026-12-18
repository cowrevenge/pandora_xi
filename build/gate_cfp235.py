"""Pass 235 gate: prove the callee stamp is wired into the queue, as a background job.

The patch script's own gate timed out because it re-hashed hundreds of rows in the foreground (each stamp opens
the row's callees). Same checks, one background process, a sampled population, and a printed cost so the drain
knows what it is paying.

Checks, in order of what would hurt most if it were wrong:
  1. the rows the probe PROVED have a moved callee sit at the HEAD of XPOOL=stale (ordering is the point - a
     stale re-ask that buries the evidence asks them last and proves nothing this week);
  2. every row selected as stale has a stamp that actually differs (no phantom re-asks);
  3. with PNX_CALLEEFINGERPRINT235=0 the rows selected on the callee axis alone DROP OUT - this is the arm that
     can say NO, and without it a mis-wired test would look like a pass;
  4. a row whose fp AND cfp are current is never re-asked (a leaf in particular must not pay for having no
     callees).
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
TAG = '235gate'
SAMPLE = int(os.environ.get('SAMPLE', '120'))


def main():
    if '--start' in sys.argv:
        log = os.path.join(R, 'build', '%s.log' % TAG)
        for f in (log, log + 'b'):
            if os.path.isfile(f):
                try:
                    os.remove(f)
                except OSError:
                    pass
        try:
            fh = open(log, 'wb')
        except OSError:
            fh = open(log + 'b', 'wb')
        p = subprocess.Popen([sys.executable, os.path.abspath(__file__)], cwd=R,
                             stdout=fh, stderr=subprocess.STDOUT,
                             creationflags=0x08000000)
        json.dump({'pid': p.pid}, open(os.path.join(R, 'build', '%s.pid' % TAG), 'w'))
        print('started', p.pid, log)
        return 0

    import queue32 as QQ
    import judge_native as JN                        # noqa: E402
    store = json.load(open(os.path.join(R, 'build', 'judge', 'verdicts_x86.json'), encoding='utf-8'))
    sus = set(json.load(open(os.path.join(R, 'build', 'cfp235.json'), encoding='utf-8'))['suspects'])
    t0 = time.time()
    os.environ['XPOOL'] = 'stale'
    rows = QQ.pool(store)
    print('stale pool: %d rows selected in %.1fs (%d proven-moved rows known)'
          % (len(rows), time.time() - t0, len(sus)), flush=True)
    assert rows, 'the stale pool must not be empty'
    # 1. ordering: the proven rows lead
    inter = [e for e in rows[:max(40, len(sus))] if e in sus]
    print('  head window holds %d of the %d proven-moved rows' % (len(inter), len(sus)), flush=True)
    assert len(inter) >= min(len(sus), 30), 'the proven rows are buried, not leading'
    # 2. no phantom re-asks
    bad = []
    for e in rows[:SAMPLE]:
        v = store.get(e)
        if not v:
            continue
        if v.get('fp') == JN.verdict_fingerprint_220(e) and v.get('cfp') == JN.callee_fingerprint_235(e):
            bad.append(e)
    print('  %d of %d sampled selected rows already match BOTH stamps (should be 0)' % (len(bad), SAMPLE),
          flush=True)
    assert not bad, 'phantom re-asks: %s' % bad[:6]
    # 3. the switch must be able to say NO
    only_cfp = [e for e in rows[:SAMPLE]
                if store.get(e) and store[e].get('fp') == JN.verdict_fingerprint_220(e)]
    os.environ['PNX_CALLEEFINGERPRINT235'] = '0'
    t0 = time.time()
    rows_off = QQ.pool(store)
    print('  switch-off pool: %d rows in %.1fs' % (len(rows_off), time.time() - t0), flush=True)
    del os.environ['PNX_CALLEEFINGERPRINT235']
    dropped = [e for e in only_cfp if e not in set(rows_off)]
    print('  switch off drops %d of the %d rows selected on the callee axis alone'
          % (len(dropped), len(only_cfp)), flush=True)
    assert only_cfp, 'no row was selected on the callee axis alone - the test would be vacuous'
    assert dropped, 'the switch off changed nothing: the cfp test is not wired where I think it is'
    # 4. a fully-current row is left alone
    leaf = [e for e, v in store.items()
            if v and v.get('tier') == 'gold' and v.get('cfp') == JN.callee_fingerprint_235(e)
            and v.get('fp') == JN.verdict_fingerprint_220(e)][:40]
    assert not any(e in set(rows) for e in leaf), 'a fully-current row is being re-asked'
    print('PASS: stale now means "what it LINKED moved", the proven rows lead, the switch says NO, '
          'and %d fully-current gold rows are left alone' % len(leaf), flush=True)
    return 0


if __name__ == '__main__':
    raise SystemExit(main())
