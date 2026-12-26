#!/usr/bin/env python3
"""tools/pnx_git.py - commit and push the work, by code, on a clock. No model in the loop.

    python tools/pnx_git.py checkpoint          add, commit, push
    python tools/pnx_git.py checkpoint --no-push
    python tools/pnx_git.py status              branch, head, how many commits are not pushed yet

The rules this file keeps (RULES.md): one branch, main. It only ever ADDS, COMMITS and PUSHES. It never pulls,
resets, stashes, rebases, switches branch or forces. A push the remote refuses is reported and left alone.

What is committed (tools/pnx_engine.json, "git"): every change to a tracked file under "paths", plus new files
under "add_new". Before the commit the README board is recounted with tools/status.py --no-build when "readme"
is true.
"""
import json
import os
import subprocess
import sys
import time

HERE = os.path.dirname(os.path.abspath(__file__))
ROOT = os.path.dirname(HERE)
NOWIN = 0x08000000 if os.name == 'nt' else 0
STORE = os.path.join(ROOT, 'build', 'judge', 'verdicts_x86.json')
MIRROR = os.path.join(ROOT, 'notes', 'judged_x86.json')
LAST = os.path.join(ROOT, 'build', 'engine', 'git_last.json')

DEFAULTS = {'push_minutes': 60, 'readme': True, 'add_new': ['notes', 'tools'],
            'paths': ['src', 'tools', 'notes', 'runtime', 'platform', 'types', 'README.md',
                      'build/drain230.py', 'build/queue32.py']}


def config():
    cfg = dict(DEFAULTS)
    try:
        cfg.update(json.load(open(os.path.join(HERE, 'pnx_engine.json'), encoding='utf-8')).get('git') or {})
    except (OSError, ValueError):
        pass
    return cfg


def git(*args, timeout=900):
    try:
        p = subprocess.run(['git'] + list(args), cwd=ROOT, capture_output=True, text=True, encoding='utf-8',
                           errors='replace', timeout=timeout, creationflags=NOWIN)
        return p.returncode, ((p.stdout or '') + (p.stderr or '')).strip()
    except (OSError, subprocess.TimeoutExpired) as exc:
        return 99, '%s: %s' % (type(exc).__name__, exc)


def counts():
    for p in (STORE, MIRROR):
        try:
            d = json.load(open(p, encoding='utf-8'))
        except (OSError, ValueError):
            continue
        g = [v for v in d.values() if (v or {}).get('tier') == 'gold']
        out = {'gold': len(g), 'trusted': sum(1 for v in g if v.get('verified')), 'judged': len(d)}
        try:
            sys.path.insert(0, HERE)
            import pnx_true64                                    # noqa: E402
            out.update(pnx_true64.report(say=lambda _m: None))   # recounted now, and the lists go into this commit
        except Exception as exc:                                 # noqa: BLE001 - a commit never waits on the count
            out['true64_error'] = repr(exc)[:200]
        return out
    return {}


def status():
    rc, branch = git('rev-parse', '--abbrev-ref', 'HEAD')
    _rc, head = git('log', '-1', '--format=%h %cI %s')
    rc2, ahead = git('rev-list', '--count', 'origin/main..HEAD')
    rc3, dirty = git('status', '--porcelain', '--untracked-files=no')
    try:
        last = json.load(open(LAST, encoding='utf-8'))
    except (OSError, ValueError):
        last = {}
    return {'branch': branch if rc == 0 else '?', 'head': head[:200], 'ahead': int(ahead) if rc2 == 0 and ahead.isdigit() else None,
            'changed': len([ln for ln in dirty.splitlines() if ln.strip()]) if rc3 == 0 else None, 'last': last}


def _busy():
    g = os.path.join(ROOT, '.git')
    for name in ('MERGE_HEAD', 'rebase-apply', 'rebase-merge', 'CHERRY_PICK_HEAD', 'BISECT_LOG'):
        if os.path.exists(os.path.join(g, name)):
            return name
    return ''


