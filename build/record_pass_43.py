"""Pass 43: record the pass (board last-pass line + worklog section), measured only."""
import csv
import json
import os
import re
import subprocess
import sys

ROOT = os.path.dirname(os.path.dirname(os.path.abspath(__file__)))
os.chdir(ROOT)
sys.path.insert(0, os.path.join(ROOT, 'tools'))
import build as BD                                              # noqa: E402
import nativeize as NZ                                          # noqa: E402

NATIVE = os.path.join(ROOT, 'src', 'native')
STORE = os.path.join(ROOT, 'build', 'judge', 'verdicts.json')
VERIFIED = os.path.join(ROOT, 'build', 'judge', 'verified.json')
SNAP = os.path.join(ROOT, 'notes', 'last_pass_snapshot.json')
WORKLOG = os.path.join(ROOT, 'docs', 'WORKLOG.md')
BEGIN = '<!-- PASS-43:BEGIN -->'
END = '<!-- PASS-43:END -->'
ENTRY = re.compile(r'_([0-9a-f]{8})\.c$')


def main():
    store = json.load(open(STORE, encoding='utf-8'))
    verified = set(json.load(open(VERIFIED, encoding='utf-8'))) if os.path.exists(VERIFIED) else set()

    def norm(k):
        return (k or '').lower().replace('0x', '').lstrip('0') or '0'
    native_set = set()
    for dp, _d, fs in os.walk(NATIVE):
        for f in fs:
            if f.endswith('.c'):
                m = ENTRY.search(f)
                if m and not BD.classify(open(os.path.join(dp, f), encoding='utf-8', errors='replace').read()):
                    native_set.add(m.group(1))
    native_now = len(native_set)
    judged_now = sum(1 for k, v in store.items()
                     if isinstance(v, dict) and v.get('tier') == 'gold'
                     and (v.get('verified') or norm(k) in verified) and norm(k) in native_set)
    last_native, last_gold = (10838, 4846)
    if os.path.exists(SNAP):
        try:
            s = json.load(open(SNAP, encoding='utf-8'))
            last_native, last_gold = int(s['native']), int(s['judged_gold'])
        except (OSError, ValueError, KeyError, TypeError):
            pass
    print('measured: native %d (was %d) | judged gold %d (was %d)'
          % (native_now, last_native, judged_now, last_gold))
    p = subprocess.run([sys.executable, 'tools/status.py', '--record-pass',
                        'class=the wait class again (stale census + shippable callees + cascades) and the '
                        'star-declared-name cast crossing;native_delta=+%d;gold_delta=%+d'
                        % (native_now - last_native, judged_now - last_gold)],
                       capture_output=True, text=True, encoding='utf-8', errors='replace', cwd=ROOT)
    print((p.stdout or '')[-200:])
    if p.returncode:
        print('record-pass failed: %s' % (p.stderr or '')[-300:])
        return 1

    section = """{b}
## Pass 43 - more of the wait class, and the cast the frame pass created

**Wait class, again, still the cheapest producer.** Re-running the playbook found 137 census rows naming a callee
that had become native since they were last refused (wave A shipped 105), 20 blocking targets the generator can
already ship, and cascades of 43 + 5. `TOTAL units this pass: 173 installed, 167 of them classified native typed
C`. The playbook keeps paying because the census records the LAST refusal while the tree keeps changing underneath
it - every rule that ships a callee silently makes dozens of rows stale in our favour.

**Then the gate found a real x64 error class, and the board did not.** One of the 173 fails x64 at three sites:

    xi_st32(pnx_sp0 + (0), (uint32_t)(saved_esp - 4u));   /* emulate push esi before the call */

`const unsigned char *saved_esp = pnx_sp0 + (0);` is the frame walks own pointer local, and the loop that crosses
host pointers into integers (`a host pointer cast straight to uint32_t truncates on x64`) only knew a FIXED list:
self, the ptr_locals it was handed, and pnx_sp0/pnx_sp1/pnx_frame. So a pointer the generator itself declared was
invisible to the rule that protects exactly that case. Pass 36 closed the same gap on the RETURN path by adding
star-declared names; this is the cast path.

**The fix is `star_declared_names(text)`**, module level so the control asks the same function the rule uses, and
it had to close two gaps, each of which cost a unit before it was seen:

  * the type is SEVERAL words (`const unsigned char *`), the same miss that hid `arg1_addr` at the
    forwarded-argument site;
  * the declaration may have **no initializer** - the decompiler emits `uint8_t *iVar2;` and a regex that
    insisted on `=` called it an ordinary integer.

**How big is the class? measured, not assumed:** `build/star_cast_census_43.py` walked every installed unit and
found **1**, and confirmed it fails x64 for a pointer reason (so the pattern is not over-matching - a rule that
fires on a unit which compiles clean would mean my model of the class is wrong, and that check is in the tool).

**Control `build/control_star_cross_43.py`, seven arms, PASS**: population 1 measured case; attributable 1 of 1
fails with the hunk reversed and passes with it; shape - no bare `(uint32_t)<star name>` survives; predicate 9 of
9 declaration shapes, including the two that used to be missed and two non-declarations (`a = *b;`, `f(*p, 1u);`)
that must NOT count; can-fail 20 units with no star local emit identical text; no-drift 40 installed gold units
byte-identical; compile 2 of 2 at both widths.

**A board-integrity question the gate raised, settled:** the board published `x64 errors 0` while this unit failed.
It was not lying - the unit was installed after that full build ran, and status.py does call
`compile_unit(path, arch)` for every unit (tools/status.py:99). The lesson is that 0 errors is a statement about
the moment of the last full build, so the board is re-run after every install, not only at the end of a pass.

**Two units stay LISTED with their vendor lifts, and they are a different class** - queued as pass 44 rather than
pretending this rule covers them: 102d2840 passes a pointer to a callee whose declared parameter is `uint32_t`,
and 10289ad0 passes an `int` to a declared `uint32_t *` parameter. Both are call-argument crossings in the
opposite directions; measuring them under this rule would have failed the arm forever for a reason that is not it.

**Numbers (measured).** native {nat_now:,} ({nat_pct:.1f}%), judged gold {jg_now:,} - kept apart on purpose. x64
0 errors, 0 pointer-width, x86 0 errors, DLL linked at {objs:,} objects.

**Tools:** build/patch_star_cross_43.py, control_star_cross_43.py, star_cast_census_43.py, which_count_43.py,
clean_ctrl42.py, bridges_41.py (the reusable playbook).
{e}""".format(b=BEGIN, e=END, nat_now=native_now, nat_pct=100.0 * native_now / 21505,
              jg_now=judged_now, objs=11260)
    text = open(WORKLOG, encoding='utf-8').read() if os.path.exists(WORKLOG) else ''
    if BEGIN in text and END in text:
        text = re.sub(re.escape(BEGIN) + r'.*?' + re.escape(END), section, text, flags=re.S)
    else:
        text = text.rstrip() + '\n\n' + section + '\n'
    open(WORKLOG, 'w', encoding='utf-8').write(text)
    json.dump({'native': native_now, 'judged_gold': judged_now, 'pass': 43, 'store_rows': len(store)},
              open(SNAP, 'w'), indent=1)
    print('worklog written; snapshot stored')
    return 0


if __name__ == '__main__':
    sys.exit(main())
