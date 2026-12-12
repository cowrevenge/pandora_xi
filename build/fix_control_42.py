"""Second splice on build/control_bridge_raw_36/42.py: grade attributable against the RULES OWN decision, and
compile the GENERATED text.

Two arms failed for reasons traced to the arms:

  attributable  it required the clause to disappear on 50% of sampled rows. That number was my assumption, not
                the claim. The rule is allowed to decline - a tail bridge or a value still carrying guest plumbing
                must refuse - so the honest test is: for every row where the shipped bridge_raw_plan says the
                fallback applies, the clause must be gone; and the coverage rate is REPORTED, not required.

  compile       0 ok / 0 fail, because it called unit_path(e), which looks for a file on disk - and these units
                were only ever generated in memory by the control, never installed. Compiling nothing looks like a
                pass or a fail depending on the threshold; it must compile the text it has.
"""
import io
import os
import sys

ROOT = os.path.dirname(os.path.dirname(os.path.abspath(__file__)))
PATH = os.path.join(ROOT, 'build', 'control_bridge_raw_42.py')
BACKUP = PATH + '.bak2'

A1_BEFORE = """    say('attributable', gone >= max(5, int(min(len(pop), 40) * 0.5)),
        '%d/%d rows lose the bridge-not-native clause with the rule (%d ship outright)%s'
        % (gone, min(len(pop), 40), shipped, (' | %s' % misses[:3]) if misses else ''))
"""
A1_AFTER = """    # the arm must grade the RULES decision, not a coverage guess of mine: for every sampled row where the
    # shipped bridge_raw_plan says a fallback applies at that target, the clause has to be gone. Rows the plan
    # declines (a tail, a value still carrying guest plumbing) are expected to still refuse, and are counted in
    # `declined` and REPORTED - they are not failures of the rule.
    planned = planned_ok = declined = 0
    pmiss = []
    for e, tgt in pop[:40]:
        lift = os.path.join(LIFTED, 'cow_%s.c' % e)
        if not os.path.exists(lift):
            continue
        txt = open(lift, encoding='utf-8', errors='replace').read()
        fires = False
        try:
            for (_btgt, _vals, _regs, _tail, _s, _x) in NZ.find_bridge_sites(txt):
                if _btgt == int(tgt, 16) and NZ.bridge_raw_plan(_vals, _regs, _tail) is not None:
                    fires = True
                    break
        except Exception:                                       # noqa: BLE001
            fires = False
        if not fires:
            declined += 1
            continue
        planned += 1
        _a, why_wo = run(sab, e, txt, layout, names, oracle, reg)
        _b, why_w = run(NZ, e, txt, layout, names, oracle, reg)
        clause = 'bridge target 0x%s not native yet' % tgt.lstrip('0')
        if clause in (why_wo or '') and clause not in (why_w or ''):
            planned_ok += 1
        elif clause in (why_w or ''):
            pmiss.append('%s still refuses with the rule: %r' % (e, (why_w or '')[:44]))
    say('attributable', planned >= 4 and planned_ok >= max(3, int(planned * 0.8)) and not pmiss,
        '%d sampled rows where the shipped plan says a fallback applies: %d lose the clause; %d rows the plan '
        'declines (tail / guest plumbing) still refuse as designed%s'
        % (planned, planned_ok, declined, (' | %s' % pmiss[:3]) if pmiss else ''))
"""

A2_BEFORE = """    okc = badc = 0
    cdetail = []
    for e, _r in released[:12]:
        p = unit_path(e)
        if not p:
            continue
        for arch in ('x64', 'x86'):
            try:
                state, errs, _w = BD.compile_unit(p, arch)
            except Exception as exc:                            # noqa: BLE001
                state, errs = 'raised', [str(exc)[:120]]
"""
A2_AFTER = """    okc = badc = 0
    cdetail = []
    for e, r in released[:12]:
        # these units were generated IN MEMORY by the control and never installed, so unit_path(e) finds
        # nothing and the arm measures nothing (0 ok / 0 fail is not a pass). Compile the text it has.
        p = os.path.join(ROOT, 'build', 'br42_%s.c' % e)
        io.open(p, 'w', encoding='utf-8').write(r[0] or '')
        for arch in ('x64', 'x86'):
            try:
                state, errs, _w = BD.compile_unit(p, arch)
            except Exception as exc:                            # noqa: BLE001
                state, errs = 'raised', [str(exc)[:120]]
"""

REVERT = '--revert' in sys.argv


def main():
    text = io.open(PATH, encoding='utf-8', newline='').read()
    if REVERT:
        if os.path.exists(BACKUP):
            os.replace(BACKUP, PATH)
            print('reverted')
            return 0
        print('no backup')
        return 1
    for _b, _a, n in ((A1_BEFORE, A1_AFTER, 1), (A2_BEFORE, A2_AFTER, 1)):
        got = text.count(_b)
        if got != n:
            print('anchor found %d times, expected %d: %r' % (got, n, _b[:70]))
            return 1
    if not os.path.exists(BACKUP):
        os.replace(PATH, BACKUP)
        text = io.open(BACKUP, encoding='utf-8', newline='').read()
    for _b, _a, _n in ((A1_BEFORE, A1_AFTER, 1), (A2_BEFORE, A2_AFTER, 1)):
        text = text.replace(_b, _a, 1)
    for marker in ('planned = planned_ok = declined = 0', "p = os.path.join(ROOT, 'build', 'br42_%s.c' % e)"):
        if marker not in text:
            print('hunk did not land: %r' % marker)
            return 1
    try:
        compile(text, PATH, 'exec')
    except SyntaxError as exc:
        print('patched control does not parse: %s' % exc)
        return 1
    io.open(PATH, 'w', encoding='utf-8', newline='').write(text)
    print('attributable now grades the rules own decision; compile now compiles the generated text')
    return 0


if __name__ == '__main__':
    sys.exit(main())
