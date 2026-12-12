"""Pass 29: a resumable controls runner that survives the shell's hard command timeout.

build/run_controls.py is the authority on what a control means - it reverts uninstalled rules, honours
each controls CTRL_SECONDS budget, and prints one line per control. But it runs the whole suite in one
process, and a shell call here dies at roughly 290 seconds no matter what, which loses the run: results
that were only in the child process stdout are gone with it.

So this is a DRIVER around the same controls, not a second opinion: it runs each control as its own
subprocess with its own timeout and APPENDS the verdict line to build/suite29_results.txt the moment it
finishes. Re-run it and it picks up where it stopped, because the results file names what is already
done. A killed call therefore costs the control that was in flight, never the whole suite.
"""
import os
import re
import subprocess
import sys
import time

ROOT = os.path.dirname(os.path.dirname(os.path.abspath(__file__)))
os.chdir(ROOT)
sys.path.insert(0, os.path.join(ROOT, 'build'))
import run_controls as RC                                        # noqa: E402  (SKIP/REVERTED/WIP are theirs)
RESULTS = os.path.join(ROOT, 'build', 'suite29_results.txt')
SKIP = RC.SKIP | set(RC.REVERTED) | set(RC.WIP)
DEFAULT_SECONDS = 150


def budget_of(path):
    """The control declares its own budget; honour it or a slow-but-correct control reads as a failure."""
    try:
        t = open(path, encoding='utf-8', errors='replace').read()
    except OSError:
        return DEFAULT_SECONDS
    m = re.search(r'^CTRL_SECONDS\s*=\s*(\d+)', t, re.M)
    return max(DEFAULT_SECONDS, int(m.group(1))) if m else DEFAULT_SECONDS


def main():
    # name a control on the command line to force it, even if its rule is reverted (that is how you
    # re-check a skipped canary); with no arguments the suite honours run_controls skip lists.
    names = sys.argv[1:]
    files = [f for f in sorted(os.listdir(os.path.join(ROOT, 'build')))
             if f.startswith('control_') and f.endswith('.py')]
    if names:
        files = [f for f in files if any(n in f for n in names)]
    else:
        files = [f for f in files if f not in SKIP]
    done = set()
    if os.path.exists(RESULTS):
        for line in open(RESULTS, encoding='utf-8'):
            m = re.match(r'^(\S+\.py)\s+(PASS|FAIL|TIMEOUT|ERROR)\b', line)
            if m:
                done.add(m.group(1))
    budget = int(os.environ.get('SBUDGET', '250'))
    if not names:
        # record the skipped ones rather than hiding them: 'all green' has to say what was never asked
        for f in sorted(SKIP - done):
            why = RC.REVERTED.get(f) or RC.WIP.get(f) or 'in the suites skip list'
            with open(RESULTS, 'a', encoding='utf-8') as fh:
                fh.write('%-40s %-8s %s\n' % (f, 'SKIP', why[:140]))
            done.add(f)
    t0 = time.time()
    started = 0
    print('suite: %d controls, %d already recorded' % (len(files), len(done)))
    for f in files:
        if f in done:
            continue
        path = os.path.join(ROOT, 'build', f)
        secs = budget_of(path)
        remaining = budget - (time.time() - t0)
        if secs > remaining:
            # STARTING A CONTROL THAT CANNOT FINISH IS A LIE. Some controls declare more than one shell
            # call has (esp_x64 declares 320s, forward_direct 400s, x86_harness_29 420s), and the shell
            # kills the whole tree at about 290s regardless - so launching it would burn the call, lose
            # the log, and record nothing. Hand it what is left only if nothing has run yet (otherwise
            # a big control blocks the queue forever); otherwise stop and be resumed.
            if started:
                print('BUDGET EXHAUSTED after %ds - rerun to continue (next: %s needs %ds)'
                      % (int(time.time() - t0), f, secs), flush=True)
                return 0
            secs = max(90, int(remaining) - 15)
        try:
            p = subprocess.run([sys.executable, '-u', path], capture_output=True, text=True,
                               encoding='utf-8', errors='replace', timeout=secs, cwd=ROOT)
            out = (p.stdout or '') + '\n' + (p.stderr or '')
            tail = [l for l in out.splitlines() if l.strip()]
            summary = next((l for l in reversed(tail) if re.search(r'CONTROLS? (PASS|FAIL)', l)),
                           tail[-1] if tail else '')
            verdict = 'PASS' if p.returncode == 0 else 'FAIL'
        except subprocess.TimeoutExpired:
            verdict, summary = 'TIMEOUT', 'killed at %ds (declared budget)' % secs
            if secs < budget_of(path):
                # we truncated THIS ONCE because the shell call was running out, not because the control
                # is slow. Recording TIMEOUT would let a later run skip it as answered; PENDING is not in
                # the done-set pattern, so the next call retries it with its real budget.
                verdict, summary = 'PENDING', 'needs %ds, this call had %d - will be retried' % (
                    budget_of(path), secs)
        except Exception as exc:                                    # noqa: BLE001
            verdict, summary = 'ERROR', str(exc)[:120]
        started += 1
        with open(RESULTS, 'a', encoding='utf-8') as fh:
            fh.write('%-40s %-8s %s\n' % (f, verdict, summary[:150]))
        print('%-40s %-8s %s' % (f, verdict, summary[:90]), flush=True)
    print('ALL RECORDED', flush=True)
    return 0


if __name__ == '__main__':
    sys.exit(main())
