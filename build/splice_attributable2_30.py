"""One-off splice 2: the attributable arm must pass the unit's CLASS to transpile.

It called NZ.transpile(e, txt, layout, {}, '', reg) - and that fifth positional is the class (see
build/control_bridge_block_entry.py, which passes oracle.get(e) or ''). With an empty class the generator
never looks the class up in the layout at all, so it cannot produce 'offset 0xX not typed on CLASS', and the
arm reported 0/0 cases for a rule that types 168 fields. The arm also now requires the candidate unit to
MENTION the offset in its lift (self +/- 0xX), which is the only way a unit can be gated on it.
"""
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
    # offset). Instead, for each field the rule typed, find a unit that READS that very word and transpile it
    # twice against layouts that differ by the one field: without it the refusal must name it, with it the
    # refusal must not.
    #
    # Two things this arm got wrong before it got right, both of which read as an empty result rather than an
    # error. (1) Its candidates came from build/native_refusals.csv, a file the generator rewrites on every
    # run - once a regrowth pass consumes the rows, the census is empty for the very pairs under test. Units
    # now come from the oracle, and must MENTION self +/- 0xX in their lift, since a unit that never touches
    # the word cannot be gated on it. (2) transpile takes the CLASS as its fifth positional argument, and the
    # arm was passing '' - with no class the generator never consults the layout at all, so it cannot emit
    # 'offset 0xX not typed on CLASS' and the arm measured nothing while printing a verdict.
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
        ACC = 'self\\s*[-+]\\s*%s'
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
            # hex and decimal spellings, with or without the unsigned suffix
            alts = '|'.join('%s[uU]?' % s for s in (off, '0x%x' % int(off, 16)))
            pat = re.compile(ACC % ('(?:%s)' % alts))
            got = False
            for e in units[:25]:
                txt = open(os.path.join(LIFTED, 'cow_%s.c' % e), encoding='utf-8', errors='replace').read()
                if not pat.search(txt):
                    continue                     # the unit never touches this word: not a case, not a leak
                got = True
                tested += 1
                r_wo = _try(e, txt, probe, reg, cls)
                if clause not in ((r_wo[3] if r_wo else '') or ''):
                    notes.append('%s/%s via 0x%s: removing the field did not make the refusal name it'
                                 % (cls, off, e))
                    break
                r_fw = _try(e, txt, lb, reg, cls)
                if clause not in ((r_fw[3] if r_fw else '') or ''):
                    gained += 1
                else:
                    notes.append('%s/%s via 0x%s: still refused for it with the field present'
                                 % (cls, off, e))
                break
            if not got and len(notes) < 10:
                notes.append('%s/%s no unit of that class touches the word in its first 25' % (cls, off))
        say('attributable', tested >= 4 and gained >= max(3, int(tested * 0.6)),
            '%d/%d fields: removing the typed field makes the refusal name it, putting it back makes the '
            'refusal stop naming it%s'
            % (gained, tested, (' | %s' % notes[:4]) if notes else ''))

'''
out = lines[:start] + NEW.split('\n') + lines[end:]
io.open(P, 'w', encoding='utf-8', newline='\n').write('\n'.join(out))
import py_compile
py_compile.compile(P, doraise=True)
print('spliced attributable arm (class passed, candidates must touch the word); py_compile clean')