def checkpoint(push=True, message=None, say=print):
    """Returns a dict the panel shows. Every refusal says why and changes nothing."""
    out = {'at': time.strftime('%Y-%m-%dT%H:%M:%S'), 'committed': False, 'pushed': False, 'note': ''}
    cfg = config()
    rc, branch = git('rev-parse', '--abbrev-ref', 'HEAD')
    if rc != 0 or branch != 'main':
        out['note'] = 'not on main (%s) - nothing done' % branch[:80]
        return _done(out, say)
    b = _busy()
    if b:
        out['note'] = 'git is in the middle of something (%s) - nothing done' % b
        return _done(out, say)
    lock = os.path.join(ROOT, '.git', 'index.lock')
    for _i in range(60):                        # another git command is running: give it a minute
        if not os.path.exists(lock):
            break
        time.sleep(1)
    else:
        out['note'] = 'another git command holds .git/index.lock - nothing done'
        return _done(out, say)
    if cfg.get('readme') and os.environ.get('PNX_GIT_README') != '0':
        say('  git: recounting the README board (tools/status.py --no-build)')
        try:
            p = subprocess.run([sys.executable.replace('pythonw.exe', 'python.exe'),
                                os.path.join(HERE, 'status.py'), '--no-build'], cwd=ROOT, capture_output=True,
                               text=True, encoding='utf-8', errors='replace', timeout=900, creationflags=NOWIN)
            if p.returncode != 0:
                say('  git: the recount ended with %d - the board stays as it was' % p.returncode)
        except (OSError, subprocess.TimeoutExpired) as exc:
            say('  git: the recount did not finish (%s) - the board stays as it was' % type(exc).__name__)
    say('  git: adding changes')
    paths = [d for d in (cfg.get('paths') or []) if os.path.exists(os.path.join(ROOT, d))]
    rc, txt = git('add', '-u', '--', *paths) if paths else (0, '')
    if rc != 0:
        out['note'] = 'git add -u failed: %s' % txt[-300:]
        return _done(out, say)
    new = [d for d in (cfg.get('add_new') or []) if os.path.exists(os.path.join(ROOT, d))]
    if new:
        rc, txt = git('add', '--', *new)
        if rc != 0:
            out['note'] = 'git add failed: %s' % txt[-300:]
            return _done(out, say)
    rc, _txt = git('diff', '--cached', '--quiet')
    if rc == 1:                                 # 1 = something is staged
        c = counts()
        msg = message or ('checkpoint %s: true 64-bit gold %s, boxed %s (not counted), judged %s'
                          % (time.strftime('%H:%M'), c.get('gold_true64', '?'), c.get('gold_boxed', '?'),
                             c.get('judged', '?')))
        lists = [p for p in ('notes/true64.json', 'notes/true64.tsv', 'types/pointers64.csv')
                 if os.path.isfile(os.path.join(ROOT, p))]
        if lists:
            git('add', '--', *lists)
        rc, txt = git('commit', '-m', msg)
        if rc != 0:
            out['note'] = 'git commit failed: %s' % txt[-300:]
            return _done(out, say)
        out['committed'] = True
        out['message'] = msg
        say('  git: committed "%s"' % msg)
    else:
        say('  git: nothing new to commit')
    if push:
        rc, ahead = git('rev-list', '--count', 'origin/main..HEAD')
        if rc == 0 and ahead == '0':
            out['note'] = 'nothing to push'
            out['pushed'] = True
        else:
            say('  git: pushing %s commit(s) to origin main' % (ahead if rc == 0 else '?'))
            rc, txt = git('push', 'origin', 'main', timeout=1800)
            if rc == 0:
                out['pushed'] = True
            else:
                # no pull, no force: a refused push is for the user to look at
                if 'rejected' in txt or 'fetch first' in txt:
                    out['note'] = ('push refused: origin/main has commits this checkout does not have '
                                   '(nothing is pulled or forced here)')
                else:
                    out['note'] = 'push failed: %s' % txt[-240:].replace('\n', ' | ')
    return _done(out, say)


def _done(out, say):
    _rc, head = git('log', '-1', '--format=%h')
    out['head'] = head[:12]
    try:
        os.makedirs(os.path.dirname(LAST), exist_ok=True)
        tmp = LAST + '.tmp'
        json.dump(out, open(tmp, 'w', encoding='utf-8'))
        os.replace(tmp, LAST)
    except OSError:
        pass
    say('  git: %s%s%s' % ('committed, ' if out['committed'] else '', 'pushed' if out['pushed'] else 'NOT pushed',
                          (' - ' + out['note']) if out['note'] else ''))
    return out


def main():
    cmd = sys.argv[1] if len(sys.argv) > 1 else 'status'
    if cmd == 'checkpoint':
        msg = None
        if '-m' in sys.argv:
            msg = sys.argv[sys.argv.index('-m') + 1]
        r = checkpoint(push='--no-push' not in sys.argv, message=msg)
        return 0 if (r['pushed'] or '--no-push' in sys.argv) and not r['note'].startswith(('not on', 'git ', 'another', 'push')) else 1
    if cmd == 'status':
        print(json.dumps(status(), indent=1))
        return 0
    print(__doc__)
    return 1


if __name__ == '__main__':
    sys.exit(main())
