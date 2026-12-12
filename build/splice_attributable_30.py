"""One-off splice: replace the attributable arm of build/control_arith_pointer_30.py with an
oracle-attributed version, because the census it read is rewritten by the generator on every run (it came
back 0/0 - a PASS-shaped nothing - the moment a regrowth pass consumed the rows it was sampling)."""
import io
import os

ROOT = os.path.dirname(os.path.dirname(os.path.abspath(__file__)))
P = os.path.join(ROOT, 'build', 'control_arith_pointer_30.py')
lines = io.open(P, encoding='utf-8').read().split('\n')
start = next(i for i, l in enumerate(lines) if l.strip().startswith('# ATTRIBUTABLE: isolate the offset'))
end = next(i for i, l in enumerate(lines) if l.strip().startswith('# NO-DRIFT'))
NEW = '''    # ATTRIBUTABLE: isolate the offset, not the row. A row gated on a newly typed field is usually refused
    # for several things at once (an un-native callee, another untyped offset) and the generator stops at the
    # first - so asking "does the whole row release?" measures the other clauses, not this one (the first
    # version of this arm did exactly that and reported 0/14, every leak saying the old run never named the
    # offset). Instead, for each field the rule typed, find a unit that ACTUALLY reaches that access and
    # transpile it twice against layouts that differ by the one field: without it the refusal must name it,
    # with it the refusal must not.
    #
    # Candidate units come from the oracle, NOT from build/native_refusals.csv. The census is a file the
    # generator rewrites every time it runs, so once a regrowth pass has consumed the rows it is empty for
    # the very pairs under test - which is how a working arm silently became 0/0 and still printed a verdict.
    cands = sorted(typed)
    if len(cands) < 4:
        say('attributable', False, 'only %d offsets were newly typed - the arm cannot measure the rule'
                                   % len(cands))
    else:
        reg = json.load(open(REG, encoding='utf-8'))
        oracle = {}
        try:
            for line in open(os.path.join(NZ.VENDOR, 'names', 'original_names', 'oracle.jsonl'),
                             encoding='utf-8'):
                line = line.strip()
                if line:
                    o = json.loads(line)
                    if o.get('class') and o.get('address'):
                        oracle[o['address'].replace('0x', '')] = o['class']
        except OSError:
            say('attributable', False, 'no oracle.jsonl, so no unit can be attributed to a class')
            cands = []
        by_class = {}
        for e, c in oracle.items():
            if os.path.exists(os.path.join(LIFTED, 'cow_%s.c' % e)):
                by_class.setdefault(c, []).append(e)
        tested = gained = 0
        notes = []
        for (cls, off) in cands:
            if tested >= 12:
                break                            # the arm is measured; do not spend the budget proving it twice
            units = by_class.get(cls) or []
            if not units or cls not in lb or off not in lb.get(cls, {}):
                continue
            clause = 'offset %s not typed on %s' % (off, cls)
            probe = {c: dict(v) for c, v in lb.items()}
            del probe[cls][off]
            got = False
            for e in units[:12]:
                txt = open(os.path.join(LIFTED, 'cow_%s.c' % e), encoding='utf-8', errors='replace').read()
                r_wo = _try(e, txt, probe, reg)
                if clause not in ((r_wo[3] if r_wo else '') or ''):
                    continue                     # this unit never reaches the access: not a case, not a leak
                got = True
                tested += 1
                r_fw = _try(e, txt, lb, reg)
                if clause not in ((r_fw[3] if r_fw else '') or ''):
                    gained += 1
                else:
                    notes.append('%s/%s still refused for it with the field present' % (cls, off))
                break
            if not got and len(notes) < 10:
                notes.append('%s/%s no unit of that class reaches the access in its first 12' % (cls, off))
        say('attributable', tested >= 4 and gained >= max(3, int(tested * 0.6)),
            '%d/%d fields: removing the typed field makes the refusal name it, putting it back makes the '
            'refusal stop naming it%s'
            % (gained, tested, (' | %s' % notes[:4]) if notes else ''))

'''
out = lines[:start] + NEW.split('\n') + lines[end:]
io.open(P, 'w', encoding='utf-8', newline='\n').write('\n'.join(out))
import py_compile
py_compile.compile(P, doraise=True)
print('spliced attributable arm (%d -> %d lines), py_compile clean' % (len(lines), len(out)))
