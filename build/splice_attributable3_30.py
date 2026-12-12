"""One-off splice 3: make the attributable arm search from the UNIT side.

The previous shape was 'for each newly typed field, look at 12 units of that class and hope one of them
reads it'. A class can have 300 fields and a unit touches three, so the hope failed: 0 cases for 168 fields,
and an arm with no case is not a pass. Now the arm walks units of the classes that gained fields, finds the
new fields THAT UNIT actually mentions (self +/- 0x.. in its own lift), and only then does the two-way test:
delete that one field from the layout, the refusal must name it; put it back, the refusal must stop naming
it. Cases come from a join that cannot miss, not from a guess.
"""
import io
import os

ROOT = os.path.dirname(os.path.dirname(os.path.abspath(__file__)))
P = os.path.join(ROOT, 'build', 'control_arith_pointer_30.py')
lines = io.open(P, encoding='utf-8').read().split('\n')
start = next(i for i, l in enumerate(lines) if l.strip().startswith('# ATTRIBUTABLE: isolate the offset'))
end = next(i for i, l in enumerate(lines) if l.strip().startswith('# NO-DRIFT'))
NEW = r'''    # ATTRIBUTABLE: isolate the offset, not the row. A row gated on a newly typed field is usually refused
    # for several things at once (an un-native callee, another untyped offset) and the generator stops at the
    # first - so asking "does the whole row release?" measures the other clauses, not this one (the first
    # version of this arm did exactly that and reported 0/14). Instead, for a field the rule typed, take a
    # unit that READS that very word and transpile it twice against layouts that differ by the one field:
    # without it the refusal must name it, with it the refusal must not.
    #
    # Three ways this arm was wrong before it was right, each of which printed a verdict anyway:
    #   (1) it sampled build/native_refusals.csv, which the generator REWRITES on every run - after a
    #       regrowth pass the census no longer contains the rows it was built to test. Units now come from
    #       the oracle.
    #   (2) it called transpile without the CLASS (its fifth positional). With no class the generator never
    #       consults the layout, so an 'offset not typed' refusal cannot appear at all.
    #   (3) it searched field-first - "for this offset, try 12 units of the class" - but a class has hundreds
    #       of fields and a unit touches three, so it found no case and reported 0/0. It now searches
    #       unit-first: for each unit, which of the NEW fields does its own lift mention? That join cannot
    #       miss, and a case is something the arm found rather than hoped for.
    cands = sorted(typed)
    if len(cands) < 4:
        say('attributable', False, 'only %d offsets were newly typed - the arm cannot measure the rule'
                                   % len(cands))
    else:
        reg = json.load(open(REG, encoding='utf-8'))
        oracle = unit_class_map()
        if not oracle:
            say('attributable', False, 'no oracle.jsonl, so no unit can be attributed to a class')
        new_by_class = {}
        for c, o in cands:
            new_by_class.setdefault(c, set()).add(int(o, 16))
        tested = gained = 0
        notes = []
        for e, cls in sorted(oracle.items()):
            if tested >= 12:
                break                            # the arm is measured; do not spend the budget proving it twice
            offs = new_by_class.get(cls)
            if not offs:
                continue
            lift = os.path.join(LIFTED, 'cow_%s.c' % e)
            if not os.path.exists(lift):
                continue
            txt = open(lift, encoding='utf-8', errors='replace').read()
            mine = []
            for off in sorted(offs):
                alts = '|'.join('%s[uU]?' % s for s in ('0x%x' % off, str(off)))
                if re.search(r'self\s*[-+]\s*(?:%s)' % alts, txt):
                    mine.append(off)             # the unit reads THIS word: the field can gate it
            if not mine:
                continue
            cls_key = None
            for c in lb:
                if c == cls:
                    cls_key = c
                    break
            if cls_key is None:
                continue
            for off in mine[:2]:
                if '0x%x' % off not in lb.get(cls_key, {}):
                    continue
                probe = {c: dict(v) for c, v in lb.items()}
                del probe[cls_key]['0x%x' % off]

                def names(w, off=off):
                    return 'not typed' in w and w.find('0x%x' % off) >= 0
                tested += 1
                r_wo = _try(e, txt, probe, reg, cls)
                w_wo = (r_wo[3] if r_wo else '') or ''
                if not names(w_wo):
                    notes.append('%s/0x%x via %s: removing the field did not make the refusal name it (%s)'
                                 % (cls, off, e, w_wo[:60]))
                    continue
                r_fw = _try(e, txt, lb, reg, cls)
                if not names((r_fw[3] if r_fw else '') or ''):
                    gained += 1
                else:
                    notes.append('%s/0x%x via %s: still refused for it with the field present'
                                 % (cls, off, e))
        say('attributable', tested >= 4 and gained >= max(3, int(tested * 0.6)),
            '%d/%d fields: removing the typed field makes the refusal name it, putting it back makes the '
            'refusal stop naming it%s'
            % (gained, tested, (' | %s' % notes[:4]) if notes else ''))

'''
out = lines[:start] + NEW.split('\n') + lines[end:]
io.open(P, 'w', encoding='utf-8', newline='\n').write('\n'.join(out))
import py_compile
py_compile.compile(P, doraise=True)
print('spliced unit-first attributable arm; py_compile clean')
