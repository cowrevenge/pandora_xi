#!/usr/bin/env python3
"""pnx_unblock.py - judge every unit on its own code, and give the GPUs work they can finish.

  python tools/pnx_unblock.py check      reads only: says what would change
  python tools/pnx_unblock.py apply      backs up 4 files, edits them, writes notes/stub_real.json
  python tools/pnx_unblock.py pilot      judges 72 rows with the new code and says GO or NO-GO
  python tools/pnx_unblock.py restore    puts the backup back
"""
import json
import os
import random
import shutil
import subprocess
import sys
import time

HERE = os.path.dirname(os.path.abspath(__file__))
ROOT = os.path.dirname(HERE)
BUILD = os.path.join(ROOT, 'build')
WORK = os.path.join(BUILD, 'unblock')
REAL = os.path.join(ROOT, 'notes', 'stub_real.json')
NOWIN = 0x08000000 if os.name == 'nt' else 0


def say(s):
    print(time.strftime('%H:%M:%S ') + s, flush=True)


EDITS = {
    'tools/judge_stubs.py': [
        # the switch the farm test was built for, on
        ("STUB_FORCE = (os.environ.get('PNX_STUB_FORCE') or '0')",
         "STUB_FORCE = (os.environ.get('PNX_STUB_FORCE') or '1')"),
        # a true 64-bit caller keeps its frame under xi_my: read that depth, or a stub writes over its locals
        ("""    if not caller_text or 'pnx_sp0_src' not in caller_text:
        return 0
    deep = 0
""", """    if not caller_text:
        return 0
    deep = 0
    if '#define XI_TYPED' in caller_text:
        for m in re.finditer(r'XI_(?:AT|CALL_AT)\\((-\\d+)|xi_my \\+ \\((-\\d+)\\)|\\b[A-Za-z_]\\w*\\((-\\d+),', caller_text):
            deep = max(deep, -int(m.group(1) or m.group(2) or m.group(3)))
        return ((deep + 15) & ~15) + 0x40
    if 'pnx_sp0_src' not in caller_text:
        return 0
"""),
        # a stub returns what the callee's header declares (compile:C2371 was a stub that said void)
        ("""def _split_args(arglist):
""", """def declared_return(header_path):
    \"\"\"The return type the callee's own header declares ('void' included), or None when it cannot be read.\"\"\"
    try:
        txt = open(header_path, encoding='utf-8', errors='replace').read()
    except (OSError, TypeError):
        return None
    txt = re.sub(r'/\\*.*?\\*/', '', txt, flags=re.S)
    txt = re.sub(r'(?m)^[ \\t]*#[^\\n]*(?:\\\\\\n[^\\n]*)*', '', txt)
    m = PROTOTYPE.search(txt)
    return re.sub(r'\\s+', ' ', m.group(1)).strip() if m else None


def _split_args(arglist):
"""),
        ("""    typed_ret = return_type(idx.get('h')) if ret != 'void' else None
""", """    typed_ret = return_type(idx.get('h')) if ret != 'void' else None
    _decl = declared_return(idx.get('h'))
    if _decl and _decl != (typed_ret or retctype):
        typed_ret = _decl
"""),
        ("""    if ret == 'void':
        lines.append('    return;')
""", """    if typed_ret == 'void' or (ret == 'void' and not typed_ret):
        lines.append('    return;')
    elif ret == 'void':
        lines.append('    return (%s)g->eax;' % typed_ret)
"""),
    ],
    'tools/judge_native.py': [
        # which refused callees keep their real body: a fixed list, so a fingerprint does not move with the score
        ("""def _callee_gold_force(entry):
""", """_STUB_REAL = {'set': None}


def _callee_gold_force(entry):
    \"\"\"True for a callee that was gold, with everything below it gold, when notes/stub_real.json was written.\"\"\"
    if _STUB_REAL['set'] is None:
        try:
            _STUB_REAL['set'] = set(json.load(open(os.path.join(ROOT, 'notes', 'stub_real.json'), encoding='utf-8')))
        except (OSError, ValueError):
            _STUB_REAL['set'] = set()
    return entry in _STUB_REAL['set']


def _callee_gold_now(entry):
"""),
    ],
    'tools/pnx_ai.py': [
        # a callee the judge answers with the original cannot be the cause: such a unit is ready, not blocked
        ("""    def refill(self):
""", """    def stubbed(self, c):
        \"\"\"True when the judge answers calls to c with the original function, so c cannot be the cause.\"\"\"
        memo = self.__dict__.setdefault('_stub_memo', {})
        if c not in memo:
            try:
                sys.path.insert(0, HERE)
                import judge_stubs as S                          # noqa: E402
                t, why = S.stub_for(c)
                if not t and S.STUB_FORCE and (why or '').startswith('original reads g->'):
                    t, why = S.stub_for(c, force=True)
                memo[c] = bool(t)
            except Exception:                                    # noqa: BLE001 - not sure = treat as not proven
                memo[c] = False
        return memo[c]

    def refill(self):
"""),
        ("""            unproven = sorted(c for c in graph.get(e, ()) if c not in gold)
""", """            unproven = sorted(c for c in graph.get(e, ()) if c not in gold and not self.stubbed(c))
"""),
        # a NOCHANGE or a used-up unit is asked again when the judge has NEW evidence about it, once per evidence
        ("""            row = self.rows.get(e) or {}
            if row.get('mtime') == int(st.st_mtime) and""", """            row = self.rows.get(e) or {}
            line = hashlib.sha1(raw.encode('utf-8', 'replace')).hexdigest()[:12]
            if row.get('res') and row.get('res') != 'gold' and row.get('raw') != line:
                try:
                    t_row = time.mktime(time.strptime(str(row.get('ts'))[:19], '%Y-%m-%dT%H:%M:%S'))
                except (ValueError, TypeError):
                    t_row = 0.0
                if t_raw > t_row:
                    with self.lock:
                        row = self.rows[e] = {'n': 0, 'hist': [], 'raw': line}
            if row.get('mtime') == int(st.st_mtime) and"""),
        ("""            evidence += ('\\nevery function UNIT calls is already proven correct, so the difference comes from '
                         "UNIT's own body, its parameters, or SHIM.")
""", """            evidence += ('\\nin this test every function UNIT calls behaves exactly like the original one. Do not '
                         'blame a called function. The difference comes from what UNIT passes to it, what UNIT does '
                         "with its result, or the rest of UNIT's own body.")
"""),
    ],
    'build/queue32.py': [
        # rows the machinery never answered get more than two tries
        ("""    return tries < int(os.environ.get('PNX_DRAIN_NOANSWER_MAX', '2'))
""", """    return tries < int(os.environ.get('PNX_DRAIN_NOANSWER_MAX', '6'))
"""),
        ("""                and int(v.get('na') or 0) < int(os.environ.get('PNX_DRAIN_NOANSWER_MAX', '2'))]
""", """                and int(v.get('na') or 0) < int(os.environ.get('PNX_DRAIN_NOANSWER_MAX', '6'))]
"""),
    ],
}


