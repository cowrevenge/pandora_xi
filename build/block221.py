"""PASS 221: record the two rows that fall to a CRT symbol collision, so the loss is attributed, not hidden.

build/stubdrift221.py re-judged the 72 gold rows that call another installed unit under the pass-221 stub rule and
70 kept their verdict. Two came back error/link_error. They are NOT the rule: build/linkwhy221.py ran each row in
BOTH arms (stubs on and real bodies) and both fail the same way, and the failing symbol is not a stub symbol -

    libucrt.lib(wctomb.obj) : error LNK2005: _wctomb already defined in wctomb_10323bf7.obj
    lift_pnx32c000.exe : fatal error LNK1169: one or more multiply defined symbols found

We installed a unit whose function is literally named `wctomb` (0x10323bf7), and when the 32-bit prover links that
object together with the CRT object that also defines _wctomb, the link dies. That is the pass-203 class (a unit
named after a symbol the image already defines), reached through the CRT rather than through the vendor adapter.
The rows' stored gold predates that unit being installed, so it is also a stale claim.
"""
import csv
import os

ROOT = os.path.dirname(os.path.dirname(os.path.abspath(__file__)))
P = os.path.join(ROOT, 'notes', 'BLOCKED.csv')

REASON = ('gold in the counted store, but re-judging it now dies in the link: our installed unit 0x10323bf7 is '
          'named wctomb, and when the 32-bit prover links that object together with libucrt.lib(wctomb.obj) the '
          'image has two definitions of _wctomb (LNK2005, then LNK1169). Measured with build/linkwhy221.py in BOTH '
          'arms (reference stubs on and the real callee bodies), so it is not the pass-221 stub rule; the stored '
          'gold predates 0x10323bf7 being installed, which is what pass 220 s fingerprint re-ask is for.')
BLOCKER = ('naming rule: a unit must not take a name the CRT also defines in the same image (the pass-203 class '
           'reached through libucrt). Fix by suffixing the unit name (PNX_NAMECOLLIDE203 already does this for the '
           'vendor adapter name) or by a reserved CRT-name list; then re-render these rows and re-judge.')

rows = []
for e in ('101c49a0', '101c49b0'):
    rows.append({'entry': e, 'kind': 'crt-name-collision', 'calleesym': 'wctomb (0x10323bf7)',
                 'reason': REASON, 'blocker': BLOCKER, 'held_since': 'pass 221 (2026-12-17)'})

have = set()
if os.path.exists(P):
    with open(P, encoding='utf-8', newline='') as f:
        for r in csv.DictReader(f):
            have.add((r.get('entry'), r.get('kind')))
    with open(P, 'a', encoding='utf-8', newline='') as f:
        w = csv.DictWriter(f, fieldnames=['entry', 'kind', 'calleesym', 'reason', 'blocker', 'held_since'])
        added = 0
        for r in rows:
            if (r['entry'], r['kind']) in have:
                continue
            w.writerow(r)
            added += 1
print('appended %d rows to notes/BLOCKED.csv (skipped %d already recorded)' % (added, len(rows) - added))
with open(P, encoding='utf-8', newline='') as f:
    print('file now holds %d data rows' % (len(list(csv.DictReader(f)))))
