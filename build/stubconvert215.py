"""PASS 215 (Phase 1), second measurement: does turning reference stubs on turn MACHINERY failures into verdicts?

build/stubgate215.py measured 12 rows both ways: no gold lost (the acceptance gate is green) and no new gold, but 4
of the 8 sampled rows went from `error / no_row_output` to a real verdict with stubs on. Those rows are the reason
the mechanism exists: side B dies inside another native unit s body, so the row never produces a row. They are also
expensive to leave alone - no_row_output is in NO_ANSWER, so the queue re-asks them forever and they answer error
forever.

This asks that question on a wider sample and CHEAPLY: it does not re-run the OFF arm, because OFF is today s
behaviour and the store already holds it. It judges only with stubs ON (into the probe store, PNX_X86_BOOK unset)
and compares to the recorded verdict. Known-answer control: the four exposed gold rows are included and must stay
gold with the same blocks - if any of them moves, this measurement is untrustworthy and the pass must not ship.
"""
import importlib.util
import io
import json
import os
import sys

HERE = os.path.dirname(os.path.abspath(__file__))
ROOT = os.path.dirname(HERE)
sys.path.insert(0, os.path.join(ROOT, 'tools'))
import judge_stubs as STUBS                                              # noqa: E402

NO_ANSWER = ('compile_blocked', 'link_error', 'harness_timeout', 'build_exception', 'no_adapter',
             'no_row_output', 'no_generated_body', 'awaiting_solo')
GATE = ['10132180', '1015def0', '10225680', '10316dab']                  # the gold rows exposed to a stub
MAXN = int(os.environ.get('N', '12'))


def load_judge(tag):
    spec = importlib.util.spec_from_file_location('k_' + tag, os.path.join(ROOT, 'tools', 'judge_native.py'))
    mod = importlib.util.module_from_spec(spec)
    sys.modules['k_' + tag] = mod
    spec.loader.exec_module(mod)
    return mod


def main():
    x86 = json.load(io.open(os.path.join(ROOT, 'build', 'judge', 'verdicts_x86.json'), encoding='utf-8'))
    idx = STUBS.native_index()
    pick = []
    for e in sorted(idx):
        if e in GATE:
            continue
        v = x86.get(e) or {}
        tier, why = v.get('tier'), v.get('why')
        if tier not in NO_ANSWER and not (tier == 'fail' and str(why) == 'fault'
                                          and str(v.get('blocks', '')).startswith('0/')):
            continue
        p = idx[e].get('c')
        if not p:
            continue
        txt = io.open(p, encoding='utf-8', errors='replace').read()
        callees = STUBS.caller_callees(txt, exclude=e)
        if not callees:
            continue
        yes = [c for c in callees if STUBS.stub_for(c)[0]]
        if yes and len(yes) == len(callees):
            pick.append((e, tier, why, v.get('blocks'), len(callees)))
    print('rows in the conversion population (all callees stubbable, today no answer or 0 coverage): %d' % len(pick))
    sample = pick[:MAXN]
    print('sample %d: %s' % (len(sample), [s[0] for s in sample]))
    if not sample:
        print('NOTHING TO MEASURE')
        return 1
    rows = list(dict.fromkeys(GATE + [s[0] for s in sample]))
    os.environ.pop('PNX_X86_BOOK', None)
    os.environ['PNX_X86_PROVE'] = '0'
    os.environ['PNX_REF_STUBS'] = '1'
    ON = load_judge('on219')
    ON.REF_STUBS = True
    # ONE ROW PER judge_x86 CALL. The first version of this measurement handed all 16 rows to one chunk and every
    # row came back link_error: a chunk that size pulls a hundreds-of-files link closure, COW_LIFT_EXTRA_SRCS hits
    # the environment cap and is TRIMMED, and the row loses a source it needed - a prover gap booked as a verdict.
    # The standing rule in this repo is one row per chunk when a verdict is being certified; it applies here too.
    b = {}
    for _e in rows:
        r1 = ON.judge_x86([_e]) or {}
        b[_e] = r1.get(_e)
        print('   judged %s -> %s %s %s' % (_e, (b[_e] or {}).get('tier'), (b[_e] or {}).get('why'),
                                            (b[_e] or {}).get('blocks')), flush=True)
    lost, converted, gold_new = [], [], []
    for e in rows:
        old = x86.get(e) or {}
        nb = b.get(e) or {}
        tag = 'GATE' if e in GATE else '     '
        print('  %s %s store=%-8s %-16s %-8s -> stubs=%-8s %-16s %-8s'
              % (tag, e, old.get('tier'), old.get('why'), old.get('blocks'),
                 nb.get('tier'), nb.get('why'), nb.get('blocks')))
        if e in GATE:
            if old.get('tier') == 'gold' and nb.get('tier') != 'gold':
                lost.append(e)
            if old.get('tier') == 'gold' and nb.get('tier') == 'gold' \
                    and str(old.get('blocks')) != str(nb.get('blocks')):
                lost.append(e + ' (blocks moved)')
        elif nb.get('tier') == 'gold':
            gold_new.append(e)
        elif str(old.get('tier')) in str(NO_ANSWER) and nb.get('tier') not in (None,) + NO_ANSWER:
            converted.append(e)
    print('\nGATE lost %s; conversions no-answer -> verdict: %d %s; new gold %s'
          % (lost, len(converted), converted, gold_new))
    verdict = ('NOT SAFE' if lost else
               ('SHIP THE DEFAULT ON (%d conversions, %d new gold)' % (len(converted), len(gold_new))
                if converted or gold_new else
                'NO GAIN on %d rows - keep the switch off' % len(sample)))
    print('VERDICT: %s' % verdict)
    json.dump({'population': len(pick), 'sample': [list(s) for s in sample],
               'on': {e: b.get(e) for e in rows}, 'store': {e: x86.get(e) for e in rows},
               'lost': lost, 'converted': converted, 'gold_new': gold_new},
              io.open(os.path.join(HERE, 'stubconvert215.json'), 'w', encoding='utf-8'), indent=1)
    return 0 if not lost else 1


if __name__ == '__main__':
    sys.exit(main())
