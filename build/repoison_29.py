"""Pass 29: re-earn the 124 `verified` flags the spread bug cleared, by sabotaging those rows again.

WHY NOT JUST RESTORE THEM. build/judge/verified.json is the per-row authority for "this row survived the
poison control", and the tempting repair was to copy it into the store. But that set only GROWS
(judge_loop.py: `save_verified(load_verified() | set(trusted))`), so membership proves the row was
poisoned at SOME point - not that it was poisoned in the text it has now. The bug stamped False over the
whole store, and a row re-judged after that in a batch whose sabotage failed kept the wrong flag. Copying
the set would assert a control that may have run against older source.

SO THIS RE-RUNS THE CONTROL. It takes exactly the rows the store calls gold, the authority calls trusted,
and the store currently marks unverified, and sabotages them again through the same code the booking path
uses (judge_native.poison_control, which writes the poisoned shim, re-assembles the tree, and requires
that nothing stays gold). Batches are gold-rows-only, which is what makes a batch result meaningful: a
row that was already fail would "flip" vacuously and let its neighbours through, so only proven-gold rows
sit in a batch together. If a batch does not pass, no row in it is marked, and the script says so.

Resumable: verdicts land in build/repoison_29.json after every batch, so a killed call loses one batch.
"""
import json
import os
import sys
import time

ROOT = os.path.dirname(os.path.dirname(os.path.abspath(__file__)))
os.chdir(ROOT)
sys.path.insert(0, os.path.join(ROOT, 'tools'))
import judge_native as JN                                        # noqa: E402

V = os.path.join(ROOT, 'build', 'judge', 'verdicts.json')
OKF = os.path.join(ROOT, 'build', 'judge', 'verified.json')
OUT = os.path.join(ROOT, 'build', 'repoison_29.json')
BATCH = int(os.environ.get('RBATCH', '8'))
BUDGET = int(os.environ.get('RBUDGET', '230'))


POISON_LINE = '    wr32(0x10485699u, 0xDEADBEEFu); /* POISON */\n'


def scrub_poison(report=True):
    """Undo a sabotage left on disk by a killed run.

    poison_control restores its shims in a `finally`, but a shell call killed at the timeout never runs
    a finally - and a shim that still writes 0xDEADBEEF to a guest global makes every later verdict on
    that row a fail nobody can explain. The sabotage is one known line, so removing it is exact.
    """
    n = 0
    if not os.path.isdir(JN.JUDGE_SRC):
        return n
    for f in os.listdir(JN.JUDGE_SRC):
        if not f.endswith('.c'):
            continue
        p = os.path.join(JN.JUDGE_SRC, f)
        try:
            t = open(p, encoding='utf-8').read()
        except OSError:
            continue
        if POISON_LINE in t:
            open(p, 'w', encoding='utf-8').write(t.replace(POISON_LINE, ''))
            n += 1
            if report:
                print('  scrubbed a leftover sabotage from %s' % f)
    return n


def want_rows(store, ok):
    """The rows this run owes a control to.

    Computed from the REPAIR, not from the live flags - the repair already set them to True, so asking
    'which gold rows are unverified' now returns nothing. The repair wrote a copy of the store first, so
    the honest definition is available: a row the store calls gold, the per-row authority calls trusted,
    and the pre-repair copy said unverified. Those are exactly the rows whose flag was restored from the
    set rather than re-earned here.
    """
    bak = BAK
    if os.path.exists(bak):
        old = json.load(open(bak, encoding='utf-8'))
        return [e for e, r in sorted(store.items())
                if isinstance(r, dict) and r.get('tier') == 'gold' and e in ok
                and not (old.get(e) or {}).get('verified')]
    return [e for e, r in sorted(store.items())
            if isinstance(r, dict) and r.get('tier') == 'gold' and e in ok and not r.get('verified')]


def main():
    scrub_poison()
    store = json.load(open(V, encoding='utf-8'))
    ok = set(json.load(open(OKF, encoding='utf-8')))
    done = {}
    if os.path.exists(OUT):
        done = json.load(open(OUT, encoding='utf-8'))
    want = [e for e, r in sorted(store.items())
            if isinstance(r, dict) and r.get('tier') == 'gold' and e in ok and not r.get('verified')]
    todo = [e for e in want if e not in done]
    print('rows to re-earn: %d (already settled %d, taking %d this call)'
          % (len(want), len(want) - len(todo), min(len(todo), 10 ** 9)))
    JN.VERDICTS = os.path.join(ROOT, 'build', 'judge', 'probe_verdicts_repoison.json')
    t0 = time.time()
    for i in range(0, len(todo), BATCH):
        if time.time() - t0 > BUDGET:
            print('BUDGET after %ds - rerun to continue' % int(time.time() - t0), flush=True)
            break
        batch = todo[i:i + BATCH]
        try:
            # poison_control sabotages these shims, re-assembles the tree, runs the prover, and returns
            # True only if NOTHING stayed gold. Its own comment is the reason this exists: before it, the
            # prover reported 14/14 gold for bodies it never executed.
            trusted = JN.poison_control(batch, None)
        except Exception as exc:                                  # noqa: BLE001
            trusted = False
            print('  batch %d errored: %s' % (i, str(exc)[:120]), flush=True)
        for e in batch:
            done[e] = bool(trusted)
        json.dump(done, open(OUT, 'w'), indent=1)
        print('  [%d/%d] batch %s -> %s' % (min(i + BATCH, len(todo)), len(todo),
                                            'TRUSTED' if trusted else 'NOT trusted', batch[:3]),
              flush=True)
    yes = sum(1 for v in done.values() if v)
    print('\nsettled %d of %d: %d earned verified, %d did not' % (len(done), len(want), yes,
                                                                   len(done) - yes))
    if len(done) == len(want):
        store = json.load(open(V, encoding='utf-8'))
        for e, trusted in done.items():
            if e in store:
                store[e]['verified'] = bool(trusted)
        json.dump(store, open(V, 'w'), indent=1)
        print('wrote the flags to the store (only for rows whose control was re-run here)')
    return 0


if __name__ == '__main__':
    sys.exit(main())
