"""Pass 244: stop the drain killing itself on a torn store file.

MEASURED (build/drain230/w*.log, 2026-12-19 13:18).  Four of the twelve 32-bit judge workers
(w8..w11) were in a crash loop and had booked ZERO chunks:

    File "build\\queue32.py", line 426, in main
        have = json.load(open(STORE, encoding='utf-8')) if os.path.isfile(STORE) else {}
    json.decoder.JSONDecodeError: Extra data: line 3927 column 2 (char 76638)

'Extra data' is a TORN WRITE, not a malformed record: the file holds one JSON object and then a
second one starts, which is what a killed process leaves when the dump was interrupted.  Every
store write in this file is a plain `json.dump(cur, open(STORE, 'w'))`, so an XBUDGET kill or a
supervisor restart truncates the file mid-object; and every read is a bare `json.load`, so the
NEXT worker dies on it, the supervisor starts it again, and it dies again - a third of the drain's
capacity spent re-crashing on one bad file, forever, with the row count frozen.

This patch makes the two sides agree:
  * WRITE atomically (tmp + os.replace) so a kill leaves the PREVIOUS good file, never a half one;
  * READ tolerantly (retry, then quarantine the unreadable file as <name>.corrupt-<ts> and start
    from the caller's default) so one damaged file costs the rows in it, not the worker.
The counted store is still written only by drain230.merge(); this changes durability and recovery,
never what the judge compares.  PNX_STOREREADY244=0 restores the bare reads/writes word for word.

Usage: python build\\patch_storeready244.py          apply
       python build\\patch_storeready244.py --revert
"""
import os
import py_compile
import sys

ROOT = os.path.dirname(os.path.dirname(os.path.abspath(__file__)))
TARGET = os.path.join(ROOT, 'build', 'queue32.py')
BAK = TARGET + '.bak244'

SWITCH = """
# PASS 244: durability for the files this queue owns.  Four workers were crash-looping on a store
# a kill had left half-written (json.decoder.JSONDecodeError: Extra data), each restart re-reading
# the same torn file.  A write must be all-or-nothing and a read must cost the rows in the file,
# not the worker.  PNX_STOREREADY244=0 puts the bare json.load / json.dump back.
STOREREADY244 = (os.environ.get('PNX_STOREREADY244') or '1').strip().lower() in (
    '1', 'on', 'yes', 'true')


def load_json(path, default=None):
    \"\"\"Read a JSON file this queue owns, and NEVER die on one.

    A second process (the supervisor's merge) reads these while a worker writes them, and a kill
    mid-dump leaves 'Extra data' - so retry a few times for a transient read, then quarantine the
    file and hand back the default.  Quarantining (not deleting) keeps the evidence: the rows in a
    torn store are lost either way, but a name ending .corrupt-<ts> says why.
    \"\"\"
    if default is None:
        default = {}
    if not os.path.isfile(path):
        return default
    if not STOREREADY244:
        return json.load(open(path, encoding='utf-8'))
    for _i in range(4):
        try:
            with open(path, encoding='utf-8') as fh:
                return json.load(fh)
        except FileNotFoundError:
            return default
        except (ValueError, OSError):
            time.sleep(1.0)
    bad = '%s.corrupt-%s' % (path, int(time.time()))
    try:
        os.replace(path, bad)
        print('  store %s did not parse; quarantined as %s and starting from empty'
              % (os.path.basename(path), os.path.basename(bad)), flush=True)
    except OSError:
        print('  store %s did not parse and could not be moved; starting from empty'
              % os.path.basename(path), flush=True)
    return default


def save_json(path, obj, indent=1):
    \"\"\"Write a JSON file this queue owns so a kill can never leave a half file.\"\"\"
    if not STOREREADY244:
        json.dump(obj, open(path, 'w'), indent=indent)
        return
    tmp = '%s.tmp%d' % (path, os.getpid())
    with open(tmp, 'w', encoding='utf-8') as fh:
        json.dump(obj, fh, indent=indent)
    os.replace(tmp, path)


def load_judge(tag):"""

HUNKS = [
    ("def load_judge(tag):", SWITCH, 1),
    ("    have = json.load(open(STORE, encoding='utf-8')) if os.path.isfile(STORE) else {}",
     "    have = load_json(STORE, {})", 1),
    ("        cur = json.load(open(STORE, encoding='utf-8')) if os.path.isfile(STORE) else {}",
     "        cur = load_json(STORE, {})", 1),
    ("        prev = json.load(open(MIRROR, encoding='utf-8')) if os.path.isfile(MIRROR) else {}",
     "        prev = load_json(MIRROR, {})", 1),
    ("        json.dump(cur, open(STORE, 'w'), indent=1)",
     "        save_json(STORE, cur)", 1),
    ("            json.dump(cur, open(MIRROR, 'w'), indent=1)       # committed: build/ is gitignored",
     "            save_json(MIRROR, cur)       # committed: build/ is gitignored", 1),
]

MARKERS = ('STOREREADY244 = (os.environ.get', 'def load_json(path, default=None):',
           'def save_json(path, obj, indent=1):')


def _read():
    with open(TARGET, encoding='utf-8') as fh:
        return fh.read()


def _write(text):
    with open(TARGET, 'w', encoding='utf-8', newline='') as fh:
        fh.write(text)


def main():
    revert = '--revert' in sys.argv[1:]
    text = _read()
    if revert:
        if not os.path.exists(BAK):
            print('no backup at %s' % BAK)
            return 1
        _write(open(BAK, encoding='utf-8').read())
        after = _read()
        print('reverted; helpers still present: %s' % any(m in after for m in MARKERS))
        return 0
    if all(m in text for m in MARKERS):
        print('already applied')
        return 0
    new = text
    for i, (before, after, count) in enumerate(HUNKS):
        n = new.count(before)
        if n != count:
            print('HUNK %d anchor found %d time(s), wanted %d - refusing to write' % (i, n, count))
            print('   |%s' % before[:100])
            return 1
        new = new.replace(before, after)
    if not all(m in new for m in MARKERS):
        print('MARKERS missing from the text to be written - refusing')
        return 1
    if "json.dump(cur, open(STORE, 'w')" in new:
        print('the plain STORE write survived - refusing')
        return 1
    if not os.path.exists(BAK):
        with open(BAK, 'w', encoding='utf-8', newline='') as fh:
            fh.write(text)
    _write(new)
    try:
        py_compile.compile(TARGET, doraise=True)
    except py_compile.PyCompileError as exc:
        _write(text)
        print('py_compile FAILED, restored:\n%s' % exc)
        return 1
    print('applied: %d -> %d lines, py_compile clean'
          % (len(text.splitlines()), len(new.splitlines())))
    return 0


if __name__ == '__main__':
    sys.exit(main())
