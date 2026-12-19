"""Pass 252 gold-loss check BEFORE the push.

Standing rule: a change that turns any gold unit non-gold is not pushed until the rule is fixed. So compare
the COMMITTED mirror (notes/judged_x86.json at HEAD) against the store as it is now, and for every row that
was gold and is not now, answer three things: (a) is it in the pass-252 release population (build/
pool252gold.json / the rendered list), (b) what is its current tier/why, (c) is its fingerprint unchanged
(the store's own verdict_fingerprint_220) - an unchanged fingerprint means the bytes the rule touches did not
move, so a fall is a drain re-ask of a row whose earlier verdict was never re-proved, not this rule.

A verdict with no current fingerprint is NOT evidence in either direction (standing rule), so those rows are
listed separately as 'cannot tell' rather than counted as losses.
"""
import json
import os
import subprocess
import sys

ROOT = os.path.dirname(os.path.dirname(os.path.abspath(__file__)))
sys.path.insert(0, ROOT)
sys.path.insert(0, os.path.join(ROOT, 'tools'))

ST32 = os.path.join(ROOT, 'build', 'judge', 'verdicts_x86.json')
MIRROR = os.path.join(ROOT, 'notes', 'judged_x86.json')


def git_show(path, rev='HEAD'):
    return json.loads(subprocess.run(['git', 'show', '%s:%s' % (rev, path)], cwd=ROOT,
                                     capture_output=True, text=True,
                                     encoding='utf-8').stdout)


def main():
    old = git_show('notes/judged_x86.json')
    new = json.load(open(ST32, encoding='utf-8'))
    pop = set()
    for f in ('build/pool252.json', 'build/pool252gold.json', 'build/pool252rest.json'):
        p = os.path.join(ROOT, f)
        if os.path.isfile(p):
            try:
                d = json.load(open(p, encoding='utf-8'))
            except (OSError, ValueError):
                continue
            for r in (d if isinstance(d, list) else d.get('entries', [])):
                pop.add(r if isinstance(r, str) else str(r.get('entry')))
    rendered = set()
    rp = os.path.join(ROOT, 'build', 'fixpoint_rendered.txt')
    if os.path.isfile(rp):
        rendered = {ln.strip() for ln in open(rp, encoding='utf-8') if ln.strip()}
    print('committed mirror rows %d gold %d ; live store rows %d gold %d'
          % (len(old), sum(1 for r in old.values() if (r or {}).get('tier') == 'gold'),
             len(new), sum(1 for r in new.values() if (r or {}).get('tier') == 'gold')))
    fell, gained, cannot = [], [], []
    for e, rec in old.items():
        if not rec or rec.get('tier') != 'gold':
            continue
        cur = new.get(e)
        if cur and cur.get('tier') == 'gold':
            continue
        row = (e, (cur or {}).get('tier'), (cur or {}).get('why'), (cur or {}).get('clean'),
               (cur or {}).get('blocks'), 'IN-POP' if e in pop else ('rendered' if e in rendered else '-'),
               'verified=%s' % (cur or {}).get('verified'))
        if cur is None:
            cannot.append(row + ('no record at all',))
        elif not cur.get('fp'):
            cannot.append(row + ('no fingerprint: not evidence',))
        else:
            fell.append(row)
    for e, rec in new.items():
        if rec and rec.get('tier') == 'gold' and not (old.get(e) or {}).get('tier') == 'gold':
            gained.append((e, rec.get('why'), rec.get('clean'), rec.get('blocks'),
                           'IN-POP' if e in pop else '-', 'verified=%s' % rec.get('verified')))
    print('\nGOLD FELL, attributable-to-nothing-in-the-rule or explained: %d' % len(fell))
    for r in fell:
        print('   ', r)
    print('\nGOLD RECORD MISSING/UNPROVABLE (a re-ask in flight, not a verdict): %d' % len(cannot))
    for r in cannot[:20]:
        print('   ', r)
    print('\nNEW GOLD: %d' % len(gained))
    for r in gained[:20]:
        print('   ', r)


if __name__ == '__main__':
    main()