def planned():
    """path -> (old text, new text, edits to do). Stops when a place is not found exactly once."""
    out = {}
    for path, pairs in EDITS.items():
        raw = open(os.path.join(ROOT, path), encoding='utf-8', newline='').read()
        s = raw.replace('\r\n', '\n')
        n = 0
        for old, new in pairs:
            if new in s:
                continue
            if s.count(old) != 1:
                sys.exit('STOP: %s: this text is there %d times, expected 1:\n%s' % (path, s.count(old), old[:200]))
            s = s.replace(old, new)
            n += 1
        out[path] = (raw, s.replace('\n', '\r\n') if '\r\n' in raw else s, n)
    return out


def engine_running():
    try:
        t = os.path.getmtime(os.path.join(BUILD, 'engine', 'status.json'))
    except OSError:
        return False
    return time.time() - t < 120


def judge():
    os.environ.setdefault('PNX_PROVER_TIMEOUT', '600')
    sys.path.insert(0, BUILD)
    sys.path.insert(0, HERE)
    os.chdir(ROOT)
    import judge_native as N
    return N


def store():
    for p in (os.path.join(BUILD, 'judge', 'verdicts_x86.json'), os.path.join(ROOT, 'notes', 'judged_x86.json')):
        try:
            d = json.load(open(p, encoding='utf-8'))
            return d.get('units', d)
        except (OSError, ValueError):
            continue
    sys.exit('STOP: no verdict store found')


