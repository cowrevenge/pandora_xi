"""Pass 188: judge the TAIL-CALL family on the 32-bit judge and count gold.

The goal counts judged gold on the 32-bit judge with the sabotage control, so the rule's payoff is measured
there, not on the x64 prover. Store redirected to build/judge/verdicts_x86.json so this lane never mixes with
the queue's x64 store, and resumable: an entry already in the store is skipped (a killed run teaches nothing).

Rows are graded in chunks of JNCHUNK (default 8) - a chunk links one exe, so a small chunk keeps a verdict
attached to the row that earned it; rows blamed by a sibling are re-asked alone.
"""
import importlib.util
import json
import os
import re
import sys
import time

HERE = os.path.dirname(os.path.abspath(__file__))
ROOT = os.path.dirname(HERE)
sys.path.insert(0, os.path.join(ROOT, 'tools'))

STORE = os.path.join(ROOT, 'build', 'judge', 'verdicts_x86.json')
BUDGET = float(os.environ.get('XBUDGET', '1500'))
CHUNK = int(os.environ.get('XCHUNK', '8'))


def load_judge(tag):
    spec = importlib.util.spec_from_file_location('jg_' + tag, os.path.join(ROOT, 'tools', 'judge_native.py'))
    mod = importlib.util.module_from_spec(spec)
    sys.modules['jg_' + tag] = mod
    spec.loader.exec_module(mod)
    return mod


def poison_x86(JN, entries):
    """The sabotage control ON THE 32-BIT JUDGE.

    tools/judge_native.poison_control() is the proven recipe, but it re-runs the x64 prover; the number this
    goal counts is the 32-bit judge, so a gold row is only trusted when the SAME sabotage makes it fail THERE.
    The sabotage is the one that was proven to flip gold -> fail: scribble a guest global side A never writes.
    """
    if not entries:
        return True
    backup = {}
    _keep = JN.VERDICTS
    JN.VERDICTS = os.path.join(ROOT, 'build', 'judge', 'verdicts_x86_poison.json')
    try:
        for e in entries:
            p = os.path.join(JN.JUDGE_SRC, 'cow_%s.c' % e)
            if not os.path.exists(p):
                continue
            backup[p] = open(p, encoding='utf-8').read()
        for p, txt in backup.items():
            m = re.search(r'(?m)^(\s*)((?:uint32_t\s+r\s*=\s*)?[A-Za-z_]\w*\([^;]*\);)$', txt)
            if not m:
                print('  poison(x86): no native call site in %s - cannot trust this row'
                      % os.path.basename(p), flush=True)
                return False
            open(p, 'w', encoding='utf-8').write(
                txt[:m.start()] + '    wr32(0x10485699u, 0xDEADBEEFu); /* POISON */\n' + txt[m.start():])
        if not JN.assemble(entries):
            return False
        if os.path.exists(JN.VERDICTS):
            os.remove(JN.VERDICTS)      # a control that reads last run's file reports a sabotage that never happened
        v = JN.judge_x86(entries)
        still = sum(1 for e in entries if (v.get(e) or {}).get('tier') == 'gold')
        print('  poison(x86): %d of %d still gold after sabotage' % (still, len(entries)), flush=True)
        return still == 0
    except Exception as exc:                                      # noqa: BLE001
        print('  poison(x86) raised %r - rows stay untrusted' % exc, flush=True)
        return False
    finally:
        for p, txt in backup.items():
            open(p, 'w', encoding='utf-8').write(txt)
        JN.VERDICTS = _keep
        try:
            JN.assemble(entries)                                  # put the clean copies back in the tree
        except Exception:                                         # noqa: BLE001
            pass


