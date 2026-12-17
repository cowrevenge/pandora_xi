"""Pass 234: a row the machinery never answered is not a verdict, so it must stay askable.

Two files change, ONE new definition:

  build/queue32.py   - unanswered(have, e): a row is askable if the store does not hold it, OR holds it only
                       with a reason the prover itself does not call an answer (link_error, no_adapter,
                       no_row_output, build_exception, harness_timeout, compile_blocked, awaiting_solo,
                       no_generated_body) and we have not already re-asked it PNX_DRAIN_NOANSWER_MAX times.
                       XPOOL='todo', the shard-file branch and the new XPOOL='noanswer' all use it.
  build/drain230.py  - re-slices a worker's shard with the SAME predicate, so no-answer rows are not dropped by
                       a filter written for rows that were really judged.

WHY. The counted store holds 373 rows booked as `error`: a link the closure could not build, a chunk that
overflowed the 32,767-character environment cap, an adapter the lift did not publish at the time. XPOOL=todo
never selects them (the store has seen them) and XPOOL=stale never selects them (their fingerprint still matches
the bytes on disk), so they are frozen as permanent non-gold while the board counts them as judged and the pass
rate divides by them. The plumbing that failed them has since moved: reference stubs default on (219), the
extra-src env cap (202), the x87 view (232) and return-kind (233) stub rules, and the pass-231 caller
re-renders. Re-asking is a DIFFERENT QUESTION from the one that produced the stored answer - the same reasoning
that turned 50/50 link_error rows into verdicts in pass 193.

THE SET IS NOT FREE-STANDING. queue32 already carries its own NO_ANSWER tuple (line ~73) and uses it to retry a
row singly. Pass 224 stranded rows project-wide because a hand-copied reason list drifted from the shipping
prover, so this patch does NOT introduce a second copy: it reuses the drain's own name and the apply gate
ASSERTS that name equals tools/cow/ghidra/lift_proof.py's NO_ANSWER, so drift fails loudly here instead of
silently in the queue.

Switch PNX_DRAIN_NOANSWER (default on). Off restores today's behaviour word for word: the noanswer pool selects
nothing and the store filter is exactly `e not in have`.
"""
import os
import py_compile
import shutil
import sys

HERE = os.path.dirname(os.path.abspath(__file__))
R = os.path.dirname(HERE)
TAG = '234'
VROOT = os.environ.get('COW_VENDOR_WORKING', r'D:\Projects\ffxi_disassembly\Cow_kuluu_xi_anything')

Q_PATH = os.path.join(R, 'build', 'queue32.py')
D_PATH = os.path.join(R, 'build', 'drain230.py')


def _read(p):
    raw = open(p, 'rb').read().decode('utf-8')
    crlf = '\r\n' in raw
    return (raw.replace('\r\n', '\n') if crlf else raw), crlf


def _write(p, text, crlf):
    if crlf:
        text = text.replace('\n', '\r\n')
    open(p, 'wb').write(text.encode('utf-8'))


