#!/usr/bin/env python3
"""tools/pnx_render.py - bring every unit that is NOT gold up to the generator as it is now. One command.

    python tools/pnx_render.py                render, build the board, start the engine again if it was running
    python tools/pnx_render.py --dry-run      say how many units would be rendered, change nothing
    python tools/pnx_render.py --no-engine    leave the engine as it is found (it must not be running)

WHY. src/native is a mix of generations. Every rule added to tools/nativeize.py was rendered for the rows somebody
was working on, not for the whole tree, so a unit that failed weeks ago still has the text the generator wrote
weeks ago. Measured on main 3d925e381: rendering the 16,431 units that are not gold with the tools already on main
moves 1,372 prototypes. The repair lane's models kept saying it ("UNIT has no out_eax parameter and SHIM never
copies eax back") about units the current generator already writes with that parameter.

WHAT IT RENDERS. Every registry entry whose verdict in the counted store is not gold, then (tools/pnx_fixpoint.py)
the by-name callers of every unit whose prototype moved, until nothing moves. A gold unit is not in the list: its
text is proven and stays as it is, unless a function it calls changed its parameter list, in which case it has to
be written again to compile. A unit the repair lane repaired stays as long as its prototype does
(notes/ai_units.json, tools/nativeize.py).

ORDER OF WORK, each step printed as it happens:
  1 the engine is asked to FINISH (workers book the chunk they are on) and this waits until it has
  2 the list of entries is written to build/render_entries.txt
  3 tools/pnx_fixpoint.py renders to the fixed point (its own progress lines pass through)
  4 what moved is counted, and every file the render wrote (or whose callee's header it changed) is compiled
    alone. A render never makes a unit that compiled stop compiling: one whose new text does not compile gets
    its old text back (build/render_backup/ holds the tree as it was), and one that no version of compiles is
    moved to build/render_stale/
  5 tools/build.py --link builds the board; its three numbers are printed
  6 notes/render_last.json is written, and the engine is started again

Nothing is deleted. Nothing is judged here: every rendered unit is stale for the farm, which asks it again.
"""
import hashlib
import json
import os
import re
import shutil
import subprocess
import sys
import threading
import time

HERE = os.path.dirname(os.path.abspath(__file__))
ROOT = os.path.dirname(HERE)
BUILD = os.path.join(ROOT, 'build')
NATIVE = os.path.join(ROOT, 'src', 'native')
STORE = os.path.join(BUILD, 'judge', 'verdicts_x86.json')
MIRROR = os.path.join(ROOT, 'notes', 'judged_x86.json')
ENTRIES = os.path.join(BUILD, 'render_entries.txt')
PY = sys.executable.replace('pythonw.exe', 'python.exe')
NOWIN = 0x08000000 if os.name == 'nt' else 0


def say(msg):
    print('%s %s' % (time.strftime('%H:%M:%S'), msg), flush=True)


def load(path):
    try:
        with open(path, encoding='utf-8') as fh:
            return json.load(fh)
    except (OSError, ValueError):
        return {}


def stream(argv, env=None, what='it'):
    """Run a tool of ours and pass every line through as it is printed. A tool that is silent for 30 seconds gets
    a line saying it is still running and for how long. Returns (exit code, last 40 lines)."""
    last, seen = [], [time.time()]
    t0 = time.time()
    p = subprocess.Popen(argv, cwd=ROOT, env=env, stdout=subprocess.PIPE, stderr=subprocess.STDOUT, text=True,
                         encoding='utf-8', errors='replace', stdin=subprocess.DEVNULL, creationflags=NOWIN)

    def beat():
        while p.poll() is None:
            time.sleep(5)
            if p.poll() is None and time.time() - seen[0] >= 30:
                seen[0] = time.time()
                print('    ... %s is still running, %.0f s so far' % (what, time.time() - t0), flush=True)
    threading.Thread(target=beat, daemon=True).start()
    for line in p.stdout:
        line = line.rstrip('\n')
        seen[0] = time.time()
        print('    ' + line, flush=True)
        last.append(line)
        del last[:-40]
    return p.wait(), last


def snapshot():
    """entry -> (sha of the unit, prototype line of its header)"""
    out = {}
    for dp, _d, fs in os.walk(NATIVE):
        if os.path.basename(dp) == 'include':
            continue
        for f in fs:
            m = re.search(r'_([0-9a-f]{8})\.c$', f)
            if not m:
                continue
            p = os.path.join(dp, f)
            try:
                with open(p, 'rb') as fh:
                    body = hashlib.sha1(fh.read().replace(b'\r\n', b'\n')).hexdigest()
                with open(p[:-2] + '.h', 'rb') as fh:
                    proto = hashlib.sha1(fh.read().replace(b'\r\n', b'\n')).hexdigest()
            except OSError:
                continue
            out[m.group(1)] = (body, proto)
    return out


