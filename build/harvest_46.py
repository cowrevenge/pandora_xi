"""Pass 46: re-ask the whole census, in chunks, with a durable release list.

Pass 45 proved the census is a record of the LAST refusal, not of the current truth: 41 of 60 rows the generator
had blamed on arity shipped as soon as they were asked again, because later passes had installed their callees
underneath them. That makes "re-ask everything still refused" a producer in its own right, and it needs no rule
change and therefore no new control - the gates are the same ones that matter for any install: nothing already
judged moves, every new unit compiles at both widths, and the judge decides what it decides.

Two bugs from pass 45 are designed out here, both of the "confident wrong answer" kind:

  * the release list is APPENDED and de-duplicated, never overwritten, so a second wave cannot erase the first
    waves units out of the record (which is how a 101-unit pass nearly got gated as 2 units);
  * the "what shipped" set is measured from the registry plus the files on disk, not by re-reading the census,
    because a row that ships LEAVES the census - filtering on it deletes exactly the successes.
"""
import collections
import csv
import io
import json
import os
import re
import subprocess
import sys
import time

ROOT = os.path.dirname(os.path.dirname(os.path.abspath(__file__)))
os.chdir(ROOT)
sys.path.insert(0, os.path.join(ROOT, 'tools'))
sys.path.insert(0, os.path.join(ROOT, 'build'))
import nativeize as NZ                                          # noqa: E402
import build as BD                                              # noqa: E402

CENSUS = os.path.join(ROOT, 'build', 'native_refusals.csv')
REG = os.path.join(ROOT, 'notes', 'native_registry.json')
NATIVE = os.path.join(ROOT, 'src', 'native')
LIFTED = os.path.join(NZ.VENDOR, 'src', 'lifted')
REL = os.path.join(ROOT, 'build', 'released_46.json')
DONE = os.path.join(ROOT, 'build', 'asked_46.json')          # rows already re-asked, so a re-run resumes
BUDGET = float(os.environ.get('GBUDGET', '850'))
CHUNK = int(os.environ.get('GCAP', '900'))
SPLIT = re.compile(r';\s*(?=[a-zA-Z])')
ENTRY = re.compile(r'_([0-9a-f]{8})\.c$')
# classes later passes were written for: re-asking these is where units hide
INTERESTING = re.compile(
    r'not native yet|declares \d+ input\(s\)|guest plumbing left after rewrite|machine registers|'
    r'guest frame|block-entry|tail call', re.I)


def load(path, default):
    if os.path.exists(path):
        try:
            return json.load(open(path, encoding='utf-8'))
        except (OSError, ValueError):
            return default
    return default


def dump_append(path, add):
    cur = load(path, [])
    merged = sorted(set(cur) | set(add))
    json.dump(merged, open(path, 'w'), indent=1)
    return merged


def disk_state():
    reg = set(k.lstrip('0') for k in (json.load(open(REG, encoding='utf-8')) if os.path.exists(REG) else {}))
    on = set()
    for dp, _d, fs in os.walk(NATIVE):
        for f in fs:
            m = ENTRY.search(f)
            if m:
                on.add(m.group(1))
    return reg, on


def queue():
    asked = set(a.lstrip('0') for a in load(DONE, []))
    out = []
    for r in csv.DictReader(io.open(CENSUS, encoding='utf-8')):
        e = (r['entry'] or '').lower().replace('0x', '').lstrip('0') or '0'
        why = ((r.get('why') or '') + ' ' + (r.get('detail') or '')).strip()
        if not why or e in asked:
            continue
        if not INTERESTING.search(why):
            continue
        if not os.path.exists(os.path.join(LIFTED, 'cow_%s.c' % e)):
            continue
        out.append(e)
    return sorted(set(out))


def main():
    q = queue()
    entries = q[:CHUNK]
    print('census rows worth re-asking (not yet asked, lift on disk): %d (this chunk %d)' % (len(q), len(entries)))
    if not entries:
        print('nothing left to re-ask in these classes')
        return 0
    pre_reg, pre_disk = disk_state()
    before = pre_reg | pre_disk
    log = os.path.join(ROOT, 'build', 'harvest46.log')
    open(log, 'w').close()
    t0 = time.time()
    for i in range(0, len(entries), 60):
        batch = entries[i:i + 60]
        p = subprocess.run([sys.executable, '-u', 'tools/nativeize.py', '--entries', ','.join(batch)],
                           capture_output=True, text=True, encoding='utf-8', errors='replace', cwd=ROOT)
        with io.open(log, 'a', encoding='utf-8') as fh:
            fh.write('== batch %d (%d) rc=%s\n%s\n%s\n'
                     % (i, len(batch), p.returncode, p.stdout or '', p.stderr or ''))
        if time.time() - t0 > BUDGET:
            print('   budget reached at %d/%d - rerun to resume' % (i, len(entries)), flush=True)
            entries = entries[:i + 60]
            break
    post_reg, post_disk = disk_state()
    new = sorted((post_reg | post_disk) - before)
    native = []
    blocks = collections.Counter()
    for e in new:
        p = None
        for dp, _d, fs in os.walk(NATIVE):
            for f in fs:
                if f.endswith('_%s.c' % e):
                    p = os.path.join(dp, f)
        if not p:
            blocks['no file'] += 1
            continue
        hits = BD.classify(open(p, encoding='utf-8', errors='replace').read())
        if not hits:
            native.append(e)
        else:
            blocks[' + '.join(hits)[:52]] += 1
    rel = dump_append(REL, new)
    dump_append(DONE, entries)                     # record what was asked, so the next run resumes
    print('\nre-asked %d rows | NEW units %d | classifier-clean native %d' % (len(entries), len(new), len(native)))
    for k, v in blocks.most_common(5):
        print('   %5d  not native: %s' % (v, k))
    print('durable list: build/released_46.json now %d entries; build/asked_46.json records %d asked'
          % (len(rel), len(load(DONE, []))))
    return 0


if __name__ == '__main__':
    sys.exit(main())