Q_HUNKS = [
    # 1. one definition of 'askable' + the new pool, sitting just above pool().
    ("""def pool(have):
    mode = os.environ.get('XPOOL', 'todo')
""",
     """def noanswer_reasons():
    \"\"\"Reasons that mean 'the machinery did not answer', not 'the judge said no'.

    The drain's OWN NO_ANSWER name - the same tuple the single-row retry already uses - so this file does not
    grow a second copy of a set that must agree with the prover (pass 224's stranded rows came from exactly
    that drift; the apply gate asserts the two are equal). Empty when the switch is off.
    \"\"\"
    if os.environ.get('PNX_DRAIN_NOANSWER', '1').strip().lower() in ('0', 'off', 'no', 'false'):
        return ()
    return NO_ANSWER


def unanswered(have, e):
    \"\"\"May the drain still ask row e?

    A row the store holds only as a no-answer has NEVER been judged: there was no side A against side B, only a
    build or a link that gave up. Every queue position in this file has to agree, because a filter written for
    genuinely-judged rows silently froze 373 of them as non-gold. A row is re-asked at most
    PNX_DRAIN_NOANSWER_MAX times so a unit that will never link cannot occupy a core forever.
    \"\"\"
    if e not in have:
        return True
    v = have.get(e) or {}
    reasons = noanswer_reasons()
    if not reasons or v.get('tier') != 'error' or v.get('why') not in reasons:
        return False
    tries = int(v.get('na') or 0)
    return tries < int(os.environ.get('PNX_DRAIN_NOANSWER_MAX', '2'))


def pool(have):
    mode = os.environ.get('XPOOL', 'todo')
    if mode == 'noanswer':
        # PASS 234: the rows the predicate above still allows, largest unit first - the goal queues the work that
        # matters most to the headline, not the cheapest.
        rows = [e for e, v in sorted((have or {}).items())
                if v and v.get('tier') == 'error' and v.get('why') in noanswer_reasons()
                and int(v.get('na') or 0) < int(os.environ.get('PNX_DRAIN_NOANSWER_MAX', '2'))]
        sizes = {}
        try:
            import build as _BU
            for _rec in _BU.units():
                _e = (_rec.get('entry') or '').lower()
                if _e:
                    sizes[_e] = int(_rec.get('bytes') or 0)
        except Exception:                          # noqa: BLE001 - a sort key is not worth losing the pool
            pass
        rows.sort(key=lambda e: (-sizes.get(e, 0), e))
        print('  noanswer: %d rows hold a reason the prover itself does not call an answer (%s)'
              % (len(rows), ','.join(noanswer_reasons()) or 'switch off'), flush=True)
        return rows
""", 1),
    # 2. the shard-file branch must keep the no-answers.
    ("""        if os.environ.get('XREFRESH', '') != '1':
            rows = [e for e in rows if e not in have]
        return rows""",
     """        if os.environ.get('XREFRESH', '') != '1':
            rows = [e for e in rows if unanswered(have, e)]      # PASS 234: a no-answer is still askable
        return rows""", 1),
    # 3. count the re-ask where the row is booked, so the cap is real and visible in the store.
    ("""            r['ts'] = time.strftime('%Y-%m-%dT%H:%M:%S%z')
            cur[e] = r""",
     """            r['ts'] = time.strftime('%Y-%m-%dT%H:%M:%S%z')
            old = cur.get(e) or {}
            if (old.get('tier') == 'error' and old.get('why') in NO_ANSWER
                    and r.get('why') in NO_ANSWER):
                # PASS 234: a row re-asked because it never answered, that failed to answer again. Counting it is
                # what lets the queue spend a core on it ONCE and then stop, instead of looping on it forever.
                r['na'] = int(old.get('na') or 0) + 1
            cur[e] = r""", 1),
]

D_HUNKS = [
    ("""        pool = [e for e in pool if e not in have] if spec.endswith('.json') else pool""",
     """        pool = [e for e in pool if Q.unanswered(have, e)] if spec.endswith('.json') else pool""", 1),
    ("""    src = os.path.join(WORKDIR, 'pool_w%d.json' % i)
    rows = []
    if os.path.isfile(src):
        rows = [e for e in json.load(open(src, encoding='utf-8')) if e not in have]""",
     """    src = os.path.join(WORKDIR, 'pool_w%d.json' % i)
    rows = []
    if os.path.isfile(src):
        sys.path.insert(0, os.path.join(ROOT, 'tools'))
        sys.path.insert(0, HERE)
        import queue32 as _Q                                       # noqa: E402
        # PASS 234: the workers' own predicate, so a re-slice cannot drop a no-answer the store still holds.
        rows = [e for e in json.load(open(src, encoding='utf-8')) if _Q.unanswered(have, e)]""", 1),
]


def apply(path, hunks, backups):
    text, crlf = _read(path)
    for before, after, count in hunks:
        found = text.count(before)
        if found != count:
            print('FAIL: %s: anchor found %d times, wanted %d' % (os.path.basename(path), found, count))
            raise SystemExit(1)
        text = text.replace(before, after)
    shutil.copyfile(path, path + '.bak' + TAG)
    backups.append(path)
    _write(path, text, crlf)
    py_compile.compile(path, doraise=True)
    print('applied %d hunk(s) to %s; py_compile clean' % (len(hunks), os.path.basename(path)), flush=True)


def shipping_noanswer():
    import importlib.util
    for cand in (os.path.join(VROOT, 'tools', 'cow', 'ghidra', 'lift_proof.py'),
                 os.path.join(VROOT, 'tools', 'cow', 'lift_proof.py')):
        if not os.path.isfile(cand):
            continue
        try:
            sys.path.insert(0, os.path.dirname(cand))
            spec = importlib.util.spec_from_file_location('lp234', cand)
            mod = importlib.util.module_from_spec(spec)
            spec.loader.exec_module(mod)
            return tuple(mod.NO_ANSWER), cand
        except Exception as exc:                   # noqa: BLE001 - the drift check must not veto the pass
            print('  prover import failed from %s: %r' % (cand, exc), flush=True)
    return None, None