def backup_tree():
    """A copy of src/native as it is before the render: build/render_backup/ (one generation, replaced each run)."""
    dest = os.path.join(BUILD, 'render_backup')
    t0 = time.time()
    shutil.rmtree(dest, ignore_errors=True)
    n = 0
    for dp, _d, fs in os.walk(NATIVE):
        out = os.path.join(dest, os.path.relpath(dp, NATIVE))
        os.makedirs(out, exist_ok=True)
        for f in fs:
            if f.endswith(('.c', '.h')):
                shutil.copy2(os.path.join(dp, f), os.path.join(out, f))
                n += 1
                if n % 10000 == 0:
                    say('    backup: %d files copied' % n)
    say('    backup: %d files -> build/render_backup/ (%.0f s)' % (n, time.time() - t0))
    return dest


def compile_check(files):
    """[(path, first error)] for the files that do not compile alone (the board's own clang flags, x64 and x86),
    or None when clang itself cannot be started."""
    sys.path.insert(0, HERE)
    import pnx_ai                                               # noqa: E402
    from concurrent.futures import ThreadPoolExecutor
    bad, t0 = [], time.time()

    def one(p):
        try:
            return p, pnx_ai.gate(p)
        except pnx_ai.GateDown as exc:
            return p, (None, str(exc))
    with ThreadPoolExecutor(max_workers=max(2, min(16, (os.cpu_count() or 4) // 2))) as ex:
        for n, (p, (ok, why)) in enumerate(ex.map(one, sorted(files)), 1):
            if ok is None:
                say('    the compile check could not run (%s)' % why)
                return None
            if not ok:
                bad.append((p, why))
            if n % 1000 == 0:
                say('    compiled %d of %d, %d do not compile (%.0f s)' % (n, len(files), len(bad), time.time() - t0))
    return bad


def safety_net(changed, backup):
    """A RENDER NEVER MAKES A UNIT THAT COMPILED STOP COMPILING.

    Every file the render wrote or that includes a header it changed is compiled alone. For one that fails:
      1 if the backup holds the file it replaced, that text is put back and compiled again
      2 if it still fails (or there was none), the .c is MOVED to build/render_stale/ with its path kept; its
        header stays for the units that include it
    Two kinds of file end up here: a unit the generator REFUSES today (it keeps a file an older generator wrote,
    and a function it calls has a new parameter list), and a unit the generator writes wrongly. Both are named.
    Nothing is deleted, and a moved unit comes back the next time the generator writes it so that it compiles.
    """
    files = sorted(set(p for p in changed if os.path.isfile(p)))
    if not files:
        return {'checked': 0, 'restored': [], 'moved': []}
    say('    compiling the %d unit(s) the render wrote or whose callee changed, each alone, x64 and x86' % len(files))
    bad = compile_check(files)
    if bad is None:
        return {'checked': 0, 'restored': [], 'moved': [], 'note': 'compile check could not run'}
    restored, moved = [], []
    retry = []
    # A unit the repair lane repaired is kept across a render while its own parameter list is the same. If a
    # function it CALLS got a new parameter list, the kept text cannot compile: the generator writes it again.
    repaired = load(os.path.join(ROOT, 'notes', 'ai_units.json'))
    again = [(p, why) for (p, why) in bad if re.search(r'_([0-9a-f]{8})\.c$', p).group(1) in repaired]
    if again:
        ents = [re.search(r'_([0-9a-f]{8})\.c$', p).group(1) for p, _w in again]
        say('    %d repaired unit(s) no longer compile against a callee\'s new parameter list - the generator '
            'writes them again: %s' % (len(ents), ' '.join(ents[:12])))
        env = dict(os.environ)
        env['PNX_KEEP_REPAIRS'] = '0'
        subprocess.run([PY, os.path.join(HERE, 'nativeize.py'), '--entries', ','.join(ents)], cwd=ROOT, env=env,
                       stdout=subprocess.DEVNULL, stderr=subprocess.DEVNULL, stdin=subprocess.DEVNULL,
                       creationflags=NOWIN)
        fixed = set(p for p, _w in again) - set(dict(compile_check([p for p, _w in again]) or []))
        bad = [(p, why) for (p, why) in bad if p not in fixed]
        say('    %d of them compile now' % len(fixed))
    for p, why in bad:
        rel = os.path.relpath(p, NATIVE)
        old = os.path.join(backup, rel)
        if os.path.isfile(old) and open(old, 'rb').read() != open(p, 'rb').read():
            os.makedirs(os.path.join(BUILD, 'render_rejected', os.path.dirname(rel)), exist_ok=True)
            shutil.copy2(p, os.path.join(BUILD, 'render_rejected', rel))      # what the generator wrote, to look at
            shutil.copy2(old, p)
            retry.append((p, why))
        else:
            retry.append((p, None))
    still = dict(compile_check([p for p, _w in retry]) or []) if retry else {}
    for p, why in retry:
        rel = os.path.relpath(p, ROOT).replace('\\', '/')
        if p in still:
            dest = os.path.join(BUILD, 'render_stale', os.path.relpath(p, ROOT))
            os.makedirs(os.path.dirname(dest), exist_ok=True)
            os.replace(p, dest)
            moved.append({'file': rel, 'error': (still[p] or '')[:200]})
        elif why is not None:
            restored.append({'file': rel, 'error': why[:200]})
    say('    %d of %d compile. %d kept the text they had before (the new text did not compile; it is in '
        'build/render_rejected/). %d moved to build/render_stale/ (no version of them compiles against the new '
        'headers).' % (len(files) - len(bad), len(files), len(restored), len(moved)))
    for x in (restored[:5] + moved[:8]):
        say('      %s: %s' % (x['file'], x['error'][:150]))
    return {'checked': len(files), 'restored': restored, 'moved': moved}


def header_hashes():
    out = {}
    for dp, _d, fs in os.walk(NATIVE):
        for f in fs:
            if f.endswith('.h'):
                p = os.path.join(dp, f)
                try:
                    with open(p, 'rb') as fh:
                        out[p] = hashlib.sha1(fh.read().replace(b'\r\n', b'\n')).hexdigest()
                except OSError:
                    pass
    return out


def changed_headers(before_h):
    now = header_hashes()
    return [p for p, h in now.items() if before_h.get(p) != h]


def engine_processes():
    sys.path.insert(0, HERE)
    import pnx_conductor as C                                   # noqa: E402
    procs = C.processes()
    if procs is None:
        return None
    names = (('conductor', C.COND_RE), ('farm supervisor', C.SUP_RE), ('farm workers', C.WORKER_RE),
             ('repair lane', C.LANE_RE), ('trial judges', C.JUDGE_RE))
    return dict((n, len(C.matching(procs, rx)[0])) for n, rx in names)


def wait_engine_down(limit=3600):
    """Ask, then wait. Returns True when nothing of the engine runs any more."""
    first = engine_processes()
    if first is None:
        say('the process list could not be read - not rendering under a farm that may be running')
        return False, False
    if not any(first.values()):
        return True, False
    say('1/6 the engine is running %s - asking it to finish' % ', '.join('%d %s' % (v, k) for k, v in first.items() if v))
    subprocess.run([PY, os.path.join(HERE, 'pnx_conductor.py'), 'finish'], cwd=ROOT, stdout=subprocess.DEVNULL,
                   stderr=subprocess.DEVNULL, stdin=subprocess.DEVNULL, creationflags=NOWIN)
    if not first.get('conductor'):
        # no conductor to pass the word on: ask the two lanes themselves
        for tool in ([os.path.join(BUILD, 'drain230.py'), '--finish'], [os.path.join(HERE, 'pnx_ai.py'), 'finish']):
            subprocess.run([PY] + tool, cwd=ROOT, stdout=subprocess.DEVNULL, stderr=subprocess.DEVNULL,
                           stdin=subprocess.DEVNULL, creationflags=NOWIN)
    t0 = time.time()
    while time.time() - t0 < limit:
        time.sleep(15)
        now = engine_processes()
        if now is not None and not any(now.values()):
            say('    the engine has finished (%.0f s)' % (time.time() - t0))
            return True, True
        say('    waiting for the engine to finish, %.0f s: %s'
            % (time.time() - t0, ', '.join('%d %s' % (v, k) for k, v in (now or {}).items() if v) or '?'))
    say('the engine did not finish in %d s - nothing rendered' % limit)
    return False, True


def main():
    dry = '--dry-run' in sys.argv
    store = load(STORE) or load(MIRROR)
    reg = load(os.path.join(ROOT, 'notes', 'native_registry.json'))
    if not store or not reg:
        say('STOP: the verdict store or notes/native_registry.json could not be read')
        return 2
    entries = sorted(e for e in reg if re.fullmatch(r'[0-9a-f]{8}', e) and (store.get(e) or {}).get('tier') != 'gold')
    gold = set(e for e, v in store.items() if (v or {}).get('tier') == 'gold')
    say('%d registry entries: %d gold (not rendered), %d not gold (rendered)' % (len(reg), len(gold), len(entries)))
    if dry:
        return 0
    was_running = False
    if '--no-engine' in sys.argv:
        now = engine_processes()
        if now is None or any(now.values()):
            say('STOP: --no-engine was given and the engine is running (%s)' % now)
            return 2
    else:
        ok, was_running = wait_engine_down()
        if not ok:
            return 2
    say('2/6 %d entries -> build/render_entries.txt' % len(entries))
    os.makedirs(BUILD, exist_ok=True)
    with open(ENTRIES, 'w', encoding='utf-8') as fh:
        fh.write('\n'.join(entries) + '\n')
    backup = backup_tree()
    before = snapshot()
    before_h = header_hashes()
    say('3/6 rendering to the fixed point (tools/pnx_fixpoint.py)')
    t0 = time.time()
    rc, tail = stream([PY, os.path.join(HERE, 'pnx_fixpoint.py'), '--entries-file', ENTRIES, '--rounds', '10'],
                      what='the render')
    after = snapshot()
    new = [e for e in after if e not in before]
    moved = [e for e in after if e in before and before[e] != after[e]]
    protos = [e for e in moved if before[e][1] != after[e][1]]
    gold_moved = [e for e in moved if e in gold]
    say('4/6 render ended with %d in %.0f s: %d unit(s) changed (%d of them with a new parameter list), %d unit(s) '
        'written that had no file; %d gold unit(s) had to be written again because a function they call changed '
        'its parameters' % (rc, time.time() - t0, len(moved), len(protos), len(new), len(gold_moved)))
    doc = {'at': time.strftime('%Y-%m-%dT%H:%M:%S'), 'rendered': len(entries), 'changed': len(moved),
           'new_units': len(new), 'prototypes_moved': len(protos), 'gold_rewritten': sorted(gold_moved),
           'fixpoint_exit': rc, 'fixpoint_tail': tail[-6:]}
    hnames = set(os.path.basename(p) for p in changed_headers(before_h))
    touched = []
    for dp, _d, fs in os.walk(NATIVE):
        for f in fs:
            m = re.search(r'_([0-9a-f]{8})\.c$', f)
            if not m:
                continue
            p = os.path.join(dp, f)
            if m.group(1) in new or (m.group(1) in before and before[m.group(1)] != after.get(m.group(1))):
                touched.append(p)
                continue
            try:
                with open(p, encoding='utf-8', errors='replace') as fh:
                    head = fh.read(6000)
            except OSError:
                continue
            if any(h in hnames for h in re.findall(r'#include "([^"]+)"', head)):
                touched.append(p)               # not written, but a header it includes was
    doc['safety_net'] = safety_net(touched, backup)
    say('5/6 building the board (tools/build.py --link)')
    brc, btail = stream([PY, os.path.join(HERE, 'build.py'), '--link'], what='the board build')
    doc['board_exit'], doc['board_tail'] = brc, btail[-12:]
    try:
        with open(os.path.join(ROOT, 'notes', 'render_last.json'), 'w', encoding='utf-8') as fh:
            json.dump(doc, fh, indent=1)
    except OSError:
        pass
    if brc != 0:
        say('    THE BOARD DID NOT BUILD CLEAN (exit %d). The lines above name the files. The farm still runs: a '
            'unit that does not compile is booked nocompile, nothing else is affected.' % brc)
    if was_running or '--start' in sys.argv:
        say('6/6 starting the engine again')
        subprocess.run([PY, os.path.join(HERE, 'pnx_conductor.py'), 'start'], cwd=ROOT, stdout=subprocess.DEVNULL,
                       stderr=subprocess.DEVNULL, stdin=subprocess.DEVNULL, creationflags=NOWIN)
    else:
        say('6/6 the engine was not running before - not started')
    say('RENDER DONE: %d changed, %d new. Every one of them is stale for the farm and is asked again.'
        % (len(moved), len(new)))
    return 0 if rc == 0 else 1


if __name__ == '__main__':
    sys.exit(main())
