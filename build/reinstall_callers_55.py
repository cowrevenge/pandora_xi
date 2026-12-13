"""Pass 55 producer: regenerate the installed callers whose callee became native after they were written.

build/price_regen_55.py measured the class and separated the two mechanisms:

  installed units with a raw call to an address the registry already has as native: 3,813
  of the first 250, the CURRENT generator fixes the raw call in 183 (129 because of pass 55's rule,
  54 because the caller was simply written before its callee existed)
  49 now refuse - and the sabotaged generator refuses those 49 too, so the refusals are not this patch

THE DISCIPLINE, because this rewrites units that are already installed (which the harvests never do):

  never touch a judged gold row          'gold stays gold' outranks a cleaner call site; the no-drift
                                         control measured 0 gold units with an eligible raw call, so the
                                         filter costs nothing today and protects the number tomorrow
  keep only a strict improvement         the new text must compile at x64 AND x86, classify clean (no
                                         guest tell), and have STRICTLY FEWER raw calls to native targets
  otherwise restore                      the previous .c/.h and the previous registry row go back
  one unit per entry                     regeneration can rename a unit (its vendor name may have
                                         improved), so the old pair is deleted when a new pair appears -
                                         the pass-33 rule, because two files for one entry inflates the
                                         board and makes the link report a duplicate
  durable list                           build/reinstalled_55.json, plus build/asked_55.json, resumable
"""
import argparse
import collections
import json
import os
import re
import shutil
import subprocess
import sys
import time

ROOT = os.path.dirname(os.path.dirname(os.path.abspath(__file__)))
os.chdir(ROOT)
sys.path.insert(0, os.path.join(ROOT, 'tools'))
import nativeize as NZ                                          # noqa: E402
import build as BD                                              # noqa: E402
import price_rawcalls_55 as PRC                                 # noqa: E402

NATIVE = os.path.join(ROOT, 'src', 'native')
LIFTED = NZ.LIFTED
STORE = os.path.join(ROOT, 'build', 'judge', 'verdicts.json')
REL = os.path.join(ROOT, 'build', 'reinstalled_55.json')
DONE = os.path.join(ROOT, 'build', 'asked_55.json')
LISTED = os.path.join(ROOT, 'notes', 'PASS55_LISTED.csv')


def strip_comments(t):
    t = re.sub(r'/\*.*?\*/', ' ', t, flags=re.S)
    return re.sub(r'//[^\n]*', ' ', t)


def load(path, default):
    try:
        return json.load(open(path, encoding='utf-8'))
    except (OSError, ValueError):
        return default


def dump(path, obj):
    json.dump(obj, open(path, 'w', encoding='utf-8'), indent=1)


def files_for(e):
    out = []
    for dp, _d, fs in os.walk(NATIVE):
        for f in fs:
            if re.search(r'_%s\.[ch]$' % re.escape(e), f):
                out.append(os.path.join(dp, f))
    return out


def reg_keys(reg, e):
    return [k for k in reg if str(k).lower().replace('0x', '').lstrip('0').rjust(8, '0') == e]


def eligible(body, reg):
    return [t for t in PRC.raw_targets(body)
            if reg.get(t.lower().replace('0x', '').lstrip('0').rjust(8, '0'))]