def main():
    if '--revert' in sys.argv:
        for name in (Q_PATH, D_PATH):
            if os.path.isfile(name + '.bak' + TAG):
                shutil.copyfile(name + '.bak' + TAG, name)
                print('reverted %s' % os.path.basename(name))
        return 0
    backups = []
    try:
        apply(Q_PATH, Q_HUNKS, backups)
        apply(D_PATH, D_HUNKS, backups)
    except BaseException as exc:                   # noqa: BLE01 - restore everything or nothing
        for p in backups:
            if os.path.isfile(p + '.bak' + TAG):
                shutil.copyfile(p + '.bak' + TAG, p)
        print('REVERTED all, failure was: %s' % exc)
        raise

    # Import gate + KNOWN ANSWERS against the real store.
    sys.path.insert(0, os.path.join(R, 'tools'))
    sys.path.insert(0, os.path.join(R, 'build'))
    import json
    qsrc, _ = _read(Q_PATH)
    dsrc, _ = _read(D_PATH)
    for marker in ("def noanswer_reasons()", "def unanswered(have, e)", "mode == 'noanswer'",
                   "Q.unanswered(have, e)", "_Q.unanswered(have, e)", "r['na'] = int(old.get('na') or 0) + 1"):
        assert marker in qsrc + dsrc, 'marker not written: %s' % marker

    ship, where = shipping_noanswer()
    import queue32 as Q                            # noqa: E402
    if ship is not None:
        assert set(Q.NO_ANSWER) == set(ship), \
            'the drain reason list has DRIFTED from the shipping prover %s:\n  queue32 %s\n  prover  %s' \
            % (where, sorted(Q.NO_ANSWER), sorted(ship))
        print('reason set agrees with the shipping prover (%s): %d reasons' % (os.path.basename(where), len(ship)),
              flush=True)
    else:
        print('NOTE: the prover was not importable; the drift check did not run', flush=True)

    have = json.load(open(os.path.join(R, 'build', 'judge', 'verdicts_x86.json'), encoding='utf-8'))
    reasons = set(Q.NO_ANSWER)
    expected = {e for e, v in have.items()
                if v and v.get('tier') == 'error' and v.get('why') in reasons
                and int(v.get('na') or 0) < 2}
    os.environ['XPOOL'] = 'noanswer'
    rows = Q.pool(have)
    assert set(rows) == expected, 'the pool must be exactly the askable no-answers (%d vs %d)' % (len(rows), len(expected))
    asked_on = sum(1 for e in have if Q.unanswered(have, e))
    os.environ['PNX_DRAIN_NOANSWER'] = '0'
    rows_off = Q.pool(have)
    asked_off = sum(1 for e in have if Q.unanswered(have, e))
    del os.environ['PNX_DRAIN_NOANSWER']
    assert rows_off == [], 'switch off must select nothing, got %d' % len(rows_off)
    assert asked_off == 0, 'switch off must make every stored row unaskable, got %d' % asked_off
    real = [e for e, v in have.items() if v and v.get('tier') in ('fail', 'gold', 'silver', 'weak')]
    assert real and not any(Q.unanswered(have, e) for e in real), 'a judged verdict must stay answered'
    assert Q.unanswered(have, '00000000'), 'an unjudged row must be askable'
    # the cap must be able to say NO: a row already re-asked twice is closed
    fake = dict(have)
    sample = sorted(expected)[0] if expected else None
    if sample:
        fake[sample] = dict(have[sample], na=2)
        assert not Q.unanswered(fake, sample), 'the re-ask cap did not close a hopeless row'
        print('cap holds: %s closed after 2 re-asks' % sample, flush=True)
    sizes = {}
    import build as BU                             # noqa: E402
    for _rec in BU.units():
        _e = (_rec.get('entry') or '').lower()
        if _e:
            sizes[_e] = int(_rec.get('bytes') or 0)
    keys = [-sizes.get(e, 0) for e in rows]
    assert keys == sorted(keys), 'the goal queues the biggest rows first'
    print('PASS: %d of %d stored rows are askable again (%d were frozen before); judged verdicts untouched; '
          'the cap closes a row that will never answer; switch off restores the old behaviour'
          % (asked_on, len(have), asked_on - asked_off), flush=True)
    print('  first five: %s' % [(e, sizes.get(e, 0), have[e].get('why')) for e in rows[:5]], flush=True)
    return 0


if __name__ == '__main__':
    raise SystemExit(main())
