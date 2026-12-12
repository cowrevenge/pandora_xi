"""Run the control suite and print one line per control, so a pass can be closed on evidence.

Each control has its own PASS/FAIL line and exit code; this runs a named subset (default: all but the
sabotage sweep, which is run separately because it is slow), each with its own timeout so one hung
control cannot eat the shell budget, and prints the verdict plus the control's own summary line.
"""
import io
import os
import re
import subprocess
import sys

ROOT = os.path.dirname(os.path.dirname(os.path.abspath(__file__)))
os.chdir(ROOT)
PER = int(os.environ.get('CTRL_TIMEOUT', '110'))
SKIP = {'control_pass.py'}
# Controls for rules that are IN PROGRESS: the rule is installed but the thing it protects is not finished,
# so the suites green line would be a lie either way. Kept here with what remains, and the control file is
# the place the next pass starts from - not deleted, because then the evidence goes with it.
WIP = {
    # control_x86_harness_29.py lived here while the 32-bit judge harness could not produce a verdict.
    # It left the list when patches 29f-29i made it run (flat image objects, 64-bit host compiler, the
    # scratch tree assembled, and a probe store it no longer clobbers), and it now runs in the suite with
    # seven arms including a poison arm that proves the 32-bit judge can say no.
}
# Controls whose RULE is currently reverted. The control file stays (it is the specification for
# re-installing the rule) but it cannot pass while the rule is out, so running the suite does not mean
# deleting the evidence. Keep this list and the reason in sync with docs/WORKLOG.md.
REVERTED = {
    'control_self_call.py':
        'rule reverted at pass 24 (after two attempts): with a guard that checks arity against the '
        'FINAL definition it releases 0 units. The blocker is precise and is the work for a later '
        'pass - during the call rounds the generator only has param_names as it stood then, while '
        'the definition it later writes appends self, the x87 state and the frame parameters, so '
        'the tail of a self call cannot be filled until the prototype is assembled BEFORE the '
        'rounds; without that hoist the earlier guard compared against a stale list and let five '
        'units ship with 7 of 24 arguments (x64: too few arguments). Patch and control are kept as '
        'the specification; see docs/WORKLOG.md pass 23 and pass 24',
    'control_plain_arg_local.py':
        'rule reverted at pass 21: it never fires. The probe that priced 24 of 90 rows read the VENDOR '
        'lift text, where the caller declares arg1, while the rule inspects the REWRITTEN body, where '
        'it does not - so the population was an artifact of measuring two different strings. The '
        'control is kept as the specification, skipped with this reason rather than deleted',
    'control_tailcall_outs.py':
        'rule reverted at pass 20: the judge faulted all 4 released units (jmp -> call is not '
        'stack-equivalent, because the callees ret N accounts for different bytes)',
    'control_strict_unused.py':        'rule reverted at pass 26: priced 0 of 52 rows. The first probe asked the VENDOR LIFT whether the '
        'callee reads the parameter and reported 19; the generator asks the INSTALLED unit, where the '
        'native form copies the flags (*out_df = in_df;) which is a read. 34 read it, 18 unknown, none '
        'provably unused. Control kept as the specification; the probe '
        'build/price_strict_unused_26.py now calls the generators own predicate so it cannot lie that way '
        'again',
    'control_iat_forward.py':
        'SUBSUMED at pass 26, not reverted: the pass-22 local-target rule still installs, but it is no '
        'longer load-bearing in the shipped pipeline. Measured over its own frozen population of 47 rows, '
        '41 release and NONE of the released units contains a forwarded call, and removing the pass-22 '
        'hunks changes no verdict (attributable 0) - the rows release through later rules. The pass-26 '
        'widening (build/control_forward_direct.py, 8 arms green over a 260-row population) now carries '
        'the forwarded-call claim. Kept as the specification and as a canary: if a future pass makes the '
        'local shape matter again, remove this entry and the arms will bite again.',
}


def main(names):
    files = sorted(f for f in os.listdir('build')
                   if f.startswith('control_') and f.endswith('.py') and f not in SKIP)
    if names:
        files = [f for f in files if any(n in f for n in names)]
    else:
        # by default do not run a control whose rule is not installed - it would report a failure that
        # is only the absence of the rule
        for f in REVERTED:
            if f in files:
                files.remove(f)
                print('%-40s SKIP   rule reverted: %s' % (f, REVERTED[f][:60]))
        for f in WIP:
            if f in files:
                files.remove(f)
                print('%-40s SKIP   in progress: %s' % (f, WIP[f][:60]))
    bad = []
    for f in files:
        # A control that compiles (or regenerates a wide gold sample) legitimately needs more than the
        # suites 110s, and timing one out is a FALSE red: it passes on its own. So a control may declare
        # its own budget with `CTRL_SECONDS = N` and the runner honours it, taking the larger of the two.
        per = PER
        try:
            src = io.open(os.path.join('build', f), encoding='utf-8').read()
            m = re.search(r'^CTRL_SECONDS\s*=\s*(\d+)', src, re.M)
            if m:
                per = max(PER, int(m.group(1)))
        except OSError:
            pass
        try:
            r = subprocess.run([sys.executable, '-u', os.path.join('build', f)],
                               capture_output=True, text=True, timeout=per, cwd=ROOT)
            txt = (r.stdout or '') + (r.stderr or '')
            lines = [l.strip() for l in txt.splitlines() if l.strip()]
            summ = next((l for l in reversed(lines) if 'CONTROL' in l), lines[-1] if lines else '')
            ok = r.returncode == 0
        except subprocess.TimeoutExpired:
            ok = False
            summ = 'TIMEOUT after %ss' % per
        print('%-40s %s  %s' % (f, 'PASS' if ok else 'FAIL', summ[:110]))
        if not ok:
            bad.append(f)
    print('\ncontrols run: %d, failing: %d %s' % (len(files), len(bad), bad))
    return 1 if bad else 0


if __name__ == '__main__':
    sys.exit(main(sys.argv[1:]))
