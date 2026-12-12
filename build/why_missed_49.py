"""Why did the runtime-target rule never engage on these rows? (Read-only.)

build/control_vtable_49.py reports a handful of sampled rows as MISSED: the census recorded N
`not resolvable (cow_...)` sites, the live generator still records N, and the rule wrote no hazard - so it
looked at the site and walked past it. That is the one failure this rule must not paper over: every other
survivor is a row the rule DID clear and which another class then blocked.

For each entry it re-runs the generator, pulls the surviving helper calls out of the refusal, and asks the
shipping predicate about each target, printing the verdict. A target the predicate rejects shows which of
its guards fired, so the shape that got away is named rather than counted.
"""
import json
import os
import re
import sys

ROOT = os.path.dirname(os.path.dirname(os.path.abspath(__file__)))
os.chdir(ROOT)
sys.path.insert(0, os.path.join(ROOT, 'tools'))
import nativeize as NZ                                          # noqa: E402

LIFTED = NZ.LIFTED
CLAUSE = 'not resolvable (cow_'


def ctx():
    import csv
    import io
    layout = NZ.load_layout()
    oracle = {}
    for line in open(os.path.join(NZ.VENDOR, 'names', 'original_names', 'oracle.jsonl'), encoding='utf-8'):
        line = line.strip()
        if line:
            try:
                o = json.loads(line)
            except ValueError:
                continue
            if o.get('class') and o.get('address'):
                oracle[o['address'].replace('0x', '').lower()] = o['class']
    names = {}
    with io.open(os.path.join(NZ.VENDOR, 'names', 'name_table', 'names_lookup.csv'),
                 encoding='utf-8', newline='') as fh:
        for row in csv.DictReader(fh):
            try:
                names[row['address'].replace('0x', '').lower()] = (row['name'], row['confidence'])
            except KeyError:
                pass
    return layout, names, oracle


def why_not(expr, body):
    """Which guard of call_through_target rejects this target?"""
    e = (expr or '').strip()
    if not e:
        return 'empty'
    if NZ._PLUMB.search(e):
        return 'carries guest plumbing: %s' % [p for p in ('rd32(', 'wr32(', 'g->', 'sp0', 'COW_IMG', 'cow_')
                                               if re.search(p.replace('(', r'\(').replace(')', r'\)'), e)]
    if not NZ._balanced_enough(e):
        return 'unbalanced parentheses'
    if NZ._CONST_TARGET.match(e):
        return 'a constant: find_call_sites owns it'
    if e.startswith('xi_ld32('):
        return 'a slot load whose form the slot regex does not accept'
    if NZ._GLOBAL_WORD.match(e):
        return 'a global word that failed its address test'
    if NZ._BARE_NAME.match(e):
        return 'a bare name the body does not DECLARE as %s' % e
    return 'none of the three admitted forms (slot / global word / declared variable)'


def main():
    layout, names, oracle = ctx()
    reg = json.load(open(os.path.join(ROOT, 'notes', 'native_registry.json'), encoding='utf-8'))
    entries = sys.argv[1:] or ['10315847', '103165ea', '10320a2a', '1031b673', '1031c756']
    for e in entries:
        lift = os.path.join(LIFTED, 'cow_%s.c' % e)
        if not os.path.exists(lift):
            print('%s: no vendor lift' % e)
            continue
        txt = open(lift, encoding='utf-8', errors='replace').read()
        try:
            r = NZ.transpile(e, txt, layout, names, oracle.get(e, ''), reg)
        except Exception as exc:                                # noqa: BLE001
            print('%s: transpile raised %s' % (e, str(exc)[:120]))
            continue
        body = (r[0] if r else '') or ''
        reason = (r[3] if (r and len(r) > 3) else '') or ''
        print('\n=== 0x%s  shipped=%s' % (e, bool(body)))
        # the surviving helper calls, straight out of the refusal sentence
        tgts = re.findall(r'call target (.*?) not resolvable \((cow_\w+)\)', reason)
        if not tgts:
            print('    refusal names no unresolvable target: %s' % reason[:200])
        seen = set()
        for tgt, helper in tgts:
            tgt = tgt.strip()
            if tgt in seen:
                continue
            seen.add(tgt)
            print('    %-34s via %-18s -> %s' % (tgt[:34], helper, why_not(tgt, body)))
        # and what the finder itself sees in the vendor lift
        sites = list(NZ.find_indirect_call_sites(txt))
        print('    find_indirect_call_sites(vendor lift): %d site(s)' % len(sites))
        for helper, tgt, args, _s, _en in sites[:3]:
            print('       %-18s %s  args=%d' % (helper, tgt[:60], len(args)))
    return 0


if __name__ == '__main__':
    sys.exit(main())
