"""Pass 26: is the fault the forwarded call, or the unit?

92 rows released and every one of them comes back fail/fault with blocks=0 - side B never completes a
state, which is a crash, not a disagreement. Before changing the rule, attribute the crash: judge the unit
as shipped, then judge the SAME unit with each emitted forwarded call replaced by a constant, and compare.

  fault disappears and coverage appears  -> the forwarded call is the crash; the rule is at fault
  fault unchanged                        -> the unit already crashed on its own; the rule merely let it
                                            get this far, and the crash belongs to another class

The verdict store is redirected to a scratch file so a probe can never overwrite a booked verdict, and the
tree copy is restored in a finally - a mutated file left in build/judge_tree would poison the next real
run.
"""
import glob
import io
import json
import os
import re
import shutil
import sys

ROOT = os.path.dirname(os.path.dirname(os.path.abspath(__file__)))
os.chdir(ROOT)
sys.path.insert(0, os.path.join(ROOT, 'tools'))
sys.path.insert(0, os.path.join(ROOT, 'build'))
import judge_native as JN                                        # noqa: E402

FWD = re.compile(r'\(\((?:uint32_t|void)\s*\(\s*\*\s*\)\s*\(([^)]*)\)\s*\)\s*\(uintptr_t\)\s*.+?\)\s*\('
                 r'[^;]*\)\s*;')
REL = json.load(open(os.path.join(ROOT, 'build', 'fwd26_released.json'), encoding='utf-8'))
ROWS = sys.argv[1:] or REL[:4]
SCRATCH = os.path.join(ROOT, 'build', 'judge', 'probe_verdicts.json')


def unit_paths(e):
    """Every file in the judge tree that could carry this rows forwarded call.

    The tree holds the shim (cow_<e>.c, which includes the unit) and the unit itself (named after its
    class). Mutating only the shim would neutralise nothing, so both are searched and every copy that has
    a forwarded call is changed.
    """
    out = []
    sh = os.path.join(JN.TREE, 'cow_%s.c' % e)
    if os.path.exists(sh):
        out.append(sh)
    for p in glob.glob(os.path.join(JN.TREE, '**', '*_%s.c' % e), recursive=True):
        if p not in out:
            out.append(p)
    return out


def judge(entries):
    JN.VERDICTS = SCRATCH
    os.environ['JNCHUNK'] = '1'
    if os.path.exists(SCRATCH):
        os.remove(SCRATCH)
    try:
        # the SAME path the judge loop books verdicts through, or the probe and the booked row are not
        # comparable: the x86 harness fails these rows at link, so judging there answers a different
        # question than the one the store recorded
        v = JN.run(list(entries))
    except Exception as exc:                                      # noqa: BLE001
        print('   judge raised %r' % (exc,))
        return {}
    out = {}
    if os.path.exists(SCRATCH):
        store = json.load(open(SCRATCH, encoding='utf-8'))
        for e in entries:
            r = store.get(e) or {}
            out[e] = '%s/%s blocks=%s clean=%s' % (r.get('tier'), r.get('why'),
                                                   r.get('blocks'), r.get('clean'))
    return out


def main():
    print('probing %d row(s)' % len(ROWS))
    JN.assemble(list(ROWS))
    saved = {}
    try:
        base = judge(ROWS)
        for e in ROWS:
            print('  BASELINE %s  %s' % (e, base.get(e, 'no verdict')))
        # mutate: every forwarded call becomes a constant
        mutated_rows = []
        for e in ROWS:
            hits = 0
            for p in unit_paths(e):
                txt = io.open(p, encoding='utf-8', errors='replace').read()
                n = len(FWD.findall(txt))
                if not n:
                    continue
                saved[p] = txt
                with open(p, 'w', encoding='utf-8') as fh:
                    fh.write(FWD.sub('0u;', txt))
                hits += n
            print('  %s: neutralised %d forwarded call(s)' % (e, hits))
            if hits:
                mutated_rows.append(e)
        mutated = judge(mutated_rows) if mutated_rows else {}
        flips = 0
        for e in mutated_rows:
            b, m = base.get(e, 'none'), mutated.get(e, 'none')
            print('  MUTATED  %s  %s   (was %s)' % (e, m, b))
            if b != m:
                flips += 1
        print('rows whose verdict moved when the forwarded call was removed: %d of %d probed'
              % (flips, len(mutated_rows)))
        if not mutated_rows:
            print('WARNING: nothing was mutated - the probe proved nothing, check the pattern')
    finally:
        for p, txt in saved.items():
            with open(p, 'w', encoding='utf-8') as fh:
                fh.write(txt)
        print('tree restored (%d file(s))' % len(saved))


if __name__ == '__main__':
    main()
