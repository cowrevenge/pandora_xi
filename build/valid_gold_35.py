"""Pass 35: is the gold on the board still valid against the bytes on disk?

judge_loop only queues rows that have NO verdict, so a row that already holds gold is not re-judged when a
generator change rewrites its .c file - the priority list only sorts the todo set. That makes 'gold stays gold'
a claim that has to be checked, not assumed: for each row, recompute the units file hash and ask the judges own
validity predicate whether the verdict still refers to these bytes.

Reports, does not fix. A stale gold is listed so it can be re-earned deliberately.
"""
import json
import os
import re
import sys

ROOT = os.path.dirname(os.path.dirname(os.path.abspath(__file__)))
os.chdir(ROOT)
sys.path.insert(0, os.path.join(ROOT, 'tools'))
import judge2 as J2                                             # noqa: E402

STORE = os.path.join(ROOT, 'build', 'judge', 'verdicts.json')
VERIFIED = os.path.join(ROOT, 'build', 'judge', 'verified.json')
NATIVE = os.path.join(ROOT, 'src', 'native')
REL = os.path.join(ROOT, 'build', 'released_35.json')
TARGETS = sys.argv[1:] or None


def find_unit(e):
    for dp, _d, fs in os.walk(NATIVE):
        for f in fs:
            if f.endswith('_%s.c' % e):
                return os.path.join(dp, f)
    return None


def main():
    store = json.load(open(STORE, encoding='utf-8'))
    try:
        verified = set(json.load(open(VERIFIED, encoding='utf-8')))
    except (OSError, ValueError):
        verified = set()
    regrown = set(json.load(open(REL, encoding='utf-8'))) if os.path.exists(REL) else set()
    want = set(TARGETS) if TARGETS else regrown

    def norm(k):
        return k.lstrip('0') or '0'

    gold_rows = {norm(k): v for k, v in store.items()
                 if (v or {}).get('tier') == 'gold' and (norm(k) in verified or v.get('verified'))}
    jid = J2.judge_id(ROOT)
    stale = fresh = nofile = 0
    stale_list = []
    for e, rec in sorted(gold_rows.items()):
        if e not in want:
            continue
        p = find_unit(e)
        if not p:
            nofile += 1
            continue
        try:
            sha = J2.file_sha(p)
        except Exception as exc:                                # noqa: BLE001
            print('  file_sha failed for %s: %s' % (e, str(exc)[:60]))
            stale += 1
            stale_list.append(e)
            continue
        ok = False
        try:
            ok = J2.is_valid(rec, sha, jid)
        except Exception as exc:                                # noqa: BLE001
            print('  is_valid raised for %s: %s' % (e, str(exc)[:80]))
        if ok:
            fresh += 1
        else:
            stale += 1
            stale_list.append(e)
    print('gold rows in the regrown group: %d | still valid against their bytes: %d | STALE: %d | no file: %d'
          % (fresh + stale + nofile, fresh, stale, nofile))
    if stale_list:
        print('stale gold (must be re-earned, not trusted): %s' % stale_list[:40])
        json.dump(stale_list, open(os.path.join(ROOT, 'build', 'stale_gold_35.json'), 'w'), indent=1)
        print('wrote build/stale_gold_35.json')
    return 0


if __name__ == '__main__':
    sys.exit(main())