def main():
    data = json.load(open(os.path.join(HERE, 'tail188.json'), encoding='utf-8'))
    pool = sorted(set(data['tail_fail'] + data['tail_unjudged']))
    if os.environ.get('XPOOL', '') == 'seamed':
        # re-judge exactly the rows pass 189 changed, and ignore the store: a verdict recorded BEFORE the
        # seam is not a verdict about the shipped unit
        pool = sorted(json.load(open(os.path.join(HERE, 'control_tailseam189.json'),
                                     encoding='utf-8'))['seamed'])
        if os.environ.get('XFRESH', '') == '1' and os.path.isfile(STORE):
            cur = json.load(open(STORE, encoding='utf-8'))
            for e in pool:
                cur.pop(e, None)
            json.dump(cur, open(STORE, 'w'), indent=1)
    args = [a for a in sys.argv[1:] if re.fullmatch(r'[0-9a-f]{8}', a)]
    if args:
        pool = args
    have = json.load(open(STORE, encoding='utf-8')) if os.path.isfile(STORE) else {}
    todo = [e for e in pool if e not in have]
    print('tail family %d, already judged here %d, todo %d' % (len(pool), len(have), len(todo)), flush=True)
    if not todo:
        tiers = {}
        for e in pool:
            t = (have.get(e) or {}).get('tier')
            tiers[t] = tiers.get(t, 0) + 1
        print('VERDICTS over the family: %s' % tiers)
        print('GOLD in the family: %d' % sum(1 for e in pool if (have.get(e) or {}).get('tier') == 'gold'))
        return 0
    JN = load_judge('x86lane')
    JN.VERDICTS = STORE
    os.makedirs(os.path.dirname(STORE), exist_ok=True)
    t0 = time.time()
    while todo and time.time() - t0 < BUDGET:
        batch = todo[:CHUNK]
        todo = todo[CHUNK:]
        try:
            v = JN.judge_x86(batch)
        except Exception as exc:                                  # noqa: BLE001
            print('  chunk of %d failed: %s' % (len(batch), exc), flush=True)
            v = {}
        coll = [e for e in batch
                if (v.get(e) or {}).get('why') in ('compile_blocked', 'link_error',
                                                   'harness_timeout', 'build_exception',
                                                   # the x86 prover's own no-answer reasons: a chunk can lose a
                                                   # row's adapter (19 of 25 errors here were no_adapter, and the
                                                   # SAME row judged alone returns a real verdict - measured on
                                                   # 10001e00). Re-ask them singly rather than book a machinery
                                                   # gap as this row's verdict.
                                                   'no_adapter', 'no_row_output', 'no_generated_body',
                                                   'awaiting_solo', 'build_exception')]
        for e in coll:
            try:
                one = JN.judge_x86([e])
                if one.get(e):
                    v[e] = one[e]
            except Exception:                                     # noqa: BLE001
                pass
        cur = json.load(open(STORE, encoding='utf-8')) if os.path.isfile(STORE) else {}
        for e in batch:
            cur[e] = v.get(e) or {'tier': 'error', 'why': 'lane_missing'}
        # a PASS is not a PASS until the sabotage makes it fail, on THIS judge (the goal's number is
        # gold on the 32-bit judge WITH the control), so a gold row is only booked when it goes non-gold
        # under the poisoned shim.
        newly = [e for e in batch if (cur.get(e) or {}).get('tier') == 'gold']
        if newly:
            trusted = poison_x86(JN, newly)
            for e in newly:
                cur[e]['verified'] = bool(trusted)
        json.dump(cur, open(STORE, 'w'), indent=1)
        # build/ is gitignored; the goal's number must survive a crash or a fresh clone, so mirror it into
        # notes/judged_x86.json (committed with every push, the way notes/judged.json is)
        try:
            json.dump(cur, open(os.path.join(ROOT, 'notes', 'judged_x86.json'), 'w'), indent=1)
        except OSError:
            pass
        tiers = {}
        for e in batch:
            t = (cur.get(e) or {}).get('tier')
            tiers[t] = tiers.get(t, 0) + 1
        gold = sum(1 for e in cur if (cur[e] or {}).get('tier') == 'gold')
        trust = sum(1 for e in cur if (cur[e] or {}).get('tier') == 'gold' and (cur[e] or {}).get('verified'))
        print('  chunk %d rows %s | store gold %d (trusted %d) | left %d'
              % (len(batch), tiers, gold, trust, len(todo)), flush=True)
    return 0


if __name__ == '__main__':
    sys.exit(main())
