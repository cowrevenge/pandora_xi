"""Pass 244: what does a no-answer row ACTUALLY fail on?

The counted 32-bit store books 1,348 rows in a class the prover itself calls 'not an answer'
(link_error 384, compile_blocked 296, queue_missing 226, no_adapter 163, compile:c1083 118,
compile:c2198 61, compile_error 55, no_row_output 33) and keeps NO message for any of them
(build/linkerr244.py).  So nobody has ever seen the sentence those rows failed on.

This runs each sampled row through tools/judge_native.judge_x86 ONE ROW PER CALL - so no sibling
can condemn it - on a PRIVATE scratch tag (pass 220) so the live drain is untouched, and after
every call it collects the compile/link logs the harness wrote in that directory.  With
build/patch_cllog244.py installed the per-source log exists, so a chunk-local compile failure can
finally be read instead of reported as 'not named by the compiler'.

It never books anything: PNX_X86_BOOK is left unset, so judge_x86 redirects VERDICTS to
build/judge/verdicts_x86_probe.json (and this script reads THAT file, not the counted store).

Usage: python build\\inst_run238.py why244b.py --start
       python build\\inst_run238.py why244b.py --poll
Env:   PER=<rows per class, default 3>   CLASSES=<comma list of tier/why, optional>
"""
import glob
import json
import os
import sys
import time

ROOT = os.path.dirname(os.path.dirname(os.path.abspath(__file__)))
sys.path.insert(0, os.path.join(ROOT, 'tools'))

TAG = 'w244b'
BUILD = os.path.join(ROOT, 'build', 'why244b_%s' % TAG)
OUT = os.path.join(ROOT, 'build', 'why244b.json')
LOG = os.path.join(ROOT, 'build', 'why244b.log')
PROBE = os.path.join(ROOT, 'build', 'judge', 'verdicts_x86_probe.json')

# pass 220: every scratch path for the 32-bit lane must go through the tag, or a probe runs the
# drain's tree and the two overwrite each other's shims.
os.environ['PNX_X86_TAG'] = TAG
os.environ['PNX_X86_BUILD'] = BUILD
os.environ.pop('PNX_X86_BOOK', None)

NO_ANSWER = ('compile_blocked', 'link_error', 'harness_timeout', 'build_exception',
             'no_row_output', 'no_adapter', 'no_generated_body', 'awaiting_solo')

PER = int(os.environ.get('PER', '3'))
WANT = [c.strip() for c in (os.environ.get('CLASSES') or '').split(',') if c.strip()]


def log(msg):
    line = '%s %s' % (time.strftime('%H:%M:%S'), msg)
    print(line, flush=True)


def harvest(t0):
    """Every log the harness wrote under our private build dir since t0, with its error lines."""
    hits = []
    for path in glob.glob(os.path.join(BUILD, '**', '*.log'), recursive=True):
        try:
            if os.path.getmtime(path) < t0 - 1:
                continue
            txt = open(path, encoding='utf-8', errors='replace').read()
        except OSError:
            continue
        bad = [ln.strip() for ln in txt.splitlines()
               if ': error' in ln or 'fatal error' in ln or 'unresolved external' in ln]
        if bad:
            hits.append({'file': os.path.relpath(path, BUILD), 'errors': bad[:8]})
    return hits


def main():
    store = json.load(open(os.path.join(ROOT, 'build', 'judge', 'verdicts_x86.json'),
                           encoding='utf-8'))
    by = {}
    for e, v in store.items():
        key = '%s/%s' % (v.get('tier'), v.get('why'))
        if (WANT and key not in WANT) or (not WANT and v.get('why') not in NO_ANSWER):
            continue
        by.setdefault(key, []).append(e)
    plan = []
    for key in sorted(by, key=lambda k: -len(by[k])):
        rows = sorted(by[key])
        log('%-34s %5d rows -> sampling %d' % (key, len(rows), min(PER, len(rows))))
        plan += [(key, e) for e in rows[:PER]]
    log('sampling %d row(s); private build dir %s' % (len(plan), BUILD))

    import judge_native as JN                      # noqa: E402  (after the env is set)

    results = {}
    for key, e in plan:
        t0 = time.time()
        try:
            v = JN.judge_x86([e]) or {}
            rec = v.get(e) or {}
        except Exception as exc:                   # noqa: BLE001 - a probe must not die on one row
            rec = {'tier': 'probe_exception', 'why': repr(exc)[:120]}
        hits = harvest(t0)
        results[e] = {'class': key, 'tier': rec.get('tier'), 'why': rec.get('why'),
                      'blocks': rec.get('blocks'), 'clean': rec.get('clean'), 'logs': hits}
        log('%s %-24s tier=%s why=%s logs=%d %s'
            % (e, key, rec.get('tier'), rec.get('why'), len(hits),
               (hits[0]['errors'][0][:110] if hits else '')))
        with open(OUT, 'w', encoding='utf-8') as fh:
            json.dump(results, fh, indent=1, sort_keys=True)
    # a summary of the DISTINCT sentences, which is the thing that decides the rule
    sentences = {}
    for e, r in results.items():
        for h in r['logs']:
            for msg in h['errors']:
                sentences.setdefault(msg[:150], []).append(e)
    log('---- %d distinct failure sentences over %d rows ----' % (len(sentences), len(results)))
    for msg, rows in sorted(sentences.items(), key=lambda kv: -len(kv[1]))[:25]:
        log('%2d x %s   e.g. %s' % (len(rows), msg, ','.join(rows[:4])))
    with open(OUT, 'w', encoding='utf-8') as fh:
        json.dump({'rows': results, 'sentences': {k: v for k, v in sentences.items()}},
                  fh, indent=1, sort_keys=True)
    log('wrote %s' % OUT)


if __name__ == '__main__':
    main()
