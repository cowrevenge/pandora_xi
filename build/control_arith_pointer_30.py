r"""Control for the pass-30 pointer rule (build/patch_mine_arith_ops_30.py).

The rule: mine_fields.py now records WHICH operators made a field 'arith', and kind_of() breaks the
addr+arith tie to 'pointer' only when the operators were + and - and the field was never compared to a
non-zero value. Everything else stays a conflict, listed rather than guessed.

Every arm is a claim that could be false, and the arm says which.

  NO-DOWNGRADE   the regenerated types/fields.csv against the copy taken before the patch: the same rows,
                 none lost, and the ONLY kind transition allowed is conflict -> pointer. This is the arm
                 that would catch a precedence rule silently retyping fields nobody asked about. If the two
                 files are byte-identical the arm reports VOID, because then nothing was regenerated and a
                 pass here means nothing.
  SUPERSET       types/layout_index.json: no (class, offset) disappeared and no c_type changed. Typing more
                 fields must only ever add.
  PREDICATE      kind_of() run on synthetic records, including the shape that burned this tree: a field
                 dereferenced and XORed must stay a conflict, and one dereferenced and only added to must
                 become a pointer. An empty operator set must NOT qualify (a rule that types on absence is a
                 rule that types on missing evidence).
  ATTRIBUTABLE   real census rows gated on one of the newly typed offsets: with the OLD layout they are
                 refused naming that offset, with the NEW one they are not. Measured both ways or the class
                 is not the rule.
  CAN-FAIL       the population the rule refused (a bitwise/multiplicative operator, or a non-zero
                 comparison) is still kind=conflict in the regenerated file. Without this arm the rule could
                 be "everything is a pointer" and still look productive.
  COMPILE        tools/build.py's own gate: types/check32.c must compile at -m32 with every offsetof/sizeof
                 assertion, and at -m64 for the pointer-width claim. A field typed as a pointer that is the
                 wrong width fails here, not in the judge.

Nothing here writes to the tree; the regeneration is done by build/patch_mine_arith_ops_30.py + the miner
before this control is run, and the two CSV snapshots are what make it checkable afterwards.
"""
import csv
import io
import json
import os
import re
import subprocess
import sys

ROOT = os.path.dirname(os.path.dirname(os.path.abspath(__file__)))
os.chdir(ROOT)
sys.path.insert(0, os.path.join(ROOT, 'tools'))
sys.path.insert(0, os.path.join(ROOT, 'build'))
import nativeize as NZ                                          # noqa: E402
import mine_fields as MF                                        # noqa: E402

CTRL_SECONDS = 300
LIFTED = os.path.join(NZ.VENDOR, 'src', 'lifted')
REG = os.path.join(ROOT, 'notes', 'native_registry.json')
CENSUS = os.path.join(ROOT, 'build', 'native_refusals.csv')
OLD_CSV = os.path.join(ROOT, 'build', 'fields_before_pass30.csv')
NEW_CSV = os.path.join(ROOT, 'types', 'fields.csv')
OLD_LAY = os.path.join(ROOT, 'build', 'layout_index_before_pass30.json')
NEW_LAY = os.path.join(ROOT, 'types', 'layout_index.json')
CONFLICTS = os.path.join(ROOT, 'build', 'conflicts_30.json')
UNREACH = re.compile(r'offset (0x[0-9a-f]+) not typed on ([\w:]+)')
FAILS = []


def say(tag, ok, detail=''):
    print('%-14s %s %s' % (tag, 'ok' if ok else 'FAIL', detail))
    if not ok:
        FAILS.append(tag)


def load_fields(path):
    d = {}
    for r in csv.DictReader(io.open(path, encoding='utf-8')):
        d[(r['class'], r['offset'].lower())] = r
    return d


_ORACLE = None


def unit_class_map():
    """entry -> class, from the vendors oracle (the same source the miner and nativeize use). Loaded once."""
    global _ORACLE
    if _ORACLE is None:
        _ORACLE = {}
        p = os.path.join(NZ.VENDOR, 'names', 'original_names', 'oracle.jsonl')
        if os.path.exists(p):
            for line in open(p, encoding='utf-8'):
                line = line.strip()
                if not line:
                    continue
                try:
                    o = json.loads(line)
                except ValueError:
                    continue
                if o.get('class') and o.get('address'):
                    _ORACLE[o['address'].replace('0x', '').lower()] = o['class']
    return _ORACLE