def main():
    ap = argparse.ArgumentParser()
    ap.add_argument('--limit', type=int, default=200)
    ap.add_argument('--budget', type=float, default=600.0)
    args = ap.parse_args()
    reg = NZ.load_registry()
    store = load(STORE, {})
    gold = {str(k).lower().replace('0x', '').lstrip('0').rjust(8, '0')
            for k, v in store.items() if isinstance(v, dict) and v.get('tier') == 'gold'}
    asked = set(load(DONE, []))
    rel = load(REL, [])
    released = {str(x).lower().lstrip('0').rjust(8, '0') for x in rel}

    queue = []
    for dp, _d, fs in os.walk(NATIVE):
        for f in fs:
            if not f.endswith('.c'):
                continue
            m = re.search(r'_([0-9a-f]{8})\.c$', f)
            if not m:
                continue
            e = m.group(1)
            if e in gold or e in asked or e in released:
                continue
            body = strip_comments(open(os.path.join(dp, f), encoding='utf-8', errors='replace').read())
            if eligible(body, reg):
                queue.append(e)
    queue.sort()
    print('queue: %d installed non-gold units with a raw call to a native target (%d queued here, gold '
          'rows are never touched: %d gold in the store)' % (len(queue), min(len(queue), args.limit),
                                                             len(gold)))
    chunk = queue[:args.limit]
    if not chunk:
        print('nothing left to regenerate')
        return 0
    t0 = time.time()
    kept, restored, renamed = [], [], []
    reasons = collections.Counter()
    for i in range(0, len(chunk), 25):
        batch = chunk[i:i + 25]
        # snapshot everything the run may change
        snap = {}
        reg_before = json.loads(json.dumps(reg))
        for e in batch:
            snap[e] = {p: open(p, encoding='utf-8').read() for p in files_for(e)}
        subprocess.run([sys.executable, '-u', 'tools/nativeize.py', '--entries', ','.join(batch)],
                       capture_output=True, text=True, encoding='utf-8', errors='replace', cwd=ROOT)
        reg = NZ.load_registry()
        for e in batch:
            new_files = files_for(e)
            new_c = [p for p in new_files if p.endswith('.c')]
            if not new_c:
                # the generator refused it: put the unit back exactly as it was
                for p in new_files:
                    os.remove(p)
                for p, txt in snap[e].items():
                    os.makedirs(os.path.dirname(p), exist_ok=True)
                    open(p, 'w', encoding='utf-8').write(txt)
                for k in reg_keys(reg, e):
                    if k in reg_before:
                        reg[k] = reg_before[k]
                reasons['generator refused'] += 1
                restored.append(e)
                continue
            body = strip_comments(open(new_c[0], encoding='utf-8', errors='replace').read())
            hits = BD.classify(open(new_c[0], encoding='utf-8', errors='replace').read())
            old_body = strip_comments(''.join(snap[e].get(p, '') for p in snap[e] if p.endswith('.c')))
            n_before = len(eligible(old_body, reg))
            n_after = len(eligible(body, reg))
            st64, e64, _w = BD.compile_unit(new_c[0], 'x64')
            st32, e32, _w = BD.compile_unit(new_c[0], 'x86')
            ok = (st64 == 'ok' and st32 == 'ok' and not hits and n_after < n_before)
            if ok:
                kept.append(e)
                if set(new_files) != set(snap[e]):
                    # it renamed the unit: the old pair must go (one unit per entry)
                    for p in snap[e]:
                        if p not in new_files and os.path.exists(p):
                            os.remove(p)
                    renamed.append(e)
                continue
            reasons['%s%s%s' % ('compile ' if st64 != 'ok' or st32 != 'ok' else '',
                                'guest-tells ' if hits else '',
                                'no-improvement ' if n_after >= n_before else '')] += 1
            for p in new_files:
                os.remove(p)
            for p, txt in snap[e].items():
                os.makedirs(os.path.dirname(p), exist_ok=True)
                open(p, 'w', encoding='utf-8').write(txt)
            for k in reg_keys(reg, e):
                if k in reg_before:
                    reg[k] = reg_before[k]
                else:
                    reg.pop(k, None)
            restored.append(e)
        NZ.save_registry(reg)
        dump(DONE, sorted(asked | set(chunk[:i + 25])))
        print('   %d/%d  kept %d restored %d  (%.0fs)' % (min(i + 25, len(chunk)), len(chunk),
                                                          len(kept), len(restored), time.time() - t0),
              flush=True)
        if time.time() - t0 > args.budget:
            print('   budget reached; rerun to resume', flush=True)
            break
    rel = load(REL, [])
    seen = {str(x).lower().lstrip('0').rjust(8, '0') for x in rel}
    rel += [e for e in kept if e not in seen]
    dump(REL, rel)
    print('released %d this run (%d total); %d restored to their previous text; %d renamed'
          % (len(kept), len(rel), len(restored), len(renamed)))
    print('why the restorations happened: %s' % dict(reasons.most_common(6)))
    return 0


if __name__ == '__main__':
    sys.exit(main())
