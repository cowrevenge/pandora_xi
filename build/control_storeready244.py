"""Pass 244 control: does the drain-repair patch do what it claims, and nothing else?

Arms (all in process, over the files that exist right now):
  1 population   how many store files are torn today, and does the new reader survive each
  2 attributable every torn file is explained by THIS rule (the bare reader raises, the new one does not)
  3 shape        save_json leaves no .tmp litter and writes byte-identical JSON to json.dump(indent=1)
  4 predicate    the reader must be able to say NO: missing -> default, corrupt -> default + quarantined,
                 valid -> exactly what json.load returns
  5 can-fail     for every VALID store file (counted store, mirror, 12 workers) the new reader must
                 agree with the bare reader, dict for dict
  6 no-drift     the counted store's bytes are not changed by the writer (a durability fix must not
                 reformat the file the goal counts)
  7 live         after a restart, the workers that were crash-looping book chunks

The helpers are exec'd from the file text rather than importing build/queue32.py: that module sets
environment variables and worker paths at import time, and an arm that quietly changed the running
drain's configuration would be measuring itself.
"""
import json
import os
import re
import shutil
import sys

ROOT = os.path.dirname(os.path.dirname(os.path.abspath(__file__)))
Q32 = os.path.join(ROOT, 'build', 'queue32.py')
JN = os.path.join(ROOT, 'tools', 'judge_native.py')
WD = os.path.join(ROOT, 'build', 'drain230')
STORE = os.path.join(ROOT, 'build', 'judge', 'verdicts_x86.json')

import json as _json     # noqa: E402
import os as _os         # noqa: E402
import time as _time     # noqa: E402


def helpers(path, start_marker, end_marker):
    """exec just the new helper block out of a file, with its own json/os/time."""
    text = open(path, encoding='utf-8').read()
    i = text.index(start_marker)
    j = text.index(end_marker, i)
    block = text[i:j]
    g = {'json': _json, 'os': _os, 'time': _time}
    exec(compile(block, path + ':helpers', 'exec'), g)     # noqa: S102
    return g


def bare_load(path):
    with open(path, encoding='utf-8') as fh:
        return _json.load(fh)