def main():
    if not os.path.exists(OLD_CSV):
        print('no pre-patch snapshot at %s - the arms below would compare the file with itself' % OLD_CSV)
        return 1
    old, new = load_fields(OLD_CSV), load_fields(NEW_CSV)
    if os.path.getsize(OLD_CSV) == os.path.getsize(NEW_CSV):
        with open(OLD_CSV, 'rb') as a, open(NEW_CSV, 'rb') as b:
            same = a.read() == b.read()
        if same:
            say('no-downgrade', False, 'VOID: types/fields.csv is byte-identical to the pre-patch copy. '
                                       'The miner was not re-run after the patch, so nothing here was '
                                       'measured.')
            print('\nCONTROL arith_pointer_30: FAIL %s' % FAILS)
            return 1
    lost = [k for k in old if k not in new]
    trans = [(k, old[k]['kind'], new[k]['kind']) for k in old
             if k in new and old[k]['kind'] != new[k]['kind']]
    allowed = [t for t in trans if t[1] == 'conflict' and t[2] == 'pointer']
    bad = [t for t in trans if t not in allowed]
    say('no-downgrade', not lost and not bad,
        '%d rows old / %d new; %d lost; %d kind transitions, of which %d are conflict->pointer and '
        '%d are disallowed%s' % (len(old), len(new), len(lost), len(trans), len(allowed), len(bad),
                                 (' e.g. %s' % bad[:3]) if bad else ''))

    la, lb = json.load(open(OLD_LAY, encoding='utf-8')), json.load(open(NEW_LAY, encoding='utf-8'))
    # ... but transpile() does NOT take the raw file: load_layout() hands it {normalised_name: (real_name,
    # offsets)}, and passing the raw json means every class lookup misses and the generator refuses with the
    # COARSER clause ('class X not typed') before it ever reaches the offset. Both of this controls transpile
    # arms were doing that, which is how 'no drift' and 'no cases' both looked plausible.
    LA = {NZ.norm(k): (k, v) for k, v in la.items()}
    LB = {NZ.norm(k): (k, v) for k, v in lb.items()}
    gone = [(c, o) for c in la for o in la[c] if o not in lb.get(c, {})]
    changed = [(c, o, la[c][o]['c_type'], lb[c][o]['c_type']) for c in la for o in la[c]
               if o in lb.get(c, {}) and la[c][o]['c_type'] != lb[c][o]['c_type']]
    na, nb = sum(len(v) for v in la.values()), sum(len(v) for v in lb.values())
    say('superset', not gone and not changed and nb > na,
        'typed offsets %d -> %d (+%d); %d offsets lost, %d c_type changed'
        % (na, nb, nb - na, len(gone), len(changed)))

    # PREDICATE: the real kind_of, on records shaped like the ones that decided this
    def rec(**kw):
        base = {'widths': {4}, 'ops': {'rd32'}, 'addr': False, 'float': False, 'arith': False,
                'vtable': False, 'arith_ops': set(), 'arith_cmp': False}
        base.update(kw)
        if 'arith_ops' in kw and not isinstance(kw['arith_ops'], set):
            base['arith_ops'] = set(kw['arith_ops'])
        return base
    cases = [
        (rec(addr=True, arith=True, arith_ops=set('+-')), 'pointer', 'dereferenced, only added to'),
        (rec(addr=True, arith=True, arith_ops=set('+')), 'pointer', 'dereferenced, walked forward'),
        (rec(addr=True, arith=True, arith_ops=set('^')), 'conflict', 'field_0x840: dereferenced and XORed'),
        (rec(addr=True, arith=True, arith_ops=set('&')), 'conflict', 'bitmask use'),
        (rec(addr=True, arith=True, arith_ops=set('*')), 'conflict', 'scaled use'),
        (rec(addr=True, arith=True, arith_ops=set('+-'), arith_cmp=True), 'conflict',
         'compared to a non-zero value'),
        (rec(addr=True, arith=True, arith_ops=set()), 'conflict', 'NO operators recorded at all'),
        (rec(addr=True), 'pointer', 'dereferenced only'),
        (rec(arith=True, arith_ops=set('+-')), 'int', 'arithmetic only, never dereferenced'),
        (rec(float=True, addr=True, arith=True, arith_ops=set('+-')), 'float', 'float wins the tie'),
    ]
    wrong = []
    for r, want, why in cases:
        got = MF.kind_of(r)
        if got != want:
            wrong.append('%s (want %s): %s' % (got, want, why))
    say('predicate', not wrong, '%d/%d shapes decide as claimed%s'
        % (len(cases) - len(wrong), len(cases), (' | ' + '; '.join(wrong)) if wrong else ''))

    # CAN-FAIL: the population the rule REFUSED must still be a conflict in the regenerated file
    refused = []
    if os.path.exists(CONFLICTS):
        refused = [r for r in json.load(open(CONFLICTS, encoding='utf-8')) if not r['type_as_pointer']]
    still = [r for r in refused
             if new.get((r['class'], r['offset']), {}).get('kind') not in ('conflict', '')]
    say('can-fail', bool(refused) and not still,
        '%d offsets had a value-ish operator; %d of them were typed anyway%s'
        % (len(refused), len(still), (' e.g. %s' % still[:3]) if still else ''))

    # the offsets the rule added, which is the whole population the rule can act on
    typed = {(c, o) for c in lb for o in lb.get(c, {}) if o not in la.get(c, {})}
    # ATTRIBUTABLE: isolate the offset, not the row. A row gated on a newly typed field is usually refused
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
            key = NZ.norm(cls)
            if key not in LB:
                continue
            for off in mine[:2]:
                tag = '0x%x' % off
                if tag not in LB[key][1]:
                    continue
                probe = {k: (n, dict(o)) for k, (n, o) in LB.items()}
                del probe[key][1][tag]

                def names(w, off=off):
                    return 'not typed' in w and w.find('0x%x' % off) >= 0
                tested += 1
                r_wo = _try(e, txt, probe, reg, cls)
                w_wo = (r_wo[3] if r_wo else '') or ''
                if not names(w_wo):
                    notes.append('%s/%s via %s: removing the field did not make the refusal name it (%s)'
                                 % (cls, tag, e, w_wo[:60]))
                    continue
                r_fw = _try(e, txt, LB, reg, cls)
                if not names((r_fw[3] if r_fw else '') or ''):
                    gained += 1
                else:
                    notes.append('%s/%s via %s: still refused for it with the field present'
                                 % (cls, tag, e))
        say('attributable', tested >= 4 and gained >= max(3, int(tested * 0.6)),
            '%d/%d fields: removing the typed field makes the refusal name it, putting it back makes the '
            'refusal stop naming it%s'
            % (gained, tested, (' | %s' % notes[:4]) if notes else ''))


    # NO-DRIFT: an installed gold unit must generate BYTE-IDENTICAL text under the new layout. This is the
    # arm that protects the verdicts we already published: a verdict was proved against the shipped text, so
    # if typing a field silently changed how an already-shipped unit reads it, the store no longer describes
    # the file on disk. The units that needed these 175 fields were refused before (that is what 'offset not
    # typed' means), so nothing should move - and if something does, it is a fact about the rule, not noise.
    reg = json.load(open(REG, encoding='utf-8'))
    ver = json.load(open(os.path.join(ROOT, 'build', 'judge', 'verdicts.json'), encoding='utf-8'))
    gold_units = []
    for dp, _d, fs in os.walk(os.path.join(ROOT, 'src', 'native')):
        for f in fs:
            m = re.match(r'.*_([0-9a-f]{8})\.c$', f)
            if m and (ver.get(m.group(1)) or {}).get('tier') == 'gold':
                gold_units.append(m.group(1))
    gold_units = gold_units[:40]
    drift = []
    for e in gold_units:
        lift = os.path.join(LIFTED, 'cow_%s.c' % e)
        if not os.path.exists(lift):
            continue
        txt = open(lift, encoding='utf-8', errors='replace').read()
        cls = unit_class_map().get(e) or ''      # with no class the layout is never consulted, and a
        a, b = _try(e, txt, LA, reg, cls), _try(e, txt, LB, reg, cls)   # no-drift arm that does that is 1=1
        if (a or [None])[0] != (b or [None])[0]:
            drift.append(e)
    say('no-drift', bool(gold_units) and not drift,
        '%d installed gold units regenerated under the old and the new layout, %d changed%s'
        % (len(gold_units), len(drift), (' e.g. %s' % drift[:5]) if drift else ''))

    # COMPILE: the gate the tree already trusts, run again after the regeneration
    p = subprocess.run([sys.executable, 'tools/build.py', '--gate'], capture_output=True, text=True,
                       encoding='utf-8', errors='replace', cwd=ROOT)
    txt = (p.stdout or '') + (p.stderr or '')
    ok32 = 'gate x86 (asserts) : ok' in txt
    ok64 = 'gate x64 (compiles) : ok' in txt
    say('compile', ok32 and ok64,
        'types/check32.c -m32 asserts %s, -m64 compiles %s%s'
        % (ok32, ok64, '' if (ok32 and ok64) else ' -> ' + txt.strip().splitlines()[-1][:110]))

    print()
    print('CONTROL arith_pointer_30: %s' % ('PASS' if not FAILS else 'FAIL %s' % FAILS))
    return 1 if FAILS else 0


def _try(e, txt, layout, reg, cls=''):
    """transpile with an explicit layout. The FIFTH positional is the class: pass it, or the generator never
    consults the layout and an untyped-offset claim cannot appear at all."""
    try:
        return NZ.transpile(e, txt, layout, {}, cls or '', reg)
    except Exception as exc:                                    # noqa: BLE001
        return (None, None, None, 'transpile raised: %s' % str(exc)[:120], None)


if __name__ == '__main__':
    sys.exit(main())
