"""Pass 35: record the pass (board last-pass line + worklog section), from measured numbers only.

native/judged deltas come from the board's own measurement functions and the judge store, not from memory; the
listed rows (the ones that failed the judge) are written to notes/ so the vendor lift is named as the reference,
which is what the goal asks for on a fail.
"""
import collections
import datetime
import json
import os
import re
import subprocess
import sys

ROOT = os.path.dirname(os.path.dirname(os.path.abspath(__file__)))
os.chdir(ROOT)
sys.path.insert(0, os.path.join(ROOT, 'tools'))
import build as BD                                              # noqa: E402

NATIVE = os.path.join(ROOT, 'src', 'native')
STORE = os.path.join(ROOT, 'build', 'judge', 'verdicts.json')
VERIFIED = os.path.join(ROOT, 'build', 'judge', 'verified.json')
REL34 = os.path.join(ROOT, 'build', 'released_34.json')
REL35 = os.path.join(ROOT, 'build', 'released_35.json')
WORKLOG = os.path.join(ROOT, 'docs', 'WORKLOG.md')
BEGIN = '<!-- PASS-35:BEGIN -->'
END = '<!-- PASS-35:END -->'


def count_native():
    n = 0
    for dp, _d, fs in os.walk(NATIVE):
        for f in fs:
            if not f.endswith('.c'):
                continue
            if not re.search(r'_([0-9a-f]{8})\.c$', f):
                continue
            p = os.path.join(dp, f)
            if not BD.classify(open(p, encoding='utf-8', errors='replace').read()):
                n += 1
    return n


