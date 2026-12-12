r"""Pass 31, patch 31b: a judge run may only write the rows it was asked about.

THE BUG, and it was eating a published number. tools/judge_native.py's run() did:

    data = json.load(open(out))                 # out = build/judge/proof.json, the provers --out file
    for k, v in data.items():
        verdicts[entry] = {'tier': ..., 'src': 'native'}      # no 'verified' key
    old = json.load(VERDICTS); old.update(verdicts); json.dump(old, VERDICTS)

The prover does not clear its --out file: it keeps the rows from earlier invocations and re-grades only the
ones you name. So `data` contains rows this run never judged, and `old.update(verdicts)` overwrote their
store entries with dicts that have no `verified` key - which silently un-certifies proven gold. `verified` is
the flag that turns a gold into the number on the board, so a routine 40-row judging run knocked the trusted
count from 4,694 to 4,595 while looking completely healthy (it printed the right TIERS for the 40 rows it was
given). It is the same failure I had already fixed on the 32-bit side for a different reason, and the same
one the controls met twice: a tool must not read a file it did not write.

THE FIX is to scope the merge to the entries asked for. The prover's own row for a row we DID judge is still
authoritative for tier/blocks/clean; a row we did not ask about is not this runs business at all. Both
--out paths are also made module constants (PROOF, PROOF_X86) so a control can point them at a fixture
instead of trusting a shared file.

Control: build/control_prove_scope_31.py builds a fixture proof file with one row inside the requested set
and one outside it, a store where BOTH are gold+verified, and requires that after run() the asked row is
updated and the unasked row keeps its flag. The arm also runs against a sabotaged copy of the module (the
filter removed) and must show the flag being lost there - otherwise the test proves nothing.
"""
import os
import sys

ROOT = os.path.dirname(os.path.dirname(os.path.abspath(__file__)))
TARGET = os.path.join(ROOT, 'tools', 'judge_native.py')

HUNKS = [
    ("""JUDGE_SRC = os.path.join(ROOT, 'build', 'judge_src')
""",
     """JUDGE_SRC = os.path.join(ROOT, 'build', 'judge_src')
# the provers --out files, as named constants so a control can point them at a fixture rather than share
# the real file (and so this module says plainly which files it reads back)
PROOF = os.path.join(ROOT, 'build', 'judge', 'proof.json')
PROOF_X86 = os.path.join(ROOT, 'build', 'judge', 'proof_x86.json')
""", 1),
    ("""    out = os.path.join(ROOT, 'build', 'judge', 'proof.json')
    env = dict(os.environ)
""",
     """    out = PROOF
    env = dict(os.environ)
""", 1),
    ("""    verdicts = {}
    if os.path.exists(out):
        try:
            data = json.load(open(out, encoding='utf-8'))
        except (OSError, ValueError):
            data = {}
        for k, v in data.items():
            m = re.search(r'([0-9a-f]{8})', str(k))
            if not m or not isinstance(v, dict):
                continue
            verdicts[m.group(1)] = {'tier': v.get('tier'), 'why': v.get('why'),
                                    'blocks': v.get('blocks'), 'clean': v.get('clean'),
                                    'src': 'native'}
""",
     """    verdicts = {}
    # ONLY the rows this run asked for. The prover keeps its --out file between invocations and re-grades
    # just the named rows, so the file also contains rows from earlier runs; merging those in overwrote
    # store entries with dicts that carry no 'verified' key and quietly un-certified proven gold (the
    # trusted count fell from 4,694 to 4,595 on a healthy-looking 40-row run). A row this invocation did
    # not judge is not its business.
    wanted = set(str(x).lower() for x in entries)
    if os.path.exists(out):
        try:
            data = json.load(open(out, encoding='utf-8'))
        except (OSError, ValueError):
            data = {}
        for k, v in data.items():
            m = re.search(r'([0-9a-f]{8})', str(k))
            if not m or not isinstance(v, dict):
                continue
            if m.group(1) not in wanted:
                continue
            verdicts[m.group(1)] = {'tier': v.get('tier'), 'why': v.get('why'),
                                    'blocks': v.get('blocks'), 'clean': v.get('clean'),
                                    'src': 'native'}
""", 1),
    ("""    out = os.path.join(ROOT, 'build', 'judge', 'proof_x86.json')
""",
     """    out = PROOF_X86
""", 1),
    ("""    verdicts = {}
    if os.path.exists(out):
        try:
            for k, v in json.load(open(out, encoding='utf-8')).items():
                m = re.search(r'([0-9a-f]{8})', str(k))
                if m and isinstance(v, dict):
                    verdicts[m.group(1)] = {'tier': v.get('tier'), 'why': v.get('why'),
                                            'blocks': v.get('blocks'), 'clean': v.get('clean'),
                                            'src': 'native-x86'}
""",
     """    verdicts = {}
    # same scoping as run(): the --out file is cumulative, so take only the rows we named
    wanted86 = set(str(x).lower() for x in entries)
    if os.path.exists(out):
        try:
            for k, v in json.load(open(out, encoding='utf-8')).items():
                m = re.search(r'([0-9a-f]{8})', str(k))
                if m and isinstance(v, dict) and m.group(1) in wanted86:
                    verdicts[m.group(1)] = {'tier': v.get('tier'), 'why': v.get('why'),
                                            'blocks': v.get('blocks'), 'clean': v.get('clean'),
                                            'src': 'native-x86'}
""", 1),
]


def main():
    text = open(TARGET, encoding='utf-8').read()
    if '--revert' in sys.argv:
        bak = TARGET + '.bak31scope'
        if not os.path.exists(bak):
            print('no .bak31scope to revert')
            return 1
        open(TARGET, 'w', encoding='utf-8', newline='').write(open(bak, encoding='utf-8').read())
        import py_compile
        py_compile.compile(TARGET, doraise=True)
        print('reverted %s from .bak31scope' % TARGET)
        return 0
    if 'wanted86' in text:
        print('ALREADY APPLIED (%s)' % TARGET)
        return 0
    bad = [(b[:52], text.count(b), n) for b, _a, n in HUNKS if text.count(b) != n]
    if bad:
        for b, got, want in bad:
            print('ANCHOR COUNT %d (want %d) for %r - nothing touched' % (got, want, b))
        return 1
    open(TARGET + '.bak31scope', 'w', encoding='utf-8', newline='').write(text)
    new = text
    for b, a, n in HUNKS:
        new = new.replace(b, a)
    if new == text:
        print('REPLACE WAS A NO-OP')
        return 1
    for must in ('PROOF = os.path.join', 'wanted86', 'is not its business'):
        if must not in new:
            print('hunk did not land: %r' % must)
            return 1
    open(TARGET, 'w', encoding='utf-8', newline='').write(new)
    import py_compile
    try:
        py_compile.compile(TARGET, doraise=True)
    except py_compile.PyCompileError as e:
        open(TARGET, 'w', encoding='utf-8', newline='').write(text)
        print('py_compile FAILED, restored\n%s' % e)
        return 1
    print('applied %s (%d -> %d bytes), py_compile clean' % (TARGET, len(text), len(new)))
    return 0


if __name__ == '__main__':
    sys.exit(main())
