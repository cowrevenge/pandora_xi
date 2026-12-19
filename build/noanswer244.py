"""Pass 244: how many rows are sitting in a no-answer class, and have they ever been re-asked?

The counted board calls a row JUDGED as soon as it has a record, but a record whose reason the prover
itself lists as 'did not answer' (link_error, compile_blocked, no_adapter, no_row_output, ...) is not a
claim that two sides were compared.  build/why244b.py just re-ran one stored `error/no_adapter` row and
it came back GOLD, and pass 234 measured 26 gold from the smallest 30 no-answer rows - so this whole
population is cheap verdicts that the drain stopped asking because of a per-row re-ask cap.

Prints, from the store as it is now: per class the row count, the `na` histogram, how many have a
current fingerprint, and how many the CURRENT pool() selection would consider askable.  Nothing is
written but build/noanswer244.json.
"""
import collections
import json
import os
import sys

ROOT = os.path.dirname(os.path.dirname(os.path.abspath(__file__)))
STORE = os.path.join(ROOT, 'build', 'judge', 'verdicts_x86.json')
OUT = os.path.join(ROOT, 'build', 'noanswer244.json')

sys.path.insert(0, os.path.join(ROOT, 'tools'))

# the reasons the prover books as 'machinery did not answer' (lift_proof.NO_ANSWER) plus the names only
# our own queue can produce, plus every `compile:<diag>` the compiler booked (pass 244: those rows are
# tier=nocompile and were never askable here at all, which is how 296+118+61 rows became permanent).
BASE = ('link_error', 'compile_blocked', 'harness_timeout', 'build_exception', 'no_row_output',
        'no_adapter', 'no_generated_body', 'awaiting_solo', 'queue_missing')


def is_noanswer(v):
    why = (v or {}).get('why') or ''
    return why in BASE or why.startswith('compile:')


def main():
    store = json.load(open(STORE, encoding='utf-8'))
    import judge_native as JN                       # noqa: E402
    rows = {e: v for e, v in store.items() if is_noanswer(v)}
    nat = os.path.join(ROOT, 'src', 'native')
    # sizes: a unit's file is src/native/<Class>/<name>_<entry>.c (or cow_<entry>.c). The first version of
    # this loop tested a suffix that still carried '.c', so every row reported 0 B and the 'smallest first'
    # order was alphabetical - a census printing 0 for a case you can see installed is an instrument bug.
    import re as _re
    hex8 = _re.compile(r'([0-9a-f]{8})\.c$')
    for base, _dirs, files in os.walk(nat):
        for f in files:
            if not f.endswith('.c'):
                continue
            m = hex8.search(f)
            if m and m.group(1) not in sizes:
                sizes[m.group(1)] = os.path.getsize(os.path.join(base, f))
    by = collections.Counter('%s/%s' % (v.get('tier'), (v.get('why') or '').split(':')[0]
                                        + (':' + v['why'].split(':')[1] if ':' in (v.get('why') or '') else ''))
                             for v in rows.values())
    na = collections.Counter(int(v.get('na') or 0) for v in rows.values())
    fp_current = 0
    fp_missing = 0
    askable = 0
    for e, v in rows.items():
        try:
            if v.get('fp') == JN.verdict_fingerprint_220(e):
                fp_current += 1
            else:
                fp_missing += 1
        except Exception:                           # noqa: BLE001
            fp_missing += 1
        if int(v.get('na') or 0) < int(os.environ.get('MAX', '2')):
            askable += 1
    print('rows in a no-answer class: %d of %d judged (%.1f%%)'
          % (len(rows), len(store), 100.0 * len(rows) / max(1, len(store))))
    print('by class:')
    for k, n in by.most_common():
        print('   %-34s %5d' % (k, n))
    print('re-ask count (na): %s' % dict(sorted(na.items())))
    print('fingerprint: %d current, %d moved-or-missing (a moved fp means the verdict is not about '
          'the bytes on disk)' % (fp_current, fp_missing))
    print('askable today at cap 2: %d ; at cap %s: %d'
          % (askable, os.environ.get('MAX', '2'), askable))
    small = sorted(rows, key=lambda e: sizes.get(e, 10 ** 9))
    json.dump({'rows': sorted(rows), 'smallest_first': small,
               'by_class': dict(by), 'na': {str(k): v for k, v in na.items()},
               'fp_current': fp_current, 'fp_missing': fp_missing},
              open(OUT, 'w', encoding='utf-8'), indent=1)
    print('smallest 5 by unit size: %s' % ', '.join(
        '%s(%dB)' % (e, sizes.get(e, 0)) for e in small[:5]))
    print('wrote %s' % OUT)
    return 0


if __name__ == '__main__':
    sys.exit(main())
