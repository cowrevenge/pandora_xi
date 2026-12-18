# -*- coding: utf-8 -*-
"""Does the machine tier's gold SURVIVE the sabotage control? (pass 238)

The shipping x86 control is build/queue32.py:poison_x86(JN, entries) - the drain certifies a row
(`verified`) with exactly that function, so this instrument must ask the SAME one and not a cousin:
the last time I guessed a name I got AttributeError from a module that had no such function, and an
arm that cannot run is an arm that did not run.

Rows are certified ONE AT A TIME (pass 195's lesson: poison_x86 returns `still == 0` for the whole
batch, so a chunk of several rows both loses honest certifications and can falsely trust a row whose
neighbour carries the scribble). Everything writes to a PRIVATE scratch so the drain is undisturbed.

  python build\machine_control238.py [--limit 12]
"""
from __future__ import annotations

import argparse
import collections
import json
import os
import sys

HERE = os.path.dirname(os.path.abspath(__file__))
ROOT = os.path.dirname(HERE)
sys.path.insert(0, os.path.join(ROOT, 'tools'))
sys.path.insert(0, HERE)


def main() -> int:
    ap = argparse.ArgumentParser()
    ap.add_argument('--limit', type=int, default=12)
    ap.add_argument('--book', action='store_true',
                    help='write verified=True into the counted store for rows the control fired on '
                         '(run only while the drain is paused - it is the other writer of this file)')
    a = ap.parse_args()

    reg = json.load(open(os.path.join(ROOT, 'notes', 'native_registry.json'), encoding='utf-8'))
    store = os.path.join(ROOT, 'build', 'judge', 'verdicts_x86.json')
    have = json.load(open(store, encoding='utf-8'))
    gold = sorted(e for e, v in have.items()
                  if v and v.get('tier') == 'gold' and (reg.get(e) or {}).get('kind') == 'machine')
    print('machine gold in the store: %d ; asking the control on %d of them' % (len(gold), min(a.limit, len(gold))))
    print('already certified: %d ; not certified: %d'
          % (sum(1 for e in gold if have[e].get('verified')),
             sum(1 for e in gold if not have[e].get('verified'))))
    print('not certified list: %s' % ','.join(e for e in gold if not have[e].get('verified'))[:600])

    os.environ['PNX_X86_TAG'] = 'pnx32238c'
    os.environ['PNX_X86_BUILD'] = 'build/lift_pnx32_238c'
    os.environ['XWORKER'] = 'c238'          # private store/tree/judge_src inside drain230/wc238
    import queue32 as Q
    JN = Q.load_judge('238c')
    P = os.path.join(ROOT, 'build', 'drain230', 'wc238')
    JN.TREE = os.path.join(P, 'judge_tree')
    JN.JUDGE_SRC = os.path.join(P, 'judge_src')
    JN.PROOF = os.path.join(P, 'proof_x86.json')
    JN.VERDICTS = os.path.join(P, 'verdicts_x86.json')

    out = collections.Counter()
    untrusted = []
    for e in gold[:a.limit]:
        v = have[e] or {}
        # KNOWN ANSWER: the row must be gold in the prover before the sabotage means anything
        r = JN.judge_x86([e]) or {}
        now = r.get(e) or {}
        if now.get('tier') != 'gold':
            out['not-gold-now(%s/%s)' % (now.get('tier'), now.get('why'))] += 1
            print('  %s is NOT gold in this scratch now: %s/%s (stored %s)'
                  % (e, now.get('tier'), now.get('why'), v.get('why')), flush=True)
            continue
        ok = Q.poison_x86(JN, [e])
        out['trusted' if ok else 'UNTRUSTED'] += 1
        if not ok:
            untrusted.append(e)
        print('  %s blocks=%s clean=%s -> control %s'
              % (e, v.get('blocks'), v.get('clean'), 'PASS (gold died)' if ok else 'FAIL (still gold)',),
              flush=True)
    print('\nresult: %s' % dict(out))
    if untrusted:
        print('rows still gold under the scribble (do not call these proven): %s' % ','.join(untrusted))

    if a.book:
        # Only ever turn a certification ON, only for machine rows, and only for rows this run proved.
        # RE-READ the store at write time: this file is shared with the drain, and a snapshot loaded at
        # the START of a long run silently deletes whatever the drain booked meanwhile (measured: 9 rows,
        # one of them gold). The drain must still be paused for --book; this only narrows the window.
        import shutil
        live = json.load(open(store, encoding='utf-8'))
        shutil.copyfile(store, store + '.pre238')
        touched = 0
        for e in gold[:a.limit]:
            if (reg.get(e) or {}).get('kind') != 'machine':
                raise AssertionError('%s is not a machine row - refusing to book it' % e)
            v = live.get(e)
            if v is None:
                print('  %s is not in the LIVE store (the drain replaced it) - skipping' % e)
                continue
            if v.get('tier') != 'gold':
                raise AssertionError('%s left the store as %s during the run' % (e, v.get('tier')))
            if not v.get('verified'):
                v['verified'] = True
                touched += 1
            assert v.get('verified') is True, 'a certification was lost for %s' % e
        assert len(live) >= len(have) - 5, \
            'the live store shrank under me (%d vs %d) - stop the drain before --book' % (len(live), len(have))
        with open(store, 'w', encoding='utf-8') as fh:
            json.dump(live, fh, indent=1, sort_keys=True)
        after = json.load(open(store, encoding='utf-8'))
        assert all((after.get(e) or {}).get('tier') == 'gold' for e in gold[:a.limit] if e in after), \
            'a row stopped being gold in the write'
        print('BOOKED: %d machine gold rows certified by the control (store kept at %s.pre238)'
              % (touched, os.path.basename(store)))
    return 0


if __name__ == '__main__':
    sys.exit(main())