def texts():
    out = {}
    for ln in open(os.path.join(ROOT, 'notes', 'true64.tsv'), encoding='utf-8'):
        c = ln.rstrip('\n').split('\t')
        if len(c) > 4 and c[1] == 'true64':
            p = os.path.join(ROOT, 'src', 'native', c[4])
            if os.path.isfile(p):
                out[c[0]] = open(p, encoding='utf-8', errors='replace').read()
    return out


def write_real(N, st):
    """Every callee that is gold with everything below it gold, now."""
    gold = set(e for e, v in st.items() if (v or {}).get('tier') == 'gold')
    memo = {}

    def calls(e):
        t = ''
        for p in N.native_files_for(e):
            if p.endswith('.c'):
                t += open(p, encoding='utf-8', errors='replace').read() + '\n'
        return N.STUBS.caller_callees(t, exclude=e)

    def deep(e, d=0):
        if e in memo:
            return memo[e]
        memo[e] = e in gold
        if memo[e]:
            try:
                memo[e] = d > 40 or all(deep(c, d + 1) for c in calls(e))
            except Exception:                                    # noqa: BLE001 - not sure = not on the list
                memo[e] = False
        return memo[e]
    keep = sorted(e for e in gold if deep(e))
    with open(REAL, 'w', encoding='utf-8') as fh:
        json.dump(keep, fh, indent=0)
    say('notes/stub_real.json: %d callees keep their real code' % len(keep))


def apply():
    if engine_running():
        sys.exit('STOP: the engine is running. First: python tools/pnx_conductor.py finish, and wait until it ended')
    plan = planned()
    if not any(n for _o, _s, n in plan.values()):
        say('already applied')
        return
    b = os.path.join(WORK, 'backup')
    if not os.path.isdir(b):
        for path in plan:
            os.makedirs(os.path.dirname(os.path.join(b, path)), exist_ok=True)
            shutil.copy2(os.path.join(ROOT, path), os.path.join(b, path))
        say('backup in build/unblock/backup')
    for path, (_old, new, n) in plan.items():
        compile(new.replace('\r\n', '\n'), path, 'exec')
        open(os.path.join(ROOT, path), 'w', encoding='utf-8', newline='').write(new)
        say('%-24s %d change(s)' % (path, n))
    N = judge()
    if not os.path.isfile(REAL):
        write_real(N, store())
    say('APPLIED. Next: python tools/pnx_unblock.py pilot')


def restore():
    b = os.path.join(WORK, 'backup')
    if not os.path.isdir(b):
        sys.exit('STOP: no backup')
    for path in EDITS:
        shutil.copy2(os.path.join(b, path), os.path.join(ROOT, path))
        say('put back ' + path)
    if os.path.isfile(REAL):
        os.replace(REAL, os.path.join(WORK, 'stub_real.json'))
    shutil.rmtree(b)
    say('RESTORED')


def coverage(N, st, tx):
    """(units that ran broken code of a callee and do not any more, gold units whose test changes)"""
    freed, gold = [], []
    todo = sorted(tx)
    for i, e in enumerate(todo):
        if i % 1000 == 0:
            say('reading units: %d of %d' % (i, len(todo)))
        names = N.STUBS.caller_callees(tx[e], exclude=e)
        forced = []
        for c in names:
            t, why = N.STUBS.stub_for(c)
            if not t and (why or '').startswith('original reads g->') and not N._callee_gold_force(c):
                if N.STUBS.stub_for(c, force=True)[0]:
                    forced.append(c)
        if not forced:
            continue
        tier = (st.get(e) or {}).get('tier')
        if tier == 'gold':
            gold.append(e)
        elif tier == 'fail' and (st.get(e) or {}).get('why') == 'fault':
            freed.append(e)
    return freed, gold


def pilot_worker(k):
    os.environ['XWORKER'] = 'pilot%s' % k
    os.environ['PNX_X86_TAG'] = 'pnxpilot%s' % k
    os.environ['PNX_X86_BUILD'] = os.path.join('build', 'lift_pnxpilot%s' % k)
    os.environ['PNX_X86_BOOK'] = '1'
    rows = json.load(open(os.path.join(WORK, 'rows_%s.json' % k), encoding='utf-8'))
    judge()
    import queue32 as Q
    JN = Q.load_judge('pilot%s' % k)
    JN.VERDICTS = Q.STORE
    for e in rows:
        try:
            v = (JN.judge_x86([e]) or {}).get(e) or {}
        except Exception as exc:                                 # noqa: BLE001
            v = {'tier': 'error', 'why': repr(exc)[:100]}
        with open(os.path.join(WORK, 'out_%s.jsonl' % k), 'a', encoding='utf-8') as fh:
            fh.write(json.dumps({'e': e, 'tier': v.get('tier'), 'why': v.get('why'),
                                 'raw': (JN.LAST_RAW.get(e) or '')[:400]}) + '\n')