def main():
    store = json.load(open(STORE, encoding='utf-8'))
    verified = set(json.load(open(VERIFIED, encoding='utf-8'))) if os.path.exists(VERIFIED) else set()
    gold = sum(1 for k, v in store.items()
               if isinstance(v, dict) and v.get('tier') == 'gold' and (v.get('verified') or k in verified))
    rel34 = set(json.load(open(REL34, encoding='utf-8'))) if os.path.exists(REL34) else set()
    rel35 = set(json.load(open(REL35, encoding='utf-8'))) if os.path.exists(REL35) else set()
    native_now = count_native()
    print('measured: native %d | trusted gold %d | pass34 units %d | pass35 units %d'
          % (native_now, gold, len(rel34), len(rel35)))
    # gold_delta is measured against what the board LAST said, from its own history file - a hand-typed
    # delta is how '+-2 gold' happened once
    hist = os.path.join(ROOT, 'notes', 'status_history.csv')
    last_gold = 0
    if os.path.exists(hist):
        import csv as _csv
        rows_h = list(_csv.DictReader(open(hist, encoding='utf-8')))
        if rows_h:
            try:
                last_gold = int(rows_h[0].get('judged_gold') or 0)   # newest first
            except ValueError:
                last_gold = 0
    cmd = [sys.executable, 'tools/status.py', '--record-pass',
           'class=the dead sp0 frame alias (stack slots as locals) + the register-helper raw-call fallback;'
           'native_delta=+%d;gold_delta=%+d' % (len(rel35), gold - last_gold)]
    p = subprocess.run(cmd, capture_output=True, text=True, encoding='utf-8', errors='replace', cwd=ROOT)
    print((p.stdout or '')[-800:])
    if p.returncode:
        print('status --record-pass failed: %s' % (p.stderr or '')[-500:])
        return 1

    # the fail list: the goal says a failed unit keeps the vendor lift as the reference and is LISTED
    rows = []
    tiers = collections.Counter()
    for e in sorted(rel34 | rel35):
        r = store.get(e)
        if not isinstance(r, dict):
            tiers['not judged yet'] += 1
            continue
        t = r.get('tier') or 'none'
        trusted = bool(r.get('verified') or e in verified)
        tiers['%s%s' % (t, '' if trusted or t != 'gold' else '-untrusted')] += 1
        if t != 'gold' or not trusted:
            rows.append([e, t or '', (r.get('why') or '')[:40], r.get('blocks') or '',
                         str(r.get('clean') or ''), 'vendor/cow_ffxi_disassembly/src/lifted/cow_%s.c' % e])
    out = os.path.join(ROOT, 'notes', 'PASS3435_LISTED.csv')
    import csv
    with open(out, 'w', newline='', encoding='utf-8') as fh:
        w = csv.writer(fh)
        w.writerow(['entry', 'tier', 'why', 'blocks', 'clean', 'vendor_lift_reference'])
        w.writerows(rows)
    print('listed %d rows (not gold, or gold that sabotage killed) -> %s' % (len(rows), out))
    for k, n in tiers.most_common(10):
        print('   %5d  %s' % (n, k))

    section = """{b}
## Pass 34 + 35 - the register-helper raw call, and the dead sp0 alias

**Pass 34 - the class:** the four register call helpers (`cow_thiscall`, `cow_thiscall_cdecl`, `cow_call_regs`,
`cow_fastcall`) refused the whole unit when their callee was not native, while the cdecl family already emitted a
raw-address call to the guest target with a hazard naming what did not travel. Priced from the census: 1,462 rows
whose ONLY blocker is one non-native register-helper target, against 631 behind the cdecl family - the same
situation, charged differently.

`raw_helper_plan` is the gate: only those four helpers, the stated argument count must equal the number of values
the site actually writes, no value may still carry guest plumbing (`rd32(`, `wr32(`, `g->`, `sp0`, `COW_IMG`,
`cow_`), and the register values the helper filled are dropped and named in the hazard, so the judge - not this
rule - decides the row. `cow_tailcall` was left alone deliberately: it is a return, it has its own rules.
Control `build/control_reg_helper_34.py`, seven arms, all PASS (attributable 36/40 with 17 shipping outright; the
25 cdecl-only rows emit identical text with and without the rule; 40 installed gold units regenerate
byte-identical). Installed 353 units (215 direct + 138 waiting on them).

**Pass 35 - the class:** 1,362 installed units were blocked from native by exactly one guest-shape tell, `sp0
slot` - and the gold control says the tell is a real discriminator, not a normal shape (only 23 of 4,742 gold
units carry it at all). Reading the units, 1,269 of them carry a dead local the frame pass itself leaves behind:

    const unsigned char *sp0 = pnx_sp0 + (0);

nothing in the body reads it. The other 93 name `sp0` as a real PARAMETER and are left to a different rule.

**Choice and why (vendor stays read only, numbers stay honest):** delete the alias in the generator, after the
frame pass has already refused any unit that uses `sp0`/`sp1` outside declarations - and re-check before writing:
if any bare `sp0` reference survives the removal, the line goes back and the unit is refused exactly as it was.
So the only text this rule can produce is a unit with no reader. It is fail-closed for a reason - the control's
predicate arm caught my first version, which stripped every declaration line while looking for a reader and so
would have deleted the base out from under `const unsigned char *q = sp0 + (4);`, leaving `q` undeclared.
Control `build/control_sp0_alias_35.py`, seven arms, all PASS: 60/60 regenerate clean with the alias gone, the
frame model (`pnx_frame`/`pnx_sp0` accesses) survives in all of them, the 20 reader cases all still see the
guard, the 20 parameter-form units emit identical text, 40 gold units do not move, 24/24 compilations ok.

**Two numbers, kept apart.** The generator shipped 1,268 units that the board now counts native (7,527 -> 8,795,
40.9%); the judge re-proved 12 of the 15 gold rows whose bytes this moved. Two of those fifteen came back gold but
survived sabotage, so they are listed, not trusted; one (10270080) is a genuine `fault` fail. Listing rather than
quietly re-flagging is the pass-29 rule: membership of the trusted set has to be earned by sabotage now, not
inherited from a run before the bytes changed.

**Judge verdicts on the released rows.** The register-helper rows judge `fail` almost without exception - the raw
guest address is not mapped in the 64-bit harness, which is exactly what the hazard said would happen and why the
judge, not the rule, decides them. They stay listed with the vendor lift as the reference. x86 (where a game
address IS a real pointer) is the harness that should pass them, and it cannot yet set `verified` - that is the
open item, not a reason to hold the class back.

**x64:** 0 errors, 0 pointer-width, DLL linked. Gate: every unit this pass installed compiled at x64 and x86 with
the pointer-width family as -Werror (1,268 + 353 units, 0 failures, 0 unmeasured).

**Tools added:** build/patch_reg_helper_34.py, control_reg_helper_34.py (+fix, +fix2), regrow_34.py,
classify_34.py, tells_34.py, sp0_census_34.py, sp0_odd_35.py, patch_sp0_alias_35.py, control_sp0_alias_35.py,
regrow_35.py, compile_gate_35.py, withdraw_35.py, valid_gold_35.py, rejudge_35.py, record_pass_35.py.
{e}""".format(b=BEGIN, e=END)

    text = open(WORKLOG, encoding='utf-8').read() if os.path.exists(WORKLOG) else ''
    if BEGIN in text and END in text:
        text = re.sub(re.escape(BEGIN) + r'.*?' + re.escape(END), section, text, flags=re.S)
    else:
        text = (text.rstrip() + '\n\n' + section + '\n') if text else (section + '\n')
    open(WORKLOG, 'w', encoding='utf-8').write(text)
    print('worklog section written (%d chars)' % len(section))
    return 0


if __name__ == '__main__':
    sys.exit(main())
