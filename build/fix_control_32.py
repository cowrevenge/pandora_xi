"""Splice the three remaining fixes into build/control_arity_header_32.py.

The edit tool kept deleting a block without inserting its replacement on this file, so the changes are made
here with asserted anchors instead: (1) the attributable arm returns, with stale rows separated from evidence
rows, (2) the UNIT_HAZARDS join is tuple-safe (the shipped list holds (entry, class, hazard) tuples), and
(3) the thiscall can-fail arm asks about the CALLEES POSITIONAL PARAMETERS only - the previous version asked
whether every adapter assignment mentions sp0, which is false for the callees own locals and would have
failed honest releases.
"""
import io
import os
import sys

ROOT = os.path.dirname(os.path.dirname(os.path.abspath(__file__)))
P = os.path.join(ROOT, 'build', 'control_arity_header_32.py')
text = io.open(P, encoding='utf-8').read()

ATTR = '''
    # ATTRIBUTABLE: the clause must be there without the rule and gone with it. Rows the CURRENT generator
    # no longer sends to this comparison (the frozen list predates a registry change) are counted separately
    # and never counted as evidence for or against; an arm with no cases is a failure, not a pass.
    gone = shipped = before = 0
    misses = []
    stale = []
    for e in rel:
        lift = os.path.join(LIFTED, 'cow_%s.c' % e)
        if not os.path.exists(lift):
            misses.append('%s (no lift on disk)' % e)
            continue
        txt = open(lift, encoding='utf-8', errors='replace').read()
        snap = [x for x in json.load(open(POPFILE, encoding='utf-8')) if x['entry'] == e]
        tgt = (snap[0].get('callee') if snap else '') or ''
        _r_wo, why_wo = run(sab, e, txt, layout, '', reg)
        _r_w, why_w = run(NZ, e, txt, layout, '', reg)
        if why_w == '' and _r_w and _r_w[0]:
            shipped += 1
        if not arity_clause(why_wo, tgt):
            stale.append('%s (%s)' % (e, (why_wo or 'ships even without the rule')[:36]))
            continue
        before += 1
        if not arity_clause(why_w, tgt):
            gone += 1
        else:
            misses.append('%s still refused: %r' % (e, (why_w or '')[:52]))
    say('attributable', before >= 8 and gone >= max(5, int(before * 0.6)),
        '%d/%d rows that DO hit the comparison release their clause with the rule (%d units ship outright); '
        '%d frozen rows no longer reach it at all%s%s'
        % (gone, before, shipped, len(stale),
           (' | still refused: %s' % misses[:3]) if misses else '',
           (' | stale: %s' % stale[:4]) if stale else ''))

'''

REPL = [
    ("\n\n    # SHAPE: the emitted call must pass exactly as many arguments as the callee header declares.",
     ATTR + "\n    # SHAPE: the emitted call must pass exactly as many arguments as the callee header declares."),
    ("        haz = ' '.join(NZ.UNIT_HAZARDS or [])",
     "        haz = ' '.join(h[0] if isinstance(h, tuple) else str(h) for h in (NZ.UNIT_HAZARDS or []))"),
    ("""        if why == '':
            srcs = NZ.callee_param_sources((x.get('callee') or '').rjust(8, '0'))
            if srcs and all(re.search(r'\\bsp0\\b', v or '') for v in srcs.values()):
                released_here += 1
            else:
                gained.append('%s SHIPPED without adapter evidence naming sp0 for every parameter'
                              % x['entry'])""",
     """        if why == '':
            # the rule was allowed to ship this row only if it ASKED the callee: every positional parameter
            # the callee declares must be sourced from the callers stack in the callees own adapter
            ent = reg.get((x.get('callee') or '').rjust(8, '0').lower()) or {}
            prm = NZ.callee_params(ent.get('header'), ent.get('name')) or []
            positional = [p for p in prm if p != 'pnx_entry'
                          and not p.startswith('in_') and not p.startswith('out_')
                          and not p.startswith('machine_')]
            srcs = NZ.callee_param_sources((x.get('callee') or '').rjust(8, '0').lower())
            if positional and all(re.search(r'\\bsp0\\b', srcs.get(p) or '') for p in positional):
                released_here += 1
            else:
                gained.append('%s SHIPPED without sp0 evidence for %s'
                              % (x['entry'], ','.join(positional) or 'any positional parameter'))"""),
]

for before, after in REPL:
    n = text.count(before)
    if n != 1:
        print('anchor count %d for %r - nothing written' % (n, before[:60]))
        sys.exit(1)
    text = text.replace(before, after)

io.open(P, 'w', encoding='utf-8', newline='').write(text)
import py_compile
py_compile.compile(P, doraise=True)
print('control spliced and py_compile clean')