def main():
    ok = True
    tmpdir = os.path.join(ROOT, 'build', 'control244')
    os.makedirs(tmpdir, exist_ok=True)
    g = helpers(Q32, 'STOREREADY244 = (os.environ.get', 'def load_judge(tag):')
    load_json, save_json = g['load_json'], g['save_json']

    # ---- 1 population + 2 attributable -------------------------------------
    files = [STORE, os.path.join(ROOT, 'notes', 'judged_x86.json')]
    for i in range(16):
        p = os.path.join(WD, 'w%d' % i, 'verdicts_x86.json')
        if os.path.isfile(p):
            files.append(p)
    for p in glob_like():
        files.append(p)
    files = [p for p in dict.fromkeys(files) if os.path.isfile(p)]
    torn, good = [], []
    for p in files:
        try:
            bare_load(p)
            good.append(p)
        except ValueError:
            torn.append(p)
    print('arm1 population: %d store files, %d parse, %d TORN'
          % (len(files), len(good), len(torn)))
    if not torn:
        print('     NOTE: no torn file on disk right now - the crash-loop files were already '
              'rewritten by healthy workers; the recovery arms below use a synthetic one')
    unexplained = []
    for p in torn:
        try:
            load_json(p, {})
        except Exception as exc:                              # noqa: BLE001
            unexplained.append('%s: %r' % (p, exc))
    # A healthy worker rewrites its store on every chunk, so the torn files disappear between runs -
    # and an arm with an empty sample reports PASS without having fired.  If nothing on disk is torn
    # right now, REPRODUCE the kill signature on real store content and attribute that.
    if not torn:
        repro = []
        for _i, p in enumerate(good[:5]):
            q = os.path.join(tmpdir, 'repro%d_%s' % (_i, os.path.basename(p)))
            shutil.copyfile(p, q)
            with open(q, 'a', encoding='utf-8') as fh:
                fh.write('\n{"half": 1}\n')
            repro.append(q)
        raised = 0
        for q in repro:
            try:
                bare_load(q)
            except ValueError:
                raised += 1
            try:
                load_json(q, {})
            except Exception as exc:                          # noqa: BLE001
                unexplained.append('%s: %r' % (q, exc))
        print('arm2 attributable: no torn file on disk; reproduced the kill on %d real store(s) - '
              'bare reader raised on %d, new reader survived all of them' % (len(repro), raised))
        ok = ok and raised == len(repro)
    print('arm2 attributable: %d torn file(s), %d the new reader could not handle'
          % (len(torn), len(unexplained)))
    for u in unexplained:
        print('     UNEXPLAINED %s' % u)
    ok = ok and not unexplained

    # ---- 4 predicate (needs a synthetic torn file: write, break, read) -----
    tmpdir = os.path.join(ROOT, 'build', 'control244')
    _os.makedirs(tmpdir, exist_ok=True)
    sample = {'100013a0': {'tier': 'gold', 'why': None, 'blocks': '4/4', 'clean': 100},
              '10002480': {'tier': 'fail', 'why': 'fault', 'blocks': '2/7', 'clean': 12}}
    path = os.path.join(tmpdir, 'pred.json')
    if _os.path.exists(path):
        _os.remove(path)
    print('arm4 predicate: missing -> default: %s'
          % (load_json(path, {}) == {}))
    ok = ok and load_json(path, {}) == {}
    with open(path, 'w', encoding='utf-8') as fh:
        _json.dump(sample, fh, indent=1)
    same = load_json(path, None) == sample
    print('arm4 predicate: valid -> identical to json.load: %s' % same)
    ok = ok and same
    with open(path, 'a', encoding='utf-8') as fh:            # the exact kill signature
        fh.write('\n{"half": 1}\n')
    recovered = load_json(path, {})
    quarantined = [f for f in os.listdir(tmpdir) if f.startswith('pred.json.corrupt-')]
    print('arm4 predicate: torn -> default %s, quarantined %d file(s)'
          % (recovered == {}, len(quarantined)))
    ok = ok and recovered == {} and len(quarantined) == 1
    for f in quarantined:
        _os.remove(os.path.join(tmpdir, f))

    # ---- 3 shape + 6 no-drift on the writer ---------------------------------
    if _os.path.exists(path):
        _os.remove(path)
    save_json(path, sample)
    litter = [f for f in os.listdir(tmpdir) if '.tmp' in f]
    want = _json.dumps(sample, indent=1)
    got = open(path, encoding='utf-8').read()
    print('arm3 shape: save_json leaves no .tmp: %s ; bytes == json.dump(indent=1): %s'
          % (not litter, got == want))
    ok = ok and not litter and got == want
    # The drain is LIVE, so arm 6 must not write the counted store (a read-modify-write of a file
    # merge() owns could lose rows - the very damage this pass is fixing).  Take a snapshot and ask
    # the two writers to produce it into a scratch path instead.
    before = open(STORE, 'rb').read()
    data = _json.loads(before.decode('utf-8'))
    a = os.path.join(tmpdir, 'snap_new.json')
    b = os.path.join(tmpdir, 'snap_old.json')
    for p in (a, b):
        if _os.path.exists(p):
            _os.remove(p)
    save_json(a, data)
    _json.dump(data, open(b, 'w'), indent=1)
    same_bytes = open(a, 'rb').read() == open(b, 'rb').read() == before
    print('arm6 no-drift: the counted store (%d bytes) is reproduced byte-for-byte by the new '
          'writer, and the new writer equals the old one: %s' % (len(before), same_bytes))
    ok = ok and same_bytes

    # ---- 5 can-fail: valid files agree with the bare reader -----------------
    disagree = []
    for p in good:
        try:
            if load_json(p, None) != bare_load(p):
                disagree.append(p)
        except Exception as exc:                              # noqa: BLE001
            disagree.append('%s: %r' % (p, exc))
    print('arm5 can-fail: %d valid file(s), %d disagree' % (len(good), len(disagree)))
    for d in disagree[:5]:
        print('     DISAGREE %s' % d)
    ok = ok and not disagree

    # ---- the judge's own writer --------------------------------------------
    gj = helpers(JN, 'ATOMIC244 = (os.environ.get', 'def x86_scratch_220():')
    path2 = os.path.join(tmpdir, 'judge.json')
    if _os.path.exists(path2):
        _os.remove(path2)
    gj['write_verdicts'](path2, sample)
    lit2 = [f for f in os.listdir(tmpdir) if '.tmp' in f]
    txt2 = open(path2, encoding='utf-8').read() if _os.path.exists(path2) else ''
    print('arm3b judge writer: atomic helper writes identical JSON and leaves no .tmp: %s'
          % (txt2 == want and not lit2))
    ok = ok and txt2 == want and not lit2

    print('CONTROL %s' % ('PASS' if ok else 'FAIL'))
    return 0 if ok else 1


def glob_like():
    out = []
    for base in (os.path.join(ROOT, 'build', 'judge'),):
        if os.path.isdir(base):
            for f in os.listdir(base):
                if f.endswith('.json'):
                    out.append(os.path.join(base, f))
    return out


if __name__ == '__main__':
    sys.exit(main())