def pilot():
    if engine_running():
        sys.exit('STOP: the engine is running. Finish it first')
    if any(n for _o, _s, n in planned().values()):
        sys.exit('STOP: apply first')
    N, st, tx = judge(), store(), texts()
    freed, gold = coverage(N, st, tx)
    say('%d units that crashed can now be judged on their own code; %d gold units get a new test' % (len(freed), len(gold)))
    random.seed(1)
    a, g = random.sample(freed, min(48, len(freed))), random.sample(gold, min(24, len(gold)))
    rows, n = a + g, 12
    for f in os.listdir(WORK):
        if f.startswith(('rows_', 'out_')):
            os.remove(os.path.join(WORK, f))
    ps = []
    for k in range(n):
        json.dump(rows[k::n], open(os.path.join(WORK, 'rows_%d.json' % k), 'w', encoding='utf-8'))
        log = open(os.path.join(WORK, 'worker_%d.log' % k), 'w', encoding='utf-8')
        ps.append(subprocess.Popen([sys.executable, os.path.abspath(__file__), 'worker', str(k)], cwd=ROOT, stdout=log,
                                   stderr=subprocess.STDOUT, creationflags=NOWIN))
    t0, got = time.time(), {}
    while True:
        alive = sum(p.poll() is None for p in ps)
        got = {}
        for k in range(n):
            p = os.path.join(WORK, 'out_%d.jsonl' % k)
            if os.path.isfile(p):
                for ln in open(p, encoding='utf-8'):
                    try:
                        d = json.loads(ln)
                        got[d['e']] = d
                    except ValueError:
                        pass
        say('pilot: %d of %d judged, %d gold, %d judges running, %d min' % (
            len(got), len(rows), sum(d['tier'] == 'gold' for d in got.values()), alive, (time.time() - t0) / 60))
        if not alive:
            break
        time.sleep(30)
    won = [e for e in a if (got.get(e) or {}).get('tier') == 'gold']
    kept = [e for e in g if (got.get(e) or {}).get('tier') == 'gold']
    still = [e for e in a if (got.get(e) or {}).get('why') == 'fault']
    broken = [e for e in rows if (got.get(e) or {}).get('tier') in (None, 'nocompile', 'error')]
    go = len(kept) * 10 >= len(g) * 8 and len(a) - len(still) >= len(a) // 4 and len(broken) * 5 <= len(rows)
    res = {'at': time.strftime('%Y-%m-%dT%H:%M:%S'), 'go': go, 'crashed_before': len(a), 'gold_now': won,
           'still_crash': still, 'gold_before': len(g), 'gold_kept': len(kept),
           'gold_lost': [e for e in g if e not in kept], 'no_verdict': broken, 'rows': got}
    json.dump(res, open(os.path.join(ROOT, 'notes', 'unblock_pilot.json'), 'w', encoding='utf-8'), indent=1)
    say('crashed before: %d. Now gold %d, still crash %d, other %d' % (len(a), len(won), len(still),
                                                                      len(a) - len(won) - len(still)))
    say('gold before: %d. Still gold %d' % (len(g), len(kept)))
    say('no verdict (did not build or run): %d' % len(broken))
    say('GO' if go else 'NO-GO. Run: python tools/pnx_unblock.py restore')


def check():
    for path, (_o, _s, n) in planned().items():
        say('%-24s %d change(s) to make' % (path, n))
    say('engine is %s' % ('RUNNING: finish it before apply' if engine_running() else 'not running'))


if __name__ == '__main__':
    os.makedirs(WORK, exist_ok=True)
    cmd = sys.argv[1] if len(sys.argv) > 1 else 'check'
    if cmd == 'worker':
        pilot_worker(sys.argv[2])
    else:
        {'check': check, 'apply': apply, 'pilot': pilot, 'restore': restore}[cmd]()
